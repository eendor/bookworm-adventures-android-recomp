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
u32 a1_f5b1840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5969984u:goto L5b1840;
case 5970074u:goto L5b189a;
case 5970082u:goto L5b18a2;
case 5970090u:goto L5b18aa;
case 5970107u:goto L5b18bb;
case 5970115u:goto L5b18c3;
case 5970125u:goto L5b18cd;
case 5970332u:goto L5b199c;
case 5970368u:goto L5b19c0;
case 5970402u:goto L5b19e2;
case 5970409u:goto L5b19e9;
case 5970445u:goto L5b1a0d;
case 5970452u:goto L5b1a14;
case 5970488u:goto L5b1a38;
case 5970495u:goto L5b1a3f;
case 5970531u:goto L5b1a63;
case 5970538u:goto L5b1a6a;
case 5970568u:goto L5b1a88;
case 5970575u:goto L5b1a8f;
case 5970611u:goto L5b1ab3;
case 5970618u:goto L5b1aba;
case 5970654u:goto L5b1ade;
case 5970661u:goto L5b1ae5;
case 5970718u:goto L5b1b1e;
case 5970725u:goto L5b1b25;
case 5970751u:goto L5b1b3f;
case 5970789u:goto L5b1b65;
case 5970796u:goto L5b1b6c;
case 5970835u:goto L5b1b93;
case 5970842u:goto L5b1b9a;
case 5970881u:goto L5b1bc1;
case 5970888u:goto L5b1bc8;
case 5970927u:goto L5b1bef;
case 5970934u:goto L5b1bf6;
case 5970973u:goto L5b1c1d;
case 5970980u:goto L5b1c24;
case 5971019u:goto L5b1c4b;
case 5971026u:goto L5b1c52;
case 5971065u:goto L5b1c79;
case 5971072u:goto L5b1c80;
case 5971103u:goto L5b1c9f;
case 5971138u:goto L5b1cc2;
case 5971145u:goto L5b1cc9;
case 5971191u:goto L5b1cf7;
case 5971198u:goto L5b1cfe;
case 5971232u:goto L5b1d20;
case 5971239u:goto L5b1d27;
case 5971285u:goto L5b1d55;
case 5971292u:goto L5b1d5c;
case 5971326u:goto L5b1d7e;
case 5971333u:goto L5b1d85;
case 5971379u:goto L5b1db3;
case 5971386u:goto L5b1dba;
case 5971420u:goto L5b1ddc;
case 5971427u:goto L5b1de3;
case 5971473u:goto L5b1e11;
case 5971480u:goto L5b1e18;
case 5971514u:goto L5b1e3a;
case 5971521u:goto L5b1e41;
case 5971567u:goto L5b1e6f;
case 5971574u:goto L5b1e76;
case 5971608u:goto L5b1e98;
case 5971615u:goto L5b1e9f;
case 5971661u:goto L5b1ecd;
case 5971668u:goto L5b1ed4;
case 5971718u:goto L5b1f06;
case 5971753u:goto L5b1f29;
case 5971766u:goto L5b1f36;
case 5971773u:goto L5b1f3d;
case 5971794u:goto L5b1f52;
case 5971801u:goto L5b1f59;
case 5971825u:goto L5b1f71;
case 5971836u:goto L5b1f7c;
case 5971997u:goto L5b201d;
case 5972046u:goto L5b204e;
case 5972053u:goto L5b2055;
case 5972084u:goto L5b2074;
case 5972091u:goto L5b207b;
case 5972122u:goto L5b209a;
case 5972129u:goto L5b20a1;
case 5972160u:goto L5b20c0;
case 5972167u:goto L5b20c7;
case 5972195u:goto L5b20e3;
case 5972202u:goto L5b20ea;
case 5972227u:goto L5b2103;
case 5972234u:goto L5b210a;
case 5972281u:goto L5b2139;
case 5972313u:goto L5b2159;
case 5972325u:goto L5b2165;
case 5972327u:goto L5b2167;
case 5972453u:goto L5b21e5;
case 5972705u:goto L5b22e1;
case 5972707u:goto L5b22e3;
case 5972715u:goto L5b22eb;
case 5972800u:goto L5b2340;
case 5972908u:goto L5b23ac;
case 5972913u:goto L5b23b1;
case 5972919u:goto L5b23b7;
case 5972930u:goto L5b23c2;
case 5973092u:goto L5b2464;
case 5973141u:goto L5b2495;
case 5973148u:goto L5b249c;
case 5973179u:goto L5b24bb;
case 5973186u:goto L5b24c2;
case 5973217u:goto L5b24e1;
case 5973224u:goto L5b24e8;
case 5973255u:goto L5b2507;
case 5973262u:goto L5b250e;
case 5973290u:goto L5b252a;
case 5973297u:goto L5b2531;
case 5973322u:goto L5b254a;
case 5973329u:goto L5b2551;
case 5973379u:goto L5b2583;
case 5973411u:goto L5b25a3;
case 5973423u:goto L5b25af;
case 5973425u:goto L5b25b1;
case 5973551u:goto L5b262f;
case 5973794u:goto L5b2722;
case 5973796u:goto L5b2724;
case 5973804u:goto L5b272c;
case 5973895u:goto L5b2787;
case 5974003u:goto L5b27f3;
case 5974027u:goto L5b280b;
case 5974063u:goto L5b282f;
case 5974095u:goto L5b284f;
case 5974102u:goto L5b2856;
case 5974132u:goto L5b2874;
case 5974148u:goto L5b2884;
case 5974159u:goto L5b288f;
case 5974321u:goto L5b2931;
case 5974370u:goto L5b2962;
case 5974377u:goto L5b2969;
case 5974411u:goto L5b298b;
case 5974418u:goto L5b2992;
case 5974449u:goto L5b29b1;
case 5974456u:goto L5b29b8;
case 5974487u:goto L5b29d7;
case 5974494u:goto L5b29de;
case 5974519u:goto L5b29f7;
case 5974526u:goto L5b29fe;
case 5974551u:goto L5b2a17;
case 5974558u:goto L5b2a1e;
case 5974605u:goto L5b2a4d;
case 5974637u:goto L5b2a6d;
case 5974649u:goto L5b2a79;
case 5974651u:goto L5b2a7b;
case 5974780u:goto L5b2afc;
case 5975014u:goto L5b2be6;
case 5975016u:goto L5b2be8;
case 5975024u:goto L5b2bf0;
case 5975112u:goto L5b2c48;
case 5975223u:goto L5b2cb7;
case 5975230u:goto L5b2cbe;
case 5975236u:goto L5b2cc4;
case 5975247u:goto L5b2ccf;
case 5975409u:goto L5b2d71;
case 5975458u:goto L5b2da2;
case 5975465u:goto L5b2da9;
case 5975499u:goto L5b2dcb;
case 5975506u:goto L5b2dd2;
case 5975537u:goto L5b2df1;
case 5975544u:goto L5b2df8;
case 5975575u:goto L5b2e17;
case 5975582u:goto L5b2e1e;
case 5975610u:goto L5b2e3a;
case 5975617u:goto L5b2e41;
case 5975642u:goto L5b2e5a;
case 5975649u:goto L5b2e61;
case 5975696u:goto L5b2e90;
case 5975728u:goto L5b2eb0;
case 5975740u:goto L5b2ebc;
case 5975742u:goto L5b2ebe;
case 5975871u:goto L5b2f3f;
case 5976105u:goto L5b3029;
case 5976107u:goto L5b302b;
case 5976115u:goto L5b3033;
case 5976203u:goto L5b308b;
case 5976314u:goto L5b30fa;
default:goto out_flags;}
L5b1840:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5969984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5969996u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(224u+r4),r0,5970002u);
r0=LD(u32,4,(20u+r5),5970009u);
r1=LD(u32,4,(16u+r0),5970012u);
r2=LD(u32,4,(20u+r0),5970015u);
r0=LD(u32,4,(0u+r0),5970018u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970021u);r4=p;}
ST(u32,4,(256u+r4),r0,5970022u);
r0=LD(u32,4,(8u+r5),5970029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970032u);r4=p;}
r7=LD(u32,4,(4u+r0),5970033u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5970036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r1,5970039u);
r1=(32u+r0);
ST(u32,4,(252u+r4),r2,5970049u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(64u+r4),r1,5970061u);
ST(u32,4,(164u+r4),r2,5970065u);
if(((sf^of)|zf))goto L5b18a2;
L5b189a:steps+=3;
r6=r1;
ST(u32,4,(64u+r4),r0,5970076u);
r1=r0;
L5b18a2:steps+=3;
r0=LD(u32,4,(4u+r1),5970082u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5970085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b18bb;
L5b18aa:steps+=4;
ST(u32,4,(64u+r4),r2,5970090u);
ST(u32,4,(164u+r4),r1,5970094u);
r2=r1;
r1=LD(u32,4,(64u+r4),5970103u);
L5b18bb:steps+=3;
r0=LD(u32,4,(4u+r6),5970107u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5970110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b18cd;
L5b18c3:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(64u+r4),r0,5970119u);
r1=r0;
L5b18cd:steps+=61;
r0=LD(u32,4,(24u+r5),5970125u);
r7=LD(u32,4,(8u+r6),5970128u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5970131u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,5970137u);
r7=LD(u32,4,(4u+r0),5970140u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),5970143u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,5970150u);
r7=LD(u32,4,(8u+r0),5970153u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),5970156u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,5970163u);
r7=LD(u32,4,(12u+r0),5970166u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),5970169u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,5970176u);
r7=LD(u32,4,(8u+r1),5970179u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5970182u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,5970188u);
r7=LD(u32,4,(12u+r1),5970191u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5970194u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,5970201u);
r7=LD(u32,4,(16u+r1),5970204u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5970207u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,5970214u);
r7=LD(u32,4,(12u+r0),5970217u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),5970220u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,5970227u);
r7=LD(u32,4,(8u+r2),5970230u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5970233u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,5970239u);
r7=LD(u32,4,(12u+r2),5970242u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5970245u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,5970252u);
r7=LD(u32,4,(16u+r2),5970255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5970258u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,5970265u);
r0=LD(u32,4,(12u+r0),5970268u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),5970271u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,5970278u);
r7=LD(u32,4,(4u+r6),5970281u);
ST(u32,4,(20u+r4),r0,5970284u);
r0=LD(u32,4,(4u+r2),5970288u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5970311u);
ST(u32,4,(48u+r4),r3,5970315u);
ST(u32,4,(204u+r4),r2,5970319u);
if(zf)goto L5b30fa;
L5b199c:steps+=11;
r1=LD(u32,4,(4u+r1),5970332u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970339u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5970346u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5970354u);r4=p;}
ST(u32,4,(148u+r4),r1,5970356u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5970368u,5970363u);r4=p;pc=t;goto out;}
L5b19c0:steps+=13;
r1=LD(u32,4,(0u+r6),5970368u);
r7=r2;
r2=LD(u32,4,(164u+r4),5970372u);
r3=r0;
r0=LD(u32,4,(0u+r2),5970381u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970383u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970387u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970389u);r4=p;}
ST(u32,4,(132u+r4),r1,5970390u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970402u,5970397u);r4=p;pc=t;goto out;}
L5b19e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970409u,5970404u);r4=p;pc=t;goto out;}
L5b19e9:steps+=12;
r1=LD(u32,4,(8u+r6),5970409u);
ST(u32,4,(228u+r4),r0,5970412u);
r0=LD(u32,4,(164u+r4),5970419u);
r0=LD(u32,4,(8u+r0),5970426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970429u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970433u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970435u);r4=p;}
ST(u32,4,(40u+r4),r1,5970436u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970445u,5970440u);r4=p;pc=t;goto out;}
L5b1a0d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970452u,5970447u);r4=p;pc=t;goto out;}
L5b1a14:steps+=12;
r2=LD(u32,4,(164u+r4),5970452u);
r1=LD(u32,4,(12u+r6),5970459u);
ST(u32,4,(244u+r4),r0,5970462u);
r0=LD(u32,4,(12u+r2),5970469u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970472u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970476u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970477u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970478u);r4=p;}
ST(u32,4,(68u+r4),r1,5970479u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970488u,5970483u);r4=p;pc=t;goto out;}
L5b1a38:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970495u,5970490u);r4=p;pc=t;goto out;}
L5b1a3f:steps+=12;
r1=LD(u32,4,(16u+r6),5970495u);
ST(u32,4,(220u+r4),r0,5970498u);
r0=LD(u32,4,(164u+r4),5970505u);
r0=LD(u32,4,(16u+r0),5970512u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970515u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970519u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970521u);r4=p;}
ST(u32,4,(72u+r4),r1,5970522u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970531u,5970526u);r4=p;pc=t;goto out;}
L5b1a63:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970538u,5970533u);r4=p;pc=t;goto out;}
L5b1a6a:steps+=11;
r1=LD(u32,4,(20u+r6),5970538u);
ST(u32,4,(224u+r4),r0,5970541u);
r0=LD(u32,4,(20u+r4),5970548u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970552u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970558u);r4=p;}
ST(u32,4,(56u+r4),r1,5970559u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970568u,5970563u);r4=p;pc=t;goto out;}
L5b1a88:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970575u,5970570u);r4=p;pc=t;goto out;}
L5b1a8f:steps+=12;
r2=LD(u32,4,(164u+r4),5970575u);
r1=LD(u32,4,(24u+r6),5970582u);
ST(u32,4,(232u+r4),r0,5970585u);
r0=LD(u32,4,(24u+r2),5970592u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970595u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970599u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970601u);r4=p;}
ST(u32,4,(52u+r4),r1,5970602u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970611u,5970606u);r4=p;pc=t;goto out;}
L5b1ab3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970618u,5970613u);r4=p;pc=t;goto out;}
L5b1aba:steps+=12;
r6=LD(u32,4,(28u+r6),5970618u);
ST(u32,4,(248u+r4),r0,5970621u);
r0=LD(u32,4,(164u+r4),5970628u);
r0=LD(u32,4,(28u+r0),5970635u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970638u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970644u);r4=p;}
ST(u32,4,(60u+r4),r6,5970645u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970654u,5970649u);r4=p;pc=t;goto out;}
L5b1ade:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970661u,5970656u);r4=p;pc=t;goto out;}
L5b1ae5:steps+=18;
r1=LD(u32,4,(64u+r4),5970661u);
r6=LD(u32,4,(16u+r4),5970665u);
ST(u32,4,(216u+r4),r0,5970669u);
r0=LD(u32,4,(4u+r1),5970676u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(228u+r4),5970684u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5970694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5970695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970697u);r4=p;}
ST(u32,4,(140u+r4),r1,5970698u);
ST(u32,4,(88u+r4),r0,5970705u);
ST(u32,4,(92u+r4),r2,5970709u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970718u,5970713u);r4=p;pc=t;goto out;}
L5b1b1e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970725u,5970720u);r4=p;pc=t;goto out;}
L5b1b25:steps+=7;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5970725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5970729u);
r1=LD(u32,4,(0u+r2),5970733u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5970737u);
ST(u32,4,(84u+r4),r1,5970741u);
if(zf)goto L5b30fa;
L5b1b3f:steps+=14;
r0=LD(u32,4,(48u+r4),5970751u);
r1=LD(u32,4,(72u+r4),5970755u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970767u);r4=p;}
r6=r0;
r0=LD(u32,4,(80u+r4),5970770u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5970776u);r4=p;}
ST(u32,4,(228u+r4),r7,5970777u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970789u,5970784u);r4=p;pc=t;goto out;}
L5b1b65:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970796u,5970791u);r4=p;pc=t;goto out;}
L5b1b6c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5970796u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970800u);r4=p;}
ST(u32,4,(72u+r4),r0,5970801u);
r0=LD(u32,4,(248u+r4),5970805u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970813u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970815u);r4=p;}
ST(u32,4,(152u+r4),r0,5970816u);
ST(u32,4,(156u+r4),r2,5970823u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970835u,5970830u);r4=p;pc=t;goto out;}
L5b1b93:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970842u,5970837u);r4=p;pc=t;goto out;}
L5b1b9a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5970842u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970846u);r4=p;}
ST(u32,4,(96u+r4),r0,5970847u);
r0=LD(u32,4,(224u+r4),5970851u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970859u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970861u);r4=p;}
ST(u32,4,(184u+r4),r0,5970862u);
ST(u32,4,(188u+r4),r2,5970869u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970881u,5970876u);r4=p;pc=t;goto out;}
L5b1bc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970888u,5970883u);r4=p;pc=t;goto out;}
L5b1bc8:steps+=11;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5970888u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970892u);r4=p;}
ST(u32,4,(116u+r4),r0,5970893u);
r0=LD(u32,4,(228u+r4),5970897u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970905u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970907u);r4=p;}
ST(u32,4,(168u+r4),r0,5970908u);
ST(u32,4,(172u+r4),r2,5970915u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970927u,5970922u);r4=p;pc=t;goto out;}
L5b1bef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970934u,5970929u);r4=p;pc=t;goto out;}
L5b1bf6:steps+=11;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5970934u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970938u);r4=p;}
ST(u32,4,(108u+r4),r0,5970939u);
r0=LD(u32,4,(236u+r4),5970943u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970951u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970953u);r4=p;}
ST(u32,4,(160u+r4),r0,5970954u);
ST(u32,4,(164u+r4),r2,5970961u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5970973u,5970968u);r4=p;pc=t;goto out;}
L5b1c1d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5970980u,5970975u);r4=p;pc=t;goto out;}
L5b1c24:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5970980u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5970984u);r4=p;}
ST(u32,4,(112u+r4),r0,5970985u);
r0=LD(u32,4,(252u+r4),5970989u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5970997u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5970998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5970999u);r4=p;}
ST(u32,4,(280u+r4),r0,5971000u);
ST(u32,4,(284u+r4),r2,5971007u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971019u,5971014u);r4=p;pc=t;goto out;}
L5b1c4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971026u,5971021u);r4=p;pc=t;goto out;}
L5b1c52:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5971026u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971030u);r4=p;}
ST(u32,4,(92u+r4),r0,5971031u);
r0=LD(u32,4,(220u+r4),5971035u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5971043u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971044u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971045u);r4=p;}
ST(u32,4,(288u+r4),r0,5971046u);
ST(u32,4,(292u+r4),r2,5971053u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971065u,5971060u);r4=p;pc=t;goto out;}
L5b1c79:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971072u,5971067u);r4=p;pc=t;goto out;}
L5b1c80:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5971072u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5971076u);
r0=LD(u32,4,(84u+r4),5971080u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5971084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971090u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5971091u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5971096u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5971103u,5971098u);r4=p;pc=t;goto out;}
L5b1c9f:steps+=10;
r1=LD(u32,4,(136u+r4),5971103u);
ST(u32,4,(76u+r4),r2,5971110u);
r2=LD(u32,4,(124u+r4),5971114u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971118u);r4=p;}
ST(u32,4,(76u+r4),r0,5971119u);
r0=LD(u32,4,(144u+r4),5971123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5971130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971132u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971138u,5971133u);r4=p;pc=t;goto out;}
L5b1cc2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971145u,5971140u);r4=p;pc=t;goto out;}
L5b1cc9:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5971147u);
r1=r0;
r0=LD(u32,4,(8u+r2),5971153u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5971163u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5971172u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5971178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971182u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971183u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971185u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971191u,5971186u);r4=p;pc=t;goto out;}
L5b1cf7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971198u,5971193u);r4=p;pc=t;goto out;}
L5b1cfe:steps+=9;
r1=LD(u32,4,(124u+r4),5971198u);
r2=LD(u32,4,(172u+r4),5971202u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971209u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5971210u);r4=p;}
ST(u32,4,(200u+r4),r0,5971211u);
r0=LD(u32,4,(176u+r4),5971218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971226u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971232u,5971227u);r4=p;pc=t;goto out;}
L5b1d20:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971239u,5971234u);r4=p;pc=t;goto out;}
L5b1d27:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5971241u);
r1=r0;
r0=LD(u32,4,(12u+r2),5971247u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5971257u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5971266u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5971272u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971278u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971279u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971285u,5971280u);r4=p;pc=t;goto out;}
L5b1d55:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971292u,5971287u);r4=p;pc=t;goto out;}
L5b1d5c:steps+=9;
r1=LD(u32,4,(124u+r4),5971292u);
r2=LD(u32,4,(156u+r4),5971296u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5971304u);r4=p;}
ST(u32,4,(188u+r4),r0,5971305u);
r0=LD(u32,4,(160u+r4),5971312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971320u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971326u,5971321u);r4=p;pc=t;goto out;}
L5b1d7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971333u,5971328u);r4=p;pc=t;goto out;}
L5b1d85:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5971335u);
r1=r0;
r0=LD(u32,4,(16u+r2),5971341u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5971351u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5971360u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5971366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971373u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971379u,5971374u);r4=p;pc=t;goto out;}
L5b1db3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971386u,5971381u);r4=p;pc=t;goto out;}
L5b1dba:steps+=9;
r1=LD(u32,4,(124u+r4),5971386u);
r2=LD(u32,4,(148u+r4),5971390u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5971398u);r4=p;}
ST(u32,4,(192u+r4),r0,5971399u);
r0=LD(u32,4,(152u+r4),5971406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971414u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971420u,5971415u);r4=p;pc=t;goto out;}
L5b1ddc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971427u,5971422u);r4=p;pc=t;goto out;}
L5b1de3:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5971429u);
r1=r0;
r0=LD(u32,4,(20u+r2),5971435u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5971445u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5971454u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5971460u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971467u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971473u,5971468u);r4=p;pc=t;goto out;}
L5b1e11:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971480u,5971475u);r4=p;pc=t;goto out;}
L5b1e18:steps+=9;
r1=LD(u32,4,(124u+r4),5971480u);
r2=LD(u32,4,(268u+r4),5971484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971491u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5971492u);r4=p;}
ST(u32,4,(204u+r4),r0,5971493u);
r0=LD(u32,4,(272u+r4),5971500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971508u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971514u,5971509u);r4=p;pc=t;goto out;}
L5b1e3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971521u,5971516u);r4=p;pc=t;goto out;}
L5b1e41:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5971523u);
r1=r0;
r0=LD(u32,4,(24u+r2),5971529u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5971539u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5971548u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5971554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971561u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971567u,5971562u);r4=p;pc=t;goto out;}
L5b1e6f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971574u,5971569u);r4=p;pc=t;goto out;}
L5b1e76:steps+=9;
r1=LD(u32,4,(124u+r4),5971574u);
r2=LD(u32,4,(276u+r4),5971578u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971585u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5971586u);r4=p;}
ST(u32,4,(196u+r4),r0,5971587u);
r0=LD(u32,4,(280u+r4),5971594u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971602u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971608u,5971603u);r4=p;pc=t;goto out;}
L5b1e98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971615u,5971610u);r4=p;pc=t;goto out;}
L5b1e9f:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5971617u);
r1=r0;
r0=LD(u32,4,(28u+r2),5971623u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5971633u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5971642u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5971648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971654u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971655u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971661u,5971656u);r4=p;pc=t;goto out;}
L5b1ecd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971668u,5971663u);r4=p;pc=t;goto out;}
L5b1ed4:steps+=11;
r1=LD(u32,4,(48u+r4),5971668u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(236u+r4),5971674u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(200u+r4),r0,5971682u);
r0=LD(u32,4,(12u+r5),5971689u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(132u+r4),5971695u);
ST(u32,4,(100u+r4),r2,5971702u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5971708u);
if(zf)goto L5b27f3;
L5b1f06:steps+=12;
r0=LD(u32,4,(84u+r4),5971718u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5971722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5971726u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971730u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5971732u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5971735u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5971742u);r4=p;}
ST(u32,4,(36u+r4),r0,5971744u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5971753u,5971748u);r4=p;pc=t;goto out;}
L5b1f29:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971754u);r4=p;}
r0=LD(u32,4,(28u+r4),5971755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5971760u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971766u,5971761u);r4=p;pc=t;goto out;}
L5b1f36:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971773u,5971768u);r4=p;pc=t;goto out;}
L5b1f3d:steps+=8;
r1=LD(u32,4,(212u+r4),5971773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5971780u);r4=p;}
ST(u32,4,(24u+r4),r0,5971781u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5971786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5971787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5971788u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5971794u,5971789u);r4=p;pc=t;goto out;}
L5b1f52:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5971801u,5971796u);r4=p;pc=t;goto out;}
L5b1f59:steps+=7;
r2=LD(u32,4,(64u+r4),5971801u);
r1=r0;
r0=LD(u32,4,(0u+r2),5971807u);
r2=LD(u32,4,(32u+r4),5971809u);
{u32 x=r1,y=(LD(u32,4,(116u+r4),5971813u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b23b1;
L5b1f71:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5971825u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b27f3;
L5b1f7c:steps+=32;
r0=LD(u32,4,(192u+r4),5971836u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5971844u);
r0=LD(u32,4,(180u+r4),5971851u);
ST(u32,4,(148u+r4),r2,5971858u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5971866u);
r0=LD(u32,4,(184u+r4),5971873u);
ST(u32,4,(156u+r4),r2,5971880u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5971888u);
r0=LD(u32,4,(196u+r4),5971895u);
ST(u32,4,(172u+r4),r2,5971902u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5971910u);
r0=LD(u32,4,(188u+r4),5971917u);
ST(u32,4,(140u+r4),r2,5971924u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5971932u);
r0=LD(u32,4,(200u+r4),5971936u);
ST(u32,4,(124u+r4),r2,5971943u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5971948u);
r0=LD(u32,4,(236u+r4),5971952u);
ST(u32,4,(76u+r4),r2,5971959u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(68u+r4),5971970u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,5971985u);
ST(u32,4,(24u+r4),r1,5971989u);
ST(u32,4,(52u+r4),r0,5971993u);
L5b201d:steps+=15;
r3=LD(u32,4,(52u+r4),5971997u);
r1=LD(u32,4,(148u+r4),5972001u);
{u32 x=LD(u32,4,(60u+r4),5972008u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5972008u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5972021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(144u+r4),5972028u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972035u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5972039u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5972040u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5972046u,5972041u);r4=p;pc=t;goto out;}
L5b204e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5972053u,5972048u);r4=p;pc=t;goto out;}
L5b2055:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5972053u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),5972057u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972064u);r4=p;}
ST(u32,4,(52u+r4),r0,5972065u);
r0=LD(u32,4,(160u+r4),5972069u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5972077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5972078u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5972084u,5972079u);r4=p;pc=t;goto out;}
L5b2074:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5972091u,5972086u);r4=p;pc=t;goto out;}
L5b207b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5972091u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5972095u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972103u);r4=p;}
ST(u32,4,(52u+r4),r0,5972104u);
r0=LD(u32,4,(176u+r4),5972108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5972115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5972116u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5972122u,5972117u);r4=p;pc=t;goto out;}
L5b209a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5972129u,5972124u);r4=p;pc=t;goto out;}
L5b20a1:steps+=9;
r1=LD(u32,4,(140u+r4),5972129u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5972136u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5972140u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972148u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5972149u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5972150u);r4=p;}
ST(u32,4,(52u+r4),r0,5972151u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5972160u,5972155u);r4=p;pc=t;goto out;}
L5b20c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5972167u,5972162u);r4=p;pc=t;goto out;}
L5b20c7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5972167u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5972171u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972175u);r4=p;}
ST(u32,4,(44u+r4),r0,5972176u);
r0=LD(u32,4,(128u+r4),5972180u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5972188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5972189u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5972195u,5972190u);r4=p;pc=t;goto out;}
L5b20e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5972202u,5972197u);r4=p;pc=t;goto out;}
L5b20ea:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5972202u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5972206u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5972210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5972211u);r4=p;}
ST(u32,4,(64u+r4),r0,5972212u);
r0=LD(u32,4,(80u+r4),5972216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5972220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5972221u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5972227u,5972222u);r4=p;pc=t;goto out;}
L5b2103:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5972234u,5972229u);r4=p;pc=t;goto out;}
L5b210a:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5972234u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5972238u);
r7=LD(u32,4,(24u+r4),5972242u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(16u+r4),r0,5972254u);
ST(u32,4,(28u+r4),r2,5972258u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b2340;
L5b2139:steps+=8;
r1=LD(u32,4,(56u+r4),5972281u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5972288u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5972304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b2165;
L5b2159:steps+=3;
r1=LD(u32,4,(260u+r4),5972313u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5972320u);
goto L5b2167;
L5b2165:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b2167:steps+=32;
r3=LD(u32,4,(24u+r5),5972327u);
r1=LD(u32,4,(4u+r3),5972330u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5972333u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(0u+r3),5972338u);
ST(u32,4,(84u+r4),r0,5972340u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(48u+r4),5972344u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5972360u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5972363u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(84u+r4),5972368u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5972392u);
r3=LD(u32,4,(8u+r0),5972395u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5972398u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(84u+r4),5972403u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b22e3;
L5b21e5:steps+=64;
r2=LD(u32,4,(0u+r2),5972453u);
ST(u32,4,(272u+r4),r2,5972455u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5972472u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(240u+r4),r2,5972491u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(272u+r4),5972505u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5972528u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5972554u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5972554u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r3,5972556u);
r3=r0;
r0=LD(u32,4,(28u+r4),5972565u);
r2=LD(u8,1,(0u+r0),5972569u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(240u+r4),5972572u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5972583u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5972604u;if(X->exec(X->cpu,1,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5972604u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5972641u);
r0=LD(u32,4,(0u+r0),5972645u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(240u+r4),5972652u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5972668u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5972675u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5972682u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5972682u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5972684u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5972703u);
L5b22e1:steps+=1;
goto L5b22eb;
L5b22e3:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5972713u);
L5b22eb:steps+=17;
r0=LD(u32,4,(180u+r4),5972715u);
{u32 x=LD(u32,4,(44u+r4),5972722u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5972722u);}
r1=LD(u32,4,(192u+r4),5972726u);
{u32 x=LD(u32,4,(48u+r4),5972733u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5972733u);}
r0=LD(u32,4,(196u+r4),5972737u);
r1=LD(u32,4,(184u+r4),5972744u);
{u32 x=LD(u32,4,(40u+r4),5972751u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5972751u);}
{u32 x=LD(u32,4,(36u+r4),5972755u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5972755u);}
r0=LD(u32,4,(16u+r4),5972759u);
r1=LD(u32,4,(188u+r4),5972763u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5972770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5972777u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5972777u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5972786u);
ST(u32,4,(16u+r4),r0,5972790u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5972281u;goto out_flags;}goto L5b2139;}
L5b2340:steps+=21;
r0=LD(u32,4,(228u+r4),5972800u);
{u32 x=LD(u32,4,(68u+r4),5972807u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5972807u);}
{u32 x=LD(u32,4,(52u+r4),5972811u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5972811u);}
r2=LD(u32,4,(20u+r4),5972815u);
r0=LD(u32,4,(116u+r4),5972819u);
{u32 x=LD(u32,4,(24u+r4),5972823u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5972823u);}
{u32 x=LD(u32,4,(100u+r4),5972827u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5972827u);}
r1=LD(u32,4,(244u+r4),5972831u);
r2=LD(u32,4,(220u+r4),5972838u);
r0=LD(u32,4,(224u+r4),5972845u);
{u32 x=LD(u32,4,(92u+r4),5972852u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5972852u);}
{u32 x=LD(u32,4,(112u+r4),5972856u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5972856u);}
{u32 x=LD(u32,4,(104u+r4),5972860u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5972860u);}
r1=LD(u32,4,(232u+r4),5972864u);
r2=LD(u32,4,(248u+r4),5972871u);
r0=LD(u32,4,(216u+r4),5972878u);
{u32 x=LD(u32,4,(108u+r4),5972885u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5972885u);}
{u32 x=LD(u32,4,(88u+r4),5972889u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5972889u);}
{u32 x=LD(u32,4,(96u+r4),5972893u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5972893u);}
{u32 x=LD(u32,4,(60u+r4),5972897u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5971997u;goto out_flags;}goto L5b201d;}
L5b23ac:steps+=1;
goto L5b27f3;
L5b23b1:steps+=1;
if(((sf^of)|zf))goto L5b27f3;
L5b23b7:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5972919u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b27f3;
L5b23c2:steps+=32;
r0=LD(u32,4,(192u+r4),5972930u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5972938u);
r0=LD(u32,4,(180u+r4),5972945u);
ST(u32,4,(148u+r4),r2,5972952u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5972960u);
r0=LD(u32,4,(184u+r4),5972967u);
ST(u32,4,(156u+r4),r2,5972974u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5972982u);
r0=LD(u32,4,(196u+r4),5972989u);
ST(u32,4,(172u+r4),r2,5972996u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5973004u);
r0=LD(u32,4,(188u+r4),5973011u);
ST(u32,4,(140u+r4),r2,5973018u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5973026u);
r0=LD(u32,4,(200u+r4),5973030u);
ST(u32,4,(124u+r4),r2,5973037u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,5973042u);
r2=LD(u32,4,(236u+r4),5973046u);
ST(u32,4,(72u+r4),r0,5973053u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),5973064u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5973080u);
ST(u32,4,(48u+r4),r2,5973084u);
ST(u32,4,(84u+r4),r1,5973088u);
L5b2464:steps+=15;
r3=LD(u32,4,(84u+r4),5973092u);
r1=LD(u32,4,(144u+r4),5973096u);
{u32 x=LD(u32,4,(60u+r4),5973103u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5973103u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5973116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5973123u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),5973126u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5973133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973134u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973135u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5973141u,5973136u);r4=p;pc=t;goto out;}
L5b2495:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5973148u,5973143u);r4=p;pc=t;goto out;}
L5b249c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5973148u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5973152u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5973159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5973160u);r4=p;}
ST(u32,4,(60u+r4),r0,5973161u);
r0=LD(u32,4,(160u+r4),5973165u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973173u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5973179u,5973174u);r4=p;pc=t;goto out;}
L5b24bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5973186u,5973181u);r4=p;pc=t;goto out;}
L5b24c2:steps+=9;
r1=LD(u32,4,(172u+r4),5973186u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5973193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5973197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5973204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5973205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973207u);r4=p;}
ST(u32,4,(72u+r4),r0,5973208u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5973217u,5973212u);r4=p;pc=t;goto out;}
L5b24e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5973224u,5973219u);r4=p;pc=t;goto out;}
L5b24e8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5973224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5973228u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5973235u);r4=p;}
ST(u32,4,(44u+r4),r0,5973236u);
r0=LD(u32,4,(144u+r4),5973240u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5973247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973249u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5973255u,5973250u);r4=p;pc=t;goto out;}
L5b2507:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5973262u,5973257u);r4=p;pc=t;goto out;}
L5b250e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5973262u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5973266u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5973270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5973271u);r4=p;}
ST(u32,4,(44u+r4),r0,5973272u);
r0=LD(u32,4,(128u+r4),5973276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5973284u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5973290u,5973285u);r4=p;pc=t;goto out;}
L5b252a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5973297u,5973292u);r4=p;pc=t;goto out;}
L5b2531:steps+=9;
r1=LD(u32,4,(76u+r4),5973297u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5973301u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5973305u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5973309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5973310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5973311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5973312u);r4=p;}
ST(u32,4,(60u+r4),r0,5973313u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5973322u,5973317u);r4=p;pc=t;goto out;}
L5b254a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5973329u,5973324u);r4=p;pc=t;goto out;}
L5b2551:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5973329u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5973333u);
r7=LD(u32,4,(48u+r4),5973337u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(240u+r4),r0,5973349u);
ST(u32,4,(28u+r4),r2,5973356u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b2787;
L5b2583:steps+=8;
r1=LD(u32,4,(44u+r4),5973379u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5973386u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5973402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b25af;
L5b25a3:steps+=3;
r1=LD(u32,4,(260u+r4),5973411u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5973418u);
goto L5b25b1;
L5b25af:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b25b1:steps+=32;
r3=LD(u32,4,(24u+r5),5973425u);
r1=LD(u32,4,(4u+r3),5973428u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),5973431u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(0u+r3),5973436u);
ST(u32,4,(24u+r4),r0,5973438u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(52u+r4),5973442u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5973458u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),5973461u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(24u+r4),5973466u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5973490u);
r3=LD(u32,4,(8u+r0),5973493u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r4),5973496u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(24u+r4),5973501u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b2724;
L5b262f:steps+=64;
r2=LD(u32,4,(0u+r2),5973551u);
ST(u32,4,(264u+r4),r2,5973553u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5973570u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(16u+r4),r2,5973589u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5973600u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5973623u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5973649u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5973649u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r3,5973651u);
r3=r0;
r0=LD(u32,4,(28u+r4),5973660u);
r2=LD(u8,1,(0u+r0),5973664u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5973667u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5973675u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5973696u;if(X->exec(X->cpu,1,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5973696u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5973733u);
r0=LD(u32,4,(0u+r0),5973737u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5973744u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5973757u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5973764u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5973771u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5973771u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5973773u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5973792u);
L5b2722:steps+=1;
goto L5b272c;
L5b2724:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5973802u);
L5b272c:steps+=17;
r0=LD(u32,4,(180u+r4),5973804u);
{u32 x=LD(u32,4,(56u+r4),5973811u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5973811u);}
r1=LD(u32,4,(192u+r4),5973815u);
{u32 x=LD(u32,4,(52u+r4),5973822u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5973822u);}
r0=LD(u32,4,(196u+r4),5973826u);
r1=LD(u32,4,(184u+r4),5973833u);
{u32 x=LD(u32,4,(36u+r4),5973840u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5973840u);}
{u32 x=LD(u32,4,(40u+r4),5973844u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5973844u);}
r0=LD(u32,4,(240u+r4),5973848u);
r1=LD(u32,4,(188u+r4),5973855u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5973862u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),5973869u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5973869u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5973878u);
ST(u32,4,(240u+r4),r0,5973882u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5973379u;goto out_flags;}goto L5b2583;}
L5b2787:steps+=21;
r0=LD(u32,4,(228u+r4),5973895u);
{u32 x=LD(u32,4,(68u+r4),5973902u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5973902u);}
{u32 x=LD(u32,4,(48u+r4),5973906u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5973906u);}
r2=LD(u32,4,(20u+r4),5973910u);
r0=LD(u32,4,(116u+r4),5973914u);
{u32 x=LD(u32,4,(84u+r4),5973918u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5973918u);}
{u32 x=LD(u32,4,(100u+r4),5973922u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5973922u);}
r1=LD(u32,4,(244u+r4),5973926u);
r2=LD(u32,4,(220u+r4),5973933u);
r0=LD(u32,4,(224u+r4),5973940u);
{u32 x=LD(u32,4,(92u+r4),5973947u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5973947u);}
{u32 x=LD(u32,4,(112u+r4),5973951u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5973951u);}
{u32 x=LD(u32,4,(104u+r4),5973955u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5973955u);}
r1=LD(u32,4,(232u+r4),5973959u);
r2=LD(u32,4,(248u+r4),5973966u);
r0=LD(u32,4,(216u+r4),5973973u);
{u32 x=LD(u32,4,(108u+r4),5973980u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5973980u);}
{u32 x=LD(u32,4,(88u+r4),5973984u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5973984u);}
{u32 x=LD(u32,4,(96u+r4),5973988u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5973988u);}
{u32 x=LD(u32,4,(60u+r4),5973992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5973092u;goto out_flags;}goto L5b2464;}
L5b27f3:steps+=4;
r0=LD(u32,4,(204u+r4),5974003u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5974010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5974017u);
if(zf)goto L5b30fa;
L5b280b:steps+=12;
r0=LD(u32,4,(64u+r4),5974027u);
r7=LD(u32,4,(4u+r0),5974031u);
r6=LD(u32,4,(0u+r0),5974034u);
r3=LD(u32,4,(164u+r4),5974036u);
r0=LD(u32,4,(4u+r3),5974043u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974050u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5974051u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5974056u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5974063u,5974058u);r4=p;pc=t;goto out;}
L5b282f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,5974067u);
r0=LD(u32,4,(0u+r3),5974074u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974080u);r4=p;}
r0=LD(u32,4,(212u+r4),5974081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974089u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5974095u,5974090u);r4=p;pc=t;goto out;}
L5b284f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5974102u,5974097u);r4=p;pc=t;goto out;}
L5b2856:steps+=8;
r1=r0;
r0=LD(u32,4,(132u+r4),5974104u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5974116u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5974116u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r1,5974118u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5974132u,5974127u);r4=p;pc=t;goto out;}
L5b2874:steps+=5;
r1=r0;
r0=LD(u32,4,(32u+r4),5974134u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b2cbe;
L5b2884:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5974148u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b30fa;
L5b288f:steps+=32;
r0=LD(u32,4,(192u+r4),5974159u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5974167u);
r0=LD(u32,4,(180u+r4),5974174u);
ST(u32,4,(148u+r4),r2,5974181u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5974189u);
r0=LD(u32,4,(184u+r4),5974196u);
ST(u32,4,(156u+r4),r2,5974203u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5974211u);
r0=LD(u32,4,(196u+r4),5974218u);
ST(u32,4,(172u+r4),r2,5974225u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5974233u);
r0=LD(u32,4,(188u+r4),5974240u);
ST(u32,4,(140u+r4),r2,5974247u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5974255u);
r0=LD(u32,4,(200u+r4),5974259u);
ST(u32,4,(124u+r4),r2,5974266u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5974277u);
r1=LD(u32,4,(68u+r4),5974281u);
ST(u32,4,(76u+r4),r2,5974285u);
r2=LD(u32,4,(236u+r4),5974289u);
ST(u32,4,(72u+r4),r0,5974296u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5974313u);
ST(u32,4,(44u+r4),r1,5974317u);
L5b2931:steps+=15;
r3=LD(u32,4,(44u+r4),5974321u);
{u32 x=LD(u32,4,(60u+r4),5974325u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5974325u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5974338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(148u+r4),5974345u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974352u);r4=p;}
r6=r0;
r0=LD(u32,4,(148u+r4),5974355u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5974362u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974364u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5974370u,5974365u);r4=p;pc=t;goto out;}
L5b2962:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5974377u,5974372u);r4=p;pc=t;goto out;}
L5b2969:steps+=9;
r1=LD(u32,4,(156u+r4),5974377u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5974384u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5974388u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974395u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5974396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974397u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974398u);r4=p;}
ST(u32,4,(148u+r4),r0,5974399u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5974411u,5974406u);r4=p;pc=t;goto out;}
L5b298b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5974418u,5974413u);r4=p;pc=t;goto out;}
L5b2992:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5974418u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),5974422u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974429u);r4=p;}
ST(u32,4,(28u+r4),r0,5974430u);
r0=LD(u32,4,(176u+r4),5974434u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5974441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974442u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974443u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5974449u,5974444u);r4=p;pc=t;goto out;}
L5b29b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5974456u,5974451u);r4=p;pc=t;goto out;}
L5b29b8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5974456u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5974460u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5974468u);r4=p;}
ST(u32,4,(60u+r4),r0,5974469u);
r0=LD(u32,4,(144u+r4),5974473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974481u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5974487u,5974482u);r4=p;pc=t;goto out;}
L5b29d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5974494u,5974489u);r4=p;pc=t;goto out;}
L5b29de:steps+=9;
r1=LD(u32,4,(124u+r4),5974494u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5974498u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5974502u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5974507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974508u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5974509u);r4=p;}
ST(u32,4,(72u+r4),r0,5974510u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5974519u,5974514u);r4=p;pc=t;goto out;}
L5b29f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5974526u,5974521u);r4=p;pc=t;goto out;}
L5b29fe:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5974526u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5974530u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5974534u);r4=p;}
ST(u32,4,(44u+r4),r0,5974535u);
r0=LD(u32,4,(80u+r4),5974539u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5974543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5974544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5974545u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5974551u,5974546u);r4=p;pc=t;goto out;}
L5b2a17:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5974558u,5974553u);r4=p;pc=t;goto out;}
L5b2a1e:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5974558u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5974562u);
r7=LD(u32,4,(48u+r4),5974566u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(36u+r4),r0,5974578u);
ST(u32,4,(28u+r4),r2,5974582u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b2c48;
L5b2a4d:steps+=8;
r1=LD(u32,4,(40u+r4),5974605u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5974612u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5974628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b2a79;
L5b2a6d:steps+=3;
r1=LD(u32,4,(260u+r4),5974637u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5974644u);
goto L5b2a7b;
L5b2a79:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b2a7b:steps+=32;
r3=LD(u32,4,(24u+r5),5974651u);
r1=LD(u32,4,(4u+r3),5974654u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5974657u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(0u+r3),5974662u);
ST(u32,4,(32u+r4),r0,5974664u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(132u+r4),5974668u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5974687u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5974690u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(32u+r4),5974695u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5974719u);
r3=LD(u32,4,(8u+r0),5974722u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),5974725u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(32u+r4),5974730u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b2be8;
L5b2afc:steps+=64;
r2=LD(u32,4,(0u+r2),5974780u);
ST(u32,4,(264u+r4),r2,5974782u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5974799u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(20u+r4),r2,5974818u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5974829u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5974852u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5974878u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5974878u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,5974880u);
r3=r0;
r0=LD(u32,4,(28u+r4),5974886u);
r2=LD(u8,1,(0u+r0),5974890u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5974893u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5974901u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5974922u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5974922u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5974956u);
r0=LD(u32,4,(0u+r0),5974960u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5974967u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5974980u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5974987u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5974991u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5974991u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5974993u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5975012u);
L5b2be6:steps+=1;
goto L5b2bf0;
L5b2be8:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5975022u);
L5b2bf0:steps+=17;
r1=LD(u32,4,(192u+r4),5975024u);
{u32 x=LD(u32,4,(132u+r4),5975031u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5975031u);}
r1=LD(u32,4,(180u+r4),5975038u);
{u32 x=LD(u32,4,(24u+r4),5975045u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5975045u);}
r1=LD(u32,4,(184u+r4),5975049u);
{u32 x=LD(u32,4,(52u+r4),5975056u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5975056u);}
r1=LD(u32,4,(196u+r4),5975060u);
r0=LD(u32,4,(36u+r4),5975067u);
{u32 x=LD(u32,4,(56u+r4),5975071u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5975071u);}
r1=LD(u32,4,(188u+r4),5975075u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5975082u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5975089u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5975089u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5975098u);
ST(u32,4,(36u+r4),r0,5975102u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5974605u;goto out_flags;}goto L5b2a4d;}
L5b2c48:steps+=21;
r0=LD(u32,4,(228u+r4),5975112u);
{u32 x=LD(u32,4,(68u+r4),5975119u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5975119u);}
{u32 x=LD(u32,4,(44u+r4),5975123u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5975123u);}
r2=LD(u32,4,(208u+r4),5975127u);
r0=LD(u32,4,(116u+r4),5975134u);
{u32 x=LD(u32,4,(48u+r4),5975138u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5975138u);}
{u32 x=LD(u32,4,(100u+r4),5975142u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5975142u);}
r1=LD(u32,4,(244u+r4),5975146u);
r2=LD(u32,4,(220u+r4),5975153u);
r0=LD(u32,4,(224u+r4),5975160u);
{u32 x=LD(u32,4,(92u+r4),5975167u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5975167u);}
{u32 x=LD(u32,4,(112u+r4),5975171u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5975171u);}
{u32 x=LD(u32,4,(104u+r4),5975175u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5975175u);}
r1=LD(u32,4,(232u+r4),5975179u);
r2=LD(u32,4,(248u+r4),5975186u);
r0=LD(u32,4,(216u+r4),5975193u);
{u32 x=LD(u32,4,(108u+r4),5975200u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5975200u);}
{u32 x=LD(u32,4,(88u+r4),5975204u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5975204u);}
{u32 x=LD(u32,4,(96u+r4),5975208u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5975208u);}
{u32 x=LD(u32,4,(60u+r4),5975212u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5974321u;goto out_flags;}goto L5b2931;}
L5b2cb7:steps+=6;
{u32 x=LD(u32,4,r4,5975223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5975224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5975225u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5975228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5975229u);r4+=4;goto out;}
L5b2cbe:steps+=1;
if(((sf^of)|zf))goto L5b30fa;
L5b2cc4:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5975236u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b30fa;
L5b2ccf:steps+=32;
r0=LD(u32,4,(192u+r4),5975247u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5975255u);
r0=LD(u32,4,(180u+r4),5975262u);
ST(u32,4,(148u+r4),r2,5975269u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5975277u);
r0=LD(u32,4,(184u+r4),5975284u);
ST(u32,4,(156u+r4),r2,5975291u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5975299u);
r0=LD(u32,4,(196u+r4),5975306u);
ST(u32,4,(172u+r4),r2,5975313u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5975321u);
r0=LD(u32,4,(188u+r4),5975328u);
ST(u32,4,(140u+r4),r2,5975335u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5975343u);
r0=LD(u32,4,(200u+r4),5975347u);
ST(u32,4,(124u+r4),r2,5975354u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,5975359u);
r2=LD(u32,4,(236u+r4),5975363u);
ST(u32,4,(72u+r4),r0,5975370u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),5975381u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5975397u);
ST(u32,4,(44u+r4),r2,5975401u);
ST(u32,4,(48u+r4),r1,5975405u);
L5b2d71:steps+=15;
r3=LD(u32,4,(48u+r4),5975409u);
r1=LD(u32,4,(144u+r4),5975413u);
{u32 x=LD(u32,4,(60u+r4),5975420u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5975420u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5975433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975440u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),5975443u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5975450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975452u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5975458u,5975453u);r4=p;pc=t;goto out;}
L5b2da2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5975465u,5975460u);r4=p;pc=t;goto out;}
L5b2da9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5975465u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5975469u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5975477u);r4=p;}
ST(u32,4,(140u+r4),r0,5975478u);
r0=LD(u32,4,(160u+r4),5975485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975493u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5975499u,5975494u);r4=p;pc=t;goto out;}
L5b2dcb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5975506u,5975501u);r4=p;pc=t;goto out;}
L5b2dd2:steps+=9;
r1=LD(u32,4,(172u+r4),5975506u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5975513u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5975517u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5975525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975526u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975527u);r4=p;}
ST(u32,4,(40u+r4),r0,5975528u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5975537u,5975532u);r4=p;pc=t;goto out;}
L5b2df1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5975544u,5975539u);r4=p;pc=t;goto out;}
L5b2df8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5975544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5975548u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975555u);r4=p;}
ST(u32,4,(56u+r4),r0,5975556u);
r0=LD(u32,4,(144u+r4),5975560u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5975567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975569u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5975575u,5975570u);r4=p;pc=t;goto out;}
L5b2e17:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5975582u,5975577u);r4=p;pc=t;goto out;}
L5b2e1e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5975582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5975586u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5975591u);r4=p;}
ST(u32,4,(64u+r4),r0,5975592u);
r0=LD(u32,4,(128u+r4),5975596u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5975604u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5975610u,5975605u);r4=p;pc=t;goto out;}
L5b2e3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5975617u,5975612u);r4=p;pc=t;goto out;}
L5b2e41:steps+=9;
r1=LD(u32,4,(76u+r4),5975617u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5975621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5975625u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5975629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5975630u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5975631u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5975632u);r4=p;}
ST(u32,4,(56u+r4),r0,5975633u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5975642u,5975637u);r4=p;pc=t;goto out;}
L5b2e5a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5975649u,5975644u);r4=p;pc=t;goto out;}
L5b2e61:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5975649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5975653u);
r7=LD(u32,4,(44u+r4),5975657u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(36u+r4),r0,5975669u);
ST(u32,4,(28u+r4),r2,5975673u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b308b;
L5b2e90:steps+=8;
r1=LD(u32,4,(40u+r4),5975696u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5975703u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5975719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b2ebc;
L5b2eb0:steps+=3;
r1=LD(u32,4,(260u+r4),5975728u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5975735u);
goto L5b2ebe;
L5b2ebc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5b2ebe:steps+=32;
r3=LD(u32,4,(24u+r5),5975742u);
r1=LD(u32,4,(4u+r3),5975745u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5975748u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(0u+r3),5975753u);
ST(u32,4,(32u+r4),r0,5975755u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(132u+r4),5975759u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5975778u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5975781u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(32u+r4),5975786u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5975810u);
r3=LD(u32,4,(8u+r0),5975813u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),5975816u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(32u+r4),5975821u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b302b;
L5b2f3f:steps+=64;
r2=LD(u32,4,(0u+r2),5975871u);
ST(u32,4,(264u+r4),r2,5975873u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5975890u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(20u+r4),r2,5975909u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5975920u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5975943u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5975969u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5975969u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,5975971u);
r3=r0;
r0=LD(u32,4,(28u+r4),5975977u);
r2=LD(u8,1,(0u+r0),5975981u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5975984u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5975992u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5976013u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5976013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5976047u);
r0=LD(u32,4,(0u+r0),5976051u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5976058u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5976071u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5976078u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5976082u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5976082u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5976084u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5976103u);
L5b3029:steps+=1;
goto L5b3033;
L5b302b:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5976113u);
L5b3033:steps+=17;
r1=LD(u32,4,(192u+r4),5976115u);
{u32 x=LD(u32,4,(132u+r4),5976122u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5976122u);}
r1=LD(u32,4,(180u+r4),5976129u);
{u32 x=LD(u32,4,(24u+r4),5976136u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5976136u);}
r1=LD(u32,4,(184u+r4),5976140u);
{u32 x=LD(u32,4,(52u+r4),5976147u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5976147u);}
r1=LD(u32,4,(196u+r4),5976151u);
r0=LD(u32,4,(36u+r4),5976158u);
{u32 x=LD(u32,4,(56u+r4),5976162u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5976162u);}
r1=LD(u32,4,(188u+r4),5976166u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5976173u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5976180u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5976180u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5976189u);
ST(u32,4,(36u+r4),r0,5976193u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5975696u;goto out_flags;}goto L5b2e90;}
L5b308b:steps+=21;
r0=LD(u32,4,(228u+r4),5976203u);
{u32 x=LD(u32,4,(68u+r4),5976210u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5976210u);}
{u32 x=LD(u32,4,(44u+r4),5976214u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5976214u);}
r2=LD(u32,4,(208u+r4),5976218u);
r0=LD(u32,4,(116u+r4),5976225u);
{u32 x=LD(u32,4,(48u+r4),5976229u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5976229u);}
{u32 x=LD(u32,4,(100u+r4),5976233u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5976233u);}
r1=LD(u32,4,(244u+r4),5976237u);
r2=LD(u32,4,(220u+r4),5976244u);
r0=LD(u32,4,(224u+r4),5976251u);
{u32 x=LD(u32,4,(92u+r4),5976258u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5976258u);}
{u32 x=LD(u32,4,(112u+r4),5976262u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5976262u);}
{u32 x=LD(u32,4,(104u+r4),5976266u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5976266u);}
r1=LD(u32,4,(232u+r4),5976270u);
r2=LD(u32,4,(248u+r4),5976277u);
r0=LD(u32,4,(216u+r4),5976284u);
{u32 x=LD(u32,4,(108u+r4),5976291u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5976291u);}
{u32 x=LD(u32,4,(88u+r4),5976295u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5976295u);}
{u32 x=LD(u32,4,(96u+r4),5976299u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5976299u);}
{u32 x=LD(u32,4,(60u+r4),5976303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5975409u;goto out_flags;}goto L5b2d71;}
L5b30fa:steps+=6;
{u32 x=LD(u32,4,r4,5976314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5976315u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5976316u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5976319u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5976320u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5b3110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5976336u:goto L5b3110;
case 5976420u:goto L5b3164;
case 5976428u:goto L5b316c;
case 5976436u:goto L5b3174;
case 5976450u:goto L5b3182;
case 5976458u:goto L5b318a;
case 5976468u:goto L5b3194;
case 5976672u:goto L5b3260;
case 5976710u:goto L5b3286;
case 5976744u:goto L5b32a8;
case 5976751u:goto L5b32af;
case 5976788u:goto L5b32d4;
case 5976795u:goto L5b32db;
case 5976832u:goto L5b3300;
case 5976839u:goto L5b3307;
case 5976876u:goto L5b332c;
case 5976883u:goto L5b3333;
case 5976921u:goto L5b3359;
case 5976928u:goto L5b3360;
case 5976965u:goto L5b3385;
case 5976972u:goto L5b338c;
case 5977009u:goto L5b33b1;
case 5977016u:goto L5b33b8;
case 5977066u:goto L5b33ea;
case 5977073u:goto L5b33f1;
case 5977094u:goto L5b3406;
case 5977135u:goto L5b342f;
case 5977142u:goto L5b3436;
case 5977193u:goto L5b3469;
case 5977200u:goto L5b3470;
case 5977249u:goto L5b34a1;
case 5977256u:goto L5b34a8;
case 5977305u:goto L5b34d9;
case 5977312u:goto L5b34e0;
case 5977361u:goto L5b3511;
case 5977368u:goto L5b3518;
case 5977414u:goto L5b3546;
case 5977421u:goto L5b354d;
case 5977467u:goto L5b357b;
case 5977474u:goto L5b3582;
case 5977506u:goto L5b35a2;
case 5977545u:goto L5b35c9;
case 5977552u:goto L5b35d0;
case 5977594u:goto L5b35fa;
case 5977601u:goto L5b3601;
case 5977639u:goto L5b3627;
case 5977646u:goto L5b362e;
case 5977688u:goto L5b3658;
case 5977695u:goto L5b365f;
case 5977733u:goto L5b3685;
case 5977740u:goto L5b368c;
case 5977782u:goto L5b36b6;
case 5977789u:goto L5b36bd;
case 5977827u:goto L5b36e3;
case 5977834u:goto L5b36ea;
case 5977876u:goto L5b3714;
case 5977883u:goto L5b371b;
case 5977921u:goto L5b3741;
case 5977928u:goto L5b3748;
case 5977970u:goto L5b3772;
case 5977977u:goto L5b3779;
case 5978015u:goto L5b379f;
case 5978022u:goto L5b37a6;
case 5978064u:goto L5b37d0;
case 5978071u:goto L5b37d7;
case 5978121u:goto L5b3809;
case 5978154u:goto L5b382a;
case 5978163u:goto L5b3833;
case 5978170u:goto L5b383a;
case 5978198u:goto L5b3856;
case 5978205u:goto L5b385d;
case 5978232u:goto L5b3878;
case 5978243u:goto L5b3883;
case 5978400u:goto L5b3920;
case 5978448u:goto L5b3950;
case 5978455u:goto L5b3957;
case 5978489u:goto L5b3979;
case 5978496u:goto L5b3980;
case 5978530u:goto L5b39a2;
case 5978537u:goto L5b39a9;
case 5978571u:goto L5b39cb;
case 5978578u:goto L5b39d2;
case 5978609u:goto L5b39f1;
case 5978616u:goto L5b39f8;
case 5978644u:goto L5b3a14;
case 5978651u:goto L5b3a1b;
case 5978698u:goto L5b3a4a;
case 5978736u:goto L5b3a70;
case 5978760u:goto L5b3a88;
case 5978769u:goto L5b3a91;
case 5978797u:goto L5b3aad;
case 5978810u:goto L5b3aba;
case 5978818u:goto L5b3ac2;
case 5978825u:goto L5b3ac9;
case 5978839u:goto L5b3ad7;
case 5978847u:goto L5b3adf;
case 5978860u:goto L5b3aec;
case 5978873u:goto L5b3af9;
case 5978881u:goto L5b3b01;
case 5978901u:goto L5b3b15;
case 5978911u:goto L5b3b1f;
case 5978913u:goto L5b3b21;
case 5979144u:goto L5b3c08;
case 5979382u:goto L5b3cf6;
case 5979435u:goto L5b3d2b;
case 5979646u:goto L5b3dfe;
case 5979658u:goto L5b3e0a;
case 5979758u:goto L5b3e6e;
case 5979765u:goto L5b3e75;
case 5979894u:goto L5b3ef6;
case 5979899u:goto L5b3efb;
case 5979905u:goto L5b3f01;
case 5979916u:goto L5b3f0c;
case 5980064u:goto L5b3fa0;
case 5980115u:goto L5b3fd3;
case 5980122u:goto L5b3fda;
case 5980156u:goto L5b3ffc;
case 5980163u:goto L5b4003;
case 5980197u:goto L5b4025;
case 5980204u:goto L5b402c;
case 5980238u:goto L5b404e;
case 5980245u:goto L5b4055;
case 5980276u:goto L5b4074;
case 5980283u:goto L5b407b;
case 5980308u:goto L5b4094;
case 5980315u:goto L5b409b;
case 5980365u:goto L5b40cd;
case 5980400u:goto L5b40f0;
case 5980421u:goto L5b4105;
case 5980430u:goto L5b410e;
case 5980461u:goto L5b412d;
case 5980474u:goto L5b413a;
case 5980482u:goto L5b4142;
case 5980489u:goto L5b4149;
case 5980503u:goto L5b4157;
case 5980511u:goto L5b415f;
case 5980524u:goto L5b416c;
case 5980537u:goto L5b4179;
case 5980545u:goto L5b4181;
case 5980565u:goto L5b4195;
case 5980575u:goto L5b419f;
case 5980577u:goto L5b41a1;
case 5980816u:goto L5b4290;
case 5981057u:goto L5b4381;
case 5981110u:goto L5b43b6;
case 5981321u:goto L5b4489;
case 5981333u:goto L5b4495;
case 5981430u:goto L5b44f6;
case 5981437u:goto L5b44fd;
case 5981566u:goto L5b457e;
case 5981570u:goto L5b4582;
case 5981591u:goto L5b4597;
case 5981624u:goto L5b45b8;
case 5981650u:goto L5b45d2;
case 5981657u:goto L5b45d9;
case 5981686u:goto L5b45f6;
case 5981705u:goto L5b4609;
case 5981716u:goto L5b4614;
case 5981880u:goto L5b46b8;
case 5981928u:goto L5b46e8;
case 5981935u:goto L5b46ef;
case 5981972u:goto L5b4714;
case 5981979u:goto L5b471b;
case 5982013u:goto L5b473d;
case 5982020u:goto L5b4744;
case 5982054u:goto L5b4766;
case 5982061u:goto L5b476d;
case 5982092u:goto L5b478c;
case 5982099u:goto L5b4793;
case 5982124u:goto L5b47ac;
case 5982131u:goto L5b47b3;
case 5982178u:goto L5b47e2;
case 5982208u:goto L5b4800;
case 5982232u:goto L5b4818;
case 5982241u:goto L5b4821;
case 5982269u:goto L5b483d;
case 5982282u:goto L5b484a;
case 5982290u:goto L5b4852;
case 5982297u:goto L5b4859;
case 5982311u:goto L5b4867;
case 5982319u:goto L5b486f;
case 5982332u:goto L5b487c;
case 5982345u:goto L5b4889;
case 5982353u:goto L5b4891;
case 5982373u:goto L5b48a5;
case 5982383u:goto L5b48af;
case 5982385u:goto L5b48b1;
case 5982618u:goto L5b499a;
case 5982862u:goto L5b4a8e;
case 5982915u:goto L5b4ac3;
case 5983114u:goto L5b4b8a;
case 5983126u:goto L5b4b96;
case 5983229u:goto L5b4bfd;
case 5983236u:goto L5b4c04;
case 5983358u:goto L5b4c7e;
case 5983365u:goto L5b4c85;
case 5983371u:goto L5b4c8b;
case 5983382u:goto L5b4c96;
case 5983552u:goto L5b4d40;
case 5983600u:goto L5b4d70;
case 5983607u:goto L5b4d77;
case 5983644u:goto L5b4d9c;
case 5983651u:goto L5b4da3;
case 5983685u:goto L5b4dc5;
case 5983692u:goto L5b4dcc;
case 5983726u:goto L5b4dee;
case 5983733u:goto L5b4df5;
case 5983764u:goto L5b4e14;
case 5983771u:goto L5b4e1b;
case 5983796u:goto L5b4e34;
case 5983803u:goto L5b4e3b;
case 5983850u:goto L5b4e6a;
case 5983888u:goto L5b4e90;
case 5983912u:goto L5b4ea8;
case 5983921u:goto L5b4eb1;
case 5983949u:goto L5b4ecd;
case 5983962u:goto L5b4eda;
case 5983970u:goto L5b4ee2;
case 5983977u:goto L5b4ee9;
case 5983991u:goto L5b4ef7;
case 5983999u:goto L5b4eff;
case 5984012u:goto L5b4f0c;
case 5984028u:goto L5b4f1c;
case 5984039u:goto L5b4f27;
case 5984059u:goto L5b4f3b;
case 5984069u:goto L5b4f45;
case 5984071u:goto L5b4f47;
case 5984313u:goto L5b5039;
case 5984560u:goto L5b5130;
case 5984613u:goto L5b5165;
case 5984812u:goto L5b522c;
case 5984824u:goto L5b5238;
case 5984927u:goto L5b529f;
case 5984934u:goto L5b52a6;
case 5985056u:goto L5b5320;
default:goto out_flags;}
L5b3110:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5976336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5976348u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(156u+r4),r0,5976354u);
r0=LD(u32,4,(20u+r5),5976361u);
r1=LD(u32,4,(16u+r0),5976364u);
r2=LD(u32,4,(20u+r0),5976367u);
r0=LD(u32,4,(0u+r0),5976370u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5976372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5976373u);r4=p;}
ST(u32,4,(76u+r4),r0,5976374u);
r0=LD(u32,4,(8u+r5),5976378u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5976381u);r4=p;}
ST(u32,4,(156u+r4),r1,5976382u);
r1=LD(u32,4,(4u+r0),5976389u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5976392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r0);
r3=(64u+r0);
ST(u32,4,(152u+r4),r2,5976401u);
r6=r0;
ST(u32,4,(48u+r4),r7,5976410u);
ST(u32,4,(84u+r4),r3,5976414u);
if(((sf^of)|zf))goto L5b316c;
L5b3164:steps+=3;
r6=r7;
r7=r0;
ST(u32,4,(48u+r4),r0,5976424u);
L5b316c:steps+=3;
r2=LD(u32,4,(4u+r7),5976428u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5976431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b3182;
L5b3174:steps+=5;
r0=r7;
r7=r3;
ST(u32,4,(48u+r4),r7,5976440u);
r3=r0;
ST(u32,4,(84u+r4),r0,5976446u);
L5b3182:steps+=3;
r0=LD(u32,4,(4u+r6),5976450u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5976453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b3194;
L5b318a:steps+=4;
r0=r6;
r6=r7;
r7=r0;
ST(u32,4,(48u+r4),r7,5976464u);
L5b3194:steps+=61;
r0=LD(u32,4,(24u+r5),5976468u);
r1=LD(u32,4,(8u+r6),5976471u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5976474u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5976480u);
r2=LD(u32,4,(4u+r0),5976483u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5976486u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5976493u);
r1=LD(u32,4,(8u+r0),5976496u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),5976499u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5976506u);
r2=LD(u32,4,(12u+r0),5976509u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5976512u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5976519u);
r1=LD(u32,4,(8u+r7),5976522u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5976525u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5976528u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5976534u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5976537u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5976541u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5976547u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5976550u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5976557u);
r2=LD(u32,4,(12u+r0),5976560u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),5976563u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5976570u);
r1=LD(u32,4,(8u+r3),5976573u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5976576u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5976579u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5976585u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5976588u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5976592u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5976598u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5976601u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5976608u);
r0=LD(u32,4,(12u+r0),5976611u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),5976614u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(44u+r4),r0,5976621u);
ST(u32,4,(20u+r3),r0,5976625u);
r0=LD(u32,4,(4u+r6),5976628u);
r1=(65535u+r0);
ST(u32,4,(24u+r4),r0,5976637u);
r0=LD(u32,4,(4u+r3),5976641u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r1,5976658u);
ST(u32,4,(28u+r4),r2,5976662u);
if(zf)goto L5b5320;
L5b3260:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5976672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r7),5976676u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5976680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5976681u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5976688u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5976696u);r4=p;}
ST(u32,4,(176u+r4),r1,5976698u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5976710u,5976705u);r4=p;pc=t;goto out;}
L5b3286:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5976712u);
ST(u32,4,(32u+r4),r0,5976714u);
r0=LD(u32,4,(0u+r3),5976718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976720u);r4=p;}
ST(u32,4,(40u+r4),r1,5976721u);
r1=LD(u32,4,(36u+r4),5976725u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,5976731u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976736u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5976737u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5976738u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5976744u,5976739u);r4=p;pc=t;goto out;}
L5b32a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5976751u,5976746u);r4=p;pc=t;goto out;}
L5b32af:steps+=13;
r1=LD(u32,4,(8u+r6),5976751u);
ST(u32,4,(264u+r4),r0,5976754u);
r0=LD(u32,4,(8u+r3),5976761u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5976766u);
r1=LD(u32,4,(36u+r4),5976770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976774u);r4=p;}
r1=LD(u32,4,(36u+r4),5976775u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5976781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5976782u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5976788u,5976783u);r4=p;pc=t;goto out;}
L5b32d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5976795u,5976790u);r4=p;pc=t;goto out;}
L5b32db:steps+=13;
r1=LD(u32,4,(12u+r6),5976795u);
ST(u32,4,(284u+r4),r0,5976798u);
r0=LD(u32,4,(12u+r3),5976805u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r1,5976810u);
r1=LD(u32,4,(36u+r4),5976814u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976818u);r4=p;}
r1=LD(u32,4,(36u+r4),5976819u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976824u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5976825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5976826u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5976832u,5976827u);r4=p;pc=t;goto out;}
L5b3300:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5976839u,5976834u);r4=p;pc=t;goto out;}
L5b3307:steps+=13;
r1=LD(u32,4,(16u+r6),5976839u);
ST(u32,4,(280u+r4),r0,5976842u);
r0=LD(u32,4,(16u+r3),5976849u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,5976854u);
r1=LD(u32,4,(36u+r4),5976858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976862u);r4=p;}
r1=LD(u32,4,(36u+r4),5976863u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976868u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5976869u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5976870u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5976876u,5976871u);r4=p;pc=t;goto out;}
L5b332c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5976883u,5976878u);r4=p;pc=t;goto out;}
L5b3333:steps+=13;
r1=LD(u32,4,(20u+r6),5976883u);
ST(u32,4,(272u+r4),r0,5976886u);
r0=LD(u32,4,(44u+r4),5976893u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r1,5976899u);
r1=LD(u32,4,(36u+r4),5976903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976907u);r4=p;}
r1=LD(u32,4,(36u+r4),5976908u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976913u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5976914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5976915u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5976921u,5976916u);r4=p;pc=t;goto out;}
L5b3359:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5976928u,5976923u);r4=p;pc=t;goto out;}
L5b3360:steps+=13;
r1=LD(u32,4,(24u+r6),5976928u);
ST(u32,4,(260u+r4),r0,5976931u);
r0=LD(u32,4,(24u+r3),5976938u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,5976943u);
r1=LD(u32,4,(36u+r4),5976947u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976951u);r4=p;}
r1=LD(u32,4,(36u+r4),5976952u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5976958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5976959u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5976965u,5976960u);r4=p;pc=t;goto out;}
L5b3385:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5976972u,5976967u);r4=p;pc=t;goto out;}
L5b338c:steps+=13;
r6=LD(u32,4,(28u+r6),5976972u);
r1=LD(u32,4,(36u+r4),5976975u);
ST(u32,4,(268u+r4),r0,5976979u);
r0=LD(u32,4,(28u+r3),5976986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976989u);r4=p;}
r1=LD(u32,4,(36u+r4),5976990u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5976997u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5976998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5976999u);r4=p;}
ST(u32,4,(104u+r4),r6,5977000u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977009u,5977004u);r4=p;pc=t;goto out;}
L5b33b1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977016u,5977011u);r4=p;pc=t;goto out;}
L5b33b8:steps+=17;
ST(u32,4,(276u+r4),r0,5977016u);
r0=LD(u32,4,(4u+r7),5977023u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5977026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(264u+r4),5977033u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977042u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977044u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5977048u);r4=p;}
ST(u32,4,(120u+r4),r1,5977049u);
ST(u32,4,(124u+r4),r3,5977053u);
ST(u32,4,(52u+r4),r2,5977057u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977066u,5977061u);r4=p;pc=t;goto out;}
L5b33ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977073u,5977068u);r4=p;pc=t;goto out;}
L5b33f1:steps+=5;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5977073u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5977077u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r0,5977081u);
if(zf)goto L5b5320;
L5b3406:steps+=13;
r0=LD(u32,4,(92u+r4),5977094u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5977101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977106u);r4=p;}
r3=r0;
ST(u32,4,(136u+r4),r2,5977109u);
r2=LD(u32,4,(40u+r4),5977116u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977120u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977121u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5977122u);r4=p;}
ST(u32,4,(144u+r4),r3,5977123u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977135u,5977130u);r4=p;pc=t;goto out;}
L5b342f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977142u,5977137u);r4=p;pc=t;goto out;}
L5b3436:steps+=13;
r1=LD(u32,4,(132u+r4),5977142u);
r6=r0;
r0=LD(u32,4,(284u+r4),5977151u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5977158u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977163u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977164u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977166u);r4=p;}
ST(u32,4,(248u+r4),r6,5977167u);
ST(u32,4,(200u+r4),r0,5977174u);
ST(u32,4,(204u+r4),r2,5977181u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977193u,5977188u);r4=p;pc=t;goto out;}
L5b3469:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977200u,5977195u);r4=p;pc=t;goto out;}
L5b3470:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5977200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5977204u);
ST(u32,4,(140u+r4),r0,5977211u);
r0=LD(u32,4,(280u+r4),5977218u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977226u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977229u);r4=p;}
ST(u32,4,(224u+r4),r0,5977230u);
ST(u32,4,(228u+r4),r2,5977237u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977249u,5977244u);r4=p;pc=t;goto out;}
L5b34a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977256u,5977251u);r4=p;pc=t;goto out;}
L5b34a8:steps+=12;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5977256u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5977260u);
ST(u32,4,(148u+r4),r0,5977267u);
r0=LD(u32,4,(272u+r4),5977274u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977282u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977285u);r4=p;}
ST(u32,4,(208u+r4),r0,5977286u);
ST(u32,4,(212u+r4),r2,5977293u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977305u,5977300u);r4=p;pc=t;goto out;}
L5b34d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977312u,5977307u);r4=p;pc=t;goto out;}
L5b34e0:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5977312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5977316u);
ST(u32,4,(144u+r4),r0,5977323u);
r0=LD(u32,4,(260u+r4),5977330u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977341u);r4=p;}
ST(u32,4,(192u+r4),r0,5977342u);
ST(u32,4,(196u+r4),r2,5977349u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977361u,5977356u);r4=p;pc=t;goto out;}
L5b3511:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977368u,5977363u);r4=p;pc=t;goto out;}
L5b3518:steps+=12;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5977368u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5977372u);
ST(u32,4,(116u+r4),r0,5977379u);
r0=LD(u32,4,(268u+r4),5977383u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977391u);r4=p;}
ST(u32,4,(204u+r4),r0,5977392u);
ST(u32,4,(208u+r4),r2,5977399u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977406u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977408u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977414u,5977409u);r4=p;pc=t;goto out;}
L5b3546:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977421u,5977416u);r4=p;pc=t;goto out;}
L5b354d:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5977421u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5977425u);
ST(u32,4,(112u+r4),r0,5977432u);
r0=LD(u32,4,(276u+r4),5977436u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977444u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977445u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977447u);r4=p;}
ST(u32,4,(256u+r4),r0,5977448u);
ST(u32,4,(260u+r4),r2,5977455u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977467u,5977462u);r4=p;pc=t;goto out;}
L5b357b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977474u,5977469u);r4=p;pc=t;goto out;}
L5b3582:steps+=10;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5977474u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5977478u);
r0=LD(u32,4,(0u+r7),5977482u);
{u32 x=r0,y=(LD(u32,4,(164u+r4),5977484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977493u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5977494u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5977499u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5977506u,5977501u);r4=p;pc=t;goto out;}
L5b35a2:steps+=11;
r1=LD(u32,4,(188u+r4),5977506u);
ST(u32,4,(36u+r4),r2,5977513u);
r2=LD(u32,4,(108u+r4),5977517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977521u);r4=p;}
r2=LD(u32,4,(188u+r4),5977522u);
ST(u32,4,(36u+r4),r0,5977529u);
r0=LD(u32,4,(108u+r4),5977533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977539u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977545u,5977540u);r4=p;pc=t;goto out;}
L5b35c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977552u,5977547u);r4=p;pc=t;goto out;}
L5b35d0:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),5977554u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5977566u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5977575u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5977581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977586u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977587u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977588u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977594u,5977589u);r4=p;pc=t;goto out;}
L5b35fa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977601u,5977596u);r4=p;pc=t;goto out;}
L5b3601:steps+=10;
r1=LD(u32,4,(108u+r4),5977601u);
r2=LD(u32,4,(104u+r4),5977605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977609u);r4=p;}
r1=LD(u32,4,(212u+r4),5977610u);
ST(u32,4,(240u+r4),r0,5977617u);
r0=LD(u32,4,(216u+r4),5977624u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977633u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977639u,5977634u);r4=p;pc=t;goto out;}
L5b3627:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977646u,5977641u);r4=p;pc=t;goto out;}
L5b362e:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),5977648u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(72u+r4),5977660u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5977669u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5977675u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977682u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977688u,5977683u);r4=p;pc=t;goto out;}
L5b3658:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977695u,5977690u);r4=p;pc=t;goto out;}
L5b365f:steps+=10;
r1=LD(u32,4,(108u+r4),5977695u);
r2=LD(u32,4,(104u+r4),5977699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977703u);r4=p;}
r1=LD(u32,4,(196u+r4),5977704u);
ST(u32,4,(228u+r4),r0,5977711u);
r0=LD(u32,4,(200u+r4),5977718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977725u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977726u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977727u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977733u,5977728u);r4=p;pc=t;goto out;}
L5b3685:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977740u,5977735u);r4=p;pc=t;goto out;}
L5b368c:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),5977742u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),5977754u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5977763u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5977769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977776u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977782u,5977777u);r4=p;pc=t;goto out;}
L5b36b6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977789u,5977784u);r4=p;pc=t;goto out;}
L5b36bd:steps+=10;
r1=LD(u32,4,(108u+r4),5977789u);
r2=LD(u32,4,(104u+r4),5977793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977797u);r4=p;}
r1=LD(u32,4,(180u+r4),5977798u);
ST(u32,4,(256u+r4),r0,5977805u);
r0=LD(u32,4,(184u+r4),5977812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977820u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977821u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977827u,5977822u);r4=p;pc=t;goto out;}
L5b36e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977834u,5977829u);r4=p;pc=t;goto out;}
L5b36ea:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),5977836u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),5977848u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5977859u);
r0=LD(u32,4,(32u+r4),5977863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977868u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977870u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977876u,5977871u);r4=p;pc=t;goto out;}
L5b3714:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977883u,5977878u);r4=p;pc=t;goto out;}
L5b371b:steps+=10;
r1=LD(u32,4,(108u+r4),5977883u);
r2=LD(u32,4,(104u+r4),5977887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977891u);r4=p;}
r1=LD(u32,4,(204u+r4),5977892u);
ST(u32,4,(224u+r4),r0,5977899u);
r0=LD(u32,4,(208u+r4),5977906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977914u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977915u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977921u,5977916u);r4=p;pc=t;goto out;}
L5b3741:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977928u,5977923u);r4=p;pc=t;goto out;}
L5b3748:steps+=19;
r1=r0;
r0=LD(u32,4,(24u+r7),5977930u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),5977942u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5977951u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5977957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5977961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5977962u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5977963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977964u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5977970u,5977965u);r4=p;pc=t;goto out;}
L5b3772:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5977977u,5977972u);r4=p;pc=t;goto out;}
L5b3779:steps+=10;
r1=LD(u32,4,(108u+r4),5977977u);
r2=LD(u32,4,(104u+r4),5977981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5977985u);r4=p;}
r1=LD(u32,4,(244u+r4),5977986u);
ST(u32,4,(260u+r4),r0,5977993u);
r0=LD(u32,4,(248u+r4),5978000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978008u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978009u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978015u,5978010u);r4=p;pc=t;goto out;}
L5b379f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978022u,5978017u);r4=p;pc=t;goto out;}
L5b37a6:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r7),5978024u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(88u+r4),5978036u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5978045u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5978051u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978057u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978058u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978064u,5978059u);r4=p;pc=t;goto out;}
L5b37d0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978071u,5978066u);r4=p;pc=t;goto out;}
L5b37d7:steps+=11;
r1=LD(u32,4,(92u+r4),5978071u);
ST(u32,4,(228u+r4),r0,5978075u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(168u+r4),5978084u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),5978092u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(160u+r4),5978098u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5978107u);
ST(u32,4,(76u+r4),r0,5978111u);
if(zf)goto L5b4582;
L5b3809:steps+=12;
r0=LD(u32,4,(0u+r7),5978121u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5978123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),5978127u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(108u+r4),5978134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978138u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978139u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5978140u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5978145u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5978154u,5978149u);r4=p;pc=t;goto out;}
L5b382a:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978155u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978157u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978163u,5978158u);r4=p;pc=t;goto out;}
L5b3833:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978170u,5978165u);r4=p;pc=t;goto out;}
L5b383a:steps+=9;
r1=LD(u32,4,(132u+r4),5978170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978177u);r4=p;}
r1=LD(u32,4,(132u+r4),5978178u);
ST(u32,4,(48u+r4),r0,5978185u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978190u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978192u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978198u,5978193u);r4=p;pc=t;goto out;}
L5b3856:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978205u,5978200u);r4=p;pc=t;goto out;}
L5b385d:steps+=7;
r7=LD(u32,4,(48u+r4),5978205u);
r2=LD(u32,4,(164u+r4),5978209u);
r1=r0;
r0=LD(u32,4,(0u+r7),5978218u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5978220u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b3efb;
L5b3878:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5978232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b4582;
L5b3883:steps+=29;
r0=LD(u32,4,(236u+r4),5978243u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5978251u);
r0=LD(u32,4,(224u+r4),5978258u);
ST(u32,4,(180u+r4),r2,5978265u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5978273u);
r0=LD(u32,4,(252u+r4),5978280u);
ST(u32,4,(196u+r4),r2,5978287u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5978295u);
r0=LD(u32,4,(220u+r4),5978302u);
ST(u32,4,(212u+r4),r2,5978309u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5978317u);
r0=LD(u32,4,(256u+r4),5978324u);
ST(u32,4,(188u+r4),r2,5978331u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5978339u);
r0=LD(u32,4,(228u+r4),5978346u);
ST(u32,4,(132u+r4),r2,5978353u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,5978361u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(65535u+r6);
ST(u32,4,(32u+r4),r0,5978377u);
ST(u32,4,(52u+r4),r1,5978381u);
ST(u32,4,(72u+r4),r2,5978385u);
goto L5b3920;
L5b3920:steps+=15;
r0=LD(u32,4,(72u+r4),5978400u);
r1=LD(u32,4,(176u+r4),5978404u);
{u32 x=LD(u32,4,(76u+r4),5978411u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5978411u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5978421u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978430u);r4=p;}
r7=r0;
r0=LD(u32,4,(184u+r4),5978433u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978442u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978448u,5978443u);r4=p;pc=t;goto out;}
L5b3950:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978455u,5978450u);r4=p;pc=t;goto out;}
L5b3957:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5978455u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5978462u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978470u);r4=p;}
ST(u32,4,(96u+r4),r0,5978471u);
r0=LD(u32,4,(200u+r4),5978475u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978483u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978489u,5978484u);r4=p;pc=t;goto out;}
L5b3979:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978496u,5978491u);r4=p;pc=t;goto out;}
L5b3980:steps+=9;
r1=LD(u32,4,(212u+r4),5978496u);
{u32 x=r0,y=(LD(u32,4,(148u+r4),5978503u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),5978510u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978518u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978519u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978520u);r4=p;}
ST(u32,4,(76u+r4),r0,5978521u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978530u,5978525u);r4=p;pc=t;goto out;}
L5b39a2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978537u,5978532u);r4=p;pc=t;goto out;}
L5b39a9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(144u+r4),5978537u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5978544u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978551u);r4=p;}
ST(u32,4,(72u+r4),r0,5978552u);
r0=LD(u32,4,(192u+r4),5978556u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978564u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978565u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978571u,5978566u);r4=p;pc=t;goto out;}
L5b39cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978578u,5978573u);r4=p;pc=t;goto out;}
L5b39d2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5978578u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),5978582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978590u);r4=p;}
ST(u32,4,(72u+r4),r0,5978591u);
r0=LD(u32,4,(136u+r4),5978595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5978603u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978609u,5978604u);r4=p;pc=t;goto out;}
L5b39f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978616u,5978611u);r4=p;pc=t;goto out;}
L5b39f8:steps+=9;
r1=LD(u32,4,(36u+r4),5978616u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5978620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),5978624u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5978628u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5978629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5978630u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5978631u);r4=p;}
ST(u32,4,(256u+r4),r0,5978632u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5978644u,5978639u);r4=p;pc=t;goto out;}
L5b3a14:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5978651u,5978646u);r4=p;pc=t;goto out;}
L5b3a1b:steps+=13;
r1=LD(u32,4,(16u+r4),5978651u);
r7=LD(u32,4,(124u+r4),5978655u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5978659u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(52u+r4),5978671u);
ST(u32,4,(100u+r4),r2,5978675u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b3e75;
L5b3a4a:steps+=6;
r6=LD(u32,4,(240u+r4),5978698u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r1,5978717u);
ST(u32,4,(240u+r4),r6,5978721u);
goto L5b3a70;
L5b3a70:steps+=5;
r2=LD(u32,4,(152u+r4),5978736u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(200u+r4),r7,5978748u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5978760u,5978755u);r4=p;pc=t;goto out;}
L5b3a88:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5978769u,5978764u);r4=p;pc=t;goto out;}
L5b3a91:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(156u+r4),5978774u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(96u+r4),r0,5978782u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3aba;
L5b3aad:steps+=4;
r0=LD(u32,4,(80u+r4),5978797u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5978801u);
ST(u32,4,(24u+r4),r0,5978804u);
goto L5b3ac2;
L5b3aba:steps+=1;
ST(u32,4,(24u+r4),0u,5978810u);
L5b3ac2:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3ad7;
L5b3ac9:steps+=4;
r0=LD(u32,4,(80u+r4),5978825u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5978829u);
ST(u32,4,(20u+r4),r0,5978833u);
goto L5b3adf;
L5b3ad7:steps+=1;
ST(u32,4,(20u+r4),0u,5978839u);
L5b3adf:steps+=4;
r0=LD(u32,4,(156u+r4),5978847u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3af9;
L5b3aec:steps+=4;
r2=LD(u32,4,(80u+r4),5978860u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5978864u);
ST(u32,4,(56u+r4),r2,5978867u);
goto L5b3b01;
L5b3af9:steps+=1;
ST(u32,4,(56u+r4),0u,5978873u);
L5b3b01:steps+=4;
r2=LD(u32,4,(156u+r4),5978881u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(152u+r4),5978892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3b1f;
L5b3b15:steps+=3;
r2=LD(u32,4,(80u+r4),5978901u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5978905u);
goto L5b3b21;
L5b3b1f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b3b21:steps+=64;
{u32 x=r1,y=(LD(u32,4,(96u+r4),5978913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(24u+r4),5978928u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(92u+r4),r6,5978941u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),5978964u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(92u+r4),5978972u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(20u+r4),5978989u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(56u+r4),5979004u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,5979031u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(56u+r4),5979048u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5979063u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5979078u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(172u+r4),r3,5979094u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(56u+r4),5979103u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(92u+r4),5979114u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),5979121u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(172u+r4),5979126u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(96u+r4),r7,5979134u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5979140u);
L5b3c08:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(56u+r4),5979152u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),5979162u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),5979173u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5979180u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(172u+r4),5979197u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5979226u);
r7=LD(u32,4,(24u+r5),5979230u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(92u+r4),5979241u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5979247u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5979250u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),5979273u);
r7=LD(u32,4,(12u+r7),5979275u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5979278u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(64u+r4),5979283u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5979325u);
r7=LD(u32,4,(8u+r7),5979328u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5979331u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
L5b3cf6:steps+=13;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b3dfe;
L5b3d2b:steps+=62;
r2=LD(u32,4,(100u+r4),5979435u);
r0=LD(u32,4,(0u+r2),5979439u);
r7=r0;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=256u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5979495u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5979495u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(100u+r4),5979497u);
ST(u32,4,(96u+r4),r6,5979501u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,5979510u);
r0=LD(u32,4,(0u+r2),5979517u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r3;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5979553u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5979553u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(172u+r4),5979555u);
r6=LD(u32,4,(100u+r4),5979562u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5979582u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(96u+r4),5979603u);
ST(u32,4,(172u+r4),r2,5979607u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5979618u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5979618u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(172u+r4),5979620u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5979642u);
goto L5b3e0a;
L5b3dfe:steps+=3;
r0=LD(u32,4,(100u+r4),5979646u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5979656u);
L5b3e0a:steps+=18;
r1=LD(u32,4,(236u+r4),5979658u);
{u32 x=LD(u32,4,(88u+r4),5979665u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5979665u);}
r1=LD(u32,4,(220u+r4),5979669u);
{u32 x=LD(u32,4,(64u+r4),5979676u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5979676u);}
r6=LD(u32,4,(240u+r4),5979680u);
r1=LD(u32,4,(16u+r4),5979687u);
r2=LD(u32,4,(224u+r4),5979691u);
r0=LD(u32,4,(252u+r4),5979698u);
{u32 x=r6,y=(LD(u32,4,(256u+r4),5979705u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5979712u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(200u+r4),5979719u);
{u32 x=LD(u32,4,(100u+r4),5979726u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5979726u);}
{u32 x=LD(u32,4,(60u+r4),5979731u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5979731u);}
{u32 x=LD(u32,4,(68u+r4),5979735u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5979735u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r6,5979741u);
ST(u32,4,(16u+r4),r1,5979748u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5978736u;goto out_flags;}goto L5b3a70;}
L5b3e6e:steps+=1;
r6=LD(u32,4,(232u+r4),5979758u);
L5b3e75:steps+=24;
r0=LD(u32,4,(264u+r4),5979765u);
{u32 x=LD(u32,4,(72u+r4),5979772u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5979772u);}
r2=LD(u32,4,(44u+r4),5979776u);
{u32 x=LD(u32,4,(52u+r4),5979780u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5979780u);}
r1=LD(u32,4,(280u+r4),5979784u);
r2=LD(u32,4,(272u+r4),5979791u);
{u32 x=LD(u32,4,(148u+r4),5979798u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5979798u);}
{u32 x=LD(u32,4,(144u+r4),5979805u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5979805u);}
r1=LD(u32,4,(268u+r4),5979812u);
r2=LD(u32,4,(276u+r4),5979819u);
{u32 x=LD(u32,4,(112u+r4),5979826u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5979826u);}
{u32 x=LD(u32,4,(120u+r4),5979830u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5979830u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(168u+r4),5979836u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(124u+r4),5979847u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5979847u);}
r0=LD(u32,4,(284u+r4),5979851u);
{u32 x=LD(u32,4,(140u+r4),5979858u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5979858u);}
r0=LD(u32,4,(260u+r4),5979865u);
{u32 x=LD(u32,4,(116u+r4),5979872u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5979872u);}
{u32 x=LD(u32,4,(76u+r4),5979876u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5979881u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5978400u;goto out_flags;}goto L5b3920;}
L5b3ef6:steps+=1;
goto L5b457e;
L5b3efb:steps+=1;
if(((sf^of)|zf))goto L5b4582;
L5b3f01:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5979905u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b4582;
L5b3f0c:steps+=29;
r0=LD(u32,4,(236u+r4),5979916u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5979924u);
r0=LD(u32,4,(224u+r4),5979931u);
ST(u32,4,(180u+r4),r2,5979938u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5979946u);
r0=LD(u32,4,(252u+r4),5979953u);
ST(u32,4,(196u+r4),r2,5979960u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5979968u);
r0=LD(u32,4,(220u+r4),5979975u);
ST(u32,4,(212u+r4),r2,5979982u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5979990u);
r0=LD(u32,4,(256u+r4),5979997u);
ST(u32,4,(188u+r4),r2,5980004u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5980012u);
r0=LD(u32,4,(228u+r4),5980019u);
ST(u32,4,(132u+r4),r2,5980026u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5980034u);
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5980050u);
ST(u32,4,(88u+r4),r0,5980054u);
ST(u32,4,(92u+r4),r1,5980058u);
r7=r7;
L5b3fa0:steps+=15;
r0=LD(u32,4,(92u+r4),5980064u);
r1=LD(u32,4,(180u+r4),5980068u);
{u32 x=LD(u32,4,(76u+r4),5980075u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5980075u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5980085u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(176u+r4),5980097u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980104u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5980108u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5980109u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5980115u,5980110u);r4=p;pc=t;goto out;}
L5b3fd3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5980122u,5980117u);r4=p;pc=t;goto out;}
L5b3fda:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5980122u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5980129u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980136u);r4=p;}
ST(u32,4,(76u+r4),r0,5980137u);
r0=LD(u32,4,(200u+r4),5980141u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5980149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5980150u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5980156u,5980151u);r4=p;pc=t;goto out;}
L5b3ffc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5980163u,5980158u);r4=p;pc=t;goto out;}
L5b4003:steps+=9;
{u32 x=r0,y=(LD(u32,4,(148u+r4),5980163u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(212u+r4),5980170u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980178u);r4=p;}
ST(u32,4,(72u+r4),r0,5980179u);
r0=LD(u32,4,(216u+r4),5980183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5980190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5980191u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5980197u,5980192u);r4=p;pc=t;goto out;}
L5b4025:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5980204u,5980199u);r4=p;pc=t;goto out;}
L5b402c:steps+=9;
r1=LD(u32,4,(188u+r4),5980204u);
{u32 x=r0,y=(LD(u32,4,(144u+r4),5980211u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5980218u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980226u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5980227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5980228u);r4=p;}
ST(u32,4,(84u+r4),r0,5980229u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5980238u,5980233u);r4=p;pc=t;goto out;}
L5b404e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5980245u,5980240u);r4=p;pc=t;goto out;}
L5b4055:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5980245u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),5980249u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980256u);r4=p;}
ST(u32,4,(64u+r4),r0,5980257u);
r0=LD(u32,4,(136u+r4),5980261u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5980269u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5980270u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5980276u,5980271u);r4=p;pc=t;goto out;}
L5b4074:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5980283u,5980278u);r4=p;pc=t;goto out;}
L5b407b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5980283u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5980287u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5980291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5980292u);r4=p;}
ST(u32,4,(24u+r4),r0,5980293u);
r0=LD(u32,4,(40u+r4),5980297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5980301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5980302u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5980308u,5980303u);r4=p;pc=t;goto out;}
L5b4094:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5980315u,5980310u);r4=p;pc=t;goto out;}
L5b409b:steps+=13;
r1=LD(u32,4,(200u+r4),5980315u);
r7=LD(u32,4,(124u+r4),5980322u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5980326u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(88u+r4),5980338u);
ST(u32,4,(100u+r4),r2,5980342u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b44fd;
L5b40cd:steps+=6;
r3=LD(u32,4,(16u+r4),5980365u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(172u+r4),r1,5980381u);
ST(u32,4,(96u+r4),r3,5980388u);
goto L5b40f0;
L5b40f0:steps+=5;
r2=LD(u32,4,(152u+r4),5980400u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(104u+r4),r7,5980412u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5980421u,5980416u);r4=p;pc=t;goto out;}
L5b4105:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5980430u,5980425u);r4=p;pc=t;goto out;}
L5b410e:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(156u+r4),5980435u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(200u+r4),r0,5980443u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b413a;
L5b412d:steps+=4;
r0=LD(u32,4,(80u+r4),5980461u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5980465u);
ST(u32,4,(24u+r4),r0,5980468u);
goto L5b4142;
L5b413a:steps+=1;
ST(u32,4,(24u+r4),0u,5980474u);
L5b4142:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4157;
L5b4149:steps+=4;
r0=LD(u32,4,(80u+r4),5980489u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5980493u);
ST(u32,4,(56u+r4),r0,5980497u);
goto L5b415f;
L5b4157:steps+=1;
ST(u32,4,(56u+r4),0u,5980503u);
L5b415f:steps+=4;
r0=LD(u32,4,(156u+r4),5980511u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4179;
L5b416c:steps+=4;
r2=LD(u32,4,(80u+r4),5980524u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5980528u);
ST(u32,4,(20u+r4),r2,5980531u);
goto L5b4181;
L5b4179:steps+=1;
ST(u32,4,(20u+r4),0u,5980537u);
L5b4181:steps+=4;
r2=LD(u32,4,(156u+r4),5980545u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(152u+r4),5980556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b419f;
L5b4195:steps+=3;
r2=LD(u32,4,(80u+r4),5980565u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5980569u);
goto L5b41a1;
L5b419f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b41a1:steps+=64;
{u32 x=r1,y=(LD(u32,4,(200u+r4),5980577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5980595u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5980608u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(200u+r4),r6,5980619u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5980641u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(200u+r4),5980646u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(56u+r4),5980666u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),5980676u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r1,5980703u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),5980720u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5980735u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5980753u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(16u+r4),r3,5980769u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),5980775u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),5980786u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(56u+r4),5980793u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5980798u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,5980803u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5980812u);
L5b4290:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),5980824u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),5980834u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5980848u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(56u+r4),5980855u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),5980872u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),5980898u);
r7=LD(u32,4,(24u+r5),5980905u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5980916u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5980922u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5980925u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),5980948u);
r7=LD(u32,4,(12u+r7),5980950u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),5980953u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),5980958u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5981000u);
r7=LD(u32,4,(8u+r7),5981003u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5981006u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
L5b4381:steps+=13;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4489;
L5b43b6:steps+=62;
r2=LD(u32,4,(100u+r4),5981110u);
r0=LD(u32,4,(0u+r2),5981114u);
r7=r0;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=256u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5981170u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5981170u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(100u+r4),5981172u);
ST(u32,4,(16u+r4),r6,5981176u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5981185u);
r0=LD(u32,4,(0u+r2),5981192u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r3;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5981228u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5981228u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(200u+r4),5981230u);
r6=LD(u32,4,(100u+r4),5981237u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5981257u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5981278u);
ST(u32,4,(200u+r4),r2,5981282u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5981293u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5981293u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(200u+r4),5981295u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5981317u);
goto L5b4495;
L5b4489:steps+=3;
r0=LD(u32,4,(100u+r4),5981321u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5981331u);
L5b4495:steps+=18;
r1=LD(u32,4,(236u+r4),5981333u);
{u32 x=LD(u32,4,(72u+r4),5981340u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5981340u);}
r1=LD(u32,4,(220u+r4),5981344u);
{u32 x=LD(u32,4,(60u+r4),5981351u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5981351u);}
r3=LD(u32,4,(96u+r4),5981355u);
r1=LD(u32,4,(172u+r4),5981359u);
r2=LD(u32,4,(224u+r4),5981366u);
r0=LD(u32,4,(252u+r4),5981373u);
{u32 x=r3,y=(LD(u32,4,(256u+r4),5981380u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5981387u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(104u+r4),5981394u);
{u32 x=LD(u32,4,(100u+r4),5981398u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5981398u);}
{u32 x=LD(u32,4,(64u+r4),5981403u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5981403u);}
{u32 x=LD(u32,4,(68u+r4),5981407u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5981407u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,5981413u);
ST(u32,4,(172u+r4),r1,5981417u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5980400u;goto out_flags;}goto L5b40f0;}
L5b44f6:steps+=1;
r6=LD(u32,4,(232u+r4),5981430u);
L5b44fd:steps+=24;
r0=LD(u32,4,(264u+r4),5981437u);
{u32 x=LD(u32,4,(88u+r4),5981444u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5981444u);}
r2=LD(u32,4,(44u+r4),5981448u);
{u32 x=LD(u32,4,(92u+r4),5981452u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5981452u);}
r1=LD(u32,4,(280u+r4),5981456u);
r2=LD(u32,4,(272u+r4),5981463u);
{u32 x=LD(u32,4,(148u+r4),5981470u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5981470u);}
{u32 x=LD(u32,4,(144u+r4),5981477u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5981477u);}
r1=LD(u32,4,(268u+r4),5981484u);
r2=LD(u32,4,(276u+r4),5981491u);
{u32 x=LD(u32,4,(112u+r4),5981498u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5981498u);}
{u32 x=LD(u32,4,(120u+r4),5981502u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5981502u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(168u+r4),5981508u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(124u+r4),5981519u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5981519u);}
r0=LD(u32,4,(284u+r4),5981523u);
{u32 x=LD(u32,4,(140u+r4),5981530u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5981530u);}
r0=LD(u32,4,(260u+r4),5981537u);
{u32 x=LD(u32,4,(116u+r4),5981544u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5981544u);}
{u32 x=LD(u32,4,(76u+r4),5981548u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5981553u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5980064u;goto out_flags;}goto L5b3fa0;}
L5b457e:steps+=1;
r7=LD(u32,4,(48u+r4),5981566u);
L5b4582:steps+=4;
r0=LD(u32,4,(28u+r4),5981570u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5981574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5981581u);
if(zf)goto L5b5320;
L5b4597:steps+=12;
r1=LD(u32,4,(4u+r7),5981591u);
r3=LD(u32,4,(84u+r4),5981594u);
r0=LD(u32,4,(4u+r3),5981598u);
r7=LD(u32,4,(0u+r7),5981601u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5981606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5981607u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5981608u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5981613u);r4=p;}
ST(u32,4,(120u+r4),r1,5981615u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5981624u,5981619u);r4=p;pc=t;goto out;}
L5b45b8:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(28u+r4),r0,5981628u);
r0=LD(u32,4,(0u+r3),5981632u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5981637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5981638u);r4=p;}
r0=LD(u32,4,(36u+r4),5981639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5981643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5981644u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5981650u,5981645u);r4=p;pc=t;goto out;}
L5b45d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5981657u,5981652u);r4=p;pc=t;goto out;}
L5b45d9:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),5981659u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(104u+r4),5981669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r1,5981673u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5981677u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5981677u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5981686u,5981681u);r4=p;pc=t;goto out;}
L5b45f6:steps+=5;
r1=r0;
r0=LD(u32,4,(164u+r4),5981688u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b4c85;
L5b4609:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5981705u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b5320;
L5b4614:steps+=31;
r0=LD(u32,4,(236u+r4),5981716u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5981724u);
r0=LD(u32,4,(224u+r4),5981731u);
ST(u32,4,(180u+r4),r2,5981738u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5981746u);
r0=LD(u32,4,(252u+r4),5981753u);
ST(u32,4,(196u+r4),r2,5981760u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5981768u);
r0=LD(u32,4,(220u+r4),5981775u);
ST(u32,4,(212u+r4),r2,5981782u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5981790u);
r0=LD(u32,4,(256u+r4),5981797u);
ST(u32,4,(188u+r4),r2,5981804u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5981812u);
r0=LD(u32,4,(228u+r4),5981819u);
ST(u32,4,(132u+r4),r2,5981826u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5981840u);
r2=LD(u32,4,(168u+r4),5981844u);
ST(u32,4,(32u+r4),r0,5981851u);
ST(u32,4,(60u+r4),r1,5981855u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(88u+r4),r0,5981872u);
ST(u32,4,(68u+r4),r1,5981876u);
L5b46b8:steps+=15;
r0=LD(u32,4,(68u+r4),5981880u);
{u32 x=LD(u32,4,(76u+r4),5981884u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5981884u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5981894u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(180u+r4),5981903u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5981910u);r4=p;}
r7=r0;
r0=LD(u32,4,(180u+r4),5981913u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5981920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5981921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5981922u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5981928u,5981923u);r4=p;pc=t;goto out;}
L5b46e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5981935u,5981930u);r4=p;pc=t;goto out;}
L5b46ef:steps+=9;
r1=LD(u32,4,(196u+r4),5981935u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5981942u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),5981949u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5981956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5981957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5981958u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5981959u);r4=p;}
ST(u32,4,(176u+r4),r0,5981960u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5981972u,5981967u);r4=p;pc=t;goto out;}
L5b4714:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5981979u,5981974u);r4=p;pc=t;goto out;}
L5b471b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(148u+r4),5981979u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5981986u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5981993u);r4=p;}
ST(u32,4,(56u+r4),r0,5981994u);
r0=LD(u32,4,(216u+r4),5981998u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982006u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982007u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5982013u,5982008u);r4=p;pc=t;goto out;}
L5b473d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5982020u,5982015u);r4=p;pc=t;goto out;}
L5b4744:steps+=9;
{u32 x=r0,y=(LD(u32,4,(144u+r4),5982020u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5982027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982034u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982035u);r4=p;}
ST(u32,4,(80u+r4),r0,5982036u);
r0=LD(u32,4,(192u+r4),5982040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982048u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5982054u,5982049u);r4=p;pc=t;goto out;}
L5b4766:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5982061u,5982056u);r4=p;pc=t;goto out;}
L5b476d:steps+=9;
r1=LD(u32,4,(132u+r4),5982061u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5982068u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(128u+r4),5982072u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982080u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982081u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5982082u);r4=p;}
ST(u32,4,(80u+r4),r0,5982083u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5982092u,5982087u);r4=p;pc=t;goto out;}
L5b478c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5982099u,5982094u);r4=p;pc=t;goto out;}
L5b4793:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5982099u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5982103u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5982107u);r4=p;}
ST(u32,4,(108u+r4),r0,5982108u);
r0=LD(u32,4,(40u+r4),5982112u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5982116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5982117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5982118u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5982124u,5982119u);r4=p;pc=t;goto out;}
L5b47ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5982131u,5982126u);r4=p;pc=t;goto out;}
L5b47b3:steps+=13;
r1=LD(u32,4,(28u+r4),5982131u);
r7=LD(u32,4,(124u+r4),5982135u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5982139u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(60u+r4),5982151u);
ST(u32,4,(48u+r4),r2,5982155u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b4c04;
L5b47e2:steps+=6;
r3=LD(u32,4,(104u+r4),5982178u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(240u+r4),r1,5982194u);
ST(u32,4,(16u+r4),r3,5982201u);
r1=(0u+r1);
L5b4800:steps+=5;
r2=LD(u32,4,(152u+r4),5982208u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(200u+r4),r7,5982220u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5982232u,5982227u);r4=p;pc=t;goto out;}
L5b4818:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5982241u,5982236u);r4=p;pc=t;goto out;}
L5b4821:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(156u+r4),5982246u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(28u+r4),r0,5982254u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b484a;
L5b483d:steps+=4;
r0=LD(u32,4,(80u+r4),5982269u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5982273u);
ST(u32,4,(24u+r4),r0,5982276u);
goto L5b4852;
L5b484a:steps+=1;
ST(u32,4,(24u+r4),0u,5982282u);
L5b4852:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4867;
L5b4859:steps+=4;
r0=LD(u32,4,(80u+r4),5982297u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5982301u);
ST(u32,4,(56u+r4),r0,5982305u);
goto L5b486f;
L5b4867:steps+=1;
ST(u32,4,(56u+r4),0u,5982311u);
L5b486f:steps+=4;
r0=LD(u32,4,(156u+r4),5982319u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4889;
L5b487c:steps+=4;
r2=LD(u32,4,(80u+r4),5982332u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5982336u);
ST(u32,4,(20u+r4),r2,5982339u);
goto L5b4891;
L5b4889:steps+=1;
ST(u32,4,(20u+r4),0u,5982345u);
L5b4891:steps+=4;
r2=LD(u32,4,(156u+r4),5982353u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(152u+r4),5982364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b48af;
L5b48a5:steps+=3;
r2=LD(u32,4,(80u+r4),5982373u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5982377u);
goto L5b48b1;
L5b48af:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b48b1:steps+=64;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5982385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5982400u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(104u+r4),r3,5982413u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5982424u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5982443u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),5982448u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(56u+r4),5982465u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),5982475u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(164u+r4),r1,5982502u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),5982522u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5982537u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5982555u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(84u+r4),r3,5982571u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),5982577u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(164u+r4),5982588u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(56u+r4),5982598u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5982603u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r7,5982608u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5982614u);
L5b499a:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),5982626u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(44u+r4),5982636u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(164u+r4),5982647u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(56u+r4),5982657u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(84u+r4),5982674u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),5982700u);
r7=LD(u32,4,(24u+r5),5982704u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5982715u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5982724u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5982727u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),5982750u);
r7=LD(u32,4,(12u+r7),5982752u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5982755u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(64u+r4),5982763u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5982805u);
r7=LD(u32,4,(8u+r7),5982808u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5982811u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
L5b4a8e:steps+=13;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4b8a;
L5b4ac3:steps+=62;
r2=LD(u32,4,(48u+r4),5982915u);
r0=LD(u32,4,(0u+r2),5982919u);
r7=r0;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=256u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5982975u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5982975u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(48u+r4),5982977u);
ST(u32,4,(84u+r4),r6,5982981u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5982990u);
r0=LD(u32,4,(0u+r2),5982994u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r3;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5983030u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5983030u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5983032u);
r6=LD(u32,4,(48u+r4),5983036u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5983056u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(84u+r4),5983077u);
ST(u32,4,(28u+r4),r2,5983081u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5983089u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5983089u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5983091u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5983110u);
goto L5b4b96;
L5b4b8a:steps+=3;
r0=LD(u32,4,(48u+r4),5983114u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5983124u);
L5b4b96:steps+=18;
r1=LD(u32,4,(236u+r4),5983126u);
{u32 x=LD(u32,4,(160u+r4),5983133u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5983133u);}
r1=LD(u32,4,(220u+r4),5983140u);
{u32 x=LD(u32,4,(64u+r4),5983147u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5983147u);}
r3=LD(u32,4,(16u+r4),5983151u);
r1=LD(u32,4,(240u+r4),5983155u);
r2=LD(u32,4,(224u+r4),5983162u);
r0=LD(u32,4,(252u+r4),5983169u);
{u32 x=r3,y=(LD(u32,4,(256u+r4),5983176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5983183u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(200u+r4),5983190u);
{u32 x=LD(u32,4,(48u+r4),5983197u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5983197u);}
{u32 x=LD(u32,4,(52u+r4),5983202u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5983202u);}
{u32 x=LD(u32,4,(72u+r4),5983206u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5983206u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5983212u);
ST(u32,4,(240u+r4),r1,5983216u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5982208u;goto out_flags;}goto L5b4800;}
L5b4bfd:steps+=1;
r6=LD(u32,4,(232u+r4),5983229u);
L5b4c04:steps+=22;
r0=LD(u32,4,(264u+r4),5983236u);
{u32 x=LD(u32,4,(68u+r4),5983243u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5983243u);}
r2=LD(u32,4,(96u+r4),5983247u);
{u32 x=LD(u32,4,(60u+r4),5983251u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5983251u);}
r1=LD(u32,4,(284u+r4),5983255u);
r2=LD(u32,4,(280u+r4),5983262u);
{u32 x=LD(u32,4,(140u+r4),5983269u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5983269u);}
{u32 x=LD(u32,4,(148u+r4),5983276u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5983276u);}
r1=LD(u32,4,(260u+r4),5983283u);
r2=LD(u32,4,(268u+r4),5983290u);
{u32 x=LD(u32,4,(116u+r4),5983297u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5983297u);}
{u32 x=LD(u32,4,(112u+r4),5983301u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5983301u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),5983307u);
{u32 x=LD(u32,4,(124u+r4),5983311u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5983311u);}
r0=LD(u32,4,(272u+r4),5983315u);
{u32 x=LD(u32,4,(144u+r4),5983322u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5983322u);}
r0=LD(u32,4,(276u+r4),5983329u);
{u32 x=LD(u32,4,(120u+r4),5983336u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5983336u);}
{u32 x=LD(u32,4,(76u+r4),5983340u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5983345u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5981880u;goto out_flags;}goto L5b46b8;}
L5b4c7e:steps+=6;
{u32 x=LD(u32,4,r4,5983358u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5983359u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5983360u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5983363u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5983364u);r4+=4;goto out;}
L5b4c85:steps+=1;
if(((sf^of)|zf))goto L5b5320;
L5b4c8b:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5983371u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b5320;
L5b4c96:steps+=32;
r0=LD(u32,4,(236u+r4),5983382u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5983390u);
r0=LD(u32,4,(224u+r4),5983397u);
ST(u32,4,(180u+r4),r2,5983404u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5983412u);
r0=LD(u32,4,(252u+r4),5983419u);
ST(u32,4,(196u+r4),r2,5983426u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5983434u);
r0=LD(u32,4,(220u+r4),5983441u);
ST(u32,4,(212u+r4),r2,5983448u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5983456u);
r0=LD(u32,4,(256u+r4),5983463u);
ST(u32,4,(188u+r4),r2,5983470u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5983478u);
r0=LD(u32,4,(228u+r4),5983485u);
ST(u32,4,(132u+r4),r2,5983492u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,5983500u);
r2=LD(u32,4,(168u+r4),5983504u);
ST(u32,4,(32u+r4),r0,5983511u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r0,5983534u);
ST(u32,4,(68u+r4),r2,5983538u);
ST(u32,4,(60u+r4),r1,5983542u);
r3=(0u+r3);
L5b4d40:steps+=15;
r0=LD(u32,4,(60u+r4),5983552u);
r1=LD(u32,4,(176u+r4),5983556u);
{u32 x=LD(u32,4,(76u+r4),5983563u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5983563u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5983573u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983582u);r4=p;}
r7=r0;
r0=LD(u32,4,(184u+r4),5983585u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5983592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983594u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5983600u,5983595u);r4=p;pc=t;goto out;}
L5b4d70:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5983607u,5983602u);r4=p;pc=t;goto out;}
L5b4d77:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5983607u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5983614u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5983622u);r4=p;}
ST(u32,4,(168u+r4),r0,5983623u);
r0=LD(u32,4,(200u+r4),5983630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983638u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5983644u,5983639u);r4=p;pc=t;goto out;}
L5b4d9c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5983651u,5983646u);r4=p;pc=t;goto out;}
L5b4da3:steps+=9;
r1=LD(u32,4,(212u+r4),5983651u);
{u32 x=r0,y=(LD(u32,4,(148u+r4),5983658u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),5983665u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5983673u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983674u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983675u);r4=p;}
ST(u32,4,(68u+r4),r0,5983676u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5983685u,5983680u);r4=p;pc=t;goto out;}
L5b4dc5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5983692u,5983687u);r4=p;pc=t;goto out;}
L5b4dcc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(144u+r4),5983692u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5983699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983706u);r4=p;}
ST(u32,4,(76u+r4),r0,5983707u);
r0=LD(u32,4,(192u+r4),5983711u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5983718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983719u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983720u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5983726u,5983721u);r4=p;pc=t;goto out;}
L5b4dee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5983733u,5983728u);r4=p;pc=t;goto out;}
L5b4df5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5983733u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),5983737u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983744u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5983745u);r4=p;}
ST(u32,4,(72u+r4),r0,5983746u);
r0=LD(u32,4,(136u+r4),5983750u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983757u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5983758u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5983764u,5983759u);r4=p;pc=t;goto out;}
L5b4e14:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5983771u,5983766u);r4=p;pc=t;goto out;}
L5b4e1b:steps+=9;
r1=LD(u32,4,(36u+r4),5983771u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5983775u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),5983779u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5983783u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5983784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5983785u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5983786u);r4=p;}
ST(u32,4,(120u+r4),r0,5983787u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5983796u,5983791u);r4=p;pc=t;goto out;}
L5b4e34:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5983803u,5983798u);r4=p;pc=t;goto out;}
L5b4e3b:steps+=13;
r1=LD(u32,4,(28u+r4),5983803u);
r7=LD(u32,4,(124u+r4),5983807u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5983811u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(48u+r4),r2,5983823u);
r2=LD(u32,4,(68u+r4),5983827u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b52a6;
L5b4e6a:steps+=6;
r3=LD(u32,4,(104u+r4),5983850u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(240u+r4),r1,5983866u);
ST(u32,4,(16u+r4),r3,5983873u);
goto L5b4e90;
L5b4e90:steps+=5;
r7=LD(u32,4,(152u+r4),5983888u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(200u+r4),r2,5983900u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5983912u,5983907u);r4=p;pc=t;goto out;}
L5b4ea8:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,5983921u,5983916u);r4=p;pc=t;goto out;}
L5b4eb1:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),5983926u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r0,5983934u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4eda;
L5b4ecd:steps+=4;
r0=LD(u32,4,(80u+r4),5983949u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5983953u);
ST(u32,4,(24u+r4),r0,5983956u);
goto L5b4ee2;
L5b4eda:steps+=1;
ST(u32,4,(24u+r4),0u,5983962u);
L5b4ee2:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4ef7;
L5b4ee9:steps+=4;
r0=LD(u32,4,(80u+r4),5983977u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5983981u);
ST(u32,4,(20u+r4),r0,5983985u);
goto L5b4eff;
L5b4ef7:steps+=1;
ST(u32,4,(20u+r4),0u,5983991u);
L5b4eff:steps+=4;
r0=LD(u32,4,(156u+r4),5983999u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4f1c;
L5b4f0c:steps+=4;
r7=LD(u32,4,(80u+r4),5984012u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5984016u);
ST(u32,4,(168u+r4),r7,5984019u);
goto L5b4f27;
L5b4f1c:steps+=1;
ST(u32,4,(168u+r4),0u,5984028u);
L5b4f27:steps+=4;
r7=LD(u32,4,(156u+r4),5984039u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(152u+r4),5984050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b4f45;
L5b4f3b:steps+=3;
r2=LD(u32,4,(80u+r4),5984059u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5984063u);
goto L5b4f47;
L5b4f45:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5b4f47:steps+=64;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5984071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5984086u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(104u+r4),r3,5984099u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5984110u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5984129u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),5984134u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(20u+r4),5984151u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(168u+r4),5984161u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(164u+r4),r1,5984191u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(168u+r4),5984211u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5984229u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5984247u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(84u+r4),r3,5984263u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(168u+r4),5984269u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(164u+r4),5984283u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),5984293u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5984298u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r7,5984303u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5984309u);
L5b5039:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(168u+r4),5984321u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(44u+r4),5984334u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(164u+r4),5984345u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5984355u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(84u+r4),5984372u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),5984398u);
r7=LD(u32,4,(24u+r5),5984402u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5984413u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5984422u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5984425u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),5984448u);
r7=LD(u32,4,(12u+r7),5984450u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5984453u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(64u+r4),5984461u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5984503u);
r7=LD(u32,4,(8u+r7),5984506u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5984509u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r1;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
L5b5130:steps+=13;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b522c;
L5b5165:steps+=62;
r2=LD(u32,4,(48u+r4),5984613u);
r0=LD(u32,4,(0u+r2),5984617u);
r7=r0;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r1=256u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=256u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=((r3>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5984673u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5984673u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(48u+r4),5984675u);
ST(u32,4,(84u+r4),r6,5984679u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5984688u);
r0=LD(u32,4,(0u+r2),5984692u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r3;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5984728u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5984728u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5984730u);
r6=LD(u32,4,(48u+r4),5984734u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5984754u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(84u+r4),5984775u);
ST(u32,4,(28u+r4),r2,5984779u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5984787u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5984787u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5984789u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5984808u);
goto L5b5238;
L5b522c:steps+=3;
r0=LD(u32,4,(48u+r4),5984812u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5984822u);
L5b5238:steps+=18;
r1=LD(u32,4,(236u+r4),5984824u);
{u32 x=LD(u32,4,(160u+r4),5984831u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5984831u);}
r1=LD(u32,4,(220u+r4),5984838u);
{u32 x=LD(u32,4,(64u+r4),5984845u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5984845u);}
r2=LD(u32,4,(224u+r4),5984849u);
r3=LD(u32,4,(16u+r4),5984856u);
r1=LD(u32,4,(240u+r4),5984860u);
{u32 x=LD(u32,4,(52u+r4),5984867u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5984867u);}
r0=LD(u32,4,(252u+r4),5984871u);
{u32 x=r3,y=(LD(u32,4,(256u+r4),5984878u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5984885u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(200u+r4),5984892u);
{u32 x=LD(u32,4,(48u+r4),5984899u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5984899u);}
{u32 x=LD(u32,4,(72u+r4),5984904u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5984904u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5984910u);
ST(u32,4,(240u+r4),r1,5984914u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5983888u;goto out_flags;}goto L5b4e90;}
L5b529f:steps+=1;
r6=LD(u32,4,(232u+r4),5984927u);
L5b52a6:steps+=22;
r0=LD(u32,4,(264u+r4),5984934u);
{u32 x=LD(u32,4,(68u+r4),5984941u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5984941u);}
r2=LD(u32,4,(96u+r4),5984945u);
{u32 x=LD(u32,4,(60u+r4),5984949u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5984949u);}
r1=LD(u32,4,(284u+r4),5984953u);
r2=LD(u32,4,(280u+r4),5984960u);
{u32 x=LD(u32,4,(140u+r4),5984967u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5984967u);}
{u32 x=LD(u32,4,(148u+r4),5984974u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5984974u);}
r1=LD(u32,4,(260u+r4),5984981u);
r2=LD(u32,4,(268u+r4),5984988u);
{u32 x=LD(u32,4,(116u+r4),5984995u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5984995u);}
{u32 x=LD(u32,4,(112u+r4),5984999u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5984999u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),5985005u);
{u32 x=LD(u32,4,(124u+r4),5985009u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5985009u);}
r0=LD(u32,4,(272u+r4),5985013u);
{u32 x=LD(u32,4,(144u+r4),5985020u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5985020u);}
r0=LD(u32,4,(276u+r4),5985027u);
{u32 x=LD(u32,4,(120u+r4),5985034u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5985034u);}
{u32 x=LD(u32,4,(76u+r4),5985038u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5985043u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5983552u;goto out_flags;}goto L5b4d40;}
L5b5320:steps+=6;
{u32 x=LD(u32,4,r4,5985056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5985057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5985058u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5985061u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5985062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5b5330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5985072u:goto L5b5330;
case 5985159u:goto L5b5387;
case 5985167u:goto L5b538f;
case 5985175u:goto L5b5397;
case 5985192u:goto L5b53a8;
case 5985200u:goto L5b53b0;
case 5985210u:goto L5b53ba;
case 5985250u:goto L5b53e2;
case 5985286u:goto L5b5406;
case 5985321u:goto L5b5429;
case 5985328u:goto L5b5430;
case 5985362u:goto L5b5452;
case 5985369u:goto L5b5459;
case 5985403u:goto L5b547b;
case 5985410u:goto L5b5482;
case 5985461u:goto L5b54b5;
case 5985468u:goto L5b54bc;
case 5985486u:goto L5b54ce;
case 5985518u:goto L5b54ee;
case 5985525u:goto L5b54f5;
case 5985581u:goto L5b552d;
case 5985588u:goto L5b5534;
case 5985642u:goto L5b556a;
case 5985649u:goto L5b5571;
case 5985676u:goto L5b558c;
case 5985709u:goto L5b55ad;
case 5985716u:goto L5b55b4;
case 5985758u:goto L5b55de;
case 5985765u:goto L5b55e5;
case 5985800u:goto L5b5608;
case 5985807u:goto L5b560f;
case 5985849u:goto L5b5639;
case 5985856u:goto L5b5640;
case 5985900u:goto L5b566c;
case 5985933u:goto L5b568d;
case 5985942u:goto L5b5696;
case 5985949u:goto L5b569d;
case 5985971u:goto L5b56b3;
case 5985978u:goto L5b56ba;
case 5986002u:goto L5b56d2;
case 5986013u:goto L5b56dd;
case 5986059u:goto L5b570b;
case 5986105u:goto L5b5739;
case 5986112u:goto L5b5740;
case 5986144u:goto L5b5760;
case 5986151u:goto L5b5767;
case 5986198u:goto L5b5796;
case 5986236u:goto L5b57bc;
case 5986248u:goto L5b57c8;
case 5986250u:goto L5b57ca;
case 5986268u:goto L5b57dc;
case 5986280u:goto L5b57e8;
case 5986519u:goto L5b58d7;
case 5986525u:goto L5b58dd;
case 5986527u:goto L5b58df;
case 5986558u:goto L5b58fe;
case 5986562u:goto L5b5902;
case 5986635u:goto L5b594b;
case 5986640u:goto L5b5950;
case 5986646u:goto L5b5956;
case 5986657u:goto L5b5961;
case 5986703u:goto L5b598f;
case 5986749u:goto L5b59bd;
case 5986756u:goto L5b59c4;
case 5986788u:goto L5b59e4;
case 5986795u:goto L5b59eb;
case 5986842u:goto L5b5a1a;
case 5986883u:goto L5b5a43;
case 5986895u:goto L5b5a4f;
case 5986897u:goto L5b5a51;
case 5986915u:goto L5b5a63;
case 5986927u:goto L5b5a6f;
case 5987157u:goto L5b5b55;
case 5987163u:goto L5b5b5b;
case 5987165u:goto L5b5b5d;
case 5987196u:goto L5b5b7c;
case 5987200u:goto L5b5b80;
case 5987273u:goto L5b5bc9;
case 5987277u:goto L5b5bcd;
case 5987295u:goto L5b5bdf;
case 5987331u:goto L5b5c03;
case 5987357u:goto L5b5c1d;
case 5987364u:goto L5b5c24;
case 5987390u:goto L5b5c3e;
case 5987406u:goto L5b5c4e;
case 5987417u:goto L5b5c59;
case 5987481u:goto L5b5c99;
case 5987527u:goto L5b5cc7;
case 5987534u:goto L5b5cce;
case 5987566u:goto L5b5cee;
case 5987573u:goto L5b5cf5;
case 5987620u:goto L5b5d24;
case 5987658u:goto L5b5d4a;
case 5987670u:goto L5b5d56;
case 5987672u:goto L5b5d58;
case 5987690u:goto L5b5d6a;
case 5987702u:goto L5b5d76;
case 5987933u:goto L5b5e5d;
case 5987935u:goto L5b5e5f;
case 5987941u:goto L5b5e65;
case 5987943u:goto L5b5e67;
case 5987974u:goto L5b5e86;
case 5988040u:goto L5b5ec8;
case 5988047u:goto L5b5ecf;
case 5988053u:goto L5b5ed5;
case 5988064u:goto L5b5ee0;
case 5988128u:goto L5b5f20;
case 5988174u:goto L5b5f4e;
case 5988181u:goto L5b5f55;
case 5988213u:goto L5b5f75;
case 5988220u:goto L5b5f7c;
case 5988267u:goto L5b5fab;
case 5988272u:goto L5b5fb0;
case 5988310u:goto L5b5fd6;
case 5988322u:goto L5b5fe2;
case 5988324u:goto L5b5fe4;
case 5988342u:goto L5b5ff6;
case 5988354u:goto L5b6002;
case 5988585u:goto L5b60e9;
case 5988587u:goto L5b60eb;
case 5988593u:goto L5b60f1;
case 5988595u:goto L5b60f3;
case 5988626u:goto L5b6112;
case 5988692u:goto L5b6154;
default:goto out_flags;}
L5b5330:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5985072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5985084u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(124u+r4),r0,5985090u);
r0=LD(u32,4,(20u+r5),5985094u);
r1=LD(u32,4,(16u+r0),5985097u);
r2=LD(u32,4,(20u+r0),5985100u);
r0=LD(u32,4,(0u+r0),5985103u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5985106u);r4=p;}
ST(u32,4,(144u+r4),r0,5985107u);
r0=LD(u32,4,(8u+r5),5985114u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5985117u);r4=p;}
ST(u32,4,(152u+r4),r1,5985118u);
r1=LD(u32,4,(4u+r0),5985125u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5985128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r0);
ST(u32,4,(156u+r4),r2,5985134u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(100u+r4),r7,5985146u);
ST(u32,4,(128u+r4),r2,5985150u);
if(((sf^of)|zf))goto L5b538f;
L5b5387:steps+=3;
r6=r7;
ST(u32,4,(100u+r4),r0,5985161u);
r7=r0;
L5b538f:steps+=3;
r0=LD(u32,4,(4u+r7),5985167u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5985170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b53a8;
L5b5397:steps+=4;
ST(u32,4,(100u+r4),r2,5985175u);
ST(u32,4,(128u+r4),r7,5985179u);
r2=r7;
r7=LD(u32,4,(100u+r4),5985188u);
L5b53a8:steps+=3;
r1=LD(u32,4,(4u+r6),5985192u);
{u32 x=r1,y=(LD(u32,4,(4u+r7),5985195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b53ba;
L5b53b0:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(100u+r4),r0,5985204u);
r7=r0;
L5b53ba:steps+=10;
r0=LD(u32,4,(4u+r6),5985210u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5985219u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5985236u);
ST(u32,4,(28u+r4),r2,5985240u);
if(zf)goto L5b6154;
L5b53e2:steps+=12;
r1=LD(u32,4,(4u+r7),5985250u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,5985262u);
r1=LD(u32,4,(4u+r6),5985266u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985273u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5985274u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5985279u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5985286u,5985281u);r4=p;pc=t;goto out;}
L5b5406:steps+=14;
r3=r0;
r0=LD(u32,4,(128u+r4),5985288u);
r0=LD(u32,4,(0u+r0),5985295u);
r1=r2;
r2=LD(u32,4,(0u+r6),5985299u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985301u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5985304u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985311u);r4=p;}
ST(u32,4,(60u+r4),r1,5985312u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985321u,5985316u);r4=p;pc=t;goto out;}
L5b5429:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985328u,5985323u);r4=p;pc=t;goto out;}
L5b5430:steps+=11;
r1=LD(u32,4,(128u+r4),5985328u);
ST(u32,4,(144u+r4),r0,5985335u);
r0=LD(u32,4,(24u+r1),5985342u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5985345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5985348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985352u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985356u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985362u,5985357u);r4=p;pc=t;goto out;}
L5b5452:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985369u,5985364u);r4=p;pc=t;goto out;}
L5b5459:steps+=11;
r2=LD(u32,4,(128u+r4),5985369u);
r1=LD(u32,4,(44u+r4),5985376u);
ST(u32,4,(132u+r4),r0,5985380u);
r0=LD(u32,4,(28u+r2),5985387u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5985390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985393u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985395u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985397u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985403u,5985398u);r4=p;pc=t;goto out;}
L5b547b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985410u,5985405u);r4=p;pc=t;goto out;}
L5b5482:steps+=17;
ST(u32,4,(140u+r4),r0,5985410u);
r0=LD(u32,4,(4u+r7),5985417u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5985420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(144u+r4),5985426u);
ST(u32,4,(44u+r4),r2,5985433u);
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(44u+r4),5985440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985444u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985445u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985447u);r4=p;}
ST(u32,4,(56u+r4),r1,5985448u);
ST(u32,4,(108u+r4),r2,5985452u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985461u,5985456u);r4=p;pc=t;goto out;}
L5b54b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985468u,5985463u);r4=p;pc=t;goto out;}
L5b54bc:steps+=5;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5985468u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5985472u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5985476u);
if(zf)goto L5b6154;
L5b54ce:steps+=12;
r0=LD(u32,4,(32u+r4),5985486u);
r1=LD(u32,4,(92u+r4),5985490u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5985497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985502u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985503u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5985504u);r4=p;}
ST(u32,4,(88u+r4),r0,5985505u);
ST(u32,4,(92u+r4),r2,5985509u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985518u,5985513u);r4=p;pc=t;goto out;}
L5b54ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985525u,5985520u);r4=p;pc=t;goto out;}
L5b54f5:steps+=16;
r1=LD(u32,4,(24u+r6),5985525u);
ST(u32,4,(16u+r4),r1,5985528u);
r1=LD(u32,4,(76u+r4),5985532u);
r3=r0;
r0=LD(u32,4,(132u+r4),5985538u);
{u32 x=r3,y=(LD(u32,4,(12u+r4),5985545u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985549u);r4=p;}
r1=LD(u32,4,(76u+r4),5985550u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985557u);r4=p;}
ST(u32,4,(120u+r4),r3,5985558u);
ST(u32,4,(136u+r4),r0,5985562u);
ST(u32,4,(140u+r4),r2,5985569u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985581u,5985576u);r4=p;pc=t;goto out;}
L5b552d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985588u,5985583u);r4=p;pc=t;goto out;}
L5b5534:steps+=15;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5985588u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5985592u);
r6=LD(u32,4,(28u+r6),5985596u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985599u);r4=p;}
r1=LD(u32,4,(76u+r4),5985600u);
ST(u32,4,(52u+r4),r0,5985604u);
r0=LD(u32,4,(144u+r4),5985608u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985618u);r4=p;}
ST(u32,4,(176u+r4),r0,5985619u);
ST(u32,4,(180u+r4),r2,5985626u);
ST(u32,4,(52u+r4),r6,5985633u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985642u,5985637u);r4=p;pc=t;goto out;}
L5b556a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985649u,5985644u);r4=p;pc=t;goto out;}
L5b5571:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5985651u);
r0=LD(u32,4,(0u+r7),5985655u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5985657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985663u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5985664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5985669u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5985676u,5985671u);r4=p;pc=t;goto out;}
L5b558c:steps+=11;
r1=LD(u32,4,(124u+r4),5985676u);
ST(u32,4,(92u+r4),r2,5985680u);
r2=LD(u32,4,(44u+r4),5985684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985688u);r4=p;}
r2=LD(u32,4,(124u+r4),5985689u);
ST(u32,4,(92u+r4),r0,5985693u);
r0=LD(u32,4,(44u+r4),5985697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985702u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985703u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985709u,5985704u);r4=p;pc=t;goto out;}
L5b55ad:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985716u,5985711u);r4=p;pc=t;goto out;}
L5b55b4:steps+=19;
r1=r0;
r0=LD(u32,4,(24u+r7),5985718u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5985730u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(88u+r4),5985739u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(92u+r4),5985745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985749u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5985751u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985752u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985758u,5985753u);r4=p;pc=t;goto out;}
L5b55de:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985765u,5985760u);r4=p;pc=t;goto out;}
L5b55e5:steps+=10;
r1=LD(u32,4,(44u+r4),5985765u);
r2=LD(u32,4,(40u+r4),5985769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985773u);r4=p;}
r1=LD(u32,4,(164u+r4),5985774u);
ST(u32,4,(116u+r4),r0,5985781u);
r0=LD(u32,4,(168u+r4),5985785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985793u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985794u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985800u,5985795u);r4=p;pc=t;goto out;}
L5b5608:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985807u,5985802u);r4=p;pc=t;goto out;}
L5b560f:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r7),5985809u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5985821u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(88u+r4),5985830u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(92u+r4),5985836u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5985842u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985843u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985849u,5985844u);r4=p;pc=t;goto out;}
L5b5639:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985856u,5985851u);r4=p;pc=t;goto out;}
L5b5640:steps+=11;
r1=LD(u32,4,(32u+r4),5985856u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),5985862u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(108u+r4),r0,5985870u);
r0=LD(u32,4,(12u+r5),5985874u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(68u+r4),5985880u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r2,5985886u);
ST(u32,4,(20u+r4),r0,5985890u);
if(zf)goto L5b5bcd;
L5b566c:steps+=12;
r0=LD(u32,4,(0u+r7),5985900u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),5985902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5985906u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(44u+r4),5985913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985918u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5985919u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5985924u);r4=p;}
r7=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5985933u,5985928u);r4=p;pc=t;goto out;}
L5b568d:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5985935u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5985936u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985942u,5985937u);r4=p;pc=t;goto out;}
L5b5696:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985949u,5985944u);r4=p;pc=t;goto out;}
L5b569d:steps+=9;
r1=LD(u32,4,(76u+r4),5985949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985953u);r4=p;}
r1=LD(u32,4,(76u+r4),5985954u);
ST(u32,4,(64u+r4),r0,5985958u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5985963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5985964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5985965u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5985971u,5985966u);r4=p;pc=t;goto out;}
L5b56b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5985978u,5985973u);r4=p;pc=t;goto out;}
L5b56ba:steps+=7;
r2=LD(u32,4,(100u+r4),5985978u);
r1=r0;
r0=LD(u32,4,(0u+r2),5985984u);
r2=LD(u32,4,(64u+r4),5985986u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),5985990u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b5950;
L5b56d2:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5986002u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b5bc9;
L5b56dd:steps+=12;
r0=LD(u32,4,(112u+r4),5986013u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5986018u);
r0=LD(u32,4,(108u+r4),5986022u);
ST(u32,4,(76u+r4),r2,5986026u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5986031u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r3);
ST(u32,4,(44u+r4),r2,5986047u);
ST(u32,4,(16u+r4),r1,5986051u);
ST(u32,4,(32u+r4),r0,5986055u);
L5b570b:steps+=15;
r6=LD(u32,4,(32u+r4),5986059u);
r1=LD(u32,4,(76u+r4),5986063u);
{u32 x=LD(u32,4,(20u+r4),5986067u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5986067u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986083u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986086u);r4=p;}
ST(u32,4,(180u+r4),r2,5986087u);
r2=LD(u32,4,(80u+r4),5986094u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986098u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986099u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5986105u,5986100u);r4=p;pc=t;goto out;}
L5b5739:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5986112u,5986107u);r4=p;pc=t;goto out;}
L5b5740:steps+=10;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5986112u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5986116u);
r2=LD(u32,4,(40u+r4),5986120u);
ST(u32,4,(84u+r4),r0,5986124u);
r0=LD(u32,4,(172u+r4),5986128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986135u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986137u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986138u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5986144u,5986139u);r4=p;pc=t;goto out;}
L5b5760:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5986151u,5986146u);r4=p;pc=t;goto out;}
L5b5767:steps+=13;
r2=LD(u32,4,(56u+r4),5986151u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5986155u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r2+(r1<<2));
r2=LD(u32,4,(16u+r4),5986167u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5986184u);
ST(u32,4,(36u+r4),r7,5986188u);
if(((sf^of)|zf))goto L5b5902;
L5b5796:steps+=10;
r6=LD(u32,4,(84u+r4),5986198u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(152u+r4),5986207u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(156u+r4),5986223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r2,5986230u);
if(!cf)goto L5b57c8;
L5b57bc:steps+=3;
r6=LD(u32,4,(148u+r4),5986236u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5986243u);
goto L5b57ca;
L5b57c8:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5b57ca:steps+=5;
r3=r1;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5986258u);
if((cf|zf))goto L5b58df;
L5b57dc:steps+=2;
{u32 x=r3,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b58d7;
L5b57e8:steps+=64;
r0=LD(u32,4,(0u+r7),5986280u);
r6=r0;
ST(u32,4,(160u+r4),r0,5986284u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=256u;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=256u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=256u;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(116u+r4),r2,5986340u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5986352u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5986367u;if(X->exec(X->cpu,1,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5986367u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(160u+r4),5986371u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(116u+r4),5986382u);
ST(u32,4,(120u+r4),r7,5986386u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,5986395u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5986411u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5986426u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5986426u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(160u+r4),5986428u);
r7=LD(u32,4,(36u+r4),5986435u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5986445u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5986463u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5986481u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5986492u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5986492u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5986494u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5986511u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5b58dd;
L5b58d7:steps+=1;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5b58dd:steps+=1;
ST(u32,4,(0u+r7),r1,5986525u);
L5b58df:steps+=8;
r1=LD(u32,4,(112u+r4),5986527u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5986531u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(84u+r4),5986535u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5986535u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,5986544u);
ST(u32,4,(24u+r4),r0,5986548u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5986198u;goto out_flags;}goto L5b5796;}
L5b58fe:steps+=1;
r3=LD(u32,4,(104u+r4),5986558u);
L5b5902:steps+=16;
r0=LD(u32,4,(144u+r4),5986562u);
{u32 x=LD(u32,4,(32u+r4),5986569u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5986569u);}
r2=LD(u32,4,(60u+r4),5986573u);
r1=LD(u32,4,(140u+r4),5986577u);
{u32 x=LD(u32,4,(16u+r4),5986584u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5986584u);}
{u32 x=LD(u32,4,(52u+r4),5986588u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5986588u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(136u+r4),5986594u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5986605u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5986605u);}
r0=LD(u32,4,(132u+r4),5986609u);
{u32 x=LD(u32,4,(48u+r4),5986616u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5986616u);}
{u32 x=LD(u32,4,(20u+r4),5986620u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,5986625u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5986059u;goto out_flags;}goto L5b570b;}
L5b594b:steps+=1;
goto L5b5bc9;
L5b5950:steps+=1;
if(((sf^of)|zf))goto L5b5bc9;
L5b5956:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5986646u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b5bc9;
L5b5961:steps+=12;
r0=LD(u32,4,(112u+r4),5986657u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5986662u);
r0=LD(u32,4,(108u+r4),5986666u);
ST(u32,4,(76u+r4),r2,5986670u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,5986675u);
r2=(65535u+r3);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,5986691u);
ST(u32,4,(84u+r4),r2,5986695u);
ST(u32,4,(12u+r4),r1,5986699u);
L5b598f:steps+=15;
r6=LD(u32,4,(12u+r4),5986703u);
r1=LD(u32,4,(72u+r4),5986707u);
{u32 x=LD(u32,4,(20u+r4),5986711u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5986711u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986727u);r4=p;}
r7=r0;
r0=LD(u32,4,(80u+r4),5986730u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986736u);r4=p;}
ST(u32,4,(188u+r4),r2,5986737u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5986749u,5986744u);r4=p;pc=t;goto out;}
L5b59bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5986756u,5986751u);r4=p;pc=t;goto out;}
L5b59c4:steps+=10;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5986756u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5986760u);
r1=LD(u32,4,(40u+r4),5986767u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5986771u);r4=p;}
ST(u32,4,(36u+r4),r0,5986772u);
r0=LD(u32,4,(48u+r4),5986776u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5986780u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5986781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5986782u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5986788u,5986783u);r4=p;pc=t;goto out;}
L5b59e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5986795u,5986790u);r4=p;pc=t;goto out;}
L5b59eb:steps+=13;
r1=LD(u32,4,(56u+r4),5986795u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5986799u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+r1+(r2<<2));
r2=LD(u32,4,(84u+r4),5986811u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5986828u);
ST(u32,4,(36u+r4),r7,5986832u);
if(((sf^of)|zf))goto L5b5b80;
L5b5a1a:steps+=10;
r6=LD(u32,4,(32u+r4),5986842u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(152u+r4),5986851u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(156u+r4),5986867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r2,5986874u);
if(!cf)goto L5b5a4f;
L5b5a43:steps+=3;
r6=LD(u32,4,(148u+r4),5986883u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5986890u);
goto L5b5a51;
L5b5a4f:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5b5a51:steps+=5;
r3=r1;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5986905u);
if((cf|zf))goto L5b5b5d;
L5b5a63:steps+=2;
{u32 x=r3,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b5b55;
L5b5a6f:steps+=64;
r0=LD(u32,4,(0u+r7),5986927u);
r6=r0;
ST(u32,4,(88u+r4),r0,5986931u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=256u;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=256u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=256u;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,5986984u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5986996u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5987011u;if(X->exec(X->cpu,1,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5987011u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(88u+r4),5987015u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(24u+r4),5987023u);
ST(u32,4,(120u+r4),r7,5987027u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5987036u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5987049u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5987064u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5987064u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5987066u);
r7=LD(u32,4,(36u+r4),5987070u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5987080u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5987098u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5987116u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5987127u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5987127u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(160u+r4),5987129u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(116u+r4),5987149u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5b5b5b;
L5b5b55:steps+=1;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5b5b5b:steps+=1;
ST(u32,4,(0u+r7),r1,5987163u);
L5b5b5d:steps+=8;
r1=LD(u32,4,(112u+r4),5987165u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5987169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5987173u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5987173u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,5987182u);
ST(u32,4,(116u+r4),r0,5987186u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5986842u;goto out_flags;}goto L5b5a1a;}
L5b5b7c:steps+=1;
r3=LD(u32,4,(104u+r4),5987196u);
L5b5b80:steps+=16;
r0=LD(u32,4,(144u+r4),5987200u);
{u32 x=LD(u32,4,(84u+r4),5987207u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5987207u);}
r2=LD(u32,4,(60u+r4),5987211u);
r1=LD(u32,4,(140u+r4),5987215u);
{u32 x=LD(u32,4,(12u+r4),5987222u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5987222u);}
{u32 x=LD(u32,4,(52u+r4),5987226u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5987226u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(136u+r4),5987232u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5987243u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5987243u);}
r0=LD(u32,4,(132u+r4),5987247u);
{u32 x=LD(u32,4,(48u+r4),5987254u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5987254u);}
{u32 x=LD(u32,4,(20u+r4),5987258u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,5987263u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5986703u;goto out_flags;}goto L5b598f;}
L5b5bc9:steps+=1;
r7=LD(u32,4,(100u+r4),5987273u);
L5b5bcd:steps+=4;
r0=LD(u32,4,(28u+r4),5987277u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5987281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5987285u);
if(zf)goto L5b6154;
L5b5bdf:steps+=12;
r1=LD(u32,4,(4u+r7),5987295u);
r6=LD(u32,4,(128u+r4),5987298u);
r0=LD(u32,4,(4u+r6),5987305u);
r7=LD(u32,4,(0u+r7),5987308u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987314u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5987315u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5987320u);r4=p;}
ST(u32,4,(104u+r4),r1,5987322u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5987331u,5987326u);r4=p;pc=t;goto out;}
L5b5c03:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(28u+r4),r0,5987335u);
r0=LD(u32,4,(0u+r6),5987339u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987345u);r4=p;}
r0=LD(u32,4,(36u+r4),5987346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987350u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987351u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5987357u,5987352u);r4=p;pc=t;goto out;}
L5b5c1d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5987364u,5987359u);r4=p;pc=t;goto out;}
L5b5c24:steps+=8;
r1=r0;
r0=LD(u32,4,(68u+r4),5987366u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(88u+r4),5987373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5987377u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5987381u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5987381u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5987390u,5987385u);r4=p;pc=t;goto out;}
L5b5c3e:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),5987392u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5b5ecf;
L5b5c4e:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5987406u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6154;
L5b5c59:steps+=15;
r0=LD(u32,4,(112u+r4),5987417u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5987422u);
r0=LD(u32,4,(108u+r4),5987426u);
ST(u32,4,(76u+r4),r2,5987430u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,5987441u);
r2=LD(u32,4,(136u+r4),5987445u);
ST(u32,4,(40u+r4),r0,5987452u);
ST(u32,4,(16u+r4),r1,5987456u);
r0=(0u+(r2<<2));
r1=(65535u+r3);
ST(u32,4,(32u+r4),r0,5987473u);
ST(u32,4,(68u+r4),r1,5987477u);
L5b5c99:steps+=15;
r6=LD(u32,4,(68u+r4),5987481u);
r1=LD(u32,4,(72u+r4),5987485u);
{u32 x=LD(u32,4,(20u+r4),5987489u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5987489u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(76u+r4),5987507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987511u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5987514u);r4=p;}
ST(u32,4,(188u+r4),r2,5987515u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5987527u,5987522u);r4=p;pc=t;goto out;}
L5b5cc7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5987534u,5987529u);r4=p;pc=t;goto out;}
L5b5cce:steps+=10;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5987534u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5987538u);
r1=LD(u32,4,(172u+r4),5987542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5987549u);r4=p;}
ST(u32,4,(68u+r4),r0,5987550u);
r0=LD(u32,4,(44u+r4),5987554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5987558u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5987559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5987560u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5987566u,5987561u);r4=p;pc=t;goto out;}
L5b5cee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5987573u,5987568u);r4=p;pc=t;goto out;}
L5b5cf5:steps+=13;
r1=LD(u32,4,(56u+r4),5987573u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5987577u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+r1+(r2<<2));
r2=LD(u32,4,(16u+r4),5987589u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5987606u);
ST(u32,4,(24u+r4),r7,5987610u);
if(((sf^of)|zf))goto L5b5e86;
L5b5d24:steps+=10;
r6=LD(u32,4,(64u+r4),5987620u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(152u+r4),5987629u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(156u+r4),5987645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,5987652u);
if(!cf)goto L5b5d56;
L5b5d4a:steps+=3;
r6=LD(u32,4,(148u+r4),5987658u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5987665u);
goto L5b5d58;
L5b5d56:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5b5d58:steps+=5;
r6=r1;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,5987680u);
if((cf|zf))goto L5b5e67;
L5b5d6a:steps+=2;
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b5e5f;
L5b5d76:steps+=64;
r0=LD(u32,4,(0u+r7),5987702u);
r6=r0;
ST(u32,4,(28u+r4),r0,5987706u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=256u;
{u32 x=r7,y=(LD(u32,4,(12u+r4),5987726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=256u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=256u;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),r2,5987761u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5987773u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5987788u;if(X->exec(X->cpu,1,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5987788u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(28u+r4),5987792u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(60u+r4),5987800u);
ST(u32,4,(88u+r4),r7,5987804u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5987813u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5987826u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5987841u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5987841u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5987843u);
r7=LD(u32,4,(24u+r4),5987847u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5987857u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5987875u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5987893u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5987904u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5987904u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(120u+r4),5987906u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),5987923u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(104u+r4),5987929u);
L5b5e5d:steps+=1;
goto L5b5e65;
L5b5e5f:steps+=1;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5b5e65:steps+=1;
ST(u32,4,(0u+r7),r1,5987941u);
L5b5e67:steps+=8;
r1=LD(u32,4,(112u+r4),5987943u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5987947u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5987951u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5987951u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5987960u);
ST(u32,4,(36u+r4),r0,5987964u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5987620u;goto out_flags;}goto L5b5d24;}
L5b5e86:steps+=14;
r0=LD(u32,4,(144u+r4),5987974u);
r2=LD(u32,4,(116u+r4),5987981u);
{u32 x=LD(u32,4,(68u+r4),5987985u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5987985u);}
{u32 x=LD(u32,4,(16u+r4),5987989u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5987989u);}
r1=LD(u32,4,(132u+r4),5987993u);
r2=LD(u32,4,(140u+r4),5988000u);
{u32 x=LD(u32,4,(48u+r4),5988007u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5988007u);}
{u32 x=LD(u32,4,(52u+r4),5988011u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5988011u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(32u+r4),5988017u);
{u32 x=LD(u32,4,(56u+r4),5988021u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5988021u);}
{u32 x=LD(u32,4,(20u+r4),5988025u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,5988030u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5987481u;goto out_flags;}goto L5b5c99;}
L5b5ec8:steps+=6;
{u32 x=LD(u32,4,r4,5988040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5988041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5988042u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5988045u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5988046u);r4+=4;goto out;}
L5b5ecf:steps+=1;
if(((sf^of)|zf))goto L5b6154;
L5b5ed5:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5988053u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5b6154;
L5b5ee0:steps+=15;
r0=LD(u32,4,(112u+r4),5988064u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5988069u);
r0=LD(u32,4,(108u+r4),5988073u);
ST(u32,4,(76u+r4),r2,5988077u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5988082u);
r0=LD(u32,4,(136u+r4),5988086u);
ST(u32,4,(44u+r4),r2,5988093u);
r2=(0u+(r0<<2));
r0=(65535u+r3);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r2,5988116u);
ST(u32,4,(68u+r4),r0,5988120u);
ST(u32,4,(16u+r4),r1,5988124u);
L5b5f20:steps+=15;
r6=LD(u32,4,(16u+r4),5988128u);
r1=LD(u32,4,(76u+r4),5988132u);
{u32 x=LD(u32,4,(20u+r4),5988136u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5988136u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(72u+r4),5988154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5988158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5988159u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5988160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5988161u);r4=p;}
ST(u32,4,(188u+r4),r2,5988162u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5988174u,5988169u);r4=p;pc=t;goto out;}
L5b5f4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5988181u,5988176u);r4=p;pc=t;goto out;}
L5b5f55:steps+=10;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5988181u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5988185u);
r2=LD(u32,4,(40u+r4),5988189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5988193u);r4=p;}
ST(u32,4,(68u+r4),r0,5988194u);
r0=LD(u32,4,(176u+r4),5988198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5988205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5988206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5988207u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5988213u,5988208u);r4=p;pc=t;goto out;}
L5b5f75:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5988220u,5988215u);r4=p;pc=t;goto out;}
L5b5f7c:steps+=13;
r2=LD(u32,4,(56u+r4),5988220u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5988224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r2+(r1<<2));
r2=LD(u32,4,(68u+r4),5988236u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5988253u);
ST(u32,4,(24u+r4),r7,5988257u);
if(((sf^of)|zf))goto L5b6112;
L5b5fab:steps+=1;
goto L5b5fb0;
L5b5fb0:steps+=10;
r6=LD(u32,4,(64u+r4),5988272u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(152u+r4),5988281u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(156u+r4),5988297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,5988304u);
if(!cf)goto L5b5fe2;
L5b5fd6:steps+=3;
r6=LD(u32,4,(148u+r4),5988310u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5988317u);
goto L5b5fe4;
L5b5fe2:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5b5fe4:steps+=5;
r6=r1;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,5988332u);
if((cf|zf))goto L5b60f3;
L5b5ff6:steps+=2;
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5b60eb;
L5b6002:steps+=64;
r0=LD(u32,4,(0u+r7),5988354u);
r6=r0;
ST(u32,4,(28u+r4),r0,5988358u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=256u;
{u32 x=r7,y=(LD(u32,4,(12u+r4),5988378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=256u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=256u;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),r2,5988413u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5988425u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5988440u;if(X->exec(X->cpu,1,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5988440u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(28u+r4),5988444u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(60u+r4),5988452u);
ST(u32,4,(88u+r4),r7,5988456u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5988465u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5988478u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5988493u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5988493u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5988495u);
r7=LD(u32,4,(24u+r4),5988499u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5988509u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5988527u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5988545u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5988556u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5988556u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(120u+r4),5988558u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),5988575u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(104u+r4),5988581u);
L5b60e9:steps+=1;
goto L5b60f1;
L5b60eb:steps+=1;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5b60f1:steps+=1;
ST(u32,4,(0u+r7),r1,5988593u);
L5b60f3:steps+=8;
r1=LD(u32,4,(112u+r4),5988595u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5988599u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5988603u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5988603u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5988612u);
ST(u32,4,(36u+r4),r0,5988616u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5988272u;goto out_flags;}goto L5b5fb0;}
L5b6112:steps+=14;
r0=LD(u32,4,(144u+r4),5988626u);
r2=LD(u32,4,(116u+r4),5988633u);
{u32 x=LD(u32,4,(68u+r4),5988637u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5988637u);}
{u32 x=LD(u32,4,(16u+r4),5988641u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5988641u);}
r1=LD(u32,4,(132u+r4),5988645u);
r2=LD(u32,4,(140u+r4),5988652u);
{u32 x=LD(u32,4,(48u+r4),5988659u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5988659u);}
{u32 x=LD(u32,4,(52u+r4),5988663u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5988663u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(32u+r4),5988669u);
{u32 x=LD(u32,4,(56u+r4),5988673u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5988673u);}
{u32 x=LD(u32,4,(20u+r4),5988677u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,5988682u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5988128u;goto out_flags;}goto L5b5f20;}
L5b6154:steps+=6;
{u32 x=LD(u32,4,r4,5988692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5988693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5988694u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5988697u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5988698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
