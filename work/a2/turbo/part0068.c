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
u32 a2_f52a5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5416352u:goto L52a5a0;
case 5416431u:goto L52a5ef;
case 5416458u:goto L52a60a;
case 5416466u:goto L52a612;
case 5416480u:goto L52a620;
case 5416496u:goto L52a630;
case 5416510u:goto L52a63e;
case 5416515u:goto L52a643;
case 5416536u:goto L52a658;
case 5416543u:goto L52a65f;
case 5416555u:goto L52a66b;
case 5416566u:goto L52a676;
case 5416575u:goto L52a67f;
case 5416591u:goto L52a68f;
case 5416638u:goto L52a6be;
case 5416646u:goto L52a6c6;
case 5416686u:goto L52a6ee;
case 5416714u:goto L52a70a;
case 5416751u:goto L52a72f;
case 5416768u:goto L52a740;
case 5416781u:goto L52a74d;
case 5416784u:goto L52a750;
case 5416821u:goto L52a775;
case 5416848u:goto L52a790;
case 5416855u:goto L52a797;
case 5416865u:goto L52a7a1;
case 5416868u:goto L52a7a4;
case 5416877u:goto L52a7ad;
case 5416890u:goto L52a7ba;
case 5416893u:goto L52a7bd;
case 5416929u:goto L52a7e1;
case 5416942u:goto L52a7ee;
case 5416945u:goto L52a7f1;
case 5416947u:goto L52a7f3;
case 5416971u:goto L52a80b;
case 5416984u:goto L52a818;
case 5417009u:goto L52a831;
case 5417017u:goto L52a839;
case 5417041u:goto L52a851;
case 5417048u:goto L52a858;
case 5417069u:goto L52a86d;
case 5417077u:goto L52a875;
case 5417107u:goto L52a893;
case 5417115u:goto L52a89b;
case 5417160u:goto L52a8c8;
case 5417188u:goto L52a8e4;
case 5417225u:goto L52a909;
case 5417242u:goto L52a91a;
case 5417255u:goto L52a927;
case 5417258u:goto L52a92a;
case 5417302u:goto L52a956;
case 5417333u:goto L52a975;
case 5417342u:goto L52a97e;
case 5417351u:goto L52a987;
case 5417364u:goto L52a994;
case 5417367u:goto L52a997;
case 5417402u:goto L52a9ba;
case 5417416u:goto L52a9c8;
case 5417429u:goto L52a9d5;
case 5417432u:goto L52a9d8;
case 5417449u:goto L52a9e9;
case 5417477u:goto L52aa05;
case 5417485u:goto L52aa0d;
case 5417532u:goto L52aa3c;
case 5417547u:goto L52aa4b;
case 5417557u:goto L52aa55;
case 5417584u:goto L52aa70;
case 5417603u:goto L52aa83;
case 5417613u:goto L52aa8d;
case 5417616u:goto L52aa90;
case 5417644u:goto L52aaac;
case 5417652u:goto L52aab4;
case 5417680u:goto L52aad0;
case 5417688u:goto L52aad8;
case 5417716u:goto L52aaf4;
case 5417720u:goto L52aaf8;
case 5417737u:goto L52ab09;
case 5417741u:goto L52ab0d;
case 5417758u:goto L52ab1e;
case 5417762u:goto L52ab22;
case 5417779u:goto L52ab33;
case 5417783u:goto L52ab37;
case 5417800u:goto L52ab48;
case 5417804u:goto L52ab4c;
case 5417821u:goto L52ab5d;
case 5417829u:goto L52ab65;
case 5417840u:goto L52ab70;
case 5417845u:goto L52ab75;
case 5417850u:goto L52ab7a;
case 5417890u:goto L52aba2;
case 5417918u:goto L52abbe;
case 5417955u:goto L52abe3;
case 5417972u:goto L52abf4;
case 5417985u:goto L52ac01;
case 5417988u:goto L52ac04;
case 5418031u:goto L52ac2f;
case 5418040u:goto L52ac38;
case 5418053u:goto L52ac45;
case 5418056u:goto L52ac48;
case 5418090u:goto L52ac6a;
case 5418103u:goto L52ac77;
case 5418111u:goto L52ac7f;
case 5418139u:goto L52ac9b;
case 5418147u:goto L52aca3;
case 5418194u:goto L52acd2;
case 5418202u:goto L52acda;
case 5418240u:goto L52ad00;
case 5418245u:goto L52ad05;
case 5418256u:goto L52ad10;
case 5418273u:goto L52ad21;
case 5418301u:goto L52ad3d;
case 5418338u:goto L52ad62;
case 5418360u:goto L52ad78;
case 5418373u:goto L52ad85;
case 5418376u:goto L52ad88;
case 5418419u:goto L52adb3;
case 5418428u:goto L52adbc;
case 5418441u:goto L52adc9;
case 5418444u:goto L52adcc;
case 5418478u:goto L52adee;
case 5418491u:goto L52adfb;
case 5418499u:goto L52ae03;
case 5418527u:goto L52ae1f;
case 5418535u:goto L52ae27;
case 5418582u:goto L52ae56;
case 5418590u:goto L52ae5e;
case 5418628u:goto L52ae84;
case 5418633u:goto L52ae89;
case 5418644u:goto L52ae94;
case 5418658u:goto L52aea2;
case 5418683u:goto L52aebb;
case 5418696u:goto L52aec8;
case 5418713u:goto L52aed9;
case 5418740u:goto L52aef4;
case 5418752u:goto L52af00;
case 5418764u:goto L52af0c;
case 5418769u:goto L52af11;
case 5418778u:goto L52af1a;
case 5418787u:goto L52af23;
case 5418811u:goto L52af3b;
case 5418813u:goto L52af3d;
case 5418846u:goto L52af5e;
case 5418855u:goto L52af67;
case 5418867u:goto L52af73;
case 5418891u:goto L52af8b;
case 5418895u:goto L52af8f;
case 5418904u:goto L52af98;
case 5418928u:goto L52afb0;
case 5418932u:goto L52afb4;
case 5418957u:goto L52afcd;
case 5418983u:goto L52afe7;
case 5419002u:goto L52affa;
case 5419009u:goto L52b001;
case 5419021u:goto L52b00d;
case 5419028u:goto L52b014;
case 5419033u:goto L52b019;
case 5419057u:goto L52b031;
case 5419064u:goto L52b038;
case 5419071u:goto L52b03f;
case 5419076u:goto L52b044;
case 5419081u:goto L52b049;
case 5419106u:goto L52b062;
case 5419132u:goto L52b07c;
case 5419151u:goto L52b08f;
case 5419158u:goto L52b096;
case 5419170u:goto L52b0a2;
case 5419182u:goto L52b0ae;
case 5419194u:goto L52b0ba;
case 5419199u:goto L52b0bf;
case 5419224u:goto L52b0d8;
case 5419250u:goto L52b0f2;
case 5419269u:goto L52b105;
case 5419276u:goto L52b10c;
case 5419288u:goto L52b118;
case 5419300u:goto L52b124;
case 5419325u:goto L52b13d;
case 5419351u:goto L52b157;
case 5419370u:goto L52b16a;
case 5419377u:goto L52b171;
case 5419389u:goto L52b17d;
case 5419413u:goto L52b195;
case 5419420u:goto L52b19c;
case 5419442u:goto L52b1b2;
case 5419471u:goto L52b1cf;
case 5419490u:goto L52b1e2;
case 5419497u:goto L52b1e9;
case 5419506u:goto L52b1f2;
default:goto out_flags;}
L52a5a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5416352u);r4=p;}
{u32 x=7140017u,p=r4-4;ST(u32,4,p,x,5416354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5416359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416365u);r4=p;}
{u32 x=r4,y=(408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5416372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(400u+r4),r0,5416379u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5416386u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5416387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5416388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5416389u);r4=p;}
r0=LD(u32,4,(7721152u),5416390u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416397u);r4=p;}
r0=(428u+r4);
ST(u32,4,(0u+X->fs),r0,5416405u);
r5=LD(u32,4,(444u+r4),5416411u);
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416425u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5416431u,5416426u);r4=p;pc=t;goto out;}
L52a5ef:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(436u+r4),r3,5416433u);
r1=LD(u32,4,(8u+r5),5416440u);
r2=LD(u32,4,(0u+r1),5416443u);
r2=LD(u32,4,(36u+r2),5416445u);
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416455u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5416458u,5416456u);r4=p;pc=t;goto out;}
L52a60a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a839;
L52a612:steps+=1;
goto L52a620;
L52a620:steps+=3;
r0=LD(u32,4,(252u+r4),5416480u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52af11;
L52a630:steps+=4;
r6=LD(u32,4,(304u+r4),5416496u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(cf)goto L52a643;
L52a63e:steps+=1;
r0=6u;
L52a643:steps+=4;
r1=LD(u32,4,(288u+r4),5416515u);
r7=16u;
{u32 x=LD(u32,4,(308u+r4),5416527u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52a65f;
L52a658:steps+=1;
r1=(288u+r4);
L52a65f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416543u);r4=p;}
{u32 x=7373000u,p=r4-4;ST(u32,4,p,x,5416544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416549u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5416555u,5416550u);r4=p;pc=t;goto out;}
L52a66b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a858;
L52a676:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a858;
L52a67f:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a858;
L52a68f:steps+=8;
r6=15u;
ST(u32,4,(248u+r4),r6,5416596u);
ST(u32,4,(244u+r4),r3,5416603u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5416610u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5416617u);r4=p;}
r1=(228u+r4);
ST(u8,1,(440u+r4),1u,5416625u);
{u32 t=5414976u,p=r4-4;ST(u32,4,p,5416638u,5416633u);r4=p;pc=t;goto out;}
L52a6be:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52af67;
L52a6c6:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5416646u);r4=p;}
{u32 x=7373052u,p=r4-4;ST(u32,4,p,x,5416648u);r4=p;}
r1=(176u+r4);
ST(u32,4,(200u+r4),r6,5416660u);
ST(u32,4,(196u+r4),r3,5416667u);
ST(u8,1,(180u+r4),((r3>>0)&255u),5416674u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5416686u,5416681u);r4=p;pc=t;goto out;}
L52a6ee:steps+=5;
r0=(168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416693u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),2u,5416701u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5416714u,5416709u);r4=p;pc=t;goto out;}
L52a70a:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5416714u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5416716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416717u);r4=p;}
r1=(208u+r4);
ST(u32,4,(232u+r4),r6,5416725u);
ST(u32,4,(228u+r4),r3,5416732u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5416739u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5416751u,5416746u);r4=p;pc=t;goto out;}
L52a72f:steps+=3;
ST(u8,1,(436u+r4),4u,5416751u);
{u32 x=LD(u32,4,(192u+r4),5416759u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a750;
L52a740:steps+=3;
r1=LD(u32,4,(172u+r4),5416768u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416775u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5416781u,5416776u);r4=p;pc=t;goto out;}
L52a74d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a750:steps+=6;
ST(u32,4,(192u+r4),r6,5416784u);
ST(u32,4,(188u+r4),r3,5416791u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5416798u);
r3=(224u+r4);
r6=(44u+r4);
{u32 t=5447648u,p=r4-4;ST(u32,4,p,5416821u,5416816u);r4=p;pc=t;goto out;}
L52a775:steps+=7;
r2=(196u+r4);
ST(u8,1,(436u+r4),5u,5416828u);
r1=LD(u32,4,(4u+r5),5416836u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416840u);r4=p;}
r6=r0;
{u32 t=5603344u,p=r4-4;ST(u32,4,p,5416848u,5416843u);r4=p;pc=t;goto out;}
L52a790:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5416848u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a7a4;
L52a797:steps+=3;
r2=LD(u32,4,(48u+r4),5416855u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416859u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5416865u,5416860u);r4=p;pc=t;goto out;}
L52a7a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a7a4:steps+=2;
{u32 x=LD(u32,4,(220u+r4),5416868u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a7bd;
L52a7ad:steps+=3;
r0=LD(u32,4,(200u+r4),5416877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416884u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5416890u,5416885u);r4=p;pc=t;goto out;}
L52a7ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a7bd:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(248u+r4),5416895u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),15u,5416902u);
ST(u32,4,(216u+r4),r0,5416913u);
ST(u8,1,(200u+r4),((r0>>0)&255u),5416920u);
if(cf)goto L52a7f1;
L52a7e1:steps+=3;
r1=LD(u32,4,(228u+r4),5416929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416936u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5416942u,5416937u);r4=p;pc=t;goto out;}
L52a7ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a7f1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L52a7f3:steps+=4;
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416954u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5416955u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5416971u,5416966u);r4=p;pc=t;goto out;}
L52a80b:steps+=3;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416978u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5416984u,5416979u);r4=p;pc=t;goto out;}
L52a818:steps+=7;
ST(u32,4,(436u+r4),r3,5416984u);
r1=LD(u32,4,(8u+r5),5416991u);
r2=LD(u32,4,(0u+r1),5416994u);
r2=LD(u32,4,(36u+r2),5416996u);
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417006u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5417009u,5417007u);r4=p;pc=t;goto out;}
L52a831:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5416480u;goto out_flags;}goto L52a620;}
L52a839:steps+=4;
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417024u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5417025u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5417041u,5417036u);r4=p;pc=t;goto out;}
L52a851:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52af3d;
L52a858:steps+=6;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5417048u);r4=p;}
{u32 x=7373056u,p=r4-4;ST(u32,4,p,x,5417050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5417055u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417056u);r4=p;}
r1=(300u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5417069u,5417064u);r4=p;pc=t;goto out;}
L52a86d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a9e9;
L52a875:steps+=7;
ST(u32,4,(32u+r4),r3,5417077u);
ST(u32,4,(36u+r4),r3,5417081u);
ST(u32,4,(40u+r4),r3,5417085u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5417089u);r4=p;}
r1=(32u+r4);
ST(u8,1,(440u+r4),6u,5417094u);
{u32 t=5415456u,p=r4-4;ST(u32,4,p,5417107u,5417102u);r4=p;pc=t;goto out;}
L52a893:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52af8f;
L52a89b:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5417115u);r4=p;}
r6=15u;
{u32 x=7373052u,p=r4-4;ST(u32,4,p,x,5417122u);r4=p;}
r1=(204u+r4);
ST(u32,4,(228u+r4),r6,5417134u);
ST(u32,4,(224u+r4),r3,5417141u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5417148u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5417160u,5417155u);r4=p;pc=t;goto out;}
L52a8c8:steps+=5;
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417167u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),7u,5417175u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5417188u,5417183u);r4=p;pc=t;goto out;}
L52a8e4:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5417188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417191u);r4=p;}
r1=(180u+r4);
ST(u32,4,(204u+r4),r6,5417199u);
ST(u32,4,(200u+r4),r3,5417206u);
ST(u8,1,(184u+r4),((r3>>0)&255u),5417213u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5417225u,5417220u);r4=p;pc=t;goto out;}
L52a909:steps+=3;
ST(u8,1,(436u+r4),9u,5417225u);
{u32 x=LD(u32,4,(220u+r4),5417233u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a92a;
L52a91a:steps+=3;
r0=LD(u32,4,(200u+r4),5417242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417249u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5417255u,5417250u);r4=p;pc=t;goto out;}
L52a927:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a92a:steps+=10;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417262u);r4=p;}
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417270u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417275u);r4=p;}
ST(u32,4,(232u+r4),r6,5417276u);
ST(u32,4,(228u+r4),r3,5417283u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5417290u);
{u32 t=5500432u,p=r4-4;ST(u32,4,p,5417302u,5417297u);r4=p;pc=t;goto out;}
L52a956:steps+=7;
ST(u8,1,(436u+r4),10u,5417302u);
r1=LD(u32,4,(4u+r5),5417310u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417313u);r4=p;}
{u32 x=r1,y=(1576u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417320u);r4=p;}
r3=(136u+r4);
{u32 t=5499424u,p=r4-4;ST(u32,4,p,5417333u,5417328u);r4=p;pc=t;goto out;}
L52a975:steps+=2;
r6=(84u+r4);
{u32 t=5419520u,p=r4-4;ST(u32,4,p,5417342u,5417337u);r4=p;pc=t;goto out;}
L52a97e:steps+=2;
{u32 x=LD(u32,4,(192u+r4),5417342u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a997;
L52a987:steps+=3;
r2=LD(u32,4,(172u+r4),5417351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5417364u,5417359u);r4=p;pc=t;goto out;}
L52a994:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a997:steps+=7;
r0=LD(u32,4,(32u+r4),5417367u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),15u,5417375u);
ST(u32,4,(188u+r4),r3,5417386u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5417393u);
if(zf)goto L52a9d8;
L52a9ba:steps+=4;
r1=LD(u32,4,(20u+r4),5417402u);
r7=LD(u32,4,(36u+r4),5417406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417410u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5417416u,5417411u);r4=p;pc=t;goto out;}
L52a9c8:steps+=4;
r2=LD(u32,4,(36u+r4),5417416u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417423u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5417429u,5417424u);r4=p;pc=t;goto out;}
L52a9d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a9d8:steps+=4;
ST(u32,4,(32u+r4),r3,5417432u);
ST(u32,4,(36u+r4),r3,5417436u);
ST(u32,4,(40u+r4),r3,5417440u);
{if(steps>=X->end){pc=5416945u;goto out_flags;}goto L52a7f1;}
L52a9e9:steps+=7;
r0=LD(u32,4,(304u+r4),5417449u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5417456u);r4=p;}
{u32 x=7373068u,p=r4-4;ST(u32,4,p,x,5417458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417464u);r4=p;}
r1=(300u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5417477u,5417472u);r4=p;pc=t;goto out;}
L52aa05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ac7f;
L52aa0d:steps+=8;
r7=15u;
ST(u32,4,(192u+r4),r7,5417490u);
ST(u32,4,(188u+r4),r3,5417497u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5417504u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5417511u);r4=p;}
r1=(172u+r4);
ST(u8,1,(440u+r4),11u,5417519u);
{u32 t=5414976u,p=r4-4;ST(u32,4,p,5417532u,5417527u);r4=p;pc=t;goto out;}
L52aa3c:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(168u+r4);
if(zf)goto L52b03f;
L52aa4b:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417547u);r4=p;}
r6=(48u+r4);
{u32 t=5455072u,p=r4-4;ST(u32,4,p,5417557u,5417552u);r4=p;pc=t;goto out;}
L52aa55:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5417560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417562u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417563u);r4=p;}
r1=(180u+r4);
ST(u8,1,(448u+r4),12u,5417571u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5417584u,5417579u);r4=p;pc=t;goto out;}
L52aa70:steps+=4;
r6=16u;
ST(u8,1,(436u+r4),11u,5417589u);
{u32 x=LD(u32,4,(68u+r4),5417597u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52aa90;
L52aa83:steps+=3;
r2=LD(u32,4,(48u+r4),5417603u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417607u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5417613u,5417608u);r4=p;pc=t;goto out;}
L52aa8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52aa90:steps+=7;
r0=LD(u32,4,(188u+r4),5417616u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5417623u);r4=p;}
{u32 x=7316676u,p=r4-4;ST(u32,4,p,x,5417625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417630u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417631u);r4=p;}
r1=(184u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5417644u,5417639u);r4=p;pc=t;goto out;}
L52aaac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ab75;
L52aab4:steps+=7;
r1=LD(u32,4,(188u+r4),5417652u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5417659u);r4=p;}
{u32 x=7362720u,p=r4-4;ST(u32,4,p,x,5417661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417666u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417667u);r4=p;}
r1=(184u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5417680u,5417675u);r4=p;pc=t;goto out;}
L52aad0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ab75;
L52aad8:steps+=7;
r2=LD(u32,4,(188u+r4),5417688u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5417695u);r4=p;}
{u32 x=7373076u,p=r4-4;ST(u32,4,p,x,5417697u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417702u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417703u);r4=p;}
r1=(184u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5417716u,5417711u);r4=p;pc=t;goto out;}
L52aaf4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ab75;
L52aaf8:steps+=3;
r6=7355572u;
r1=(168u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5417737u,5417732u);r4=p;pc=t;goto out;}
L52ab09:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ab70;
L52ab0d:steps+=3;
r6=7324268u;
r1=(168u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5417758u,5417753u);r4=p;pc=t;goto out;}
L52ab1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ab65;
L52ab22:steps+=3;
r6=7362724u;
r1=(168u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5417779u,5417774u);r4=p;pc=t;goto out;}
L52ab33:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ab65;
L52ab37:steps+=3;
r6=7373080u;
r1=(168u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5417800u,5417795u);r4=p;pc=t;goto out;}
L52ab48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ab65;
L52ab4c:steps+=3;
r6=7373084u;
r1=(168u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5417821u,5417816u);r4=p;pc=t;goto out;}
L52ab5d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52afb4;
L52ab65:steps+=3;
ST(u8,1,(24u+r4),((r3>>0)&255u),5417829u);
r6=16u;
goto L52ab7a;
L52ab70:steps+=1;
r6=16u;
L52ab75:steps+=1;
ST(u8,1,(24u+r4),1u,5417845u);
L52ab7a:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5417850u);r4=p;}
{u32 x=7373052u,p=r4-4;ST(u32,4,p,x,5417852u);r4=p;}
r1=(204u+r4);
ST(u32,4,(228u+r4),r7,5417864u);
ST(u32,4,(224u+r4),r3,5417871u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5417878u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5417890u,5417885u);r4=p;pc=t;goto out;}
L52aba2:steps+=5;
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417897u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),15u,5417905u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5417918u,5417913u);r4=p;pc=t;goto out;}
L52abbe:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5417918u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417921u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r7,5417929u);
ST(u32,4,(256u+r4),r3,5417936u);
ST(u8,1,(240u+r4),((r3>>0)&255u),5417943u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5417955u,5417950u);r4=p;pc=t;goto out;}
L52abe3:steps+=3;
ST(u8,1,(436u+r4),17u,5417955u);
{u32 x=LD(u32,4,(220u+r4),5417963u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ac04;
L52abf4:steps+=3;
r1=LD(u32,4,(200u+r4),5417972u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417979u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5417985u,5417980u);r4=p;pc=t;goto out;}
L52ac01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ac04:steps+=10;
r2=LD(u32,4,(24u+r4),5417988u);
r1=LD(u32,4,(4u+r5),5417992u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417995u);r4=p;}
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418004u);r4=p;}
ST(u32,4,(232u+r4),r7,5418005u);
ST(u32,4,(228u+r4),r3,5418012u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5418019u);
{u32 t=5603664u,p=r4-4;ST(u32,4,p,5418031u,5418026u);r4=p;pc=t;goto out;}
L52ac2f:steps+=2;
{u32 x=LD(u32,4,(248u+r4),5418031u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ac48;
L52ac38:steps+=3;
r2=LD(u32,4,(228u+r4),5418040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418047u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5418053u,5418048u);r4=p;pc=t;goto out;}
L52ac45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ac48:steps+=5;
{u32 x=LD(u32,4,(192u+r4),5418056u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r7,5418063u);
ST(u32,4,(244u+r4),r3,5418070u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5418077u);
if(cf){if(steps>=X->end){pc=5416947u;goto out_flags;}goto L52a7f3;}
L52ac6a:steps+=3;
r0=LD(u32,4,(172u+r4),5418090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5418103u,5418098u);r4=p;pc=t;goto out;}
L52ac77:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5416947u;goto out_flags;}goto L52a7f3;}
L52ac7f:steps+=7;
r1=LD(u32,4,(304u+r4),5418111u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5418118u);r4=p;}
{u32 x=7373120u,p=r4-4;ST(u32,4,p,x,5418120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418125u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5418126u);r4=p;}
r1=(300u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5418139u,5418134u);r4=p;pc=t;goto out;}
L52ac9b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ae03;
L52aca3:steps+=8;
r7=15u;
ST(u32,4,(220u+r4),r7,5418152u);
ST(u32,4,(216u+r4),r3,5418159u);
ST(u8,1,(200u+r4),((r3>>0)&255u),5418166u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5418173u);r4=p;}
r1=(200u+r4);
ST(u8,1,(440u+r4),18u,5418181u);
{u32 t=5414976u,p=r4-4;ST(u32,4,p,5418194u,5418189u);r4=p;pc=t;goto out;}
L52acd2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b038;
L52acda:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,5418207u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5418211u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5418213u);r4=p;}
r2=(232u+r4);
ST(u32,4,(24u+r1),r7,5418221u);
ST(u32,4,(20u+r1),r3,5418224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418227u);r4=p;}
r6=(60u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),5418232u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5418240u,5418235u);r4=p;pc=t;goto out;}
L52ad00:steps+=1;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5418245u,5418240u);r4=p;pc=t;goto out;}
L52ad05:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b049;
L52ad10:steps+=3;
{u32 x=7373052u,p=r4-4;ST(u32,4,p,x,5418256u);r4=p;}
r1=(172u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5418273u,5418268u);r4=p;pc=t;goto out;}
L52ad21:steps+=5;
r0=(168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418280u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),21u,5418288u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5418301u,5418296u);r4=p;pc=t;goto out;}
L52ad3d:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5418301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5418303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418304u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),r7,5418312u);
ST(u32,4,(256u+r4),r3,5418319u);
ST(u8,1,(240u+r4),((r3>>0)&255u),5418326u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5418338u,5418333u);r4=p;pc=t;goto out;}
L52ad62:steps+=4;
r6=16u;
ST(u8,1,(436u+r4),23u,5418343u);
{u32 x=LD(u32,4,(192u+r4),5418351u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ad88;
L52ad78:steps+=3;
r1=LD(u32,4,(172u+r4),5418360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418367u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5418373u,5418368u);r4=p;pc=t;goto out;}
L52ad85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ad88:steps+=10;
r2=LD(u32,4,(20u+r4),5418376u);
r1=LD(u32,4,(4u+r5),5418380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418383u);r4=p;}
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418391u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418392u);r4=p;}
ST(u32,4,(204u+r4),r7,5418393u);
ST(u32,4,(200u+r4),r3,5418400u);
ST(u8,1,(184u+r4),((r3>>0)&255u),5418407u);
{u32 t=5603856u,p=r4-4;ST(u32,4,p,5418419u,5418414u);r4=p;pc=t;goto out;}
L52adb3:steps+=2;
{u32 x=LD(u32,4,(248u+r4),5418419u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52adcc;
L52adbc:steps+=3;
r2=LD(u32,4,(228u+r4),5418428u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418435u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5418441u,5418436u);r4=p;pc=t;goto out;}
L52adc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52adcc:steps+=5;
{u32 x=LD(u32,4,(220u+r4),5418444u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r7,5418451u);
ST(u32,4,(244u+r4),r3,5418458u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5418465u);
if(cf){if(steps>=X->end){pc=5416947u;goto out_flags;}goto L52a7f3;}
L52adee:steps+=3;
r0=LD(u32,4,(200u+r4),5418478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418485u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5418491u,5418486u);r4=p;pc=t;goto out;}
L52adfb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5416947u;goto out_flags;}goto L52a7f3;}
L52ae03:steps+=7;
r1=LD(u32,4,(304u+r4),5418499u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5418506u);r4=p;}
{u32 x=7373156u,p=r4-4;ST(u32,4,p,x,5418508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418513u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5418514u);r4=p;}
r1=(300u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5418527u,5418522u);r4=p;pc=t;goto out;}
L52ae1f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b124;
L52ae27:steps+=8;
r6=15u;
ST(u32,4,(248u+r4),r6,5418540u);
ST(u32,4,(244u+r4),r3,5418547u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5418554u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5418561u);r4=p;}
r1=(228u+r4);
ST(u8,1,(440u+r4),24u,5418569u);
{u32 t=5414976u,p=r4-4;ST(u32,4,p,5418582u,5418577u);r4=p;pc=t;goto out;}
L52ae56:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b0ae;
L52ae5e:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,5418595u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5418599u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5418601u);r4=p;}
r2=(260u+r4);
ST(u32,4,(24u+r1),r6,5418609u);
ST(u32,4,(20u+r1),r3,5418612u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418615u);r4=p;}
r7=(116u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),5418620u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5418628u,5418623u);r4=p;pc=t;goto out;}
L52ae84:steps+=1;
{u32 t=5448880u,p=r4-4;ST(u32,4,p,5418633u,5418628u);r4=p;pc=t;goto out;}
L52ae89:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b0bf;
L52ae94:steps+=3;
{u32 x=7373052u,p=r4-4;ST(u32,4,p,x,5418644u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5418658u,5418653u);r4=p;pc=t;goto out;}
L52aea2:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418662u);r4=p;}
r1=(372u+r4);
ST(u8,1,(440u+r4),27u,5418670u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5418683u,5418678u);r4=p;pc=t;goto out;}
L52aebb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418683u);r4=p;}
r1=(200u+r4);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5418696u,5418691u);r4=p;pc=t;goto out;}
L52aec8:steps+=3;
r1=(44u+r4);
ST(u8,1,(436u+r4),29u,5418700u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5418713u,5418708u);r4=p;pc=t;goto out;}
L52aed9:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5418713u;if(X->exec(X->cpu,3,67216238182476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5418713u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r5),5418717u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5418723u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5418723u;}LOAD_REGS;LOAD_FLAGS;
r1=(204u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418734u);r4=p;}
{u32 t=5604048u,p=r4-4;ST(u32,4,p,5418740u,5418735u);r4=p;pc=t;goto out;}
L52aef4:steps+=2;
r1=(196u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5418752u,5418747u);r4=p;pc=t;goto out;}
L52af00:steps+=2;
r1=(224u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5418764u,5418759u);r4=p;pc=t;goto out;}
L52af0c:steps+=1;
{if(steps>=X->end){pc=5416947u;goto out_flags;}goto L52a7f3;}
L52af11:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b19c;
L52af1a:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5416947u;goto out_flags;}goto L52a7f3;}
L52af23:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418794u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5418795u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5418811u,5418806u);r4=p;pc=t;goto out;}
L52af3b:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52af3d:steps+=10;
r1=LD(u32,4,(428u+r4),5418813u);
ST(u32,4,(0u+X->fs),r1,5418820u);
{u32 x=LD(u32,4,r4,5418827u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5418828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5418829u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5418830u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5418831u);r4+=4;r3=x;}
r1=LD(u32,4,(400u+r4),5418832u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5418846u,5418841u);r4=p;pc=t;goto out;}
L52af5e:steps+=2;
{u32 x=r4,y=(420u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5418852u);r4+=8;goto out;}
L52af67:steps+=2;
r1=(224u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5418867u,5418862u);r4=p;pc=t;goto out;}
L52af73:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418874u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5418875u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5418891u,5418886u);r4=p;pc=t;goto out;}
L52af8b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5418813u;goto out_flags;}goto L52af3d;}
L52af8f:steps+=2;
r1=(28u+r4);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,5418904u,5418899u);r4=p;pc=t;goto out;}
L52af98:steps+=4;
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418911u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5418912u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5418928u,5418923u);r4=p;pc=t;goto out;}
L52afb0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5418813u;goto out_flags;}goto L52af3d;}
L52afb4:steps+=5;
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418939u);r4=p;}
r7=7373092u;
r6=(200u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5418957u,5418952u);r4=p;pc=t;goto out;}
L52afcd:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418960u);r4=p;}
r7=7370784u;
r6=(48u+r4);
ST(u8,1,(440u+r4),13u,5418970u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5418983u,5418978u);r4=p;pc=t;goto out;}
L52afe7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418986u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),14u,5418989u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5419002u,5418997u);r4=p;pc=t;goto out;}
L52affa:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419009u,5419004u);r4=p;pc=t;goto out;}
L52b001:steps+=2;
r1=(196u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419021u,5419016u);r4=p;pc=t;goto out;}
L52b00d:steps+=1;
r1=(168u+r4);
L52b014:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419033u,5419028u);r4=p;pc=t;goto out;}
L52b019:steps+=4;
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419040u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5419041u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5419057u,5419052u);r4=p;pc=t;goto out;}
L52b031:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5418813u;goto out_flags;}goto L52af3d;}
L52b038:steps+=1;
r1=(196u+r4);
L52b03f:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419076u,5419071u);r4=p;pc=t;goto out;}
L52b044:steps+=1;
{if(steps>=X->end){pc=5417017u;goto out_flags;}goto L52a839;}
L52b049:steps+=5;
r1=(196u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419088u);r4=p;}
r7=7373128u;
r6=(172u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5419106u,5419101u);r4=p;pc=t;goto out;}
L52b062:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419109u);r4=p;}
r7=7370784u;
r6=(48u+r4);
ST(u8,1,(440u+r4),19u,5419119u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5419132u,5419127u);r4=p;pc=t;goto out;}
L52b07c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419135u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),20u,5419138u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5419151u,5419146u);r4=p;pc=t;goto out;}
L52b08f:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419158u,5419153u);r4=p;pc=t;goto out;}
L52b096:steps+=2;
r1=(168u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419170u,5419165u);r4=p;pc=t;goto out;}
L52b0a2:steps+=2;
r1=(196u+r4);
{if(steps>=X->end){pc=5419028u;goto out_flags;}goto L52b014;}
L52b0ae:steps+=2;
r1=(224u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419194u,5419189u);r4=p;pc=t;goto out;}
L52b0ba:steps+=1;
{if(steps>=X->end){pc=5417017u;goto out_flags;}goto L52a839;}
L52b0bf:steps+=5;
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419206u);r4=p;}
r7=7373164u;
r6=(172u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5419224u,5419219u);r4=p;pc=t;goto out;}
L52b0d8:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419227u);r4=p;}
r7=7370784u;
r6=(48u+r4);
ST(u8,1,(440u+r4),25u,5419237u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5419250u,5419245u);r4=p;pc=t;goto out;}
L52b0f2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419253u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),26u,5419256u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5419269u,5419264u);r4=p;pc=t;goto out;}
L52b105:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419276u,5419271u);r4=p;pc=t;goto out;}
L52b10c:steps+=2;
r1=(168u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419288u,5419283u);r4=p;pc=t;goto out;}
L52b118:steps+=2;
r1=(224u+r4);
{if(steps>=X->end){pc=5419028u;goto out_flags;}goto L52b014;}
L52b124:steps+=5;
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419307u);r4=p;}
r7=7373008u;
r6=(228u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5419325u,5419320u);r4=p;pc=t;goto out;}
L52b13d:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419328u);r4=p;}
r7=7370784u;
r6=(48u+r4);
ST(u8,1,(440u+r4),30u,5419338u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5419351u,5419346u);r4=p;pc=t;goto out;}
L52b157:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419354u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),31u,5419357u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5419370u,5419365u);r4=p;pc=t;goto out;}
L52b16a:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419377u,5419372u);r4=p;pc=t;goto out;}
L52b171:steps+=2;
r1=(224u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419389u,5419384u);r4=p;pc=t;goto out;}
L52b17d:steps+=4;
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419396u);r4=p;}
ST(u32,4,(440u+r4),4294967295u,5419397u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5419413u,5419408u);r4=p;pc=t;goto out;}
L52b195:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5418813u;goto out_flags;}goto L52af3d;}
L52b19c:steps+=5;
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419427u);r4=p;}
r7=7373028u;
r6=(88u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5419442u,5419437u);r4=p;pc=t;goto out;}
L52b1b2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419445u);r4=p;}
r7=7370784u;
r6=(144u+r4);
ST(u8,1,(440u+r4),32u,5419458u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5419471u,5419466u);r4=p;pc=t;goto out;}
L52b1cf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419474u);r4=p;}
r7=r5;
ST(u8,1,(440u+r4),33u,5419477u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5419490u,5419485u);r4=p;pc=t;goto out;}
L52b1e2:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419497u,5419492u);r4=p;pc=t;goto out;}
L52b1e9:steps+=2;
r1=(84u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5419506u,5419501u);r4=p;pc=t;goto out;}
L52b1f2:steps+=1;
{if(steps>=X->end){pc=5417017u;goto out_flags;}goto L52a839;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5419520u:goto L52b200;
case 5419531u:goto L52b20b;
case 5419545u:goto L52b219;
case 5419554u:goto L52b222;
case 5419558u:goto L52b226;
case 5419573u:goto L52b235;
case 5419582u:goto L52b23e;
case 5419585u:goto L52b241;
default:goto out_flags;}
L52b200:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419520u);r4=p;}
r0=LD(u32,4,(32u+r6),5419521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419524u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b226;
L52b20b:steps+=5;
r1=LD(u32,4,(4u+r4),5419531u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5419535u);r4=p;}
r7=LD(u32,4,(36u+r6),5419536u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419539u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5419545u,5419540u);r4=p;pc=t;goto out;}
L52b219:steps+=3;
r2=LD(u32,4,(32u+r6),5419545u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419548u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5419554u,5419549u);r4=p;pc=t;goto out;}
L52b222:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5419557u);r4+=4;r7=x;}
L52b226:steps+=5;
ST(u32,4,(32u+r6),r3,5419558u);
ST(u32,4,(36u+r6),r3,5419561u);
ST(u32,4,(40u+r6),r3,5419564u);
{u32 x=LD(u32,4,(24u+r6),5419567u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b241;
L52b235:steps+=3;
r0=LD(u32,4,(4u+r6),5419573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419576u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5419582u,5419577u);r4=p;pc=t;goto out;}
L52b23e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52b241:steps+=6;
ST(u32,4,(20u+r6),r3,5419585u);
ST(u32,4,(24u+r6),15u,5419588u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5419595u);
{u32 x=LD(u32,4,r4,5419598u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5419599u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5419600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5419616u:goto L52b260;
case 5419690u:goto L52b2aa;
case 5419700u:goto L52b2b4;
case 5419710u:goto L52b2be;
case 5419732u:goto L52b2d4;
case 5419740u:goto L52b2dc;
case 5419744u:goto L52b2e0;
case 5419753u:goto L52b2e9;
case 5419781u:goto L52b305;
case 5419785u:goto L52b309;
case 5419791u:goto L52b30f;
case 5419795u:goto L52b313;
case 5419805u:goto L52b31d;
case 5419814u:goto L52b326;
case 5419835u:goto L52b33b;
case 5419845u:goto L52b345;
case 5419867u:goto L52b35b;
case 5419871u:goto L52b35f;
case 5419876u:goto L52b364;
case 5419895u:goto L52b377;
case 5419921u:goto L52b391;
case 5419940u:goto L52b3a4;
case 5419951u:goto L52b3af;
case 5419961u:goto L52b3b9;
case 5419964u:goto L52b3bc;
case 5419986u:goto L52b3d2;
case 5419996u:goto L52b3dc;
case 5419999u:goto L52b3df;
case 5420009u:goto L52b3e9;
case 5420028u:goto L52b3fc;
case 5420054u:goto L52b416;
case 5420073u:goto L52b429;
case 5420084u:goto L52b434;
case 5420094u:goto L52b43e;
case 5420097u:goto L52b441;
case 5420119u:goto L52b457;
case 5420129u:goto L52b461;
case 5420132u:goto L52b464;
case 5420137u:goto L52b469;
case 5420153u:goto L52b479;
case 5420163u:goto L52b483;
case 5420167u:goto L52b487;
case 5420178u:goto L52b492;
case 5420197u:goto L52b4a5;
case 5420215u:goto L52b4b7;
case 5420225u:goto L52b4c1;
case 5420228u:goto L52b4c4;
case 5420244u:goto L52b4d4;
case 5420251u:goto L52b4db;
case 5420259u:goto L52b4e3;
case 5420303u:goto L52b50f;
default:goto out_flags;}
L52b260:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5419616u);r4=p;}
{u32 x=7147188u,p=r4-4;ST(u32,4,p,x,5419618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5419623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419629u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5419636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,5419643u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419650u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5419651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419652u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5419653u);r4=p;}
r0=LD(u32,4,(7721152u),5419654u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419661u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,5419669u);
r5=LD(u32,4,(268u+r4),5419675u);
r0=LD(u32,4,(8u+r5),5419682u);
{u32 t=5396928u,p=r4-4;ST(u32,4,p,5419690u,5419685u);r4=p;pc=t;goto out;}
L52b2aa:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b479;
L52b2b4:steps+=3;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419704u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5419710u,5419705u);r4=p;pc=t;goto out;}
L52b2be:steps+=7;
ST(u32,4,(260u+r4),r3,5419710u);
r1=LD(u32,4,(8u+r5),5419717u);
r2=LD(u32,4,(0u+r1),5419720u);
r2=LD(u32,4,(36u+r2),5419722u);
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419729u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5419732u,5419730u);r4=p;pc=t;goto out;}
L52b2d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b464;
L52b2dc:steps+=1;
r4=(0u+r4);
L52b2e0:steps+=3;
r0=LD(u32,4,(80u+r4),5419744u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b31d;
L52b2e9:steps+=7;
r0=LD(u32,4,(132u+r4),5419753u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5419760u);r4=p;}
{u32 x=7373188u,p=r4-4;ST(u32,4,p,x,5419762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419768u);r4=p;}
r1=(128u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5419781u,5419776u);r4=p;pc=t;goto out;}
L52b305:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b364;
L52b309:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5419785u);r4=p;}
{u32 t=5416352u,p=r4-4;ST(u32,4,p,5419791u,5419786u);r4=p;pc=t;goto out;}
L52b30f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b326;
L52b313:steps+=3;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419799u);r4=p;}
goto L52b469;
L52b31d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b3e9;
L52b326:steps+=4;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419818u);r4=p;}
ST(u32,4,(264u+r4),4294967295u,5419819u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5419835u,5419830u);r4=p;pc=t;goto out;}
L52b33b:steps+=3;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419839u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5419845u,5419840u);r4=p;pc=t;goto out;}
L52b345:steps+=7;
ST(u32,4,(260u+r4),r3,5419845u);
r1=LD(u32,4,(8u+r5),5419852u);
r0=LD(u32,4,(0u+r1),5419855u);
r0=LD(u32,4,(36u+r0),5419857u);
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419864u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5419867u,5419865u);r4=p;pc=t;goto out;}
L52b35b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5419744u;goto out_flags;}goto L52b2e0;}
L52b35f:steps+=1;
goto L52b464;
L52b364:steps+=5;
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419880u);r4=p;}
r7=7373008u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5419895u,5419890u);r4=p;pc=t;goto out;}
L52b377:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419898u);r4=p;}
r7=7370784u;
r6=(28u+r4);
ST(u8,1,(264u+r4),1u,5419908u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5419921u,5419916u);r4=p;pc=t;goto out;}
L52b391:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419924u);r4=p;}
r7=r5;
ST(u8,1,(264u+r4),2u,5419927u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5419940u,5419935u);r4=p;pc=t;goto out;}
L52b3a4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5419945u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b3bc;
L52b3af:steps+=3;
r1=LD(u32,4,(28u+r4),5419951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419955u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5419961u,5419956u);r4=p;pc=t;goto out;}
L52b3b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52b3bc:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5419964u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5419968u);
ST(u32,4,(44u+r4),r3,5419976u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5419980u);
if(cf)goto L52b3df;
L52b3d2:steps+=3;
r2=LD(u32,4,(56u+r4),5419986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5419996u,5419991u);r4=p;pc=t;goto out;}
L52b3dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52b3df:steps+=3;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420003u);r4=p;}
goto L52b469;
L52b3e9:steps+=5;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420013u);r4=p;}
r7=7373028u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5420028u,5420023u);r4=p;pc=t;goto out;}
L52b3fc:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420031u);r4=p;}
r7=7370784u;
r6=(28u+r4);
ST(u8,1,(264u+r4),3u,5420041u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5420054u,5420049u);r4=p;pc=t;goto out;}
L52b416:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420057u);r4=p;}
r7=r5;
ST(u8,1,(264u+r4),4u,5420060u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5420073u,5420068u);r4=p;pc=t;goto out;}
L52b429:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5420078u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b441;
L52b434:steps+=3;
r2=LD(u32,4,(28u+r4),5420084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5420088u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5420094u,5420089u);r4=p;pc=t;goto out;}
L52b43e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52b441:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5420097u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5420101u);
ST(u32,4,(44u+r4),r3,5420109u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5420113u);
if(cf)goto L52b464;
L52b457:steps+=3;
r0=LD(u32,4,(56u+r4),5420119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420123u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5420129u,5420124u);r4=p;pc=t;goto out;}
L52b461:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52b464:steps+=2;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420136u);r4=p;}
L52b469:steps+=2;
ST(u32,4,(264u+r4),4294967295u,5420137u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5420153u,5420148u);r4=p;pc=t;goto out;}
L52b479:steps+=3;
r1=LD(u32,4,(8u+r5),5420153u);
r0=r1;
{u32 t=5396928u,p=r4-4;ST(u32,4,p,5420163u,5420158u);r4=p;pc=t;goto out;}
L52b483:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b4d4;
L52b487:steps+=3;
r6=(24u+r4);
r0=r1;
{u32 t=5396944u,p=r4-4;ST(u32,4,p,5420178u,5420173u);r4=p;pc=t;goto out;}
L52b492:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420178u);r4=p;}
r7=r5;
ST(u32,4,(264u+r4),5u,5420181u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5420197u,5420192u);r4=p;pc=t;goto out;}
L52b4a5:steps+=3;
ST(u32,4,(260u+r4),4294967295u,5420197u);
{u32 x=LD(u32,4,(48u+r4),5420208u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b4c4;
L52b4b7:steps+=3;
r2=LD(u32,4,(28u+r4),5420215u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5420219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5420225u,5420220u);r4=p;pc=t;goto out;}
L52b4c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52b4c4:steps+=3;
ST(u32,4,(48u+r4),15u,5420228u);
ST(u32,4,(44u+r4),r3,5420236u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5420240u);
L52b4d4:steps+=3;
r1=LD(u32,4,(8u+r5),5420244u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b4e3;
L52b4db:steps+=4;
r0=LD(u32,4,(0u+r1),5420251u);
r2=LD(u32,4,(0u+r0),5420253u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5420255u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5420259u,5420257u);r4=p;pc=t;goto out;}
L52b4e3:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(40u+r5),5420261u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,5420264u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=LD(u32,4,(252u+r4),5420270u);
ST(u32,4,(0u+X->fs),r1,5420277u);
{u32 x=LD(u32,4,r4,5420284u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5420285u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5420286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5420287u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5420288u);r4+=4;r3=x;}
r1=LD(u32,4,(228u+r4),5420289u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5420303u,5420298u);r4=p;pc=t;goto out;}
L52b50f:steps+=2;
{u32 x=r4,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5420309u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420320u:goto L52b520;
case 5420363u:goto L52b54b;
case 5420382u:goto L52b55e;
case 5420387u:goto L52b563;
case 5420389u:goto L52b565;
case 5420391u:goto L52b567;
case 5420415u:goto L52b57f;
case 5420434u:goto L52b592;
case 5420449u:goto L52b5a1;
case 5420459u:goto L52b5ab;
case 5420462u:goto L52b5ae;
case 5420491u:goto L52b5cb;
default:goto out_flags;}
L52b520:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5420320u);r4=p;}
{u32 x=7156499u,p=r4-4;ST(u32,4,p,x,5420322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5420327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420333u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5420337u);r4=p;}
r0=LD(u32,4,(7721152u),5420338u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420345u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5420350u);
{u32 x=124u,p=r4-4;ST(u32,4,p,x,5420356u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5420363u,5420358u);r4=p;pc=t;goto out;}
L52b54b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5420366u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),0u,5420372u);
if(zf)goto L52b565;
L52b55e:steps+=1;
{u32 t=5389568u,p=r4-4;ST(u32,4,p,5420387u,5420382u);r4=p;pc=t;goto out;}
L52b563:steps+=1;
goto L52b567;
L52b565:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52b567:steps+=5;
r1=LD(u32,4,(60u+r4),5420391u);
ST(u32,4,(52u+r4),4294967295u,5420395u);
r7=(16u+r4);
ST(u32,4,(8u+r6),r0,5420407u);
{u32 t=5678160u,p=r4-4;ST(u32,4,p,5420415u,5420410u);r4=p;pc=t;goto out;}
L52b57f:steps+=6;
ST(u32,4,(52u+r4),1u,5420415u);
r1=LD(u32,4,(8u+r6),5420423u);
r2=LD(u32,4,(0u+r1),5420426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420428u);r4=p;}
r0=LD(u32,4,(20u+r2),5420429u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5420434u,5420432u);r4=p;pc=t;goto out;}
L52b592:steps+=3;
ST(u32,4,(52u+r4),4294967295u,5420434u);
{u32 x=LD(u32,4,(40u+r4),5420442u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b5ae;
L52b5a1:steps+=3;
r1=LD(u32,4,(20u+r4),5420449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420453u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5420459u,5420454u);r4=p;pc=t;goto out;}
L52b5ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52b5ae:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5420462u);r4=p;}
ST(u32,4,(44u+r4),7u,5420463u);
ST(u32,4,(40u+r4),0u,5420471u);
ST(u16,2,(24u+r4),0u,5420479u);
{u32 t=5419616u,p=r4-4;ST(u32,4,p,5420491u,5420486u);r4=p;pc=t;goto out;}
L52b5cb:steps+=6;
r1=LD(u32,4,(44u+r4),5420491u);
ST(u32,4,(0u+X->fs),r1,5420495u);
{u32 x=LD(u32,4,r4,5420502u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5420503u);r4+=4;r7=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5420507u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420512u:goto L52b5e0;
case 5420546u:goto L52b602;
default:goto out_flags;}
L52b5e0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420512u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5420515u);r4=p;}
ST(u32,4,(20u+r6),r1,5420517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420520u);r4=p;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5420524u);
ST(u32,4,(8u+r4),r1,5420531u);
ST(u8,1,(4u+r6),((r1>>0)&255u),5420535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420538u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5420546u,5420541u);r4=p;pc=t;goto out;}
L52b602:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5420548u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5420549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420560u:goto L52b610;
case 5420581u:goto L52b625;
case 5420588u:goto L52b62c;
case 5420594u:goto L52b632;
case 5420601u:goto L52b639;
case 5420612u:goto L52b644;
case 5420616u:goto L52b648;
case 5420626u:goto L52b652;
case 5420639u:goto L52b65f;
case 5420658u:goto L52b672;
case 5420688u:goto L52b690;
case 5420695u:goto L52b697;
case 5420705u:goto L52b6a1;
case 5420707u:goto L52b6a3;
case 5420717u:goto L52b6ad;
case 5420744u:goto L52b6c8;
case 5420751u:goto L52b6cf;
case 5420770u:goto L52b6e2;
case 5420784u:goto L52b6f0;
default:goto out_flags;}
L52b610:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5420560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5420569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5420570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5420571u);r4=p;}
r6=LD(u32,4,(7229660u),5420572u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5420578u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5420581u,5420579u);r4=p;pc=t;goto out;}
L52b625:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420581u);r4=p;}
{u32 t=LD(u32,4,(7229848u),5420582u),p=r4-4;ST(u32,4,p,5420588u,5420582u);r4=p;pc=t;goto out;}
L52b62c:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5420588u);r4=p;}
r5=r0;
{u32 t=r6,p=r4-4;ST(u32,4,p,5420594u,5420592u);r4=p;pc=t;goto out;}
L52b632:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420594u);r4=p;}
{u32 t=LD(u32,4,(7229656u),5420595u),p=r4-4;ST(u32,4,p,5420601u,5420595u);r4=p;pc=t;goto out;}
L52b639:steps+=3;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420605u);r4=p;}
{u32 t=LD(u32,4,(7229844u),5420606u),p=r4-4;ST(u32,4,p,5420612u,5420606u);r4=p;pc=t;goto out;}
L52b644:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b652;
L52b648:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,5420618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5420619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5420620u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5420621u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5420624u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5420625u);r4+=4;goto out;}
L52b652:steps+=4;
r7=LD(u32,4,(7229804u),5420626u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420636u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5420639u,5420637u);r4=p;pc=t;goto out;}
L52b65f:steps+=7;
r2=LD(u32,4,(52u+r4),5420639u);
r0=LD(u32,4,(48u+r4),5420643u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5420647u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5420649u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5420651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420652u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5420658u,5420653u);r4=p;pc=t;goto out;}
L52b672:steps+=9;
{u32 x=LD(u32,4,(24u+r4),5420658u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5420658u);}
r1=(32u+r4);
ST(u32,4,(20u+r4),r1,5420666u);
{u32 x=LD(u32,4,(28u+r4),5420670u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5420670u);}
r3=LD(u32,4,(20u+r4),5420674u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5420678u;if(X->exec(X->cpu,85,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420678u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5420680u);
ST(u32,4,(4u+r3),r2,5420682u);
r1=(0u+r1);
L52b690:steps+=3;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5420692u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5420695u,5420693u);r4=p;pc=t;goto out;}
L52b697:steps+=3;
r0=LD(u32,4,(44u+r4),5420695u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5420699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5420688u;goto out_flags;}goto L52b690;}
L52b6a1:steps+=1;
if(!((sf^of)|zf))goto L52b6ad;
L52b6a3:steps+=3;
r1=LD(u32,4,(40u+r4),5420707u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),5420711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5420688u;goto out_flags;}goto L52b690;}
L52b6ad:steps+=10;
r2=(32u+r4);
ST(u32,4,(20u+r4),r2,5420721u);
r3=LD(u32,4,(20u+r4),5420725u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5420729u;if(X->exec(X->cpu,85,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(0u+r3),5420731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r3),5420733u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r3),r0,5420736u);
ST(u32,4,(4u+r3),r2,5420738u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5420741u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5420744u,5420742u);r4=p;pc=t;goto out;}
L52b6c8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420744u);r4=p;}
{u32 t=LD(u32,4,(7229656u),5420745u),p=r4-4;ST(u32,4,p,5420751u,5420745u);r4=p;pc=t;goto out;}
L52b6cf:steps+=7;
r0=LD(u32,4,(36u+r4),5420751u);
r1=LD(u32,4,(32u+r4),5420755u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5420759u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5420761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420764u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5420770u,5420765u);r4=p;pc=t;goto out;}
L52b6e2:steps+=7;
{u32 x=LD(u32,4,r4,5420770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5420771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5420772u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5420773u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5420776u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5420777u);r4+=4;goto out;}
L52b6f0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5420784u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420784u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5420788u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420788u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r1,5420791u);
ST(u32,4,(4u+r0),r1,5420793u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5420796u);
{pc=LD(u32,4,r4,5420799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420800u:goto L52b700;
case 5420813u:goto L52b70d;
case 5420824u:goto L52b718;
case 5420850u:goto L52b732;
default:goto out_flags;}
L52b700:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420806u);r4=p;}
{u32 t=LD(u32,4,(7229804u),5420807u),p=r4-4;ST(u32,4,p,5420813u,5420807u);r4=p;pc=t;goto out;}
L52b70d:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420817u);r4=p;}
{u32 t=LD(u32,4,(7229844u),5420818u),p=r4-4;ST(u32,4,p,5420824u,5420818u);r4=p;pc=t;goto out;}
L52b718:steps+=9;
r2=LD(u32,4,(0u+r4),5420824u);
{u32 x=r2,y=(LD(u32,4,(0u+r6),5420827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r4),5420829u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5420833u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5420836u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5420838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420843u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5420844u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5420850u,5420845u);r4=p;pc=t;goto out;}
L52b732:steps+=8;
ST(u32,4,(0u+r4),r0,5420850u);
ST(u32,4,(4u+r4),r2,5420853u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5420857u;if(X->exec(X->cpu,7,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5420860u;if(X->exec(X->cpu,7,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420860u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5420864u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420864u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5420866u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420866u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5420872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420880u:goto L52b750;
case 5420891u:goto L52b75b;
default:goto out_flags;}
L52b750:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420880u);r4=p;}
ST(u8,1,(16u+r0),1u,5420881u);
{u32 t=LD(u32,4,(7229804u),5420885u),p=r4-4;ST(u32,4,p,5420891u,5420885u);r4=p;pc=t;goto out;}
L52b75b:steps+=1;
{pc=LD(u32,4,r4,5420891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420896u:goto L52b760;
case 5420905u:goto L52b769;
case 5420910u:goto L52b76e;
case 5420914u:goto L52b772;
default:goto out_flags;}
L52b760:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5420896u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(16u+r6),5420899u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b772;
L52b769:steps+=1;
{u32 t=5420800u,p=r4-4;ST(u32,4,p,5420910u,5420905u);r4=p;pc=t;goto out;}
L52b76e:steps+=1;
ST(u8,1,(16u+r6),0u,5420910u);
L52b772:steps+=2;
{u32 x=LD(u32,4,r4,5420914u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5420915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420928u:goto L52b780;
case 5420937u:goto L52b789;
case 5420942u:goto L52b78e;
default:goto out_flags;}
L52b780:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5420928u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(16u+r6),5420931u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b78e;
L52b789:steps+=1;
{u32 t=5420800u,p=r4-4;ST(u32,4,p,5420942u,5420937u);r4=p;pc=t;goto out;}
L52b78e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5420942u;if(X->exec(X->cpu,3,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420942u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5420945u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5420946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420960u:goto L52b7a0;
case 5420970u:goto L52b7aa;
case 5420972u:goto L52b7ac;
case 5420981u:goto L52b7b5;
case 5420986u:goto L52b7ba;
case 5421001u:goto L52b7c9;
case 5421003u:goto L52b7cb;
case 5421007u:goto L52b7cf;
case 5421026u:goto L52b7e2;
case 5421031u:goto L52b7e7;
default:goto out_flags;}
L52b7a0:steps+=3;
r2=LD(u32,4,(7893324u),5420960u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L52b7e2;
L52b7aa:steps+=1;
if((sf^of))goto L52b7b5;
L52b7ac:steps+=3;
r0=LD(u32,4,(7893320u),5420972u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52b7e7;
L52b7b5:steps+=1;
{u32 t=5420560u,p=r4-4;ST(u32,4,p,5420986u,5420981u);r4=p;pc=t;goto out;}
L52b7ba:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893320u),r0,5420988u);
ST(u32,4,(7893324u),r2,5420993u);
if(!((sf^of)|zf))goto L52b7e7;
L52b7c9:steps+=1;
if((sf^of))goto L52b7cf;
L52b7cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52b7e7;
L52b7cf:steps+=5;
r0=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(7893320u),r0,5421014u);
ST(u32,4,(7893324u),r2,5421019u);
{pc=LD(u32,4,r4,5421025u);r4+=4;goto out;}
L52b7e2:steps+=1;
r0=LD(u32,4,(7893320u),5421026u);
L52b7e7:steps+=1;
{pc=LD(u32,4,r4,5421031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5421040u:goto L52b7f0;
case 5421065u:goto L52b809;
default:goto out_flags;}
L52b7f0:steps+=7;
r0=LD(u32,4,(7893324u),5421040u);
r1=LD(u32,4,(7893320u),5421045u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5421051u);r4=p;}
{u32 x=1000000u,p=r4-4;ST(u32,4,p,x,5421053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5421058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5421059u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5421065u,5421060u);r4=p;pc=t;goto out;}
L52b809:steps+=1;
{pc=LD(u32,4,r4,5421065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5421072u:goto L52b810;
case 5421127u:goto L52b847;
case 5421140u:goto L52b854;
case 5421149u:goto L52b85d;
case 5421154u:goto L52b862;
case 5421159u:goto L52b867;
case 5421164u:goto L52b86c;
case 5421177u:goto L52b879;
case 5421182u:goto L52b87e;
case 5421194u:goto L52b88a;
case 5421199u:goto L52b88f;
case 5421204u:goto L52b894;
case 5421224u:goto L52b8a8;
case 5421237u:goto L52b8b5;
case 5421251u:goto L52b8c3;
case 5421259u:goto L52b8cb;
case 5421264u:goto L52b8d0;
case 5421272u:goto L52b8d8;
case 5421276u:goto L52b8dc;
case 5421281u:goto L52b8e1;
case 5421286u:goto L52b8e6;
case 5421291u:goto L52b8eb;
case 5421297u:goto L52b8f1;
case 5421302u:goto L52b8f6;
case 5421307u:goto L52b8fb;
case 5421336u:goto L52b918;
case 5421341u:goto L52b91d;
case 5421352u:goto L52b928;
case 5421357u:goto L52b92d;
case 5421375u:goto L52b93f;
case 5421384u:goto L52b948;
case 5421391u:goto L52b94f;
default:goto out_flags;}
L52b810:steps+=19;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5421075u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421075u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5421077u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5421080u;if(X->exec(X->cpu,5,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421080u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5421084u);r4=p;}
r5=LD(u32,4,(84u+r4),5421085u);
{u32 x=LD(u8,1,(16u+r5),5421089u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),5421092u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5421095u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5421096u);r4=p;}
ST(u32,4,(48u+r4),r3,5421097u);
ST(u32,4,(52u+r4),r3,5421101u);
ST(u32,4,(56u+r4),r3,5421105u);
ST(u32,4,(60u+r4),r3,5421109u);
ST(u32,4,(80u+r4),r3,5421113u);
ST(u32,4,(84u+r4),r3,5421117u);
ST(u32,4,(40u+r4),r0,5421121u);
if(zf)goto L52b8a8;
L52b847:steps+=3;
r3=(40u+r4);
r7=(24u+r4);
{u32 t=5500560u,p=r4-4;ST(u32,4,p,5421140u,5421135u);r4=p;pc=t;goto out;}
L52b854:steps+=4;
r7=LD(u32,4,(0u+r0),5421140u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r0),5421144u);
if(!zf)goto L52b862;
L52b85d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421154u,5421149u);r4=p;pc=t;goto out;}
L52b862:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5421154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b86c;
L52b867:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421164u,5421159u);r4=p;pc=t;goto out;}
L52b86c:steps+=4;
r3=1u;
{u32 x=LD(u32,4,(60u+r6),5421169u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r6),z,5421169u);}
{u32 x=r6,y=(LD(u32,4,(4u+r7),5421172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b87e;
L52b879:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421182u,5421177u);r4=p;pc=t;goto out;}
L52b87e:steps+=3;
{u32 x=LD(u32,4,(56u+r6),5421182u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r6),z,5421182u);}
{u32 x=LD(u32,4,(56u+r6),5421185u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b94f;
L52b88a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5421194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b894;
L52b88f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421204u,5421199u);r4=p;pc=t;goto out;}
L52b894:steps+=10;
r1=LD(u32,4,(8u+r5),5421204u);
ST(u32,4,(24u+r6),r1,5421207u);
r2=LD(u32,4,(12u+r5),5421210u);
ST(u32,4,(28u+r6),r2,5421213u);
{u32 x=LD(u32,4,r4,5421216u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5421217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5421218u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5421219u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5421223u);r4+=4;goto out;}
L52b8a8:steps+=3;
r0=(40u+r4);
r6=(16u+r4);
{u32 t=5500832u,p=r4-4;ST(u32,4,p,5421237u,5421232u);r4=p;pc=t;goto out;}
L52b8b5:steps+=4;
r5=LD(u32,4,(16u+r4),5421237u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8123908u),5421243u);
if(zf)goto L52b8cb;
L52b8c3:steps+=2;
{u32 x=r5,y=(8123904u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b8d0;
L52b8cb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421264u,5421259u);r4=p;pc=t;goto out;}
L52b8d0:steps+=3;
r6=LD(u32,4,(20u+r4),5421264u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b94f;
L52b8d8:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b8e1;
L52b8dc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421281u,5421276u);r4=p;pc=t;goto out;}
L52b8e1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5421281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b8eb;
L52b8e6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421291u,5421286u);r4=p;pc=t;goto out;}
L52b8eb:steps+=2;
{u32 x=LD(u32,4,(56u+r6),5421291u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r6),z,5421291u);}
if(!zf)goto L52b94f;
L52b8f1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5421297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b8fb;
L52b8f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421307u,5421302u);r4=p;pc=t;goto out;}
L52b8fb:steps+=9;
r0=LD(u32,4,(92u+r4),5421307u);
r7=LD(u32,4,(8u+r0),5421311u);
{u32 x=r7,y=(LD(u32,4,(24u+r6),5421314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(12u+r0),5421317u);
{u32 x=r3,y=(LD(u32,4,(28u+r6),5421320u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5421323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5421326u);
ST(u32,4,(28u+r4),r3,5421330u);
if(!zf)goto L52b91d;
L52b918:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421341u,5421336u);r4=p;pc=t;goto out;}
L52b91d:steps+=4;
{u32 x=LD(u32,4,(32u+r6),5421341u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r6),z,5421341u);}
{u32 x=LD(u32,4,(36u+r6),5421344u),y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,5421344u);}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5421347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b92d;
L52b928:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421357u,5421352u);r4=p;pc=t;goto out;}
L52b92d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421357u;if(X->exec(X->cpu,7,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421361u;if(X->exec(X->cpu,20,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421361u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421365u;if(X->exec(X->cpu,14,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421368u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421368u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b94f;
L52b93f:steps+=2;
r6=(16u+r4);
{u32 t=6624160u,p=r4-4;ST(u32,4,p,5421384u,5421379u);r4=p;pc=t;goto out;}
L52b948:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421384u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421384u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421388u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421388u;}LOAD_REGS;LOAD_FLAGS;
L52b94f:steps+=6;
{u32 x=LD(u32,4,r4,5421391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5421392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5421393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5421394u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5421398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52b960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5421408u:goto L52b960;
case 5421443u:goto L52b983;
case 5421445u:goto L52b985;
case 5421455u:goto L52b98f;
case 5421484u:goto L52b9ac;
case 5421489u:goto L52b9b1;
case 5421495u:goto L52b9b7;
case 5421504u:goto L52b9c0;
case 5421521u:goto L52b9d1;
default:goto out_flags;}
L52b960:steps+=13;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5421411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5421412u);r4=p;}
r0=(24u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5421417u);r4=p;}
ST(u32,4,(16u+r4),r0,5421418u);
r3=LD(u32,4,(16u+r4),5421422u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421426u;if(X->exec(X->cpu,85,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421426u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5421428u);
ST(u32,4,(4u+r3),r2,5421430u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(7893336u),5421435u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52b9d1;
L52b983:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L52b985:steps+=3;
r7=LD(u32,4,(8123892u),5421445u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b9ac;
L52b98f:steps+=10;
r1=LD(u32,4,(8123896u),5421455u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421468u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421468u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b9b7;
L52b9ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421489u,5421484u);r4=p;pc=t;goto out;}
L52b9b1:steps+=1;
r7=LD(u32,4,(8123892u),5421489u);
L52b9b7:steps+=3;
r1=(0u+r3+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5421498u);r4=p;}
{u32 t=5421072u,p=r4-4;ST(u32,4,p,5421504u,5421499u);r4=p;pc=t;goto out;}
L52b9c0:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(7893336u),5421513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5421445u;goto out_flags;}goto L52b985;}
L52b9d1:steps+=18;
r2=(20u+r4);
ST(u32,4,(7893336u),0u,5421525u);
ST(u32,4,(16u+r4),r2,5421535u);
r3=LD(u32,4,(16u+r4),5421539u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421543u;if(X->exec(X->cpu,85,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421543u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5421545u);
ST(u32,4,(4u+r3),r2,5421547u);
r0=LD(u32,4,(20u+r4),5421550u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5421554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5421558u);
{u32 x=r1,y=(LD(u32,4,(32u+r4),5421562u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(7789784u),5421566u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7789784u),z,5421566u);}
{u32 x=LD(u32,4,r4,5421572u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5421573u);r4+=4;r6=x;}
{u32 x=LD(u32,4,(7789788u),5421574u),y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7789788u),z,5421574u);}
{u32 x=LD(u32,4,r4,5421580u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5421584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52ba20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5421600u:goto L52ba20;
default:goto out_flags;}
L52ba20:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(7893251u),5421600u)))<<0)&255u);
{pc=LD(u32,4,r4,5421605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52ba30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5421616u:goto L52ba30;
case 5421636u:goto L52ba44;
default:goto out_flags;}
L52ba30:steps+=6;
r0=LD(u32,4,(8123908u),5421616u);
r1=LD(u32,4,(4u+r0),5421621u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5421624u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5421625u);r4=p;}
r1=8123904u;
{u32 t=5675696u,p=r4-4;ST(u32,4,p,5421636u,5421631u);r4=p;pc=t;goto out;}
L52ba44:steps+=19;
r0=LD(u32,4,(8123908u),5421636u);
ST(u32,4,(4u+r0),r0,5421641u);
r1=LD(u32,4,(8123908u),5421644u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8123912u),r0,5421652u);
ST(u32,4,(0u+r1),r1,5421657u);
r1=LD(u32,4,(8123908u),5421659u);
ST(u32,4,(8u+r1),r1,5421665u);
ST(u32,4,(7893336u),r0,5421668u);
ST(u32,4,(7893316u),r0,5421673u);
ST(u32,4,(7789784u),r0,5421678u);
ST(u32,4,(7789788u),r0,5421683u);
ST(u8,1,(7893251u),1u,5421688u);
r3=7789776u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421700u;if(X->exec(X->cpu,85,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421700u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5421702u);
ST(u32,4,(4u+r3),r2,5421704u);
{u32 x=LD(u32,4,r4,5421707u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5421708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52ba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5421712u:goto L52ba90;
case 5421742u:goto L52baae;
case 5421754u:goto L52baba;
case 5421856u:goto L52bb20;
case 5421866u:goto L52bb2a;
case 5421874u:goto L52bb32;
case 5421879u:goto L52bb37;
case 5421883u:goto L52bb3b;
case 5421887u:goto L52bb3f;
case 5421892u:goto L52bb44;
case 5421897u:goto L52bb49;
case 5421902u:goto L52bb4e;
case 5421941u:goto L52bb75;
case 5421951u:goto L52bb7f;
default:goto out_flags;}
L52ba90:steps+=11;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5421715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5421716u);r4=p;}
r0=(20u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5421721u);r4=p;}
ST(u32,4,(16u+r4),r0,5421722u);
r3=LD(u32,4,(16u+r4),5421726u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421730u;if(X->exec(X->cpu,85,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421730u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5421732u);
ST(u32,4,(4u+r3),r2,5421734u);
{u32 t=5421408u,p=r4-4;ST(u32,4,p,5421742u,5421737u);r4=p;pc=t;goto out;}
L52baae:steps+=2;
ST(u8,1,(7893251u),0u,5421742u);
{u32 t=5420960u,p=r4-4;ST(u32,4,p,5421754u,5421749u);r4=p;pc=t;goto out;}
L52baba:steps+=22;
r1=LD(u32,4,(24u+r4),5421754u);
{u32 x=r1,y=(LD(u32,4,(7789784u),5421758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r2,5421764u);
r2=LD(u32,4,(28u+r4),5421768u);
{u32 x=r2,y=(LD(u32,4,(7789788u),5421772u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(7789776u),5421778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r0,5421784u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421788u;if(X->exec(X->cpu,7,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421788u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(7789780u),5421792u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r1,5421798u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421802u;if(X->exec(X->cpu,20,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421802u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r2,5421806u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421810u;if(X->exec(X->cpu,7,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421810u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8123908u),5421814u);
r6=LD(u32,4,(0u+r0),5421819u);
r7=8123904u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421826u;if(X->exec(X->cpu,17,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421826u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r6,5421832u);
ST(u32,4,(16u+r4),r7,5421836u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421840u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421840u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421842u;if(X->exec(X->cpu,5,70239903052112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421842u;}LOAD_REGS;LOAD_FLAGS;
goto L52bb20;
L52bb20:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8123908u),5421858u);
if(zf)goto L52bb32;
L52bb2a:steps+=2;
{u32 x=r7,y=(8123904u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bb37;
L52bb32:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421879u,5421874u);r4=p;pc=t;goto out;}
L52bb37:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bb7f;
L52bb3b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52bb44;
L52bb3f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421892u,5421887u);r4=p;pc=t;goto out;}
L52bb44:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5421892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52bb4e;
L52bb49:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5421902u,5421897u);r4=p;pc=t;goto out;}
L52bb4e:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421902u;if(X->exec(X->cpu,7,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421905u;if(X->exec(X->cpu,3,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421911u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5421911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421913u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421917u;if(X->exec(X->cpu,86,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5421917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421919u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5421919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421921u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421924u;if(X->exec(X->cpu,17,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421927u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421929u;if(X->exec(X->cpu,5,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421929u;}LOAD_REGS;LOAD_FLAGS;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5421941u,5421936u);r4=p;pc=t;goto out;}
L52bb75:steps+=3;
r6=LD(u32,4,(20u+r4),5421941u);
r7=LD(u32,4,(16u+r4),5421945u);
{if(steps>=X->end){pc=5421856u;goto out_flags;}goto L52bb20;}
L52bb7f:steps+=5;
{u32 x=LD(u32,4,r4,5421951u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5421952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5421953u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5421957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5421968u:goto L52bb90;
case 5422091u:goto L52bc0b;
case 5422101u:goto L52bc15;
case 5422110u:goto L52bc1e;
case 5422125u:goto L52bc2d;
case 5422146u:goto L52bc42;
case 5422156u:goto L52bc4c;
case 5422164u:goto L52bc54;
case 5422169u:goto L52bc59;
case 5422177u:goto L52bc61;
case 5422181u:goto L52bc65;
case 5422186u:goto L52bc6a;
case 5422191u:goto L52bc6f;
case 5422196u:goto L52bc74;
case 5422217u:goto L52bc89;
case 5422222u:goto L52bc8e;
case 5422242u:goto L52bca2;
case 5422247u:goto L52bca7;
case 5422262u:goto L52bcb6;
case 5422267u:goto L52bcbb;
case 5422349u:goto L52bd0d;
case 5422359u:goto L52bd17;
case 5422368u:goto L52bd20;
case 5422383u:goto L52bd2f;
case 5422392u:goto L52bd38;
case 5422405u:goto L52bd45;
case 5422439u:goto L52bd67;
default:goto out_flags;}
L52bb90:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5421968u);r4=p;}
{u32 x=7093362u,p=r4-4;ST(u32,4,p,x,5421970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5421975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5421981u);r4=p;}
{u32 x=r4,y=(536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5421988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(532u+r4),r0,5421995u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5422002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5422003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5422004u);r4=p;}
r0=LD(u32,4,(7721152u),5422005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422012u);r4=p;}
r0=(552u+r4);
ST(u32,4,(0u+X->fs),r0,5422020u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5422028u);
ST(u32,4,(24u+r3),15u,5422032u);
ST(u32,4,(20u+r3),r0,5422039u);
ST(u32,4,(32u+r4),r3,5422042u);
ST(u8,1,(4u+r3),((r0>>0)&255u),5422046u);
ST(u32,4,(560u+r4),r0,5422049u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5422056u;if(X->exec(X->cpu,3,70239903052112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422056u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5422065u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422065u;}LOAD_REGS;LOAD_FLAGS;
r0=(44u+r4);
{u32 x=7373200u,p=r4-4;ST(u32,4,p,x,5422072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422077u);r4=p;}
ST(u32,4,(44u+r4),1u,5422078u);
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5422091u,5422086u);r4=p;pc=t;goto out;}
L52bc0b:steps+=3;
r0=(52u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L52bc15:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5422101u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5422101u;goto out_flags;}goto L52bc15;}
L52bc1e:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422112u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5422117u);r4=p;}
r1=r3;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5422125u,5422120u);r4=p;pc=t;goto out;}
L52bc2d:steps+=5;
r2=LD(u32,4,(8123908u),5422125u);
r6=LD(u32,4,(0u+r2),5422131u);
r7=8123904u;
ST(u32,4,(20u+r4),r6,5422138u);
ST(u32,4,(16u+r4),r7,5422142u);
L52bc42:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8123908u),5422148u);
if(zf)goto L52bc54;
L52bc4c:steps+=2;
{u32 x=r7,y=(8123904u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bc59;
L52bc54:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5422169u,5422164u);r4=p;pc=t;goto out;}
L52bc59:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bd45;
L52bc61:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52bc6a;
L52bc65:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5422186u,5422181u);r4=p;pc=t;goto out;}
L52bc6a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5422186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52bc74;
L52bc6f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5422196u,5422191u);r4=p;pc=t;goto out;}
L52bc74:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422196u;if(X->exec(X->cpu,3,70239902588144ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422196u;}LOAD_REGS;LOAD_FLAGS;
r7=6u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422207u;if(X->exec(X->cpu,27,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422207u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422210u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422210u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bc8e;
L52bc89:steps+=1;
r7=3u;
L52bc8e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422222u;if(X->exec(X->cpu,7,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422222u;}LOAD_REGS;LOAD_FLAGS;
r2=6u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422230u;if(X->exec(X->cpu,9,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422230u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422233u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422235u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422235u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L52bca7;
L52bca2:steps+=1;
r2=3u;
L52bca7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422247u;if(X->exec(X->cpu,14,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422247u;}LOAD_REGS;LOAD_FLAGS;
r1=6u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422255u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422255u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bcbb;
L52bcb6:steps+=1;
r1=3u;
L52bcbb:steps+=27;
r0=LD(u32,4,(60u+r6),5422267u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5422270u;if(X->exec(X->cpu,3,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5422276u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422276u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5422279u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5422283u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422283u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5422287u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5422291u;if(X->exec(X->cpu,9,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422294u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422297u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422297u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422300u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5422304u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422307u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5422310u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5422311u;if(X->exec(X->cpu,10,70239903052112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422311u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(80u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5422324u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422330u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422330u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422333u);r4=p;}
r0=LD(u32,4,(16u+r6),5422334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422337u);r4=p;}
{u32 x=7373220u,p=r4-4;ST(u32,4,p,x,5422338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5422343u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5422349u,5422344u);r4=p;pc=t;goto out;}
L52bd0d:steps+=3;
r0=(96u+r4);
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L52bd17:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5422359u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5422359u;goto out_flags;}goto L52bd17;}
L52bd20:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422370u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422375u);r4=p;}
r1=r3;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5422383u,5422378u);r4=p;pc=t;goto out;}
L52bd2f:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5422392u,5422387u);r4=p;pc=t;goto out;}
L52bd38:steps+=3;
r6=LD(u32,4,(20u+r4),5422392u);
r7=LD(u32,4,(16u+r4),5422396u);
{if(steps>=X->end){pc=5422146u;goto out_flags;}goto L52bc42;}
L52bd45:steps+=10;
r0=r3;
r1=LD(u32,4,(552u+r4),5422407u);
ST(u32,4,(0u+X->fs),r1,5422414u);
{u32 x=LD(u32,4,r4,5422421u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5422422u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5422423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5422424u);r4+=4;r5=x;}
r1=LD(u32,4,(532u+r4),5422425u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5422439u,5422434u);r4=p;pc=t;goto out;}
L52bd67:steps+=2;
{u32 x=r4,y=(548u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5422445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52bd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5422448u:goto L52bd70;
case 5422458u:goto L52bd7a;
default:goto out_flags;}
L52bd70:steps+=2;
r0=4357u;
{u32 t=5422496u,p=r4-4;ST(u32,4,p,5422458u,5422453u);r4=p;pc=t;goto out;}
L52bd7a:steps+=2;
r0=8123968u;
{pc=LD(u32,4,r4,5422463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52bd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5422464u:goto L52bd80;
case 5422471u:goto L52bd87;
case 5422480u:goto L52bd90;
case 5422488u:goto L52bd98;
case 5422495u:goto L52bd9f;
default:goto out_flags;}
L52bd80:steps+=2;
{u32 x=LD(u8,1,(4u+r4),5422464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bd98;
L52bd87:steps+=2;
{u32 x=LD(u32,4,(7893340u),5422471u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52bd9f;
L52bd90:steps+=2;
{u32 x=LD(u32,4,(7893340u),5422480u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893340u),z,5422480u);}
{pc=LD(u32,4,r4,5422487u);r4+=4;goto out;}
L52bd98:steps+=1;
{u32 x=LD(u32,4,(7893340u),5422488u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893340u),z,5422488u);}
L52bd9f:steps+=1;
{pc=LD(u32,4,r4,5422495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52bda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5422496u:goto L52bda0;
case 5422500u:goto L52bda4;
case 5422505u:goto L52bda9;
case 5422528u:goto L52bdc0;
case 5422577u:goto L52bdf1;
default:goto out_flags;}
L52bda0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52bda9;
L52bda4:steps+=1;
r0=4357u;
L52bda9:steps+=4;
ST(u32,4,(8123968u),r0,5422505u);
r0=1u;
ST(u32,4,(8126464u),r0,5422515u);
goto L52bdc0;
L52bdc0:steps+=12;
r1=LD(u32,4,(8123964u+(r0<<2)),5422528u);
r2=r1;
{u32 k=(30u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(1812433253u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8123968u+(r0<<2)),r2,5422550u);
r0=LD(u32,4,(8126464u),5422557u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(624u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8126464u),r0,5422570u);
if((sf^of)){if(steps>=X->end){pc=5422528u;goto out_flags;}goto L52bdc0;}
L52bdf1:steps+=1;
{pc=LD(u32,4,r4,5422577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52be00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5422592u:goto L52be00;
default:goto out_flags;}
L52be00:steps+=1;
{pc=5422608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52be10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5422608u:goto L52be10;
case 5422624u:goto L52be20;
case 5422626u:goto L52be22;
case 5422691u:goto L52be63;
case 5422699u:goto L52be6b;
case 5422706u:goto L52be72;
case 5422753u:goto L52bea1;
case 5422805u:goto L52bed5;
default:goto out_flags;}
L52be10:steps+=3;
r0=LD(u32,4,(8126464u),5422608u);
{u32 x=r0,y=(624u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52bed5;
L52be20:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L52be22:steps+=13;
r0=LD(u32,4,(8123972u+(r1<<2)),5422626u);
{u32 x=r0,y=(LD(u32,4,(8123968u+(r1<<2)),5422633u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8123964u+(r1<<2)),5422648u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(7758292u+(r2<<2)),5422662u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8125552u+(r1<<2)),5422669u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(227u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8123964u+(r1<<2)),r0,5422682u);
if((sf^of)){if(steps>=X->end){pc=5422626u;goto out_flags;}goto L52be22;}
L52be63:steps+=2;
{u32 x=r1,y=(623u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52bea1;
L52be6b:steps+=1;
r1=(8123968u+(r1<<2));
L52be72:steps+=13;
r0=LD(u32,4,(4u+r1),5422706u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),5422709u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967292u+r1),5422719u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(7758292u+(r2<<2)),5422729u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294966384u+r1),5422736u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8126460u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1),r0,5422748u);
if((sf^of)){if(steps>=X->end){pc=5422706u;goto out_flags;}goto L52be72;}
L52bea1:steps+=13;
r1=LD(u32,4,(8126460u),5422753u);
r0=LD(u32,4,(8123968u),5422759u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(7758292u+(r1<<2)),5422780u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8125552u),5422787u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8126460u),r0,5422793u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8126464u),r0,5422800u);
L52bed5:steps+=19;
r1=LD(u32,4,(8123968u+(r0<<2)),5422805u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
ST(u32,4,(8126464u),r0,5422817u);
{u32 k=(11u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 x=r0,y=(4282013869u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
{u32 x=r2,y=(4294958988u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5422864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52bf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5422880u:goto L52bf20;
case 5422932u:goto L52bf54;
case 5422967u:goto L52bf77;
case 5422999u:goto L52bf97;
case 5423021u:goto L52bfad;
case 5423043u:goto L52bfc3;
default:goto out_flags;}
L52bf20:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5422880u);r4=p;}
{u32 x=7093296u,p=r4-4;ST(u32,4,p,x,5422882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5422887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422893u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5422894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5422895u);r4=p;}
r0=LD(u32,4,(7721152u),5422896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422903u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5422908u);
r6=LD(u32,4,(28u+r4),5422914u);
r1=(8u+r6);
ST(u32,4,(0u+r6),7381900u,5422921u);
{u32 t=5431088u,p=r4-4;ST(u32,4,p,5422932u,5422927u);r4=p;pc=t;goto out;}
L52bf54:steps+=9;
{u32 x=5431296u,p=r4-4;ST(u32,4,p,x,5422932u);r4=p;}
{u32 x=5431088u,p=r4-4;ST(u32,4,p,x,5422937u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5422942u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5422944u);r4=p;}
r0=(264u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422957u);r4=p;}
ST(u32,4,(40u+r4),r3,5422958u);
{u32 t=6903688u,p=r4-4;ST(u32,4,p,5422967u,5422962u);r4=p;pc=t;goto out;}
L52bf77:steps+=5;
ST(u32,4,(1316u+r6),15u,5422967u);
ST(u32,4,(1312u+r6),r3,5422977u);
ST(u8,1,(1296u+r6),((r3>>0)&255u),5422983u);
ST(u8,1,(20u+r4),2u,5422989u);
{u32 t=5509376u,p=r4-4;ST(u32,4,p,5422999u,5422994u);r4=p;pc=t;goto out;}
L52bf97:steps+=4;
ST(u32,4,(1324u+r6),r0,5422999u);
ST(u32,4,(1328u+r6),r3,5423005u);
ST(u8,1,(20u+r4),3u,5423011u);
{u32 t=5509376u,p=r4-4;ST(u32,4,p,5423021u,5423016u);r4=p;pc=t;goto out;}
L52bfad:steps+=4;
ST(u32,4,(1336u+r6),r0,5423021u);
ST(u32,4,(1340u+r6),r3,5423027u);
ST(u8,1,(20u+r4),4u,5423033u);
{u32 t=5235680u,p=r4-4;ST(u32,4,p,5423043u,5423038u);r4=p;pc=t;goto out;}
L52bfc3:steps+=14;
ST(u32,4,(1348u+r6),r0,5423043u);
ST(u32,4,(1352u+r6),r3,5423049u);
ST(u8,1,(1288u+r6),((r3>>0)&255u),5423055u);
ST(u8,1,(1289u+r6),1u,5423061u);
ST(u8,1,(1290u+r6),((r3>>0)&255u),5423068u);
ST(u32,4,(4u+r6),4u,5423074u);
r0=r6;
r1=LD(u32,4,(12u+r4),5423083u);
ST(u32,4,(0u+X->fs),r1,5423087u);
{u32 x=LD(u32,4,r4,5423094u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5423095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5423096u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5423100u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52c000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423104u:goto L52c000;
case 5423112u:goto L52c008;
case 5423119u:goto L52c00f;
case 5423125u:goto L52c015;
case 5423128u:goto L52c018;
default:goto out_flags;}
L52c000:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423104u);r4=p;}
r6=r1;
{u32 t=5423136u,p=r4-4;ST(u32,4,p,5423112u,5423107u);r4=p;pc=t;goto out;}
L52c008:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5423112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c018;
L52c00f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423119u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5423125u,5423120u);r4=p;pc=t;goto out;}
L52c015:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c018:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5423130u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5423131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52c020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423136u:goto L52c020;
case 5423197u:goto L52c05d;
case 5423209u:goto L52c069;
case 5423218u:goto L52c072;
case 5423238u:goto L52c086;
case 5423247u:goto L52c08f;
case 5423265u:goto L52c0a1;
case 5423274u:goto L52c0aa;
case 5423289u:goto L52c0b9;
case 5423301u:goto L52c0c5;
case 5423304u:goto L52c0c8;
case 5423354u:goto L52c0fa;
case 5423362u:goto L52c102;
default:goto out_flags;}
L52c020:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5423136u);r4=p;}
{u32 x=7125934u,p=r4-4;ST(u32,4,p,x,5423138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5423143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5423150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5423151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423153u);r4=p;}
r0=LD(u32,4,(7721152u),5423154u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423161u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5423166u);
r6=r1;
ST(u32,4,(16u+r4),r6,5423174u);
ST(u32,4,(0u+r6),7381900u,5423178u);
ST(u32,4,(28u+r4),5u,5423184u);
{u32 t=5428272u,p=r4-4;ST(u32,4,p,5423197u,5423192u);r4=p;pc=t;goto out;}
L52c05d:steps+=3;
r7=(1344u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423203u);r4=p;}
{u32 t=5501168u,p=r4-4;ST(u32,4,p,5423209u,5423204u);r4=p;pc=t;goto out;}
L52c069:steps+=3;
r0=LD(u32,4,(4u+r7),5423209u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5423218u,5423213u);r4=p;pc=t;goto out;}
L52c072:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r7),r3,5423220u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(1332u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423232u);r4=p;}
{u32 t=5501472u,p=r4-4;ST(u32,4,p,5423238u,5423233u);r4=p;pc=t;goto out;}
L52c086:steps+=3;
r0=LD(u32,4,(4u+r7),5423238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423241u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5423247u,5423242u);r4=p;pc=t;goto out;}
L52c08f:steps+=5;
ST(u32,4,(4u+r7),r3,5423247u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(1320u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423259u);r4=p;}
{u32 t=5501472u,p=r4-4;ST(u32,4,p,5423265u,5423260u);r4=p;pc=t;goto out;}
L52c0a1:steps+=3;
r0=LD(u32,4,(4u+r7),5423265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423268u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5423274u,5423269u);r4=p;pc=t;goto out;}
L52c0aa:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),r3,5423277u);
{u32 x=LD(u32,4,(1316u+r6),5423280u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c0c8;
L52c0b9:steps+=3;
r0=LD(u32,4,(1296u+r6),5423289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423295u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5423301u,5423296u);r4=p;pc=t;goto out;}
L52c0c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c0c8:steps+=10;
{u32 x=5431296u,p=r4-4;ST(u32,4,p,x,5423304u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5423309u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5423311u);r4=p;}
r0=(264u+r6);
ST(u32,4,(1316u+r6),15u,5423322u);
ST(u32,4,(1312u+r6),r3,5423332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423338u);r4=p;}
ST(u8,1,(1296u+r6),((r3>>0)&255u),5423339u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5423345u);
{u32 t=6898331u,p=r4-4;ST(u32,4,p,5423354u,5423349u);r4=p;pc=t;goto out;}
L52c0fa:steps+=2;
r1=(8u+r6);
{u32 t=5431296u,p=r4-4;ST(u32,4,p,5423362u,5423357u);r4=p;pc=t;goto out;}
L52c102:steps+=8;
r1=LD(u32,4,(20u+r4),5423362u);
ST(u32,4,(0u+X->fs),r1,5423366u);
{u32 x=LD(u32,4,r4,5423373u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5423374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5423375u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5423376u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5423380u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52c120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423392u:goto L52c120;
case 5423398u:goto L52c126;
default:goto out_flags;}
L52c120:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5423392u);r4=p;}
{u32 t=5427488u,p=r4-4;ST(u32,4,p,5423398u,5423393u);r4=p;pc=t;goto out;}
L52c126:steps+=2;
{u32 x=LD(u32,4,r4,5423398u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5423399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52c130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423408u:goto L52c130;
case 5423424u:goto L52c140;
default:goto out_flags;}
L52c130:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423408u);r4=p;}
r6=(8u+r0);
ST(u8,1,(1288u+r0),0u,5423412u);
{u32 t=5435904u,p=r4-4;ST(u32,4,p,5423424u,5423419u);r4=p;pc=t;goto out;}
L52c140:steps+=2;
{u32 x=LD(u32,4,r4,5423424u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5423425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52c150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423440u:goto L52c150;
case 5423451u:goto L52c15b;
case 5423456u:goto L52c160;
case 5423461u:goto L52c165;
case 5423466u:goto L52c16a;
case 5423473u:goto L52c171;
case 5423480u:goto L52c178;
case 5423484u:goto L52c17c;
default:goto out_flags;}
L52c150:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423440u);r4=p;}
r6=r0;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5436864u,p=r4-4;ST(u32,4,p,5423451u,5423446u);r4=p;pc=t;goto out;}
L52c15b:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c17c;
L52c160:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c178;
L52c165:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c171;
L52c16a:steps+=3;
r0=3u;
{u32 x=LD(u32,4,r4,5423471u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5423472u);r4+=4;goto out;}
L52c171:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,5423478u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5423479u);r4+=4;goto out;}
L52c178:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5423482u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5423483u);r4+=4;goto out;}
L52c17c:steps+=3;
r0=2u;
{u32 x=LD(u32,4,r4,5423489u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5423490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52c190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423504u:goto L52c190;
case 5423519u:goto L52c19f;
case 5423528u:goto L52c1a8;
case 5423533u:goto L52c1ad;
case 5423542u:goto L52c1b6;
case 5423551u:goto L52c1bf;
case 5423556u:goto L52c1c4;
case 5423565u:goto L52c1cd;
case 5423570u:goto L52c1d2;
case 5423582u:goto L52c1de;
case 5423587u:goto L52c1e3;
case 5423590u:goto L52c1e6;
case 5423603u:goto L52c1f3;
case 5423607u:goto L52c1f7;
case 5423615u:goto L52c1ff;
case 5423620u:goto L52c204;
case 5423625u:goto L52c209;
case 5423629u:goto L52c20d;
case 5423639u:goto L52c217;
default:goto out_flags;}
L52c190:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5423504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5423505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5423506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423507u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423508u);r4=p;}
r7=LD(u32,4,(28u+r4),5423509u);
{u32 x=LD(u32,4,(20u+r7),5423513u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c217;
L52c19f:steps+=3;
r6=LD(u32,4,(24u+r4),5423519u);
r0=LD(u32,4,(4u+r6),5423523u);
r3=LD(u32,4,(0u+r0),5423526u);
L52c1a8:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5423528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c217;
L52c1ad:steps+=3;
{u32 x=LD(u32,4,(28u+r3),5423533u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(8u+r3);
if(zf)goto L52c1ff;
L52c1b6:steps+=4;
r1=LD(u32,4,(16u+r7),5423542u);
r6=LD(u32,4,(0u+r1),5423545u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c1c4;
L52c1bf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5423556u,5423551u);r4=p;pc=t;goto out;}
L52c1c4:steps+=4;
r2=LD(u32,4,(16u+r5),5423556u);
r7=LD(u32,4,(0u+r2),5423559u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c1d2;
L52c1cd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5423570u,5423565u);r4=p;pc=t;goto out;}
L52c1d2:steps+=4;
{u32 x=LD(u32,4,(32u+r6),5423570u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),5423574u);
r1=(8u+r7);
if(cf)goto L52c1e3;
L52c1de:steps+=2;
r6=LD(u32,4,(12u+r6),5423582u);
goto L52c1e6;
L52c1e3:steps+=1;
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L52c1e6:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423590u);r4=p;}
r0=LD(u32,4,(20u+r1),5423591u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423595u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5423596u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5423603u,5423598u);r4=p;pc=t;goto out;}
L52c1f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c20d;
L52c1f7:steps+=2;
r6=LD(u32,4,(24u+r4),5423607u);
r7=LD(u32,4,(28u+r4),5423611u);
L52c1ff:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5423615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c209;
L52c204:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5423625u,5423620u);r4=p;pc=t;goto out;}
L52c209:steps+=2;
r3=LD(u32,4,(0u+r3),5423625u);
{if(steps>=X->end){pc=5423528u;goto out_flags;}goto L52c1a8;}
L52c20d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5423631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5423632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5423633u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5423634u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5423635u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5423636u);r4+=12;goto out;}
L52c217:steps+=7;
{u32 x=LD(u32,4,r4,5423639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5423640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5423641u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5423644u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5423645u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5423646u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52c230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423664u:goto L52c230;
case 5423726u:goto L52c26e;
case 5423736u:goto L52c278;
case 5423740u:goto L52c27c;
case 5423747u:goto L52c283;
case 5423771u:goto L52c29b;
case 5423777u:goto L52c2a1;
case 5423789u:goto L52c2ad;
case 5423808u:goto L52c2c0;
case 5423832u:goto L52c2d8;
case 5423840u:goto L52c2e0;
case 5423859u:goto L52c2f3;
case 5423866u:goto L52c2fa;
case 5423870u:goto L52c2fe;
case 5423886u:goto L52c30e;
case 5423903u:goto L52c31f;
case 5423910u:goto L52c326;
case 5423915u:goto L52c32b;
case 5423919u:goto L52c32f;
case 5423929u:goto L52c339;
case 5423933u:goto L52c33d;
case 5423939u:goto L52c343;
case 5423946u:goto L52c34a;
case 5423951u:goto L52c34f;
case 5423955u:goto L52c353;
case 5423967u:goto L52c35f;
case 5423971u:goto L52c363;
case 5423977u:goto L52c369;
case 5423984u:goto L52c370;
case 5423996u:goto L52c37c;
case 5423998u:goto L52c37e;
case 5424012u:goto L52c38c;
case 5424020u:goto L52c394;
case 5424022u:goto L52c396;
case 5424026u:goto L52c39a;
case 5424035u:goto L52c3a3;
case 5424040u:goto L52c3a8;
case 5424055u:goto L52c3b7;
case 5424057u:goto L52c3b9;
case 5424077u:goto L52c3cd;
case 5424079u:goto L52c3cf;
case 5424087u:goto L52c3d7;
case 5424091u:goto L52c3db;
case 5424097u:goto L52c3e1;
case 5424111u:goto L52c3ef;
case 5424116u:goto L52c3f4;
case 5424125u:goto L52c3fd;
case 5424140u:goto L52c40c;
case 5424162u:goto L52c422;
case 5424168u:goto L52c428;
case 5424178u:goto L52c432;
case 5424181u:goto L52c435;
case 5424192u:goto L52c440;
case 5424202u:goto L52c44a;
case 5424205u:goto L52c44d;
case 5424216u:goto L52c458;
case 5424218u:goto L52c45a;
case 5424229u:goto L52c465;
case 5424239u:goto L52c46f;
case 5424242u:goto L52c472;
case 5424248u:goto L52c478;
case 5424254u:goto L52c47e;
case 5424264u:goto L52c488;
case 5424267u:goto L52c48b;
case 5424269u:goto L52c48d;
case 5424295u:goto L52c4a7;
default:goto out_flags;}
L52c230:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5423664u);r4=p;}
{u32 x=7139656u,p=r4-4;ST(u32,4,p,x,5423666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5423671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423677u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5423681u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5423688u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5423692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423694u);r4=p;}
r0=LD(u32,4,(7721152u),5423695u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423702u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,5423707u);
{u32 x=LD(u8,1,(1288u+r3),5423713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c48b;
L52c26e:steps+=3;
r5=(8u+r3);
r6=r5;
{u32 t=5436864u,p=r4-4;ST(u32,4,p,5423736u,5423731u);r4=p;pc=t;goto out;}
L52c278:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c283;
L52c27c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52c48d;
L52c283:steps+=4;
r7=(1320u+r3);
r6=(1332u+r3);
ST(u8,1,(1290u+r3),1u,5423759u);
{u32 t=5501296u,p=r4-4;ST(u32,4,p,5423771u,5423766u);r4=p;pc=t;goto out;}
L52c29b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423771u);r4=p;}
{u32 t=5501472u,p=r4-4;ST(u32,4,p,5423777u,5423772u);r4=p;pc=t;goto out;}
L52c2a1:steps+=3;
r0=(1344u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423783u);r4=p;}
{u32 t=5501168u,p=r4-4;ST(u32,4,p,5423789u,5423784u);r4=p;pc=t;goto out;}
L52c2ad:steps+=4;
r6=(80u+r4);
r7=r5;
ST(u32,4,(20u+r4),0u,5423795u);
{u32 t=5436880u,p=r4-4;ST(u32,4,p,5423808u,5423803u);r4=p;pc=t;goto out;}
L52c2c0:steps+=4;
ST(u32,4,(120u+r4),0u,5423808u);
{u32 x=LD(u32,4,(100u+r4),5423816u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=16u;
if((cf|zf))goto L52c472;
L52c2d8:steps+=2;
ST(u8,1,(16u+r4),10u,5423832u);
r1=(0u+r1);
L52c2e0:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5423840u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5423846u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5423851u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5423859u,5423854u);r4=p;pc=t;goto out;}
L52c2f3:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c2fe;
L52c2fa:steps+=1;
r7=LD(u32,4,(100u+r4),5423866u);
L52c2fe:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423870u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(56u+r4);
r2=(84u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5423886u,5423881u);r4=p;pc=t;goto out;}
L52c30e:steps+=4;
ST(u8,1,(120u+r4),1u,5423886u);
r1=LD(u32,4,(72u+r4),5423891u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52c3f4;
L52c31f:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52c32f;
L52c326:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5423915u,5423910u);r4=p;pc=t;goto out;}
L52c32b:steps+=1;
r1=LD(u32,4,(72u+r4),5423915u);
L52c32f:steps+=3;
{u32 x=LD(u32,4,(76u+r4),5423919u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(56u+r4),5423923u);
if(!cf)goto L52c33d;
L52c339:steps+=1;
r0=(56u+r4);
L52c33d:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5423933u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c369;
L52c343:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52c353;
L52c34a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5423951u,5423946u);r4=p;pc=t;goto out;}
L52c34f:steps+=1;
r1=LD(u32,4,(72u+r4),5423951u);
L52c353:steps+=4;
r2=LD(u32,4,(76u+r4),5423955u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(56u+r4),5423961u);
if(!cf)goto L52c363;
L52c35f:steps+=1;
r0=(56u+r4);
L52c363:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5423971u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c396;
L52c369:steps+=3;
r0=(4294967295u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52c37e;
L52c370:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5423984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423986u);r4=p;}
r1=(60u+r4);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5423996u,5423991u);r4=p;pc=t;goto out;}
L52c37c:steps+=1;
goto L52c38c;
L52c37e:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424002u);r4=p;}
r1=(60u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5424012u,5424007u);r4=p;pc=t;goto out;}
L52c38c:steps+=3;
r1=LD(u32,4,(72u+r4),5424012u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5423903u;goto out_flags;}goto L52c31f;}
L52c394:steps+=1;
goto L52c3f4;
L52c396:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52c3f4;
L52c39a:steps+=3;
r0=LD(u32,4,(20u+r4),5424026u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c3cf;
L52c3a3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c3b9;
L52c3a8:steps+=7;
r0=LD(u32,4,(0u+r3),5424040u);
r2=LD(u32,4,(0u+r0),5424042u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5424044u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424050u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5424055u,5424053u);r4=p;pc=t;goto out;}
L52c3b7:steps+=1;
goto L52c3ef;
L52c3b9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424057u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424059u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424065u);r4=p;}
r1=(1292u+r3);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5424077u,5424072u);r4=p;pc=t;goto out;}
L52c3cd:steps+=1;
goto L52c3ef;
L52c3cf:steps+=3;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(56u+r4),5424081u);
if(!cf)goto L52c3db;
L52c3d7:steps+=1;
r0=(56u+r4);
L52c3db:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424091u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5424097u,5424092u);r4=p;pc=t;goto out;}
L52c3e1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1289u+r3),((r1>>0)&255u),5424105u);
L52c3ef:steps+=1;
{u32 x=LD(u32,4,(20u+r4),5424111u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5424111u);}
L52c3f4:steps+=3;
r1=(1u+r7);
{u32 x=r1,y=(LD(u32,4,(100u+r4),5424119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52c45a;
L52c3fd:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424125u);r4=p;}
r6=(28u+r4);
r2=(84u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5424140u,5424135u);r4=p;pc=t;goto out;}
L52c40c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424140u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424144u);r4=p;}
r1=(92u+r4);
ST(u8,1,(132u+r4),2u,5424149u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5424162u,5424157u);r4=p;pc=t;goto out;}
L52c422:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5424162u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c435;
L52c428:steps+=3;
r2=LD(u32,4,(28u+r4),5424168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424172u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5424178u,5424173u);r4=p;pc=t;goto out;}
L52c432:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c435:steps+=3;
ST(u8,1,(120u+r4),0u,5424181u);
{u32 x=LD(u32,4,(76u+r4),5424186u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c44d;
L52c440:steps+=3;
r0=LD(u32,4,(56u+r4),5424192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424196u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5424202u,5424197u);r4=p;pc=t;goto out;}
L52c44a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c44d:steps+=2;
{u32 x=LD(u32,4,(100u+r4),5424205u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5423840u;goto out_flags;}goto L52c2e0;}
L52c458:steps+=1;
goto L52c472;
L52c45a:steps+=3;
ST(u8,1,(120u+r4),0u,5424218u);
{u32 x=LD(u32,4,(76u+r4),5424223u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c472;
L52c465:steps+=3;
r1=LD(u32,4,(56u+r4),5424229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424233u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5424239u,5424234u);r4=p;pc=t;goto out;}
L52c46f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c472:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5424242u);r4=p;}
{u32 t=5426048u,p=r4-4;ST(u32,4,p,5424248u,5424243u);r4=p;pc=t;goto out;}
L52c478:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5424248u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c48b;
L52c47e:steps+=3;
r2=LD(u32,4,(84u+r4),5424254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424258u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5424264u,5424259u);r4=p;pc=t;goto out;}
L52c488:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c48b:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52c48d:steps+=9;
r1=LD(u32,4,(112u+r4),5424269u);
ST(u32,4,(0u+X->fs),r1,5424273u);
{u32 x=LD(u32,4,r4,5424280u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5424281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5424282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5424283u);r4+=4;r5=x;}
r1=LD(u32,4,(92u+r4),5424284u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5424295u,5424290u);r4=p;pc=t;goto out;}
L52c4a7:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5424298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52c4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5424304u:goto L52c4b0;
case 5424388u:goto L52c504;
case 5424430u:goto L52c52e;
case 5424449u:goto L52c541;
case 5424584u:goto L52c5c8;
case 5424614u:goto L52c5e6;
case 5424627u:goto L52c5f3;
case 5424636u:goto L52c5fc;
case 5424657u:goto L52c611;
case 5424676u:goto L52c624;
case 5424698u:goto L52c63a;
case 5424709u:goto L52c645;
case 5424719u:goto L52c64f;
case 5424722u:goto L52c652;
case 5424757u:goto L52c675;
case 5424767u:goto L52c67f;
case 5424770u:goto L52c682;
case 5424793u:goto L52c699;
case 5424797u:goto L52c69d;
case 5424808u:goto L52c6a8;
case 5424817u:goto L52c6b1;
case 5424824u:goto L52c6b8;
case 5424838u:goto L52c6c6;
case 5424846u:goto L52c6ce;
case 5424859u:goto L52c6db;
case 5424870u:goto L52c6e6;
case 5424881u:goto L52c6f1;
case 5424890u:goto L52c6fa;
case 5424897u:goto L52c701;
case 5424922u:goto L52c71a;
case 5424947u:goto L52c733;
case 5424962u:goto L52c742;
case 5424976u:goto L52c750;
case 5424981u:goto L52c755;
case 5425003u:goto L52c76b;
case 5425010u:goto L52c772;
case 5425017u:goto L52c779;
case 5425036u:goto L52c78c;
case 5425058u:goto L52c7a2;
case 5425072u:goto L52c7b0;
case 5425082u:goto L52c7ba;
case 5425085u:goto L52c7bd;
case 5425108u:goto L52c7d4;
case 5425112u:goto L52c7d8;
case 5425126u:goto L52c7e6;
case 5425139u:goto L52c7f3;
case 5425144u:goto L52c7f8;
case 5425153u:goto L52c801;
case 5425162u:goto L52c80a;
case 5425171u:goto L52c813;
case 5425181u:goto L52c81d;
case 5425185u:goto L52c821;
case 5425191u:goto L52c827;
case 5425211u:goto L52c83b;
case 5425221u:goto L52c845;
case 5425225u:goto L52c849;
case 5425231u:goto L52c84f;
case 5425251u:goto L52c863;
case 5425276u:goto L52c87c;
case 5425290u:goto L52c88a;
case 5425335u:goto L52c8b7;
case 5425349u:goto L52c8c5;
case 5425353u:goto L52c8c9;
case 5425358u:goto L52c8ce;
case 5425364u:goto L52c8d4;
case 5425375u:goto L52c8df;
case 5425389u:goto L52c8ed;
case 5425421u:goto L52c90d;
case 5425430u:goto L52c916;
case 5425465u:goto L52c939;
case 5425480u:goto L52c948;
case 5425492u:goto L52c954;
case 5425501u:goto L52c95d;
case 5425510u:goto L52c966;
case 5425520u:goto L52c970;
case 5425524u:goto L52c974;
case 5425530u:goto L52c97a;
case 5425542u:goto L52c986;
case 5425552u:goto L52c990;
case 5425556u:goto L52c994;
case 5425562u:goto L52c99a;
case 5425574u:goto L52c9a6;
case 5425579u:goto L52c9ab;
case 5425588u:goto L52c9b4;
case 5425593u:goto L52c9b9;
case 5425613u:goto L52c9cd;
case 5425615u:goto L52c9cf;
case 5425636u:goto L52c9e4;
case 5425638u:goto L52c9e6;
case 5425643u:goto L52c9eb;
case 5425648u:goto L52c9f0;
case 5425660u:goto L52c9fc;
case 5425678u:goto L52ca0e;
case 5425703u:goto L52ca27;
case 5425717u:goto L52ca35;
case 5425727u:goto L52ca3f;
case 5425730u:goto L52ca42;
case 5425744u:goto L52ca50;
case 5425778u:goto L52ca72;
case 5425787u:goto L52ca7b;
case 5425795u:goto L52ca83;
case 5425804u:goto L52ca8c;
case 5425816u:goto L52ca98;
case 5425828u:goto L52caa4;
case 5425830u:goto L52caa6;
case 5425841u:goto L52cab1;
case 5425851u:goto L52cabb;
case 5425854u:goto L52cabe;
case 5425878u:goto L52cad6;
case 5425887u:goto L52cadf;
case 5425900u:goto L52caec;
case 5425903u:goto L52caef;
case 5425935u:goto L52cb0f;
default:goto out_flags;}
L52c4b0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5424304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424310u);r4=p;}
{u32 x=7112853u,p=r4-4;ST(u32,4,p,x,5424312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5424317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424323u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5424330u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,5424337u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5424344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5424345u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5424346u);r4=p;}
r0=LD(u32,4,(7721152u),5424347u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424354u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,5424362u);
r0=LD(u32,4,(8u+r5),5424368u);
ST(u32,4,(32u+r4),r1,5424371u);
r1=LD(u32,4,(20u+r0),5424375u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52caef;
L52c504:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424388u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5424390u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424396u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r7,5424404u);
ST(u32,4,(160u+r4),r3,5424411u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5424418u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5424430u,5424425u);r4=p;pc=t;goto out;}
L52c52e:steps+=3;
ST(u32,4,(264u+r4),r3,5424430u);
ST(u32,4,(156u+r4),r3,5424437u);
{u32 t=5235680u,p=r4-4;ST(u32,4,p,5424449u,5424444u);r4=p;pc=t;goto out;}
L52c541:steps+=24;
ST(u32,4,(172u+r4),r0,5424449u);
ST(u32,4,(176u+r4),r3,5424456u);
ST(u8,1,(182u+r4),((r3>>0)&255u),5424463u);
ST(u8,1,(183u+r4),((r3>>0)&255u),5424470u);
ST(u32,4,(208u+r4),r7,5424477u);
ST(u32,4,(204u+r4),r3,5424484u);
ST(u8,1,(188u+r4),((r3>>0)&255u),5424491u);
ST(u32,4,(236u+r4),r7,5424498u);
ST(u32,4,(232u+r4),r3,5424505u);
ST(u8,1,(216u+r4),((r3>>0)&255u),5424512u);
ST(u8,1,(180u+r4),((r3>>0)&255u),5424519u);
ST(u8,1,(181u+r4),((r3>>0)&255u),5424526u);
ST(u32,4,(24u+r4),r3,5424533u);
ST(u32,4,(28u+r4),r3,5424537u);
ST(u32,4,(124u+r4),r7,5424541u);
ST(u32,4,(120u+r4),r3,5424545u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5424549u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424557u);r4=p;}
r1=(132u+r4);
ST(u8,1,(268u+r4),2u,5424565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424573u);r4=p;}
ST(u8,1,(28u+r4),32u,5424574u);
{u32 t=5505968u,p=r4-4;ST(u32,4,p,5424584u,5424579u);r4=p;pc=t;goto out;}
L52c5c8:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5424584u);r4=p;}
r2=(24u+r4);
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424592u);r4=p;}
r1=(136u+r4);
r0=(1u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424603u);r4=p;}
ST(u8,1,(32u+r4),32u,5424604u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5424614u,5424609u);r4=p;pc=t;goto out;}
L52c5e6:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5424617u);
if(zf)goto L52caa6;
L52c5f3:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52caa6;
L52c5fc:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424640u);r4=p;}
r6=(48u+r4);
r2=(132u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5424657u,5424652u);r4=p;pc=t;goto out;}
L52c611:steps+=4;
r3=r0;
r7=(72u+r4);
ST(u8,1,(264u+r4),3u,5424663u);
{u32 t=5447472u,p=r4-4;ST(u32,4,p,5424676u,5424671u);r4=p;pc=t;goto out;}
L52c624:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424676u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424680u);r4=p;}
r1=(112u+r4);
ST(u8,1,(276u+r4),4u,5424685u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5424698u,5424693u);r4=p;pc=t;goto out;}
L52c63a:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(96u+r4),5424703u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c652;
L52c645:steps+=3;
r2=LD(u32,4,(76u+r4),5424709u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424713u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5424719u,5424714u);r4=p;pc=t;goto out;}
L52c64f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c652:steps+=6;
ST(u8,1,(264u+r4),2u,5424722u);
{u32 x=LD(u32,4,(68u+r4),5424730u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5424734u);
ST(u32,4,(92u+r4),0u,5424742u);
ST(u8,1,(76u+r4),0u,5424750u);
if(cf)goto L52c682;
L52c675:steps+=3;
r0=LD(u32,4,(48u+r4),5424757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424761u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5424767u,5424762u);r4=p;pc=t;goto out;}
L52c67f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c682:steps+=7;
r1=LD(u32,4,(120u+r4),5424770u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5424774u);r4=p;}
{u32 x=7373280u,p=r4-4;ST(u32,4,p,x,5424776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424781u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424782u);r4=p;}
r1=(116u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5424793u,5424788u);r4=p;pc=t;goto out;}
L52c699:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c6db;
L52c69d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424797u);r4=p;}
r1=(104u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5424808u,5424803u);r4=p;pc=t;goto out;}
L52c6a8:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0),5424808u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424811u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,5424817u,5424812u);r4=p;pc=t;goto out;}
L52c6b1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c6db;
L52c6b8:steps+=3;
r6=7373288u;
r1=(100u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5424838u,5424833u);r4=p;pc=t;goto out;}
L52c6c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ca83;
L52c6ce:steps+=2;
ST(u32,4,(156u+r4),2u,5424846u);
goto L52c6e6;
L52c6db:steps+=1;
ST(u32,4,(156u+r4),1u,5424859u);
L52c6e6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424870u);r4=p;}
r1=(104u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5424881u,5424876u);r4=p;pc=t;goto out;}
L52c6f1:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),5424881u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424884u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,5424890u,5424885u);r4=p;pc=t;goto out;}
L52c6fa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c742;
L52c701:steps+=6;
r1=LD(u32,4,(36u+r4),5424897u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424901u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
r2=(132u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5424922u,5424917u);r4=p;pc=t;goto out;}
L52c71a:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424922u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424926u);r4=p;}
r1=(140u+r4);
ST(u8,1,(276u+r4),5u,5424934u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5424947u,5424942u);r4=p;pc=t;goto out;}
L52c733:steps+=3;
r1=r6;
ST(u8,1,(264u+r4),2u,5424949u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5424962u,5424957u);r4=p;pc=t;goto out;}
L52c742:steps+=2;
{u32 x=LD(u32,4,(148u+r4),5424962u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52ca50;
L52c750:steps+=1;
ST(u8,1,(20u+r4),32u,5424976u);
L52c755:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5424981u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424987u);r4=p;}
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424995u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5425003u,5424998u);r4=p;pc=t;goto out;}
L52c76b:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c779;
L52c772:steps+=1;
r7=LD(u32,4,(148u+r4),5425010u);
L52c779:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5425017u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
r2=(132u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5425036u,5425031u);r4=p;pc=t;goto out;}
L52c78c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5425036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5425038u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425040u);r4=p;}
r1=(112u+r4);
ST(u8,1,(276u+r4),6u,5425045u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5425058u,5425053u);r4=p;pc=t;goto out;}
L52c7a2:steps+=3;
ST(u8,1,(264u+r4),2u,5425058u);
{u32 x=LD(u32,4,(68u+r4),5425066u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c7bd;
L52c7b0:steps+=3;
r0=LD(u32,4,(48u+r4),5425072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425076u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5425082u,5425077u);r4=p;pc=t;goto out;}
L52c7ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c7bd:steps+=7;
r1=LD(u32,4,(120u+r4),5425085u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5425089u);r4=p;}
{u32 x=7373296u,p=r4-4;ST(u32,4,p,x,5425091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425096u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5425097u);r4=p;}
r1=(116u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5425108u,5425103u);r4=p;pc=t;goto out;}
L52c7d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c7e6;
L52c7d8:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5425112u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5425112u);}
ST(u32,4,(24u+r4),r0,5425117u);
goto L52c9f0;
L52c7e6:steps+=3;
r0=LD(u32,4,(28u+r4),5425126u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c948;
L52c7f3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c863;
L52c7f8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L52c9eb;
L52c801:steps+=3;
r0=LD(u32,4,(24u+r4),5425153u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c83b;
L52c80a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L52c9eb;
L52c813:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5425171u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),5425175u);
if(!cf)goto L52c821;
L52c81d:steps+=1;
r0=(104u+r4);
L52c821:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425185u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5425191u,5425186u);r4=p;pc=t;goto out;}
L52c827:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(182u+r4),((r2>>0)&255u),5425199u);
goto L52c9eb;
L52c83b:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5425211u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),5425215u);
if(!cf)goto L52c849;
L52c845:steps+=1;
r0=(104u+r4);
L52c849:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425225u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5425231u,5425226u);r4=p;pc=t;goto out;}
L52c84f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(181u+r4),((r0>>0)&255u),5425239u);
goto L52c9eb;
L52c863:steps+=8;
r0=LD(u32,4,(172u+r4),5425251u);
r2=LD(u32,4,(4u+r0),5425258u);
r3=(4u+r0);
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425270u);r4=p;}
{u32 t=5517888u,p=r4-4;ST(u32,4,p,5425276u,5425271u);r4=p;pc=t;goto out;}
L52c87c:steps+=3;
r1=(168u+r4);
r6=r0;
{u32 t=5518048u,p=r4-4;ST(u32,4,p,5425290u,5425285u);r4=p;pc=t;goto out;}
L52c88a:steps+=16;
ST(u32,4,(0u+r3),r6,5425290u);
r0=LD(u32,4,(4u+r6),5425292u);
ST(u32,4,(0u+r0),r6,5425295u);
r6=LD(u32,4,(32u+r4),5425297u);
r0=LD(u32,4,(1348u+r6),5425301u);
{u32 x=r6,y=(1344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425313u);r4=p;}
r1=r0;
r1=LD(u32,4,(0u+r1),5425316u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5425318u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425319u);r4=p;}
r0=(112u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5425324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425325u);r4=p;}
r3=(56u+r4);
{u32 t=5530288u,p=r4-4;ST(u32,4,p,5425335u,5425330u);r4=p;pc=t;goto out;}
L52c8b7:steps+=5;
r0=LD(u32,4,(56u+r4),5425335u);
r3=LD(u32,4,(4u+r6),5425339u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c8c9;
L52c8c5:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c8ce;
L52c8c9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5425358u,5425353u);r4=p;pc=t;goto out;}
L52c8ce:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5425358u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c8df;
L52c8d4:steps+=3;
r0=(100u+r4);
r3=r6;
{u32 t=5500976u,p=r4-4;ST(u32,4,p,5425375u,5425370u);r4=p;pc=t;goto out;}
L52c8df:steps+=2;
{u32 x=LD(u32,4,(176u+r4),5425375u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c9e6;
L52c8ed:steps+=7;
r2=LD(u32,4,(32u+r4),5425389u);
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425400u);r4=p;}
{u32 x=r2,y=(1332u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425407u);r4=p;}
ST(u8,1,(189u+r4),1u,5425408u);
{u32 t=5423504u,p=r4-4;ST(u32,4,p,5425421u,5425416u);r4=p;pc=t;goto out;}
L52c90d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if(zf)goto L52c939;
L52c916:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(25u+r0),5425430u)))<<0)&255u);
ST(u8,1,(181u+r4),((r1>>0)&255u),5425433u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(26u+r0),5425440u)))<<0)&255u);
ST(u8,1,(182u+r4),((r2>>0)&255u),5425443u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r0),5425450u)))<<0)&255u);
ST(u8,1,(183u+r4),((r0>>0)&255u),5425453u);
goto L52c9eb;
L52c939:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5425465u)))<<0)&255u);
ST(u8,1,(183u+r4),((r1>>0)&255u),5425468u);
goto L52c9eb;
L52c948:steps+=3;
r0=LD(u32,4,(156u+r4),5425480u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c9a6;
L52c954:steps+=3;
r0=LD(u32,4,(24u+r4),5425492u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c986;
L52c95d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L52c9eb;
L52c966:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5425510u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),5425514u);
if(!cf)goto L52c974;
L52c970:steps+=1;
r0=(104u+r4);
L52c974:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425524u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5425530u,5425525u);r4=p;pc=t;goto out;}
L52c97a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(164u+r4),r0,5425533u);
goto L52c9eb;
L52c986:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5425542u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),5425546u);
if(!cf)goto L52c994;
L52c990:steps+=1;
r0=(104u+r4);
L52c994:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425556u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5425562u,5425557u);r4=p;pc=t;goto out;}
L52c99a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(160u+r4),r0,5425565u);
goto L52c9eb;
L52c9a6:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c9eb;
L52c9ab:steps+=3;
r0=LD(u32,4,(24u+r4),5425579u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52c9cf;
L52c9b4:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L52c9eb;
L52c9b9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5425593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425595u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425600u);r4=p;}
r1=(224u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5425613u,5425608u);r4=p;pc=t;goto out;}
L52c9cd:steps+=1;
goto L52c9eb;
L52c9cf:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5425615u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5425617u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425623u);r4=p;}
r1=(196u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5425636u,5425631u);r4=p;pc=t;goto out;}
L52c9e4:steps+=1;
goto L52c9eb;
L52c9e6:steps+=1;
r3=16u;
L52c9eb:steps+=1;
{u32 x=LD(u32,4,(24u+r4),5425643u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5425643u);}
L52c9f0:steps+=3;
r1=(1u+r7);
{u32 x=r1,y=(LD(u32,4,(148u+r4),5425651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52ca50;
L52c9fc:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5425660u);r4=p;}
r6=(48u+r4);
r2=(132u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5425678u,5425673u);r4=p;pc=t;goto out;}
L52ca0e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5425678u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5425680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425682u);r4=p;}
r1=(140u+r4);
ST(u8,1,(276u+r4),7u,5425690u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5425703u,5425698u);r4=p;pc=t;goto out;}
L52ca27:steps+=3;
ST(u8,1,(264u+r4),2u,5425703u);
{u32 x=LD(u32,4,(68u+r4),5425711u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ca42;
L52ca35:steps+=3;
r1=LD(u32,4,(48u+r4),5425717u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425721u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5425727u,5425722u);r4=p;pc=t;goto out;}
L52ca3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ca42:steps+=2;
{u32 x=LD(u32,4,(148u+r4),5425730u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5424981u;goto out_flags;}goto L52c755;}
L52ca50:steps+=9;
r3=LD(u32,4,(32u+r4),5425744u);
r6=LD(u32,4,(1324u+r3),5425748u);
r0=LD(u32,4,(4u+r6),5425754u);
{u32 x=r3,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5425772u);r4=p;}
{u32 t=5518208u,p=r4-4;ST(u32,4,p,5425778u,5425773u);r4=p;pc=t;goto out;}
L52ca72:steps+=3;
r1=r3;
r7=r0;
{u32 t=5518368u,p=r4-4;ST(u32,4,p,5425787u,5425782u);r4=p;pc=t;goto out;}
L52ca7b:steps+=3;
ST(u32,4,(4u+r6),r7,5425787u);
r1=LD(u32,4,(4u+r7),5425790u);
ST(u32,4,(0u+r1),r7,5425793u);
L52ca83:steps+=2;
r1=(100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5425804u,5425799u);r4=p;pc=t;goto out;}
L52ca8c:steps+=2;
r0=(156u+r4);
{u32 t=5425952u,p=r4-4;ST(u32,4,p,5425816u,5425811u);r4=p;pc=t;goto out;}
L52ca98:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5425828u,5425823u);r4=p;pc=t;goto out;}
L52caa4:steps+=1;
goto L52caef;
L52caa6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(124u+r4),5425835u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cabe;
L52cab1:steps+=3;
r2=LD(u32,4,(104u+r4),5425841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5425851u,5425846u);r4=p;pc=t;goto out;}
L52cabb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cabe:steps+=5;
r0=(156u+r4);
ST(u32,4,(124u+r4),r7,5425861u);
ST(u32,4,(120u+r4),r3,5425865u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5425869u);
{u32 t=5425952u,p=r4-4;ST(u32,4,p,5425878u,5425873u);r4=p;pc=t;goto out;}
L52cad6:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5425878u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52caef;
L52cadf:steps+=3;
r0=LD(u32,4,(132u+r4),5425887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425894u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5425900u,5425895u);r4=p;pc=t;goto out;}
L52caec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52caef:steps+=9;
r1=LD(u32,4,(256u+r4),5425903u);
ST(u32,4,(0u+X->fs),r1,5425910u);
{u32 x=LD(u32,4,r4,5425917u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5425918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5425919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5425920u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),5425921u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5425935u,5425930u);r4=p;pc=t;goto out;}
L52cb0f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5425937u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5425938u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52cb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5425952u:goto L52cb20;
case 5425962u:goto L52cb2a;
case 5425971u:goto L52cb33;
case 5425974u:goto L52cb36;
case 5425995u:goto L52cb4b;
case 5426004u:goto L52cb54;
case 5426007u:goto L52cb57;
case 5426029u:goto L52cb6d;
case 5426038u:goto L52cb76;
default:goto out_flags;}
L52cb20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5425952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5425953u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(80u+r6),5425956u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cb36;
L52cb2a:steps+=3;
r0=LD(u32,4,(60u+r6),5425962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425965u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5425971u,5425966u);r4=p;pc=t;goto out;}
L52cb33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cb36:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r6),15u,5425976u);
ST(u32,4,(76u+r6),r3,5425983u);
ST(u8,1,(60u+r6),((r3>>0)&255u),5425986u);
{u32 x=LD(u32,4,(52u+r6),5425989u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cb57;
L52cb4b:steps+=3;
r1=LD(u32,4,(32u+r6),5425995u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425998u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5426004u,5425999u);r4=p;pc=t;goto out;}
L52cb54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cb57:steps+=6;
ST(u32,4,(52u+r6),15u,5426007u);
ST(u32,4,(48u+r6),r3,5426014u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5426017u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5426023u);r4=p;}
{u32 t=5501168u,p=r4-4;ST(u32,4,p,5426029u,5426024u);r4=p;pc=t;goto out;}
L52cb6d:steps+=3;
r2=LD(u32,4,(4u+r6),5426029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5426032u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5426038u,5426033u);r4=p;pc=t;goto out;}
L52cb76:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r3,5426041u);
{u32 x=LD(u32,4,r4,5426044u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5426045u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5426046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52cb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5426048u:goto L52cb80;
case 5426097u:goto L52cbb1;
case 5426116u:goto L52cbc4;
case 5426172u:goto L52cbfc;
case 5426187u:goto L52cc0b;
case 5426191u:goto L52cc0f;
case 5426196u:goto L52cc14;
case 5426202u:goto L52cc1a;
case 5426206u:goto L52cc1e;
case 5426211u:goto L52cc23;
case 5426216u:goto L52cc28;
case 5426221u:goto L52cc2d;
case 5426230u:goto L52cc36;
case 5426246u:goto L52cc46;
case 5426250u:goto L52cc4a;
case 5426255u:goto L52cc4f;
case 5426261u:goto L52cc55;
case 5426283u:goto L52cc6b;
case 5426294u:goto L52cc76;
case 5426305u:goto L52cc81;
case 5426309u:goto L52cc85;
case 5426314u:goto L52cc8a;
case 5426319u:goto L52cc8f;
case 5426328u:goto L52cc98;
case 5426355u:goto L52ccb3;
case 5426359u:goto L52ccb7;
case 5426372u:goto L52ccc4;
case 5426376u:goto L52ccc8;
case 5426381u:goto L52cccd;
case 5426391u:goto L52ccd7;
case 5426395u:goto L52ccdb;
case 5426400u:goto L52cce0;
case 5426405u:goto L52cce5;
case 5426410u:goto L52ccea;
case 5426419u:goto L52ccf3;
case 5426426u:goto L52ccfa;
case 5426432u:goto L52cd00;
case 5426438u:goto L52cd06;
case 5426456u:goto L52cd18;
case 5426467u:goto L52cd23;
case 5426480u:goto L52cd30;
case 5426486u:goto L52cd36;
case 5426504u:goto L52cd48;
case 5426509u:goto L52cd4d;
case 5426513u:goto L52cd51;
case 5426525u:goto L52cd5d;
case 5426536u:goto L52cd68;
case 5426541u:goto L52cd6d;
case 5426554u:goto L52cd7a;
case 5426559u:goto L52cd7f;
case 5426568u:goto L52cd88;
case 5426573u:goto L52cd8d;
case 5426582u:goto L52cd96;
case 5426607u:goto L52cdaf;
case 5426616u:goto L52cdb8;
case 5426619u:goto L52cdbb;
case 5426642u:goto L52cdd2;
case 5426651u:goto L52cddb;
case 5426654u:goto L52cdde;
case 5426681u:goto L52cdf9;
case 5426690u:goto L52ce02;
case 5426706u:goto L52ce12;
case 5426722u:goto L52ce22;
case 5426727u:goto L52ce27;
case 5426732u:goto L52ce2c;
case 5426739u:goto L52ce33;
case 5426757u:goto L52ce45;
case 5426761u:goto L52ce49;
case 5426773u:goto L52ce55;
case 5426781u:goto L52ce5d;
case 5426786u:goto L52ce62;
case 5426794u:goto L52ce6a;
case 5426810u:goto L52ce7a;
case 5426814u:goto L52ce7e;
case 5426819u:goto L52ce83;
case 5426824u:goto L52ce88;
case 5426829u:goto L52ce8d;
case 5426850u:goto L52cea2;
case 5426868u:goto L52ceb4;
case 5426878u:goto L52cebe;
case 5426883u:goto L52cec3;
case 5426886u:goto L52cec6;
case 5426891u:goto L52cecb;
case 5426896u:goto L52ced0;
case 5426899u:goto L52ced3;
case 5426906u:goto L52ceda;
case 5426913u:goto L52cee1;
case 5426919u:goto L52cee7;
case 5426939u:goto L52cefb;
case 5426948u:goto L52cf04;
case 5426956u:goto L52cf0c;
case 5426961u:goto L52cf11;
case 5426971u:goto L52cf1b;
case 5426986u:goto L52cf2a;
case 5427023u:goto L52cf4f;
case 5427032u:goto L52cf58;
case 5427060u:goto L52cf74;
case 5427065u:goto L52cf79;
case 5427079u:goto L52cf87;
case 5427084u:goto L52cf8c;
case 5427089u:goto L52cf91;
case 5427094u:goto L52cf96;
case 5427104u:goto L52cfa0;
case 5427125u:goto L52cfb5;
case 5427134u:goto L52cfbe;
case 5427137u:goto L52cfc1;
case 5427160u:goto L52cfd8;
case 5427169u:goto L52cfe1;
case 5427172u:goto L52cfe4;
case 5427191u:goto L52cff7;
case 5427200u:goto L52d000;
case 5427212u:goto L52d00c;
case 5427225u:goto L52d019;
case 5427234u:goto L52d022;
case 5427239u:goto L52d027;
case 5427250u:goto L52d032;
case 5427264u:goto L52d040;
case 5427272u:goto L52d048;
case 5427280u:goto L52d050;
case 5427285u:goto L52d055;
case 5427289u:goto L52d059;
case 5427301u:goto L52d065;
case 5427305u:goto L52d069;
case 5427310u:goto L52d06e;
case 5427315u:goto L52d073;
case 5427320u:goto L52d078;
case 5427353u:goto L52d099;
case 5427369u:goto L52d0a9;
case 5427391u:goto L52d0bf;
case 5427396u:goto L52d0c4;
case 5427407u:goto L52d0cf;
case 5427421u:goto L52d0dd;
case 5427431u:goto L52d0e7;
case 5427441u:goto L52d0f1;
case 5427472u:goto L52d110;
case 5427478u:goto L52d116;
default:goto out_flags;}
L52cb80:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5426048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5426054u);r4=p;}
{u32 x=7112736u,p=r4-4;ST(u32,4,p,x,5426056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5426061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426067u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5426071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5426072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5426073u);r4=p;}
r0=LD(u32,4,(7721152u),5426074u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426081u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5426086u);
{u32 t=5509376u,p=r4-4;ST(u32,4,p,5426097u,5426092u);r4=p;pc=t;goto out;}
L52cbb1:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r0,5426099u);
ST(u32,4,(64u+r4),r3,5426103u);
ST(u32,4,(104u+r4),r3,5426107u);
{u32 t=4583968u,p=r4-4;ST(u32,4,p,5426116u,5426111u);r4=p;pc=t;goto out;}
L52cbc4:steps+=15;
ST(u32,4,(72u+r4),r0,5426116u);
ST(u8,1,(41u+r0),1u,5426120u);
r0=LD(u32,4,(72u+r4),5426124u);
ST(u32,4,(4u+r0),r0,5426128u);
r0=LD(u32,4,(72u+r4),5426131u);
ST(u32,4,(0u+r0),r0,5426135u);
r0=LD(u32,4,(72u+r4),5426137u);
ST(u32,4,(8u+r0),r0,5426141u);
ST(u32,4,(76u+r4),r3,5426144u);
r7=LD(u32,4,(8u+r5),5426148u);
ST(u8,1,(104u+r4),1u,5426151u);
r0=LD(u32,4,(1336u+r7),5426156u);
r0=LD(u32,4,(0u+r0),5426162u);
{u32 x=r7,y=(1332u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
L52cbfc:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5426174u);
ST(u32,4,(36u+r4),r6,5426177u);
ST(u32,4,(44u+r4),r0,5426181u);
if(zf)goto L52cc0f;
L52cc0b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cc14;
L52cc0f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426196u,5426191u);r4=p;pc=t;goto out;}
L52cc14:steps+=2;
{u32 x=r6,y=(LD(u32,4,(44u+r4),5426196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cc98;
L52cc1a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cc23;
L52cc1e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426211u,5426206u);r4=p;pc=t;goto out;}
L52cc23:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5426211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cc2d;
L52cc28:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426221u,5426216u);r4=p;pc=t;goto out;}
L52cc2d:steps+=3;
{u32 x=LD(u32,4,(8u+r6),5426221u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(8u+r6);
if(!zf)goto L52cc85;
L52cc36:steps+=5;
r1=LD(u32,4,(8u+r5),5426230u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5426233u);r4=p;}
{u32 x=r1,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5426240u);r4=p;}
{u32 t=5423504u,p=r4-4;ST(u32,4,p,5426246u,5426241u);r4=p;pc=t;goto out;}
L52cc46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cc81;
L52cc4a:steps+=1;
{u32 t=5430000u,p=r4-4;ST(u32,4,p,5426255u,5426250u);r4=p;pc=t;goto out;}
L52cc4f:steps+=2;
{u32 x=LD(u8,1,(24u+r3),5426255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cc81;
L52cc55:steps+=8;
r1=LD(u32,4,(60u+r4),5426261u);
r2=LD(u32,4,(4u+r1),5426265u);
r0=(4u+r1);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5426271u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5426272u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5426273u);r4=p;}
ST(u32,4,(32u+r4),r0,5426274u);
{u32 t=5518208u,p=r4-4;ST(u32,4,p,5426283u,5426278u);r4=p;pc=t;goto out;}
L52cc6b:steps+=3;
r1=(56u+r4);
r6=r0;
{u32 t=5518368u,p=r4-4;ST(u32,4,p,5426294u,5426289u);r4=p;pc=t;goto out;}
L52cc76:steps+=4;
r0=LD(u32,4,(20u+r4),5426294u);
ST(u32,4,(0u+r0),r6,5426298u);
r1=LD(u32,4,(4u+r6),5426300u);
ST(u32,4,(0u+r1),r6,5426303u);
L52cc81:steps+=1;
r6=LD(u32,4,(36u+r4),5426305u);
L52cc85:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5426309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cc8f;
L52cc8a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426319u,5426314u);r4=p;pc=t;goto out;}
L52cc8f:steps+=3;
r6=LD(u32,4,(0u+r6),5426319u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5426172u;goto out_flags;}goto L52cbfc;}
L52cc98:steps+=7;
r7=LD(u32,4,(8u+r5),5426328u);
r0=LD(u32,4,(1324u+r7),5426331u);
r0=LD(u32,4,(0u+r0),5426337u);
{u32 x=r7,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r3,5426345u);
ST(u32,4,(24u+r4),r7,5426349u);
r3=r0;
L52ccb3:steps+=1;
ST(u32,4,(36u+r4),r3,5426355u);
L52ccb7:steps+=5;
r2=LD(u32,4,(4u+r7),5426359u);
r6=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r2,5426366u);
if(zf)goto L52ccc8;
L52ccc4:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cccd;
L52ccc8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426381u,5426376u);r4=p;pc=t;goto out;}
L52cccd:steps+=2;
{u32 x=r3,y=(LD(u32,4,(52u+r4),5426381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ce33;
L52ccd7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cce0;
L52ccdb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426400u,5426395u);r4=p;pc=t;goto out;}
L52cce0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5426400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ccea;
L52cce5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426410u,5426405u);r4=p;pc=t;goto out;}
L52ccea:steps+=3;
{u32 x=LD(u32,4,(8u+r3),5426410u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(8u+r3);
if(!zf)goto L52cd51;
L52ccf3:steps+=2;
r3=r6;
{u32 t=5430000u,p=r4-4;ST(u32,4,p,5426426u,5426421u);r4=p;pc=t;goto out;}
L52ccfa:steps+=2;
{u32 x=LD(u8,1,(24u+r6),5426426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cd4d;
L52cd00:steps+=2;
{u32 x=LD(u8,1,(26u+r6),5426432u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cd30;
L52cd06:steps+=7;
r0=LD(u32,4,(60u+r4),5426438u);
r1=LD(u32,4,(4u+r0),5426442u);
r7=(4u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5426448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5426449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426450u);r4=p;}
{u32 t=5518208u,p=r4-4;ST(u32,4,p,5426456u,5426451u);r4=p;pc=t;goto out;}
L52cd18:steps+=3;
r1=(56u+r4);
r3=r0;
{u32 t=5518368u,p=r4-4;ST(u32,4,p,5426467u,5426462u);r4=p;pc=t;goto out;}
L52cd23:steps+=5;
ST(u32,4,(0u+r7),r3,5426467u);
r2=LD(u32,4,(4u+r3),5426469u);
r7=LD(u32,4,(24u+r4),5426472u);
ST(u32,4,(0u+r2),r3,5426476u);
goto L52cd4d;
L52cd30:steps+=2;
{u32 x=LD(u8,1,(27u+r6),5426480u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cd4d;
L52cd36:steps+=6;
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426489u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5426494u);r4=p;}
r3=(88u+r4);
{u32 t=5501616u,p=r4-4;ST(u32,4,p,5426504u,5426499u);r4=p;pc=t;goto out;}
L52cd48:steps+=1;
{u32 x=LD(u32,4,(20u+r4),5426504u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5426504u);}
L52cd4d:steps+=1;
r3=LD(u32,4,(36u+r4),5426509u);
L52cd51:steps+=3;
{u32 x=LD(u8,1,(26u+r6),5426513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L52ce22;
L52cd5d:steps+=4;
{u32 x=r3,y=(LD(u32,4,(4u+r0),5426525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5426528u);
r6=r3;
if(!zf)goto L52cd6d;
L52cd68:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426541u,5426536u);r4=p;pc=t;goto out;}
L52cd6d:steps+=4;
{u32 x=LD(u32,4,(40u+r4),5426541u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r3),5426546u);
ST(u32,4,(36u+r4),r3,5426548u);
if(!zf)goto L52cd7f;
L52cd7a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426559u,5426554u);r4=p;pc=t;goto out;}
L52cd7f:steps+=3;
r2=LD(u32,4,(40u+r4),5426559u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),5426563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cd8d;
L52cd88:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426573u,5426568u);r4=p;pc=t;goto out;}
L52cd8d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5426573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5426359u;goto out_flags;}goto L52ccb7;}
L52cd96:steps+=9;
r0=LD(u32,4,(4u+r6),5426582u);
r1=LD(u32,4,(0u+r6),5426585u);
ST(u32,4,(0u+r0),r1,5426587u);
r2=LD(u32,4,(0u+r6),5426589u);
r0=LD(u32,4,(4u+r6),5426591u);
r3=16u;
ST(u32,4,(4u+r2),r0,5426599u);
{u32 x=LD(u32,4,(88u+r6),5426602u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cdbb;
L52cdaf:steps+=3;
r1=LD(u32,4,(68u+r6),5426607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5426610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5426616u,5426611u);r4=p;pc=t;goto out;}
L52cdb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cdbb:steps+=5;
ST(u32,4,(88u+r6),15u,5426619u);
ST(u32,4,(84u+r6),0u,5426626u);
ST(u8,1,(68u+r6),0u,5426633u);
{u32 x=LD(u32,4,(60u+r6),5426637u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cdde;
L52cdd2:steps+=3;
r2=LD(u32,4,(40u+r6),5426642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5426645u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5426651u,5426646u);r4=p;pc=t;goto out;}
L52cddb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cdde:steps+=6;
r3=(20u+r6);
ST(u32,4,(60u+r6),15u,5426657u);
ST(u32,4,(56u+r6),0u,5426664u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5426671u);r4=p;}
ST(u8,1,(40u+r6),0u,5426672u);
{u32 t=5501168u,p=r4-4;ST(u32,4,p,5426681u,5426676u);r4=p;pc=t;goto out;}
L52cdf9:steps+=3;
r0=LD(u32,4,(4u+r3),5426681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426684u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5426690u,5426685u);r4=p;pc=t;goto out;}
L52ce02:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5426693u);r4=p;}
ST(u32,4,(4u+r3),0u,5426694u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5426706u,5426701u);r4=p;pc=t;goto out;}
L52ce12:steps+=4;
r3=LD(u32,4,(40u+r4),5426706u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),5426713u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5426713u);}
{if(steps>=X->end){pc=5426359u;goto out_flags;}goto L52ccb7;}
L52ce22:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r0),5426722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ce2c;
L52ce27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426732u,5426727u);r4=p;pc=t;goto out;}
L52ce2c:steps+=2;
r3=LD(u32,4,(0u+r3),5426732u);
{if(steps>=X->end){pc=5426355u;goto out_flags;}goto L52ccb3;}
L52ce33:steps+=5;
r1=LD(u32,4,(60u+r4),5426739u);
r0=LD(u32,4,(0u+r1),5426743u);
r1=(56u+r4);
ST(u32,4,(32u+r4),r1,5426749u);
ST(u32,4,(36u+r4),r0,5426753u);
L52ce45:steps+=1;
r3=LD(u32,4,(36u+r4),5426757u);
L52ce49:steps+=4;
r7=LD(u32,4,(32u+r4),5426761u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(60u+r4),5426767u);
if(zf)goto L52ce5d;
L52ce55:steps+=3;
r2=(56u+r4);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ce62;
L52ce5d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426786u,5426781u);r4=p;pc=t;goto out;}
L52ce62:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d032;
L52ce6a:steps+=4;
r0=LD(u32,4,(8u+r5),5426794u);
r1=LD(u32,4,(20u+r4),5426797u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5426801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52d032;
L52ce7a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ce83;
L52ce7e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426819u,5426814u);r4=p;pc=t;goto out;}
L52ce83:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5426819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ce8d;
L52ce88:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426829u,5426824u);r4=p;pc=t;goto out;}
L52ce8d:steps+=6;
r2=LD(u32,4,(72u+r4),5426829u);
r6=(64u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5426836u);r4=p;}
r0=(72u+r4);
ST(u32,4,(56u+r4),r2,5426841u);
{u32 t=5519312u,p=r4-4;ST(u32,4,p,5426850u,5426845u);r4=p;pc=t;goto out;}
L52cea2:steps+=5;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5426850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(68u+r4);
ST(u32,4,(44u+r4),r0,5426858u);
ST(u32,4,(40u+r4),r1,5426862u);
if(zf)goto L52cee7;
L52ceb4:steps+=3;
r1=16u;
{u32 x=LD(u32,4,(36u+r0),5426873u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cec3;
L52cebe:steps+=2;
r0=LD(u32,4,(16u+r0),5426878u);
goto L52cec6;
L52cec3:steps+=1;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52cec6:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5426886u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ced0;
L52cecb:steps+=2;
r1=LD(u32,4,(4u+r6),5426891u);
goto L52ced3;
L52ced0:steps+=1;
r1=(4u+r6);
L52ced3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5426900u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5426906u,5426901u);r4=p;pc=t;goto out;}
L52ceda:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52cee7;
L52cee1:steps+=2;
r0=(40u+r4);
goto L52cefb;
L52cee7:steps+=5;
r2=LD(u32,4,(72u+r4),5426919u);
r0=(68u+r4);
ST(u32,4,(24u+r4),r0,5426927u);
ST(u32,4,(28u+r4),r2,5426931u);
r0=(24u+r4);
L52cefb:steps+=4;
r1=LD(u32,4,(0u+r0),5426939u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r0),5426943u);
if(zf)goto L52cf0c;
L52cf04:steps+=3;
r2=(68u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cf11;
L52cf0c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5426961u,5426956u);r4=p;pc=t;goto out;}
L52cf11:steps+=2;
{u32 x=r7,y=(LD(u32,4,(52u+r4),5426961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d019;
L52cf1b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5426971u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426976u);r4=p;}
r3=(88u+r4);
{u32 t=5501616u,p=r4-4;ST(u32,4,p,5426986u,5426981u);r4=p;pc=t;goto out;}
L52cf2a:steps+=11;
r0=LD(u32,4,(36u+r4),5426986u);
r7=LD(u32,4,(8u+r5),5426990u);
ST(u8,1,(34u+r0),1u,5426993u);
r6=LD(u32,4,(1324u+r7),5426997u);
r1=LD(u32,4,(4u+r6),5427003u);
{u32 x=r7,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5427017u);r4=p;}
{u32 t=5518208u,p=r4-4;ST(u32,4,p,5427023u,5427018u);r4=p;pc=t;goto out;}
L52cf4f:steps+=3;
r1=r7;
r3=r0;
{u32 t=5518368u,p=r4-4;ST(u32,4,p,5427032u,5427027u);r4=p;pc=t;goto out;}
L52cf58:steps+=9;
r0=LD(u32,4,(32u+r4),5427032u);
{u32 x=LD(u32,4,(20u+r4),5427036u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5427036u);}
ST(u32,4,(4u+r6),r3,5427041u);
r2=LD(u32,4,(4u+r3),5427044u);
r6=LD(u32,4,(36u+r4),5427047u);
ST(u32,4,(0u+r2),r3,5427051u);
{u32 x=r6,y=(LD(u32,4,(4u+r0),5427053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L52cf79;
L52cf74:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5427065u,5427060u);r4=p;pc=t;goto out;}
L52cf79:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r4),5427067u);
r1=LD(u32,4,(0u+r0),5427071u);
ST(u32,4,(36u+r4),r1,5427073u);
if(!zf)goto L52cf8c;
L52cf87:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5427084u,5427079u);r4=p;pc=t;goto out;}
L52cf8c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5427084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cf96;
L52cf91:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5427094u,5427089u);r4=p;pc=t;goto out;}
L52cf96:steps+=2;
{u32 x=r6,y=(LD(u32,4,(60u+r4),5427094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5426757u;goto out_flags;}goto L52ce45;}
L52cfa0:steps+=8;
r2=LD(u32,4,(4u+r6),5427104u);
r0=LD(u32,4,(0u+r6),5427107u);
ST(u32,4,(0u+r2),r0,5427109u);
r1=LD(u32,4,(0u+r6),5427111u);
r2=LD(u32,4,(4u+r6),5427113u);
ST(u32,4,(4u+r1),r2,5427116u);
{u32 x=LD(u32,4,(88u+r6),5427119u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cfc1;
L52cfb5:steps+=3;
r0=LD(u32,4,(68u+r6),5427125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5427134u,5427129u);r4=p;pc=t;goto out;}
L52cfbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cfc1:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=15u;
ST(u32,4,(88u+r6),r3,5427144u);
ST(u32,4,(84u+r6),r7,5427147u);
ST(u8,1,(68u+r6),0u,5427150u);
{u32 x=LD(u32,4,(60u+r6),5427154u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cfe4;
L52cfd8:steps+=3;
r1=LD(u32,4,(40u+r6),5427160u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427163u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5427169u,5427164u);r4=p;pc=t;goto out;}
L52cfe1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cfe4:steps+=6;
ST(u32,4,(60u+r6),r3,5427172u);
r3=(20u+r6);
ST(u32,4,(56u+r6),r7,5427178u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5427181u);r4=p;}
ST(u8,1,(40u+r6),0u,5427182u);
{u32 t=5501168u,p=r4-4;ST(u32,4,p,5427191u,5427186u);r4=p;pc=t;goto out;}
L52cff7:steps+=3;
r2=LD(u32,4,(4u+r3),5427191u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5427194u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5427200u,5427195u);r4=p;pc=t;goto out;}
L52d000:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5427203u);r4=p;}
ST(u32,4,(4u+r3),r7,5427204u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5427212u,5427207u);r4=p;pc=t;goto out;}
L52d00c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),5427215u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5427215u);}
{if(steps>=X->end){pc=5426757u;goto out_flags;}goto L52ce45;}
L52d019:steps+=3;
r0=LD(u32,4,(32u+r4),5427225u);
{u32 x=r3,y=(LD(u32,4,(4u+r0),5427229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d027;
L52d022:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5427239u,5427234u);r4=p;pc=t;goto out;}
L52d027:steps+=3;
r3=LD(u32,4,(0u+r3),5427239u);
ST(u32,4,(36u+r4),r3,5427241u);
{if(steps>=X->end){pc=5426761u;goto out_flags;}goto L52ce49;}
L52d032:steps+=4;
r1=LD(u32,4,(60u+r4),5427250u);
r7=LD(u32,4,(0u+r1),5427254u);
r6=(56u+r4);
ST(u32,4,(32u+r4),r6,5427260u);
L52d040:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(60u+r4),5427266u);
if(zf)goto L52d050;
L52d048:steps+=3;
r2=(56u+r4);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d055;
L52d050:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5427285u,5427280u);r4=p;pc=t;goto out;}
L52d055:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d0cf;
L52d059:steps+=4;
r0=LD(u32,4,(20u+r4),5427289u);
r1=LD(u32,4,(8u+r5),5427293u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5427296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52d0cf;
L52d065:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d06e;
L52d069:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5427310u,5427305u);r4=p;pc=t;goto out;}
L52d06e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5427310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d078;
L52d073:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5427320u,5427315u);r4=p;pc=t;goto out;}
L52d078:steps+=10;
r1=LD(u32,4,(8u+r5),5427320u);
r0=(8u+r7);
ST(u8,1,(26u+r0),1u,5427326u);
r6=LD(u32,4,(1324u+r1),5427330u);
r2=LD(u32,4,(4u+r6),5427336u);
{u32 x=r1,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427345u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5427346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5427347u);r4=p;}
{u32 t=5518208u,p=r4-4;ST(u32,4,p,5427353u,5427348u);r4=p;pc=t;goto out;}
L52d099:steps+=4;
r1=LD(u32,4,(8u+r5),5427353u);
{u32 x=r1,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 t=5518368u,p=r4-4;ST(u32,4,p,5427369u,5427364u);r4=p;pc=t;goto out;}
L52d0a9:steps+=7;
r1=LD(u32,4,(32u+r4),5427369u);
{u32 x=LD(u32,4,(20u+r4),5427373u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5427373u);}
ST(u32,4,(4u+r6),r3,5427378u);
r0=LD(u32,4,(4u+r3),5427381u);
ST(u32,4,(0u+r0),r3,5427384u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5427386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d0c4;
L52d0bf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5427396u,5427391u);r4=p;pc=t;goto out;}
L52d0c4:steps+=3;
r7=LD(u32,4,(0u+r7),5427396u);
r6=LD(u32,4,(32u+r4),5427398u);
{if(steps>=X->end){pc=5427264u;goto out_flags;}goto L52d040;}
L52d0cf:steps+=3;
r0=(68u+r4);
ST(u8,1,(104u+r4),0u,5427411u);
{u32 t=5510112u,p=r4-4;ST(u32,4,p,5427421u,5427416u);r4=p;pc=t;goto out;}
L52d0dd:steps+=3;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5427425u);r4=p;}
{u32 t=5501472u,p=r4-4;ST(u32,4,p,5427431u,5427426u);r4=p;pc=t;goto out;}
L52d0e7:steps+=3;
r0=LD(u32,4,(60u+r4),5427431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427435u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5427441u,5427436u);r4=p;pc=t;goto out;}
L52d0f1:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(96u+r4),5427444u);
ST(u32,4,(0u+X->fs),r1,5427448u);
{u32 x=LD(u32,4,r4,5427455u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5427456u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5427457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5427458u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5427461u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5427462u);r4+=8;goto out;}
L52d110:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427472u);r4=p;}
{u32 t=5510112u,p=r4-4;ST(u32,4,p,5427478u,5427473u);r4=p;pc=t;goto out;}
L52d116:steps+=2;
{u32 x=LD(u32,4,r4,5427478u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5427479u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52d120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5427488u:goto L52d120;
case 5427545u:goto L52d159;
case 5427583u:goto L52d17f;
case 5427611u:goto L52d19b;
case 5427629u:goto L52d1ad;
case 5427639u:goto L52d1b7;
case 5427642u:goto L52d1ba;
case 5427648u:goto L52d1c0;
case 5427657u:goto L52d1c9;
case 5427661u:goto L52d1cd;
case 5427670u:goto L52d1d6;
case 5427674u:goto L52d1da;
case 5427680u:goto L52d1e0;
case 5427693u:goto L52d1ed;
case 5427710u:goto L52d1fe;
case 5427721u:goto L52d209;
case 5427731u:goto L52d213;
case 5427734u:goto L52d216;
case 5427743u:goto L52d21f;
case 5427747u:goto L52d223;
case 5427753u:goto L52d229;
case 5427762u:goto L52d232;
case 5427764u:goto L52d234;
case 5427789u:goto L52d24d;
default:goto out_flags;}
L52d120:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5427488u);r4=p;}
{u32 x=7125800u,p=r4-4;ST(u32,4,p,x,5427490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5427495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427501u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5427505u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5427512u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5427516u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5427517u);r4=p;}
r0=LD(u32,4,(7721152u),5427518u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427525u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5427530u);
r0=(16u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5427545u,5427540u);r4=p;pc=t;goto out;}
L52d159:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,5427547u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5427551u);r4=p;}
{u32 x=7373300u,p=r4-4;ST(u32,4,p,x,5427553u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,5427562u);
ST(u32,4,(76u+r4),r3,5427570u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5427574u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5427583u,5427578u);r4=p;pc=t;goto out;}
L52d17f:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5427583u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427588u);r4=p;}
r1=(56u+r4);
ST(u8,1,(96u+r4),1u,5427593u);
r2=LD(u32,4,(7893360u),5427598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427604u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5427605u);r4=p;}
{u32 t=5570272u,p=r4-4;ST(u32,4,p,5427611u,5427606u);r4=p;pc=t;goto out;}
L52d19b:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),zf,5427613u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5427618u);
{u32 x=LD(u32,4,(72u+r4),5427622u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d1ba;
L52d1ad:steps+=3;
r0=LD(u32,4,(52u+r4),5427629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427633u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5427639u,5427634u);r4=p;pc=t;goto out;}
L52d1b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d1ba:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5427642u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d1cd;
L52d1c0:steps+=2;
r1=(16u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5427657u,5427652u);r4=p;pc=t;goto out;}
L52d1c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52d234;
L52d1cd:steps+=2;
r0=(16u+r4);
{u32 t=5679840u,p=r4-4;ST(u32,4,p,5427670u,5427665u);r4=p;pc=t;goto out;}
L52d1d6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d223;
L52d1da:steps+=1;
r3=(0u+r3);
L52d1e0:steps+=3;
r7=(48u+r4);
r1=(16u+r4);
{u32 t=5679632u,p=r4-4;ST(u32,4,p,5427693u,5427688u);r4=p;pc=t;goto out;}
L52d1ed:steps+=8;
ST(u8,1,(88u+r4),2u,5427693u);
r2=LD(u32,4,(0u+r6),5427698u);
r2=LD(u32,4,(0u+r2),5427700u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5427702u);r4=p;}
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427705u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5427710u,5427708u);r4=p;pc=t;goto out;}
L52d1fe:steps+=3;
ST(u8,1,(88u+r4),((r3>>0)&255u),5427710u);
{u32 x=LD(u32,4,(72u+r4),5427714u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d216;
L52d209:steps+=3;
r0=LD(u32,4,(52u+r4),5427721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427725u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5427731u,5427726u);r4=p;pc=t;goto out;}
L52d213:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d216:steps+=2;
r0=(16u+r4);
{u32 t=5679840u,p=r4-4;ST(u32,4,p,5427743u,5427738u);r4=p;pc=t;goto out;}
L52d21f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5427680u;goto out_flags;}goto L52d1e0;}
L52d223:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5427747u);r4=p;}
{u32 t=5426048u,p=r4-4;ST(u32,4,p,5427753u,5427748u);r4=p;pc=t;goto out;}
L52d229:steps+=2;
r1=(16u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5427762u,5427757u);r4=p;pc=t;goto out;}
L52d232:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52d234:steps+=8;
r1=LD(u32,4,(80u+r4),5427764u);
ST(u32,4,(0u+X->fs),r1,5427768u);
{u32 x=LD(u32,4,r4,5427775u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5427776u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5427777u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),5427778u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5427789u,5427784u);r4=p;pc=t;goto out;}
L52d24d:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5427792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52d260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5427808u:goto L52d260;
case 5427857u:goto L52d291;
case 5427879u:goto L52d2a7;
case 5427902u:goto L52d2be;
case 5427921u:goto L52d2d1;
case 5427931u:goto L52d2db;
case 5427936u:goto L52d2e0;
case 5427941u:goto L52d2e5;
case 5427951u:goto L52d2ef;
case 5427956u:goto L52d2f4;
case 5427959u:goto L52d2f7;
case 5427964u:goto L52d2fc;
case 5427969u:goto L52d301;
case 5427972u:goto L52d304;
case 5427988u:goto L52d314;
case 5428011u:goto L52d32b;
case 5428025u:goto L52d339;
case 5428035u:goto L52d343;
case 5428038u:goto L52d346;
case 5428059u:goto L52d35b;
case 5428067u:goto L52d363;
case 5428078u:goto L52d36e;
case 5428083u:goto L52d373;
case 5428091u:goto L52d37b;
case 5428103u:goto L52d387;
case 5428108u:goto L52d38c;
case 5428113u:goto L52d391;
case 5428128u:goto L52d3a0;
case 5428133u:goto L52d3a5;
case 5428138u:goto L52d3aa;
case 5428142u:goto L52d3ae;
case 5428154u:goto L52d3ba;
case 5428165u:goto L52d3c5;
case 5428170u:goto L52d3ca;
case 5428176u:goto L52d3d0;
case 5428185u:goto L52d3d9;
case 5428196u:goto L52d3e4;
case 5428207u:goto L52d3ef;
case 5428212u:goto L52d3f4;
case 5428224u:goto L52d400;
case 5428233u:goto L52d409;
case 5428244u:goto L52d414;
default:goto out_flags;}
L52d260:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5427808u);r4=p;}
{u32 x=7093184u,p=r4-4;ST(u32,4,p,x,5427810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5427815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427821u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5427825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5427826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5427827u);r4=p;}
r0=LD(u32,4,(7721152u),5427828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427835u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5427840u);
r5=LD(u32,4,(96u+r4),5427846u);
r0=LD(u32,4,(0u+r3),5427850u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d2e0;
L52d291:steps+=7;
r0=LD(u32,4,(8u+r3),5427857u);
r1=LD(u32,4,(4u+r3),5427860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427864u);r4=p;}
{u32 x=7373312u,p=r4-4;ST(u32,4,p,x,5427865u);r4=p;}
r6=(64u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5427879u,5427874u);r4=p;pc=t;goto out;}
L52d2a7:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5427882u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5427884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427886u);r4=p;}
r1=r5;
ST(u32,4,(100u+r4),0u,5427889u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5427902u,5427897u);r4=p;pc=t;goto out;}
L52d2be:steps+=3;
ST(u32,4,(88u+r4),4294967295u,5427902u);
{u32 x=LD(u32,4,(76u+r4),5427910u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d35b;
L52d2d1:steps+=3;
r2=LD(u32,4,(56u+r4),5427921u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5427925u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5427931u,5427926u);r4=p;pc=t;goto out;}
L52d2db:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L52d35b;
L52d2e0:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d35b;
L52d2e5:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(80u+r3),5427946u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d2f4;
L52d2ef:steps+=2;
r1=LD(u32,4,(60u+r3),5427951u);
goto L52d2f7;
L52d2f4:steps+=1;
r1=(60u+r3);
L52d2f7:steps+=2;
{u32 x=LD(u32,4,(52u+r3),5427959u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d301;
L52d2fc:steps+=2;
r0=LD(u32,4,(32u+r3),5427964u);
goto L52d304;
L52d301:steps+=1;
r0=(32u+r3);
L52d304:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427973u);r4=p;}
{u32 x=7373328u,p=r4-4;ST(u32,4,p,x,5427974u);r4=p;}
r6=(36u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5427988u,5427983u);r4=p;pc=t;goto out;}
L52d314:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5427991u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5427993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427995u);r4=p;}
r1=r5;
ST(u32,4,(100u+r4),1u,5427998u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5428011u,5428006u);r4=p;pc=t;goto out;}
L52d32b:steps+=3;
ST(u32,4,(88u+r4),4294967295u,5428011u);
{u32 x=LD(u32,4,(48u+r4),5428019u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d346;
L52d339:steps+=3;
r0=LD(u32,4,(28u+r4),5428025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428029u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5428035u,5428030u);r4=p;pc=t;goto out;}
L52d343:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d346:steps+=3;
ST(u32,4,(48u+r4),15u,5428038u);
ST(u32,4,(44u+r4),0u,5428046u);
ST(u8,1,(28u+r4),0u,5428054u);
L52d35b:steps+=3;
r1=LD(u32,4,(16u+r3),5428059u);
r6=LD(u32,4,(0u+r1),5428062u);
r7=(12u+r3);
L52d363:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5428069u);
ST(u32,4,(20u+r4),r2,5428072u);
if(zf)goto L52d373;
L52d36e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5428083u,5428078u);r4=p;pc=t;goto out;}
L52d373:steps+=3;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5428083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(zf)goto L52d3ae;
L52d37b:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5428091u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,5428093u);r4=p;}
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5428103u,5428098u);r4=p;pc=t;goto out;}
L52d387:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5428103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d391;
L52d38c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5428113u,5428108u);r4=p;pc=t;goto out;}
L52d391:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5428113u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5428115u);r4=p;}
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428120u);r4=p;}
r1=r5;
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5428128u,5428123u);r4=p;pc=t;goto out;}
L52d3a0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5428128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d3aa;
L52d3a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5428138u,5428133u);r4=p;pc=t;goto out;}
L52d3aa:steps+=2;
r6=LD(u32,4,(0u+r6),5428138u);
{if(steps>=X->end){pc=5428067u;goto out_flags;}goto L52d363;}
L52d3ae:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5428142u);r4=p;}
{u32 x=7373344u,p=r4-4;ST(u32,4,p,x,5428144u);r4=p;}
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5428154u,5428149u);r4=p;pc=t;goto out;}
L52d3ba:steps+=3;
{u32 x=LD(u8,1,(25u+r3),5428154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=7373348u;
if(!zf)goto L52d3ca;
L52d3c5:steps+=1;
r2=7373352u;
L52d3ca:steps+=3;
r0=r2;
r6=(1u+r0);

L52d3d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5428176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5428176u;goto out_flags;}goto L52d3d0;}
L52d3d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428187u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428188u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5428196u,5428191u);r4=p;pc=t;goto out;}
L52d3e4:steps+=3;
{u32 x=LD(u8,1,(26u+r3),5428196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=7373348u;
if(!zf)goto L52d3f4;
L52d3ef:steps+=1;
r2=7373352u;
L52d3f4:steps+=3;
r0=r2;
r6=(1u+r0);
r4=(0u+r4);
L52d400:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5428224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5428224u;goto out_flags;}goto L52d400;}
L52d409:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428235u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428236u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5428244u,5428239u);r4=p;pc=t;goto out;}
L52d414:steps+=8;
r1=LD(u32,4,(80u+r4),5428244u);
ST(u32,4,(0u+X->fs),r1,5428248u);
{u32 x=LD(u32,4,r4,5428255u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5428256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5428257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5428258u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5428262u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52d430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5428272u:goto L52d430;
case 5428341u:goto L52d475;
case 5428348u:goto L52d47c;
case 5428357u:goto L52d485;
case 5428367u:goto L52d48f;
case 5428384u:goto L52d4a0;
case 5428386u:goto L52d4a2;
case 5428397u:goto L52d4ad;
case 5428402u:goto L52d4b2;
case 5428408u:goto L52d4b8;
case 5428413u:goto L52d4bd;
case 5428418u:goto L52d4c2;
case 5428454u:goto L52d4e6;
case 5428468u:goto L52d4f4;
case 5428473u:goto L52d4f9;
case 5428478u:goto L52d4fe;
case 5428492u:goto L52d50c;
case 5428502u:goto L52d516;
case 5428507u:goto L52d51b;
case 5428540u:goto L52d53c;
case 5428565u:goto L52d555;
case 5428574u:goto L52d55e;
case 5428584u:goto L52d568;
case 5428587u:goto L52d56b;
case 5428610u:goto L52d582;
case 5428612u:goto L52d584;
case 5428638u:goto L52d59e;
default:goto out_flags;}
L52d430:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5428272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5428278u);r4=p;}
{u32 x=7125736u,p=r4-4;ST(u32,4,p,x,5428280u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5428285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428291u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5428295u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5428302u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428308u);r4=p;}
r0=LD(u32,4,(7721152u),5428309u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428316u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5428321u);
r6=r1;
r0=LD(u32,4,(1328u+r6),5428329u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d47c;
L52d475:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L52d584;
L52d47c:steps+=2;
r0=(28u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5428357u,5428352u);r4=p;pc=t;goto out;}
L52d485:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428357u);r4=p;}
ST(u32,4,(108u+r4),r3,5428358u);
{u32 t=5426048u,p=r4-4;ST(u32,4,p,5428367u,5428362u);r4=p;pc=t;goto out;}
L52d48f:steps+=4;
r0=LD(u32,4,(1324u+r6),5428367u);
r7=(1320u+r6);
r6=LD(u32,4,(0u+r0),5428379u);
goto L52d4a2;
L52d4a0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L52d4a2:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5428388u);
ST(u32,4,(24u+r4),r0,5428391u);
if(zf)goto L52d4b2;
L52d4ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5428402u,5428397u);r4=p;pc=t;goto out;}
L52d4b2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),5428402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d51b;
L52d4b8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5428408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d4c2;
L52d4bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5428418u,5428413u);r4=p;pc=t;goto out;}
L52d4c2:steps+=9;
r0=(8u+r6);
ST(u32,4,(84u+r4),15u,5428421u);
ST(u32,4,(80u+r4),r3,5428429u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5428433u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428441u);r4=p;}
r3=r0;
ST(u8,1,(108u+r4),1u,5428444u);
{u32 t=5427808u,p=r4-4;ST(u32,4,p,5428454u,5428449u);r4=p;pc=t;goto out;}
L52d4e6:steps+=4;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428458u);r4=p;}
r1=(64u+r4);
{u32 t=5678896u,p=r4-4;ST(u32,4,p,5428468u,5428463u);r4=p;pc=t;goto out;}
L52d4f4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5428468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d4fe;
L52d4f9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5428478u,5428473u);r4=p;pc=t;goto out;}
L52d4fe:steps+=4;
r6=LD(u32,4,(0u+r6),5428478u);
ST(u8,1,(104u+r4),0u,5428480u);
{u32 x=LD(u32,4,(84u+r4),5428485u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5428384u;goto out_flags;}goto L52d4a0;}
L52d50c:steps+=3;
r0=LD(u32,4,(64u+r4),5428492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428496u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5428502u,5428497u);r4=p;pc=t;goto out;}
L52d516:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5428384u;goto out_flags;}goto L52d4a0;}
L52d51b:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5428507u);r4=p;}
r6=15u;
{u32 x=7373300u,p=r4-4;ST(u32,4,p,x,5428514u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),r6,5428523u);
ST(u32,4,(88u+r4),r3,5428527u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5428531u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5428540u,5428535u);r4=p;pc=t;goto out;}
L52d53c:steps+=6;
ST(u8,1,(104u+r4),2u,5428540u);
r1=LD(u32,4,(7893360u),5428545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428551u);r4=p;}
r0=(32u+r4);
r3=(64u+r4);
{u32 t=5570240u,p=r4-4;ST(u32,4,p,5428565u,5428560u);r4=p;pc=t;goto out;}
L52d555:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5428565u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L52d56b;
L52d55e:steps+=3;
r2=LD(u32,4,(64u+r4),5428574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428578u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5428584u,5428579u);r4=p;pc=t;goto out;}
L52d568:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d56b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(28u+r4);
ST(u32,4,(84u+r4),r6,5428593u);
ST(u32,4,(80u+r4),r0,5428597u);
ST(u8,1,(64u+r4),((r0>>0)&255u),5428601u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5428610u,5428605u);r4=p;pc=t;goto out;}
L52d582:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L52d584:steps+=9;
r1=LD(u32,4,(96u+r4),5428612u);
ST(u32,4,(0u+X->fs),r1,5428616u);
{u32 x=LD(u32,4,r4,5428623u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5428624u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5428625u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5428626u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5428627u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5428638u,5428633u);r4=p;pc=t;goto out;}
L52d59e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5428640u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5428641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5428656u:goto L52d5b0;
case 5428733u:goto L52d5fd;
case 5428752u:goto L52d610;
case 5428759u:goto L52d617;
case 5428769u:goto L52d621;
case 5428802u:goto L52d642;
case 5428833u:goto L52d661;
case 5428838u:goto L52d666;
case 5428848u:goto L52d670;
case 5428867u:goto L52d683;
case 5428882u:goto L52d692;
case 5428886u:goto L52d696;
case 5428892u:goto L52d69c;
case 5428901u:goto L52d6a5;
case 5428911u:goto L52d6af;
case 5428914u:goto L52d6b2;
case 5428933u:goto L52d6c5;
case 5428938u:goto L52d6ca;
case 5428940u:goto L52d6cc;
case 5428945u:goto L52d6d1;
case 5428955u:goto L52d6db;
case 5428959u:goto L52d6df;
case 5428974u:goto L52d6ee;
case 5428982u:goto L52d6f6;
case 5428987u:goto L52d6fb;
case 5428990u:goto L52d6fe;
case 5428997u:goto L52d705;
case 5429003u:goto L52d70b;
case 5429013u:goto L52d715;
case 5429016u:goto L52d718;
case 5429026u:goto L52d722;
case 5429030u:goto L52d726;
case 5429041u:goto L52d731;
case 5429050u:goto L52d73a;
case 5429063u:goto L52d747;
case 5429078u:goto L52d756;
case 5429082u:goto L52d75a;
case 5429096u:goto L52d768;
case 5429102u:goto L52d76e;
case 5429111u:goto L52d777;
case 5429121u:goto L52d781;
case 5429124u:goto L52d784;
case 5429126u:goto L52d786;
case 5429135u:goto L52d78f;
case 5429152u:goto L52d7a0;
case 5429162u:goto L52d7aa;
case 5429165u:goto L52d7ad;
case 5429169u:goto L52d7b1;
case 5429186u:goto L52d7c2;
case 5429204u:goto L52d7d4;
case 5429209u:goto L52d7d9;
case 5429253u:goto L52d805;
case 5429282u:goto L52d822;
case 5429300u:goto L52d834;
case 5429318u:goto L52d846;
case 5429328u:goto L52d850;
case 5429331u:goto L52d853;
case 5429352u:goto L52d868;
case 5429373u:goto L52d87d;
case 5429402u:goto L52d89a;
case 5429406u:goto L52d89e;
case 5429411u:goto L52d8a3;
case 5429420u:goto L52d8ac;
case 5429438u:goto L52d8be;
case 5429467u:goto L52d8db;
case 5429480u:goto L52d8e8;
case 5429485u:goto L52d8ed;
case 5429488u:goto L52d8f0;
case 5429495u:goto L52d8f7;
case 5429501u:goto L52d8fd;
case 5429511u:goto L52d907;
case 5429514u:goto L52d90a;
case 5429552u:goto L52d930;
case 5429562u:goto L52d93a;
case 5429565u:goto L52d93d;
case 5429572u:goto L52d944;
default:goto out_flags;}
L52d5b0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5428656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5428662u);r4=p;}
{u32 x=7156424u,p=r4-4;ST(u32,4,p,x,5428664u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5428669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428675u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5428679u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5428686u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428692u);r4=p;}
r0=LD(u32,4,(7721152u),5428693u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428700u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5428708u);
r3=r1;
{u32 x=LD(u8,1,(1290u+r3),5428716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5428723u);
if(zf)goto L52d87d;
L52d5fd:steps+=4;
{u32 x=r3,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5428739u);
ST(u32,4,(28u+r4),4u,5428743u);

L52d610:steps+=2;
r6=r3;
{u32 t=5436864u,p=r4-4;ST(u32,4,p,5428759u,5428754u);r4=p;pc=t;goto out;}
L52d617:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d89e;
L52d621:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5428769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428771u);r4=p;}
{u32 x=r3,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428775u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5428780u);
ST(u32,4,(104u+r4),r6,5428788u);
ST(u8,1,(88u+r4),0u,5428792u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5428802u,5428797u);r4=p;pc=t;goto out;}
L52d642:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5428802u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428808u);r4=p;}
r1=(80u+r4);
ST(u32,4,(152u+r4),r6,5428813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428820u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),47u,5428823u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5428833u,5428828u);r4=p;pc=t;goto out;}
L52d661:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d6cc;
L52d666:steps+=2;
ST(u8,1,(20u+r4),47u,5428838u);
goto L52d670;
L52d670:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428848u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
r2=(76u+r4);
r3=(1u+r0);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5428867u,5428862u);r4=p;pc=t;goto out;}
L52d683:steps+=4;
r0=LD(u32,4,(48u+r4),5428867u);
r7=16u;
{u32 x=LD(u32,4,(68u+r4),5428876u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52d696;
L52d692:steps+=1;
r0=(48u+r4);
L52d696:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428886u);r4=p;}
{u32 t=6916121u,p=r4-4;ST(u32,4,p,5428892u,5428887u);r4=p;pc=t;goto out;}
L52d69c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),5428895u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d6b2;
L52d6a5:steps+=3;
r2=LD(u32,4,(48u+r4),5428901u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5428911u,5428906u);r4=p;pc=t;goto out;}
L52d6af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d6b2:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5428914u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428920u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428925u);r4=p;}
r0=r3;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5428933u,5428928u);r4=p;pc=t;goto out;}
L52d6c5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5428848u;goto out_flags;}goto L52d670;}
L52d6ca:steps+=1;
goto L52d6d1;
L52d6cc:steps+=1;
r7=16u;
L52d6d1:steps+=3;
{u32 x=LD(u32,4,(96u+r4),5428945u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),5428949u);
if(!cf)goto L52d6df;
L52d6db:steps+=1;
r0=(76u+r4);
L52d6df:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428959u);r4=p;}
{u32 x=7373356u,p=r4-4;ST(u32,4,p,x,5428960u);r4=p;}
r6=(52u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5428974u,5428969u);r4=p;pc=t;goto out;}
L52d6ee:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5428977u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d6fb;
L52d6f6:steps+=2;
r0=LD(u32,4,(4u+r0),5428982u);
goto L52d6fe;
L52d6fb:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52d6fe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428990u);r4=p;}
{u32 t=LD(u32,4,(7229856u),5428991u),p=r4-4;ST(u32,4,p,5428997u,5428991u);r4=p;pc=t;goto out;}
L52d705:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5428997u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d718;
L52d70b:steps+=3;
r2=LD(u32,4,(48u+r4),5429003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5429007u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5429013u,5429008u);r4=p;pc=t;goto out;}
L52d715:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d718:steps+=3;
{u32 x=LD(u32,4,(96u+r4),5429016u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),5429020u);
if(!cf)goto L52d726;
L52d722:steps+=1;
r0=(76u+r4);
L52d726:steps+=3;
{u32 x=7373372u,p=r4-4;ST(u32,4,p,x,5429030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429035u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5429041u,5429036u);r4=p;pc=t;goto out;}
L52d731:steps+=4;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d786;
L52d73a:steps+=3;
r7=LD(u32,4,(24u+r4),5429050u);
r6=(44u+r4);
{u32 t=5436880u,p=r4-4;ST(u32,4,p,5429063u,5429058u);r4=p;pc=t;goto out;}
L52d747:steps+=4;
r0=LD(u32,4,(48u+r4),5429063u);
r6=16u;
{u32 x=LD(u32,4,(68u+r4),5429072u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52d75a;
L52d756:steps+=1;
r0=(48u+r4);
L52d75a:steps+=6;
r1=LD(u32,4,(64u+r4),5429082u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5429086u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5429087u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5429088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429090u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5429096u,5429091u);r4=p;pc=t;goto out;}
L52d768:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5429096u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5429102u,5429097u);r4=p;pc=t;goto out;}
L52d76e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),5429105u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d784;
L52d777:steps+=3;
r2=LD(u32,4,(48u+r4),5429111u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5429115u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5429121u,5429116u);r4=p;pc=t;goto out;}
L52d781:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d784:steps+=1;
r7=r6;
L52d786:steps+=2;
r0=LD(u32,4,(24u+r4),5429126u);
{u32 t=5436192u,p=r4-4;ST(u32,4,p,5429135u,5429130u);r4=p;pc=t;goto out;}
L52d78f:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5429135u);
{u32 x=LD(u32,4,(96u+r4),5429146u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d7ad;
L52d7a0:steps+=3;
r0=LD(u32,4,(76u+r4),5429152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5429162u,5429157u);r4=p;pc=t;goto out;}
L52d7aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d7ad:steps+=1;
r3=LD(u32,4,(24u+r4),5429165u);
L52d7b1:steps+=3;
r6=LD(u32,4,(32u+r4),5429169u);
{u32 x=LD(u32,4,(1352u+r6),5429173u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52d868;
L52d7c2:steps+=5;
r0=LD(u32,4,(1348u+r6),5429186u);
r7=LD(u32,4,(0u+r0),5429192u);
{u32 x=r6,y=(1344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d7d9;
L52d7d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5429209u,5429204u);r4=p;pc=t;goto out;}
L52d7d9:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5429209u);r4=p;}
r0=(8u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5429214u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429216u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,5429221u);
ST(u32,4,(132u+r4),0u,5429232u);
ST(u8,1,(116u+r4),0u,5429243u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5429253u,5429248u);r4=p;pc=t;goto out;}
L52d805:steps+=9;
ST(u32,4,(144u+r4),2u,5429253u);
r0=LD(u32,4,(4u+r6),5429264u);
r0=LD(u32,4,(0u+r0),5429267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5429270u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5429275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5429276u);r4=p;}
{u32 t=5501024u,p=r4-4;ST(u32,4,p,5429282u,5429277u);r4=p;pc=t;goto out;}
L52d822:steps+=5;
r7=LD(u32,4,(32u+r4),5429282u);
{u32 x=r7,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(100u+r4);
r6=r3;
{u32 t=5435952u,p=r4-4;ST(u32,4,p,5429300u,5429295u);r4=p;pc=t;goto out;}
L52d834:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5429300u);
{u32 x=LD(u32,4,(124u+r4),5429311u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d853;
L52d846:steps+=3;
r2=LD(u32,4,(104u+r4),5429318u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5429322u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5429328u,5429323u);r4=p;pc=t;goto out;}
L52d850:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d853:steps+=3;
ST(u32,4,(124u+r4),15u,5429331u);
ST(u32,4,(120u+r4),0u,5429339u);
ST(u8,1,(104u+r4),0u,5429347u);
L52d868:steps+=4;
{u32 x=r3,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5429358u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5429358u);}
ST(u32,4,(24u+r4),r3,5429363u);
if(!zf){if(steps>=X->end){pc=5428752u;goto out_flags;}goto L52d610;}
L52d87d:steps+=9;
r1=LD(u32,4,(136u+r4),5429373u);
ST(u32,4,(0u+X->fs),r1,5429380u);
{u32 x=LD(u32,4,r4,5429387u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5429388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5429389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5429390u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),5429391u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5429402u,5429397u);r4=p;pc=t;goto out;}
L52d89a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5429404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5429405u);r4+=4;goto out;}
L52d89e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5429352u;goto out_flags;}goto L52d868;}
L52d8a3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5429169u;goto out_flags;}goto L52d7b1;}
L52d8ac:steps+=5;
r1=(68u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5429423u);r4=p;}
r7=7373376u;
r6=(76u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5429438u,5429433u);r4=p;pc=t;goto out;}
L52d8be:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429441u);r4=p;}
r7=7322784u;
r6=(48u+r4);
ST(u32,4,(148u+r4),1u,5429451u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5429467u,5429462u);r4=p;pc=t;goto out;}
L52d8db:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5429475u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d8ed;
L52d8e8:steps+=2;
r0=LD(u32,4,(4u+r0),5429480u);
goto L52d8f0;
L52d8ed:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52d8f0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429488u);r4=p;}
{u32 t=LD(u32,4,(7229856u),5429489u),p=r4-4;ST(u32,4,p,5429495u,5429489u);r4=p;pc=t;goto out;}
L52d8f7:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5429495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d90a;
L52d8fd:steps+=3;
r2=LD(u32,4,(48u+r4),5429501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5429505u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5429511u,5429506u);r4=p;pc=t;goto out;}
L52d907:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d90a:steps+=6;
ST(u32,4,(144u+r4),4294967295u,5429514u);
{u32 x=LD(u32,4,(96u+r4),5429525u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5429529u);
ST(u32,4,(64u+r4),0u,5429537u);
ST(u8,1,(48u+r4),0u,5429545u);
if(cf)goto L52d93d;
L52d930:steps+=3;
r0=LD(u32,4,(76u+r4),5429552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429556u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5429562u,5429557u);r4=p;pc=t;goto out;}
L52d93a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d93d:steps+=2;
r0=r3;
{u32 t=5436192u,p=r4-4;ST(u32,4,p,5429572u,5429567u);r4=p;pc=t;goto out;}
L52d944:steps+=1;
{if(steps>=X->end){pc=5429169u;goto out_flags;}goto L52d7b1;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52d950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429584u:goto L52d950;
case 5429592u:goto L52d958;
case 5429598u:goto L52d95e;
case 5429604u:goto L52d964;
default:goto out_flags;}
L52d950:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5429584u);r4=p;}
r3=r0;
{u32 t=5423664u,p=r4-4;ST(u32,4,p,5429592u,5429587u);r4=p;pc=t;goto out;}
L52d958:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
if(zf)goto L52d964;
L52d95e:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1289u+r3),5429598u)))<<0)&255u);
L52d964:steps+=2;
{u32 x=LD(u32,4,r4,5429604u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5429605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52d970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429616u:goto L52d970;
case 5429633u:goto L52d981;
case 5429644u:goto L52d98c;
case 5429665u:goto L52d9a1;
case 5429670u:goto L52d9a6;
case 5429695u:goto L52d9bf;
default:goto out_flags;}
L52d970:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5429616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5429617u);r4=p;}
r3=r0;
ST(u32,4,(4u+r4),0u,5429620u);
{u32 t=5423664u,p=r4-4;ST(u32,4,p,5429633u,5429628u);r4=p;pc=t;goto out;}
L52d981:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),15u,5429635u);
if(!zf)goto L52d9a6;
L52d98c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429646u);r4=p;}
ST(u32,4,(20u+r6),r0,5429647u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5429650u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),5429657u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5429665u,5429660u);r4=p;pc=t;goto out;}
L52d9a1:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5429667u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5429668u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5429669u);r4+=4;goto out;}
L52d9a6:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5429672u);r4=p;}
ST(u32,4,(20u+r6),r1,5429674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5429677u);r4=p;}
r0=(1292u+r3);
ST(u8,1,(4u+r6),((r1>>0)&255u),5429684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429687u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5429695u,5429690u);r4=p;pc=t;goto out;}
L52d9bf:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5429697u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5429698u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5429699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52d9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429712u:goto L52d9d0;
case 5429769u:goto L52da09;
case 5429792u:goto L52da20;
case 5429799u:goto L52da27;
case 5429803u:goto L52da2b;
case 5429808u:goto L52da30;
case 5429816u:goto L52da38;
case 5429820u:goto L52da3c;
case 5429825u:goto L52da41;
case 5429830u:goto L52da46;
case 5429835u:goto L52da4b;
case 5429873u:goto L52da71;
case 5429896u:goto L52da88;
case 5429900u:goto L52da8c;
case 5429913u:goto L52da99;
case 5429920u:goto L52daa0;
case 5429925u:goto L52daa5;
case 5429930u:goto L52daaa;
case 5429932u:goto L52daac;
case 5429951u:goto L52dabf;
case 5429961u:goto L52dac9;
case 5429969u:goto L52dad1;
case 5429996u:goto L52daec;
default:goto out_flags;}
L52d9d0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5429712u);r4=p;}
{u32 x=7147080u,p=r4-4;ST(u32,4,p,x,5429714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5429719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429725u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5429729u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5429736u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5429740u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5429741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5429742u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5429743u);r4=p;}
r0=LD(u32,4,(7721152u),5429744u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429751u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,5429756u);
r3=r1;
{u32 t=5423664u,p=r4-4;ST(u32,4,p,5429769u,5429764u);r4=p;pc=t;goto out;}
L52da09:steps+=5;
r0=LD(u32,4,(1348u+r3),5429769u);
r6=LD(u32,4,(0u+r0),5429775u);
r5=(1344u+r3);
r7=r5;
r4=(0u+r4);
L52da20:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5429794u);
if(zf)goto L52da2b;
L52da27:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52da30;
L52da2b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5429808u,5429803u);r4=p;pc=t;goto out;}
L52da30:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dad1;
L52da38:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52da41;
L52da3c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5429825u,5429820u);r4=p;pc=t;goto out;}
L52da41:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5429825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52da4b;
L52da46:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5429835u,5429830u);r4=p;pc=t;goto out;}
L52da4b:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5429835u);r4=p;}
r0=(8u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5429840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429842u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5429847u);
ST(u32,4,(64u+r4),0u,5429855u);
ST(u8,1,(48u+r4),0u,5429863u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5429873u,5429868u);r4=p;pc=t;goto out;}
L52da71:steps+=4;
ST(u32,4,(72u+r4),0u,5429873u);
r1=LD(u32,4,(7893360u),5429881u);
r0=(32u+r4);
{u32 t=5571616u,p=r4-4;ST(u32,4,p,5429896u,5429891u);r4=p;pc=t;goto out;}
L52da88:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52daa0;
L52da8c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5429900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5429901u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429906u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5429907u);r4=p;}
{u32 t=5501024u,p=r4-4;ST(u32,4,p,5429913u,5429908u);r4=p;pc=t;goto out;}
L52da99:steps+=3;
r7=LD(u32,4,(0u+r0),5429913u);
r6=LD(u32,4,(4u+r0),5429915u);
goto L52daac;
L52daa0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5429920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52daaa;
L52daa5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5429930u,5429925u);r4=p;pc=t;goto out;}
L52daaa:steps+=1;
r6=LD(u32,4,(0u+r6),5429930u);
L52daac:steps+=3;
ST(u32,4,(72u+r4),4294967295u,5429932u);
{u32 x=LD(u32,4,(56u+r4),5429940u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5429792u;goto out_flags;}goto L52da20;}
L52dabf:steps+=3;
r1=LD(u32,4,(36u+r4),5429951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5429955u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5429961u,5429956u);r4=p;pc=t;goto out;}
L52dac9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5429792u;goto out_flags;}goto L52da20;}
L52dad1:steps+=10;
r1=LD(u32,4,(64u+r4),5429969u);
ST(u32,4,(0u+X->fs),r1,5429973u);
{u32 x=LD(u32,4,r4,5429980u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5429981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5429982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5429983u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5429984u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),5429985u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5429996u,5429991u);r4=p;pc=t;goto out;}
L52daec:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5429999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52daf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5430000u:goto L52daf0;
case 5430016u:goto L52db00;
case 5430023u:goto L52db07;
case 5430028u:goto L52db0c;
case 5430032u:goto L52db10;
case 5430037u:goto L52db15;
case 5430042u:goto L52db1a;
case 5430056u:goto L52db28;
case 5430060u:goto L52db2c;
case 5430063u:goto L52db2f;
case 5430068u:goto L52db34;
case 5430073u:goto L52db39;
case 5430077u:goto L52db3d;
case 5430083u:goto L52db43;
case 5430087u:goto L52db47;
default:goto out_flags;}
L52daf0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5430001u);r4=p;}
ST(u8,1,(24u+r3),1u,5430002u);
r0=LD(u32,4,(16u+r3),5430006u);
r6=(12u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5430012u);r4=p;}
r7=LD(u32,4,(0u+r0),5430013u);

L52db00:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r6),5430018u);
if(zf)goto L52db0c;
L52db07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430028u,5430023u);r4=p;pc=t;goto out;}
L52db0c:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52db3d;
L52db10:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5430032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52db1a;
L52db15:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430042u,5430037u);r4=p;pc=t;goto out;}
L52db1a:steps+=3;
r1=LD(u32,4,(7893360u),5430042u);
r0=(8u+r7);
{u32 t=5571616u,p=r4-4;ST(u32,4,p,5430056u,5430051u);r4=p;pc=t;goto out;}
L52db28:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52db2f;
L52db2c:steps+=1;
ST(u8,1,(24u+r3),((r0>>0)&255u),5430060u);
L52db2f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5430063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52db39;
L52db34:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430073u,5430068u);r4=p;pc=t;goto out;}
L52db39:steps+=2;
r7=LD(u32,4,(0u+r7),5430073u);
{if(steps>=X->end){pc=5430016u;goto out_flags;}goto L52db00;}
L52db3d:steps+=2;
{u32 x=LD(u32,4,(20u+r3),5430077u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52db47;
L52db43:steps+=1;
ST(u8,1,(24u+r3),0u,5430083u);
L52db47:steps+=4;
{u32 x=LD(u32,4,r4,5430087u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5430088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5430089u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5430090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52db50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5430096u:goto L52db50;
case 5430115u:goto L52db63;
case 5430122u:goto L52db6a;
case 5430127u:goto L52db6f;
case 5430131u:goto L52db73;
case 5430136u:goto L52db78;
case 5430141u:goto L52db7d;
case 5430149u:goto L52db85;
case 5430154u:goto L52db8a;
case 5430159u:goto L52db8f;
case 5430163u:goto L52db93;
default:goto out_flags;}
L52db50:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5430096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5430097u);r4=p;}
r6=r0;
r0=LD(u32,4,(1324u+r6),5430100u);
{u32 x=r6,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5430112u);r4=p;}
r7=LD(u32,4,(0u+r0),5430113u);
L52db63:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5430117u);
if(zf)goto L52db6f;
L52db6a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430127u,5430122u);r4=p;pc=t;goto out;}
L52db6f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52db93;
L52db73:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5430131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52db7d;
L52db78:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430141u,5430136u);r4=p;pc=t;goto out;}
L52db7d:steps+=2;
r3=(8u+r7);
{u32 t=5430000u,p=r4-4;ST(u32,4,p,5430149u,5430144u);r4=p;pc=t;goto out;}
L52db85:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5430149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52db8f;
L52db8a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430159u,5430154u);r4=p;pc=t;goto out;}
L52db8f:steps+=2;
r7=LD(u32,4,(0u+r7),5430159u);
{if(steps>=X->end){pc=5430115u;goto out_flags;}goto L52db63;}
L52db93:steps+=4;
{u32 x=LD(u32,4,r4,5430163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5430164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5430165u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5430166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52dba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5430176u:goto L52dba0;
case 5430186u:goto L52dbaa;
case 5430200u:goto L52dbb8;
case 5430207u:goto L52dbbf;
case 5430212u:goto L52dbc4;
case 5430216u:goto L52dbc8;
case 5430221u:goto L52dbcd;
case 5430226u:goto L52dbd2;
case 5430232u:goto L52dbd8;
case 5430238u:goto L52dbde;
case 5430244u:goto L52dbe4;
case 5430249u:goto L52dbe9;
case 5430254u:goto L52dbee;
case 5430258u:goto L52dbf2;
case 5430264u:goto L52dbf8;
default:goto out_flags;}
L52dba0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5430177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5430178u);r4=p;}
r6=r0;
{u32 t=5430096u,p=r4-4;ST(u32,4,p,5430186u,5430181u);r4=p;pc=t;goto out;}
L52dbaa:steps+=3;
r0=LD(u32,4,(1324u+r6),5430186u);
r7=(1320u+r6);
r6=LD(u32,4,(0u+r0),5430198u);
L52dbb8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5430202u);
if(zf)goto L52dbc4;
L52dbbf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430212u,5430207u);r4=p;pc=t;goto out;}
L52dbc4:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dbf8;
L52dbc8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5430216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dbd2;
L52dbcd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430226u,5430221u);r4=p;pc=t;goto out;}
L52dbd2:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5430226u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dbe4;
L52dbd8:steps+=2;
{u32 x=LD(u8,1,(32u+r6),5430232u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dbe4;
L52dbde:steps+=2;
{u32 x=LD(u8,1,(33u+r6),5430238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dbf2;
L52dbe4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5430244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dbee;
L52dbe9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430254u,5430249u);r4=p;pc=t;goto out;}
L52dbee:steps+=2;
r6=LD(u32,4,(0u+r6),5430254u);
{if(steps>=X->end){pc=5430200u;goto out_flags;}goto L52dbb8;}
L52dbf2:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5430260u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5430261u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5430262u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5430263u);r4+=4;goto out;}
L52dbf8:steps+=5;
{u32 x=LD(u32,4,r4,5430264u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5430265u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5430268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5430269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5430272u:goto L52dc00;
case 5430282u:goto L52dc0a;
case 5430315u:goto L52dc2b;
case 5430336u:goto L52dc40;
case 5430343u:goto L52dc47;
case 5430348u:goto L52dc4c;
case 5430352u:goto L52dc50;
case 5430357u:goto L52dc55;
case 5430362u:goto L52dc5a;
case 5430371u:goto L52dc63;
case 5430376u:goto L52dc68;
case 5430382u:goto L52dc6e;
case 5430386u:goto L52dc72;
case 5430388u:goto L52dc74;
case 5430393u:goto L52dc79;
case 5430398u:goto L52dc7e;
case 5430403u:goto L52dc83;
case 5430407u:goto L52dc87;
case 5430417u:goto L52dc91;
case 5430429u:goto L52dc9d;
case 5430434u:goto L52dca2;
case 5430448u:goto L52dcb0;
case 5430455u:goto L52dcb7;
case 5430459u:goto L52dcbb;
case 5430464u:goto L52dcc0;
case 5430468u:goto L52dcc4;
case 5430472u:goto L52dcc8;
case 5430477u:goto L52dccd;
case 5430482u:goto L52dcd2;
case 5430487u:goto L52dcd7;
case 5430496u:goto L52dce0;
case 5430501u:goto L52dce5;
case 5430518u:goto L52dcf6;
case 5430523u:goto L52dcfb;
case 5430528u:goto L52dd00;
case 5430532u:goto L52dd04;
case 5430540u:goto L52dd0c;
case 5430542u:goto L52dd0e;
case 5430560u:goto L52dd20;
case 5430567u:goto L52dd27;
case 5430575u:goto L52dd2f;
case 5430603u:goto L52dd4b;
case 5430611u:goto L52dd53;
case 5430650u:goto L52dd7a;
case 5430666u:goto L52dd8a;
case 5430682u:goto L52dd9a;
case 5430698u:goto L52ddaa;
case 5430714u:goto L52ddba;
case 5430730u:goto L52ddca;
case 5430751u:goto L52dddf;
case 5430772u:goto L52ddf4;
case 5430800u:goto L52de10;
case 5430809u:goto L52de19;
case 5430826u:goto L52de2a;
case 5430836u:goto L52de34;
case 5430846u:goto L52de3e;
case 5430865u:goto L52de51;
case 5430870u:goto L52de56;
case 5430876u:goto L52de5c;
case 5430881u:goto L52de61;
case 5430884u:goto L52de64;
case 5430886u:goto L52de66;
case 5430895u:goto L52de6f;
case 5430904u:goto L52de78;
case 5430914u:goto L52de82;
case 5430975u:goto L52debf;
case 5430992u:goto L52ded0;
case 5431015u:goto L52dee7;
case 5431022u:goto L52deee;
case 5431039u:goto L52deff;
case 5431051u:goto L52df0b;
case 5431055u:goto L52df0f;
case 5431073u:goto L52df21;
default:goto out_flags;}
L52dc00:steps+=2;
r0=12340u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5430282u,5430277u);r4=p;pc=t;goto out;}
L52dc0a:steps+=12;
r0=LD(u32,4,(7721152u),5430282u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12332u+r4),r0,5430289u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5430296u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5430298u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5430303u);r4=p;}
r0=r6;
ST(u32,4,(20u+r4),r3,5430306u);
{u32 t=5430096u,p=r4-4;ST(u32,4,p,5430315u,5430310u);r4=p;pc=t;goto out;}
L52dc2b:steps+=4;
r0=LD(u32,4,(1324u+r6),5430315u);
r7=LD(u32,4,(0u+r0),5430321u);
{u32 x=r6,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r4=(0u+r4);
L52dc40:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r6),5430338u);
if(zf)goto L52dc4c;
L52dc47:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430348u,5430343u);r4=p;pc=t;goto out;}
L52dc4c:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dc87;
L52dc50:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5430352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dc5a;
L52dc55:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430362u,5430357u);r4=p;pc=t;goto out;}
L52dc5a:steps+=3;
{u32 x=LD(u8,1,(32u+r7),5430362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(8u+r7);
if(zf)goto L52dc79;
L52dc63:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5430371u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dc79;
L52dc68:steps+=2;
{u32 x=LD(u8,1,(25u+r0),5430376u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dc74;
L52dc6e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dc74;
L52dc72:steps+=1;
r3=r0;
L52dc74:steps+=1;
{u32 x=LD(u32,4,(20u+r4),5430388u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5430388u);}
L52dc79:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5430393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dc83;
L52dc7e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430403u,5430398u);r4=p;pc=t;goto out;}
L52dc83:steps+=2;
r7=LD(u32,4,(0u+r7),5430403u);
{if(steps>=X->end){pc=5430336u;goto out_flags;}goto L52dc40;}
L52dc87:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dd0e;
L52dc91:steps+=3;
r7=LD(u32,4,(20u+r4),5430417u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52df0f;
L52dc9d:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,5430434u,5430429u);r4=p;pc=t;goto out;}
L52dca2:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5430435u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430435u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r6),5430437u);
r7=LD(u32,4,(0u+r1),5430440u);
ST(u32,4,(20u+r4),r2,5430442u);
r7=r7;
L52dcb0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r6),5430450u);
if(zf)goto L52dcbb;
L52dcb7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dcc0;
L52dcbb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430464u,5430459u);r4=p;pc=t;goto out;}
L52dcc0:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dd04;
L52dcc4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dccd;
L52dcc8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430477u,5430472u);r4=p;pc=t;goto out;}
L52dccd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5430477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dcd7;
L52dcd2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430487u,5430482u);r4=p;pc=t;goto out;}
L52dcd7:steps+=3;
{u32 x=LD(u8,1,(32u+r7),5430487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(8u+r7);
if(zf)goto L52dcf6;
L52dce0:steps+=2;
{u32 x=LD(u32,4,(0u+r3),5430496u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dcf6;
L52dce5:steps+=6;
r0=LD(u32,4,(20u+r4),5430501u);
r2=r0;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5430512u);
if(zf)goto L52dd04;
L52dcf6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5430518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dd00;
L52dcfb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430528u,5430523u);r4=p;pc=t;goto out;}
L52dd00:steps+=2;
r7=LD(u32,4,(0u+r7),5430528u);
{if(steps>=X->end){pc=5430448u;goto out_flags;}goto L52dcb0;}
L52dd04:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52df0f;
L52dd0c:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L52dd0e:steps+=3;
r0=LD(u32,4,(7893360u),5430542u);
{u32 x=LD(u8,1,(1297u+r0),5430547u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52df0f;
L52dd20:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430560u);r4=p;}
{u32 t=LD(u32,4,(7230764u),5430561u),p=r4-4;ST(u32,4,p,5430567u,5430561u);r4=p;pc=t;goto out;}
L52dd27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52df0b;
L52dd2f:steps+=8;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5430579u);r4=p;}
{u32 x=7244000u,p=r4-4;ST(u32,4,p,x,5430580u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5430585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430587u);r4=p;}
{u32 x=7243984u,p=r4-4;ST(u32,4,p,x,5430588u);r4=p;}
ST(u32,4,(40u+r4),r5,5430593u);
{u32 t=LD(u32,4,(7230756u),5430597u),p=r4-4;ST(u32,4,p,5430603u,5430597u);r4=p;pc=t;goto out;}
L52dd4b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52df0b;
L52dd53:steps+=11;
r2=LD(u32,4,(4u+r3),5430611u);
r0=LD(u32,4,(8u+r3),5430614u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430617u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5430618u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5430627u);r4=p;}
ST(u32,4,(52u+r4),r5,5430628u);
ST(u32,4,(56u+r4),r5,5430632u);
ST(u32,4,(60u+r4),r2,5430636u);
ST(u32,4,(64u+r4),r0,5430640u);
{u32 t=LD(u32,4,(7230368u),5430644u),p=r4-4;ST(u32,4,p,5430650u,5430644u);r4=p;pc=t;goto out;}
L52dd7a:steps+=6;
r0=LD(u32,4,(20u+r4),5430650u);
r2=LD(u32,4,(0u+r0),5430654u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430656u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430657u);r4=p;}
r0=LD(u32,4,(272u+r2),5430658u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5430666u,5430664u);r4=p;pc=t;goto out;}
L52dd8a:steps+=6;
r0=LD(u32,4,(20u+r4),5430666u);
r1=LD(u32,4,(0u+r0),5430670u);
r2=LD(u32,4,(196u+r1),5430672u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430679u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5430682u,5430680u);r4=p;pc=t;goto out;}
L52dd9a:steps+=6;
r0=LD(u32,4,(20u+r4),5430682u);
r1=LD(u32,4,(0u+r0),5430686u);
r2=LD(u32,4,(172u+r1),5430688u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430695u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5430698u,5430696u);r4=p;pc=t;goto out;}
L52ddaa:steps+=6;
r0=LD(u32,4,(20u+r4),5430698u);
r1=LD(u32,4,(0u+r0),5430702u);
r2=LD(u32,4,(188u+r1),5430704u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430710u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430711u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5430714u,5430712u);r4=p;pc=t;goto out;}
L52ddba:steps+=6;
r0=LD(u32,4,(20u+r4),5430714u);
r1=LD(u32,4,(0u+r0),5430718u);
r2=LD(u32,4,(280u+r1),5430720u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430727u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5430730u,5430728u);r4=p;pc=t;goto out;}
L52ddca:steps+=8;
r2=LD(u32,4,(48u+r4),5430730u);
r0=LD(u32,4,(20u+r4),5430734u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),5430738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r0),5430742u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5430744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430745u);r4=p;}
r0=LD(u32,4,(104u+r1),5430746u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5430751u,5430749u);r4=p;pc=t;goto out;}
L52dddf:steps+=8;
r2=LD(u32,4,(52u+r4),5430751u);
r0=LD(u32,4,(20u+r4),5430755u);
{u32 x=r2,y=(LD(u32,4,(44u+r4),5430759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r0),5430763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5430765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430766u);r4=p;}
r0=LD(u32,4,(112u+r1),5430767u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5430772u,5430770u);r4=p;pc=t;goto out;}
L52ddf4:steps+=7;
r1=LD(u32,4,(7373396u),5430772u);
r2=LD(u32,4,(7373400u),5430778u);
r0=(56u+r4);
ST(u32,4,(56u+r4),r1,5430788u);
ST(u32,4,(60u+r4),r2,5430792u);
r1=(1u+r0);

L52de10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5430800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5430800u;goto out_flags;}goto L52de10;}
L52de19:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(56u+r4+(r0<<0));
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,5430815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430820u);r4=p;}
{u32 t=6916529u,p=r4-4;ST(u32,4,p,5430826u,5430821u);r4=p;pc=t;goto out;}
L52de2a:steps+=3;
r7=(64u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L52de34:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),5430836u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5430836u;goto out_flags;}goto L52de34;}
L52de3e:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(7357052u),5430846u)))<<0)&65535u);
r2=LD(u32,4,(16u+r3),5430853u);
ST(u16,2,(0u+r7),((r1>>0)&65535u),5430856u);
r6=LD(u32,4,(0u+r2),5430859u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52de56;
L52de51:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5430870u,5430865u);r4=p;pc=t;goto out;}
L52de56:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5430870u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52de61;
L52de5c:steps+=2;
r0=LD(u32,4,(12u+r6),5430876u);
goto L52de64;
L52de61:steps+=1;
r0=(12u+r6);
L52de64:steps+=1;
r6=r0;
L52de66:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5430886u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5430886u;goto out_flags;}goto L52de66;}
L52de6f:steps+=3;
r7=(56u+r4);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L52de78:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),5430904u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5430904u;goto out_flags;}goto L52de78;}
L52de82:steps+=18;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5430919u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5430919u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5430928u;if(X->exec(X->cpu,87,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 5430928u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(26u+r4),r0,5430930u);
ST(u32,4,(30u+r4),r0,5430934u);
ST(u32,4,(34u+r4),r0,5430938u);
ST(u16,2,(38u+r4),((r0>>0)&65535u),5430942u);
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,5430947u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430956u);r4=p;}
r1=(4160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5430964u);r4=p;}
ST(u16,2,(36u+r4),((r5>>0)&65535u),5430965u);
{u32 t=6915240u,p=r4-4;ST(u32,4,p,5430975u,5430970u);r4=p;pc=t;goto out;}
L52debf:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5430985u);r4=p;}
{u32 t=LD(u32,4,(7230200u),5430986u),p=r4-4;ST(u32,4,p,5430992u,5430986u);r4=p;pc=t;goto out;}
L52ded0:steps+=12;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5430996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5430997u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5430998u);r4=p;}
r6=r0;
r0=LD(u32,4,(32u+r4),5431001u);
r1=LD(u32,4,(0u+r0),5431005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5431007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5431008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431009u);r4=p;}
r0=LD(u32,4,(44u+r1),5431010u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5431015u,5431013u);r4=p;pc=t;goto out;}
L52dee7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5431015u);r4=p;}
{u32 t=LD(u32,4,(7230208u),5431016u),p=r4-4;ST(u32,4,p,5431022u,5431016u);r4=p;pc=t;goto out;}
L52deee:steps+=6;
r0=LD(u32,4,(20u+r4),5431022u);
r1=LD(u32,4,(0u+r0),5431026u);
r2=LD(u32,4,(164u+r1),5431028u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5431034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431036u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5431039u,5431037u);r4=p;pc=t;goto out;}
L52deff:steps+=5;
r0=LD(u32,4,(20u+r4),5431039u);
r1=LD(u32,4,(0u+r0),5431043u);
r2=LD(u32,4,(8u+r1),5431045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431048u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5431051u,5431049u);r4=p;pc=t;goto out;}
L52df0b:steps+=1;
ST(u8,1,(25u+r3),0u,5431051u);
L52df0f:steps+=7;
r1=LD(u32,4,(12348u+r4),5431055u);
{u32 x=LD(u32,4,r4,5431062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5431063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5431064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5431065u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5431073u,5431068u);r4=p;pc=t;goto out;}
L52df21:steps+=2;
{u32 x=r4,y=(12340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5431079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52df30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5431088u:goto L52df30;
default:goto out_flags;}
L52df30:steps+=37;
r0=r1;
ST(u32,4,(0u+r0),7381796u,5431090u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r0),r1,5431098u);
r2=15u;
ST(u32,4,(36u+r0),r2,5431106u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5431109u);
ST(u32,4,(64u+r0),r2,5431112u);
ST(u32,4,(60u+r0),r1,5431115u);
ST(u8,1,(44u+r0),((r1>>0)&255u),5431118u);
ST(u32,4,(92u+r0),r2,5431121u);
ST(u32,4,(88u+r0),r1,5431124u);
ST(u8,1,(72u+r0),((r1>>0)&255u),5431127u);
ST(u32,4,(120u+r0),r2,5431130u);
ST(u32,4,(116u+r0),r1,5431133u);
ST(u8,1,(100u+r0),((r1>>0)&255u),5431136u);
ST(u32,4,(148u+r0),r2,5431139u);
ST(u32,4,(144u+r0),r1,5431145u);
ST(u8,1,(128u+r0),((r1>>0)&255u),5431151u);
ST(u32,4,(176u+r0),r2,5431157u);
ST(u32,4,(172u+r0),r1,5431163u);
ST(u8,1,(156u+r0),((r1>>0)&255u),5431169u);
ST(u32,4,(208u+r0),r2,5431175u);
ST(u32,4,(204u+r0),r1,5431181u);
ST(u8,1,(188u+r0),((r1>>0)&255u),5431187u);
ST(u32,4,(240u+r0),r2,5431193u);
r2=LD(u32,4,(7734452u),5431199u);
ST(u32,4,(236u+r0),r1,5431205u);
ST(u8,1,(220u+r0),((r1>>0)&255u),5431211u);
ST(u32,4,(4u+r0),r2,5431217u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(7734452u),r2,5431223u);
ST(u32,4,(248u+r0),1u,5431229u);
ST(u32,4,(212u+r0),r1,5431239u);
ST(u32,4,(252u+r0),1u,5431245u);
ST(u8,1,(245u+r0),((r1>>0)&255u),5431255u);
{pc=LD(u32,4,r4,5431261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52dfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5431264u:goto L52dfe0;
case 5431272u:goto L52dfe8;
case 5431279u:goto L52dfef;
case 5431285u:goto L52dff5;
case 5431288u:goto L52dff8;
default:goto out_flags;}
L52dfe0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5431264u);r4=p;}
r6=r1;
{u32 t=5431296u,p=r4-4;ST(u32,4,p,5431272u,5431267u);r4=p;pc=t;goto out;}
L52dfe8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5431272u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dff8;
L52dfef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5431279u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431285u,5431280u);r4=p;pc=t;goto out;}
L52dff5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52dff8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5431290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5431291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52e000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5431296u:goto L52e000;
case 5431314u:goto L52e012;
case 5431324u:goto L52e01c;
case 5431330u:goto L52e022;
case 5431334u:goto L52e026;
case 5431342u:goto L52e02e;
case 5431356u:goto L52e03c;
case 5431368u:goto L52e048;
case 5431371u:goto L52e04b;
case 5431402u:goto L52e06a;
case 5431414u:goto L52e076;
case 5431417u:goto L52e079;
case 5431443u:goto L52e093;
case 5431455u:goto L52e09f;
case 5431458u:goto L52e0a2;
case 5431484u:goto L52e0bc;
case 5431496u:goto L52e0c8;
case 5431499u:goto L52e0cb;
case 5431522u:goto L52e0e2;
case 5431531u:goto L52e0eb;
case 5431534u:goto L52e0ee;
case 5431548u:goto L52e0fc;
case 5431557u:goto L52e105;
case 5431560u:goto L52e108;
case 5431574u:goto L52e116;
case 5431583u:goto L52e11f;
case 5431586u:goto L52e122;
case 5431601u:goto L52e131;
case 5431610u:goto L52e13a;
case 5431613u:goto L52e13d;
default:goto out_flags;}
L52e000:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5431296u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5431297u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5431300u);r4=p;}
r0=r6;
ST(u32,4,(0u+r6),7381796u,5431303u);
{u32 t=5436176u,p=r4-4;ST(u32,4,p,5431314u,5431309u);r4=p;pc=t;goto out;}
L52e012:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(245u+r6),5431316u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e02e;
L52e01c:steps+=1;
r7=LD(u32,4,(7229816u),5431324u);
L52e022:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5431330u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5431334u,5431332u);r4=p;pc=t;goto out;}
L52e026:steps+=2;
{u32 x=LD(u8,1,(245u+r6),5431334u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5431330u;goto out_flags;}goto L52e022;}
L52e02e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5431342u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(240u+r6),5431348u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e04b;
L52e03c:steps+=3;
r0=LD(u32,4,(220u+r6),5431356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431362u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431368u,5431363u);r4=p;pc=t;goto out;}
L52e048:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e04b:steps+=6;
r7=15u;
ST(u32,4,(240u+r6),r7,5431376u);
ST(u32,4,(236u+r6),r3,5431382u);
ST(u8,1,(220u+r6),((r3>>0)&255u),5431388u);
{u32 x=LD(u32,4,(208u+r6),5431394u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e079;
L52e06a:steps+=3;
r1=LD(u32,4,(188u+r6),5431402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431408u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431414u,5431409u);r4=p;pc=t;goto out;}
L52e076:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e079:steps+=5;
ST(u32,4,(208u+r6),r7,5431417u);
ST(u32,4,(204u+r6),r3,5431423u);
ST(u8,1,(188u+r6),((r3>>0)&255u),5431429u);
{u32 x=LD(u32,4,(176u+r6),5431435u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e0a2;
L52e093:steps+=3;
r2=LD(u32,4,(156u+r6),5431443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5431449u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431455u,5431450u);r4=p;pc=t;goto out;}
L52e09f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e0a2:steps+=5;
ST(u32,4,(176u+r6),r7,5431458u);
ST(u32,4,(172u+r6),r3,5431464u);
ST(u8,1,(156u+r6),((r3>>0)&255u),5431470u);
{u32 x=LD(u32,4,(148u+r6),5431476u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e0cb;
L52e0bc:steps+=3;
r0=LD(u32,4,(128u+r6),5431484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431490u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431496u,5431491u);r4=p;pc=t;goto out;}
L52e0c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e0cb:steps+=5;
ST(u32,4,(148u+r6),r7,5431499u);
ST(u32,4,(144u+r6),r3,5431505u);
ST(u8,1,(128u+r6),((r3>>0)&255u),5431511u);
{u32 x=LD(u32,4,(120u+r6),5431517u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e0ee;
L52e0e2:steps+=3;
r1=LD(u32,4,(100u+r6),5431522u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431525u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431531u,5431526u);r4=p;pc=t;goto out;}
L52e0eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e0ee:steps+=5;
ST(u32,4,(120u+r6),r7,5431534u);
ST(u32,4,(116u+r6),r3,5431537u);
ST(u8,1,(100u+r6),((r3>>0)&255u),5431540u);
{u32 x=LD(u32,4,(92u+r6),5431543u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e108;
L52e0fc:steps+=3;
r2=LD(u32,4,(72u+r6),5431548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5431551u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431557u,5431552u);r4=p;pc=t;goto out;}
L52e105:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e108:steps+=5;
ST(u32,4,(92u+r6),r7,5431560u);
ST(u32,4,(88u+r6),r3,5431563u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5431566u);
{u32 x=LD(u32,4,(64u+r6),5431569u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e122;
L52e116:steps+=3;
r0=LD(u32,4,(44u+r6),5431574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431583u,5431578u);r4=p;pc=t;goto out;}
L52e11f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e122:steps+=6;
ST(u32,4,(64u+r6),r7,5431586u);
ST(u32,4,(60u+r6),r3,5431589u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5431592u);
{u32 x=LD(u32,4,(36u+r6),5431595u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5431598u);r4+=4;r5=x;}
if(cf)goto L52e13d;
L52e131:steps+=3;
r1=LD(u32,4,(16u+r6),5431601u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431604u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431610u,5431605u);r4=p;pc=t;goto out;}
L52e13a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e13d:steps+=7;
ST(u32,4,(36u+r6),r7,5431613u);
ST(u32,4,(32u+r6),r3,5431616u);
{u32 x=LD(u32,4,r4,5431619u);r4+=4;r7=x;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5431620u);
{u32 x=LD(u32,4,r4,5431623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5431624u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5431625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52e150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5431632u:goto L52e150;
case 5431726u:goto L52e1ae;
case 5431754u:goto L52e1ca;
case 5431773u:goto L52e1dd;
case 5431783u:goto L52e1e7;
case 5431786u:goto L52e1ea;
case 5431793u:goto L52e1f1;
case 5431805u:goto L52e1fd;
case 5431826u:goto L52e212;
case 5431841u:goto L52e221;
case 5431869u:goto L52e23d;
case 5431888u:goto L52e250;
case 5431898u:goto L52e25a;
case 5431901u:goto L52e25d;
case 5431913u:goto L52e269;
case 5431931u:goto L52e27b;
case 5431940u:goto L52e284;
case 5431950u:goto L52e28e;
case 5431969u:goto L52e2a1;
case 5431982u:goto L52e2ae;
case 5431989u:goto L52e2b5;
case 5432012u:goto L52e2cc;
case 5432023u:goto L52e2d7;
case 5432033u:goto L52e2e1;
case 5432043u:goto L52e2eb;
case 5432052u:goto L52e2f4;
case 5432065u:goto L52e301;
case 5432084u:goto L52e314;
case 5432104u:goto L52e328;
case 5432115u:goto L52e333;
case 5432125u:goto L52e33d;
case 5432128u:goto L52e340;
case 5432155u:goto L52e35b;
case 5432162u:goto L52e362;
case 5432173u:goto L52e36d;
case 5432192u:goto L52e380;
case 5432200u:goto L52e388;
case 5432212u:goto L52e394;
case 5432223u:goto L52e39f;
case 5432233u:goto L52e3a9;
case 5432236u:goto L52e3ac;
case 5432263u:goto L52e3c7;
case 5432268u:goto L52e3cc;
case 5432273u:goto L52e3d1;
case 5432276u:goto L52e3d4;
default:goto out_flags;}
L52e150:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5431632u);r4=p;}
{u32 x=7112689u,p=r4-4;ST(u32,4,p,x,5431634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5431639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431645u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5431649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5431650u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5431651u);r4=p;}
r0=LD(u32,4,(7721152u),5431652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431659u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5431664u);
r5=LD(u32,4,(100u+r4),5431670u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5431676u);
ST(u32,4,(24u+r5),15u,5431680u);
ST(u32,4,(20u+r5),r0,5431687u);
ST(u32,4,(80u+r4),r5,5431690u);
r7=r1;
ST(u8,1,(4u+r5),((r0>>0)&255u),5431696u);
ST(u32,4,(92u+r4),r0,5431699u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5431703u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r3;
ST(u32,4,(52u+r4),1u,5431713u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5431726u,5431721u);r4=p;pc=t;goto out;}
L52e1ae:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5431726u);r4=p;}
ST(u32,4,(96u+r4),1u,5431728u);
r1=LD(u32,4,(20u+r0),5431736u);
{u32 x=7373404u,p=r4-4;ST(u32,4,p,x,5431739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431744u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5431745u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5431754u,5431749u);r4=p;pc=t;goto out;}
L52e1ca:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),zf,5431756u);
ST(u8,1,(92u+r4),0u,5431761u);
{u32 x=LD(u32,4,(44u+r4),5431766u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e1ea;
L52e1dd:steps+=3;
r2=LD(u32,4,(24u+r4),5431773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5431777u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431783u,5431778u);r4=p;pc=t;goto out;}
L52e1e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e1ea:steps+=2;
{u32 x=LD(u8,1,(16u+r4),5431786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e212;
L52e1f1:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5431793u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5431795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5431797u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5431805u,5431800u);r4=p;pc=t;goto out;}
L52e1fd:steps+=9;
r0=r5;
r1=LD(u32,4,(84u+r4),5431807u);
ST(u32,4,(0u+X->fs),r1,5431811u);
{u32 x=LD(u32,4,r4,5431818u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5431819u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5431820u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5431821u);r4+=4;r5=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5431825u);r4+=4;goto out;}
L52e212:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5431826u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5431841u,5431836u);r4=p;pc=t;goto out;}
L52e221:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5431841u);r4=p;}
ST(u32,4,(96u+r4),2u,5431843u);
r1=LD(u32,4,(20u+r0),5431851u);
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5431854u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431859u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5431860u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5431869u,5431864u);r4=p;pc=t;goto out;}
L52e23d:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),zf,5431871u);
ST(u8,1,(92u+r4),0u,5431876u);
{u32 x=LD(u32,4,(44u+r4),5431881u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e25d;
L52e250:steps+=3;
r2=LD(u32,4,(24u+r4),5431888u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5431892u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5431898u,5431893u);r4=p;pc=t;goto out;}
L52e25a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e25d:steps+=3;
{u32 x=LD(u8,1,(16u+r4),5431901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),47u,5431906u);
if(zf)goto L52e2e1;
L52e269:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5431913u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5431920u);r4=p;}
r0=7u;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5431931u,5431926u);r4=p;pc=t;goto out;}
L52e27b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(52u+r4);
if(zf)goto L52e2ae;
L52e284:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431940u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5431950u,5431945u);r4=p;pc=t;goto out;}
L52e28e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5431950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431951u);r4=p;}
r6=(28u+r4);
ST(u32,4,(100u+r4),3u,5431956u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5431969u,5431964u);r4=p;pc=t;goto out;}
L52e2a1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(92u+r4),4u,5431972u);
goto L52e388;
L52e2ae:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5431982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5431983u);r4=p;}
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5431989u,5431984u);r4=p;pc=t;goto out;}
L52e2b5:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5431992u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5431994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431996u);r4=p;}
r1=r5;
ST(u32,4,(104u+r4),5u,5431999u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5432012u,5432007u);r4=p;pc=t;goto out;}
L52e2cc:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5432012u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e3d4;
L52e2d7:steps+=3;
r0=LD(u32,4,(56u+r4),5432023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432027u);r4=p;}
goto L52e3cc;
L52e2e1:steps+=3;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432037u);r4=p;}
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5432043u,5432038u);r4=p;pc=t;goto out;}
L52e2eb:steps+=3;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(52u+r4);
if((sf^of))goto L52e362;
L52e2f4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432055u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5432065u,5432060u);r4=p;pc=t;goto out;}
L52e301:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5432065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432066u);r4=p;}
r6=(28u+r4);
ST(u32,4,(100u+r4),6u,5432071u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5432084u,5432079u);r4=p;pc=t;goto out;}
L52e314:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5432087u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5432089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432091u);r4=p;}
r1=r5;
ST(u8,1,(104u+r4),7u,5432094u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5432104u,5432099u);r4=p;pc=t;goto out;}
L52e328:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),5432109u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e340;
L52e333:steps+=3;
r2=LD(u32,4,(24u+r4),5432115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432119u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5432125u,5432120u);r4=p;pc=t;goto out;}
L52e33d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e340:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5432128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,5432132u);
ST(u32,4,(40u+r4),0u,5432140u);
ST(u8,1,(24u+r4),0u,5432148u);
if(cf)goto L52e3d4;
L52e35b:steps+=3;
r0=LD(u32,4,(56u+r4),5432155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432159u);r4=p;}
goto L52e3cc;
L52e362:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5432162u);r4=p;}
r7=7370676u;
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5432173u,5432168u);r4=p;pc=t;goto out;}
L52e36d:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5432173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432174u);r4=p;}
r6=(32u+r4);
ST(u32,4,(104u+r4),8u,5432179u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5432192u,5432187u);r4=p;pc=t;goto out;}
L52e380:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(92u+r4),9u,5432195u);
L52e388:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5432200u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5432202u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432204u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5432212u,5432207u);r4=p;pc=t;goto out;}
L52e394:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),5432217u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e3ac;
L52e39f:steps+=3;
r1=LD(u32,4,(24u+r4),5432223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432227u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5432233u,5432228u);r4=p;pc=t;goto out;}
L52e3a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e3ac:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5432236u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),0u,5432240u);
ST(u32,4,(40u+r4),0u,5432245u);
ST(u32,4,(44u+r4),15u,5432253u);
if(cf)goto L52e3d4;
L52e3c7:steps+=2;
r2=LD(u32,4,(56u+r4),5432263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432267u);r4=p;}
L52e3cc:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5432273u,5432268u);r4=p;pc=t;goto out;}
L52e3d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e3d4:steps+=9;
r0=r5;
r1=LD(u32,4,(84u+r4),5432278u);
ST(u32,4,(0u+X->fs),r1,5432282u);
{u32 x=LD(u32,4,r4,5432289u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5432290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5432291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5432292u);r4+=4;r5=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5432296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52e3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5432304u:goto L52e3f0;
default:goto out_flags;}
L52e3f0:steps+=3;
ST(u32,4,(248u+r0),r1,5432304u);
ST(u8,1,(246u+r0),1u,5432310u);
{pc=LD(u32,4,r4,5432317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52e400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5432320u:goto L52e400;
case 5432341u:goto L52e415;
case 5432361u:goto L52e429;
case 5432379u:goto L52e43b;
case 5432384u:goto L52e440;
case 5432393u:goto L52e449;
case 5432410u:goto L52e45a;
case 5432472u:goto L52e498;
case 5432477u:goto L52e49d;
case 5432494u:goto L52e4ae;
case 5432498u:goto L52e4b2;
case 5432512u:goto L52e4c0;
case 5432516u:goto L52e4c4;
case 5432533u:goto L52e4d5;
case 5432537u:goto L52e4d9;
case 5432549u:goto L52e4e5;
case 5432561u:goto L52e4f1;
case 5432573u:goto L52e4fd;
default:goto out_flags;}
L52e400:steps+=5;
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5432326u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(246u+r6),5432329u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e4e5;
L52e415:steps+=4;
{u32 x=LD(u8,1,(816u+r4),5432341u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5432348u);
ST(u32,4,(280u+r4),r3,5432352u);
if(zf)goto L52e43b;
L52e429:steps+=5;
r0=LD(u32,4,(8u+r6),5432361u);
ST(u32,4,(20u+r4),r0,5432364u);
r0=1u;
ST(u32,4,(16u+r4),r0,5432373u);
goto L52e440;
L52e43b:steps+=1;
r0=1u;
L52e440:steps+=2;
{u32 x=LD(u8,1,(820u+r4),5432384u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e45a;
L52e449:steps+=3;
r1=LD(u32,4,(8u+r6),5432393u);
ST(u32,4,(284u+r4),r1,5432396u);
ST(u32,4,(280u+r4),r0,5432403u);
L52e45a:steps+=15;
r2=LD(u32,4,(8u+r6),5432410u);
ST(u32,4,(544u+r4),r0,5432413u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432424u);r4=p;}
r1=(548u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432432u);r4=p;}
ST(u32,4,(556u+r4),r2,5432433u);
r2=(288u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432447u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432452u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5432453u);r4=p;}
ST(u32,4,(28u+r4),r3,5432455u);
ST(u32,4,(32u+r4),100000u,5432459u);
{u32 t=7031326u,p=r4-4;ST(u32,4,p,5432472u,5432467u);r4=p;pc=t;goto out;}
L52e498:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e4f1;
L52e49d:steps+=5;
r2=LD(u32,4,(8u+r6),5432477u);
r1=(544u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432488u);r4=p;}
{u32 t=7031344u,p=r4-4;ST(u32,4,p,5432494u,5432489u);r4=p;pc=t;goto out;}
L52e4ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e4f1;
L52e4b2:steps+=5;
r1=LD(u32,4,(8u+r6),5432498u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432506u);r4=p;}
{u32 t=7031344u,p=r4-4;ST(u32,4,p,5432512u,5432507u);r4=p;pc=t;goto out;}
L52e4c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e4e5;
L52e4c4:steps+=5;
r0=LD(u32,4,(8u+r6),5432516u);
r2=(280u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432527u);r4=p;}
{u32 t=7031344u,p=r4-4;ST(u32,4,p,5432533u,5432528u);r4=p;pc=t;goto out;}
L52e4d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e4e5;
L52e4d9:steps+=2;
{u32 x=LD(u8,1,(246u+r6),5432537u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5432341u;goto out_flags;}goto L52e415;}
L52e4e5:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5432551u);r4+=4;r3=x;}
{u32 x=r4,y=(808u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5432558u);r4+=12;goto out;}
L52e4f1:steps+=3;
r1=6u;
r0=r6;
{u32 t=5432304u,p=r4-4;ST(u32,4,p,5432573u,5432568u);r4=p;pc=t;goto out;}
L52e4fd:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5432575u);r4+=4;r3=x;}
{u32 x=r4,y=(808u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5432582u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52e510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5432592u:goto L52e510;
case 5432680u:goto L52e568;
case 5432691u:goto L52e573;
case 5432698u:goto L52e57a;
case 5432708u:goto L52e584;
case 5432735u:goto L52e59f;
case 5432748u:goto L52e5ac;
case 5432761u:goto L52e5b9;
case 5432769u:goto L52e5c1;
case 5432775u:goto L52e5c7;
case 5432781u:goto L52e5cd;
case 5432786u:goto L52e5d2;
case 5432794u:goto L52e5da;
case 5432802u:goto L52e5e2;
case 5432808u:goto L52e5e8;
case 5432814u:goto L52e5ee;
case 5432818u:goto L52e5f2;
case 5432830u:goto L52e5fe;
case 5432842u:goto L52e60a;
case 5432847u:goto L52e60f;
case 5432907u:goto L52e64b;
case 5432933u:goto L52e665;
case 5432937u:goto L52e669;
case 5432942u:goto L52e66e;
case 5432949u:goto L52e675;
case 5432961u:goto L52e681;
case 5432972u:goto L52e68c;
case 5432976u:goto L52e690;
case 5432988u:goto L52e69c;
case 5432999u:goto L52e6a7;
case 5433008u:goto L52e6b0;
case 5433021u:goto L52e6bd;
case 5433032u:goto L52e6c8;
case 5433044u:goto L52e6d4;
case 5433049u:goto L52e6d9;
case 5433052u:goto L52e6dc;
case 5433065u:goto L52e6e9;
case 5433069u:goto L52e6ed;
case 5433084u:goto L52e6fc;
case 5433107u:goto L52e713;
case 5433128u:goto L52e728;
case 5433138u:goto L52e732;
case 5433143u:goto L52e737;
case 5433148u:goto L52e73c;
case 5433160u:goto L52e748;
case 5433170u:goto L52e752;
case 5433233u:goto L52e791;
case 5433243u:goto L52e79b;
case 5433254u:goto L52e7a6;
case 5433278u:goto L52e7be;
case 5433292u:goto L52e7cc;
case 5433305u:goto L52e7d9;
case 5433309u:goto L52e7dd;
case 5433317u:goto L52e7e5;
case 5433326u:goto L52e7ee;
case 5433330u:goto L52e7f2;
case 5433334u:goto L52e7f6;
case 5433343u:goto L52e7ff;
case 5433347u:goto L52e803;
case 5433357u:goto L52e80d;
case 5433362u:goto L52e812;
case 5433366u:goto L52e816;
case 5433406u:goto L52e83e;
case 5433413u:goto L52e845;
case 5433428u:goto L52e854;
case 5433447u:goto L52e867;
case 5433460u:goto L52e874;
case 5433478u:goto L52e886;
case 5433510u:goto L52e8a6;
case 5433538u:goto L52e8c2;
case 5433563u:goto L52e8db;
case 5433573u:goto L52e8e5;
case 5433576u:goto L52e8e8;
case 5433587u:goto L52e8f3;
case 5433607u:goto L52e907;
case 5433639u:goto L52e927;
case 5433643u:goto L52e92b;
case 5433648u:goto L52e930;
case 5433671u:goto L52e947;
case 5433675u:goto L52e94b;
case 5433680u:goto L52e950;
case 5433687u:goto L52e957;
case 5433705u:goto L52e969;
case 5433715u:goto L52e973;
case 5433718u:goto L52e976;
case 5433741u:goto L52e98d;
case 5433745u:goto L52e991;
case 5433750u:goto L52e996;
case 5433760u:goto L52e9a0;
case 5433769u:goto L52e9a9;
case 5433782u:goto L52e9b6;
case 5433786u:goto L52e9ba;
case 5433798u:goto L52e9c6;
case 5433809u:goto L52e9d1;
case 5433824u:goto L52e9e0;
case 5433833u:goto L52e9e9;
case 5433844u:goto L52e9f4;
case 5433848u:goto L52e9f8;
case 5433867u:goto L52ea0b;
case 5433872u:goto L52ea10;
case 5433880u:goto L52ea18;
case 5433889u:goto L52ea21;
case 5433900u:goto L52ea2c;
case 5433904u:goto L52ea30;
case 5433916u:goto L52ea3c;
case 5433923u:goto L52ea43;
case 5433936u:goto L52ea50;
case 5433945u:goto L52ea59;
case 5433958u:goto L52ea66;
case 5433962u:goto L52ea6a;
case 5433970u:goto L52ea72;
case 5433987u:goto L52ea83;
case 5433994u:goto L52ea8a;
case 5433999u:goto L52ea8f;
case 5434014u:goto L52ea9e;
case 5434024u:goto L52eaa8;
case 5434027u:goto L52eaab;
case 5434031u:goto L52eaaf;
case 5434044u:goto L52eabc;
case 5434049u:goto L52eac1;
case 5434060u:goto L52eacc;
case 5434072u:goto L52ead8;
case 5434091u:goto L52eaeb;
case 5434100u:goto L52eaf4;
case 5434120u:goto L52eb08;
case 5434143u:goto L52eb1f;
case 5434171u:goto L52eb3b;
case 5434181u:goto L52eb45;
case 5434204u:goto L52eb5c;
case 5434214u:goto L52eb66;
case 5434217u:goto L52eb69;
case 5434229u:goto L52eb75;
case 5434240u:goto L52eb80;
case 5434260u:goto L52eb94;
case 5434268u:goto L52eb9c;
case 5434278u:goto L52eba6;
case 5434286u:goto L52ebae;
case 5434290u:goto L52ebb2;
case 5434298u:goto L52ebba;
case 5434318u:goto L52ebce;
case 5434342u:goto L52ebe6;
case 5434360u:goto L52ebf8;
case 5434370u:goto L52ec02;
case 5434373u:goto L52ec05;
case 5434389u:goto L52ec15;
case 5434397u:goto L52ec1d;
case 5434411u:goto L52ec2b;
case 5434419u:goto L52ec33;
case 5434423u:goto L52ec37;
case 5434443u:goto L52ec4b;
case 5434467u:goto L52ec63;
case 5434485u:goto L52ec75;
case 5434495u:goto L52ec7f;
case 5434498u:goto L52ec82;
case 5434510u:goto L52ec8e;
case 5434515u:goto L52ec93;
case 5434535u:goto L52eca7;
case 5434559u:goto L52ecbf;
case 5434574u:goto L52ecce;
case 5434584u:goto L52ecd8;
case 5434587u:goto L52ecdb;
case 5434596u:goto L52ece4;
case 5434601u:goto L52ece9;
case 5434603u:goto L52eceb;
case 5434608u:goto L52ecf0;
case 5434612u:goto L52ecf4;
case 5434619u:goto L52ecfb;
case 5434629u:goto L52ed05;
case 5434632u:goto L52ed08;
case 5434641u:goto L52ed11;
case 5434651u:goto L52ed1b;
case 5434660u:goto L52ed24;
case 5434670u:goto L52ed2e;
case 5434672u:goto L52ed30;
case 5434681u:goto L52ed39;
case 5434687u:goto L52ed3f;
case 5434733u:goto L52ed6d;
default:goto out_flags;}
L52e510:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5432592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5432598u);r4=p;}
{u32 x=7093118u,p=r4-4;ST(u32,4,p,x,5432600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5432605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432611u);r4=p;}
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5432618u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(800u+r4),r0,5432625u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5432632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5432633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5432634u);r4=p;}
r0=LD(u32,4,(7721152u),5432635u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432642u);r4=p;}
r0=(824u+r4);
ST(u32,4,(0u+X->fs),r0,5432650u);
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432663u);r4=p;}
r7=r1;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,5432666u);r4=p;}
ST(u32,4,(40u+r4),r7,5432671u);
{u32 t=7031362u,p=r4-4;ST(u32,4,p,5432680u,5432675u);r4=p;pc=t;goto out;}
L52e568:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5432680u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5432682u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5432684u);r4=p;}
{u32 t=7031356u,p=r4-4;ST(u32,4,p,5432691u,5432686u);r4=p;pc=t;goto out;}
L52e573:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,5432693u);
if(!zf)goto L52e584;
L52e57a:steps+=3;
r1=(6u+r0);
r0=r7;
{u32 t=5432304u,p=r4-4;ST(u32,4,p,5432708u,5432703u);r4=p;pc=t;goto out;}
L52e584:steps+=7;
r2=LD(u32,4,(8u+r7),5432708u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432715u);r4=p;}
{u32 x=2147772030u,p=r4-4;ST(u32,4,p,x,5432716u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432721u);r4=p;}
ST(u32,4,(52u+r4),1u,5432722u);
{u32 t=7031332u,p=r4-4;ST(u32,4,p,5432735u,5432730u);r4=p;pc=t;goto out;}
L52e59f:steps+=2;
{u32 x=LD(u8,1,(246u+r7),5432735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ed08;
L52e5ac:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(176u+r7),5432753u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e5c1;
L52e5b9:steps+=2;
r0=LD(u32,4,(156u+r7),5432761u);
goto L52e5c7;
L52e5c1:steps+=1;
r0=(156u+r7);
L52e5c7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432775u);r4=p;}
{u32 t=7031350u,p=r4-4;ST(u32,4,p,5432781u,5432776u);r4=p;pc=t;goto out;}
L52e5cd:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e60f;
L52e5d2:steps+=2;
{u32 x=LD(u32,4,(176u+r7),5432786u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e5e2;
L52e5da:steps+=2;
r0=LD(u32,4,(156u+r7),5432794u);
goto L52e5e8;
L52e5e2:steps+=1;
r0=(156u+r7);
L52e5e8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432808u);r4=p;}
{u32 t=7031338u,p=r4-4;ST(u32,4,p,5432814u,5432809u);r4=p;pc=t;goto out;}
L52e5ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e5fe;
L52e5f2:steps+=5;
r0=LD(u32,4,(12u+r0),5432818u);
r1=LD(u32,4,(0u+r0),5432821u);
r0=LD(u32,4,(0u+r1),5432823u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e60f;
L52e5fe:steps+=3;
r1=7u;
r0=r7;
{u32 t=5432304u,p=r4-4;ST(u32,4,p,5432842u,5432837u);r4=p;pc=t;goto out;}
L52e60a:steps+=1;
goto L52ed08;
L52e60f:steps+=10;
r2=LD(u16,2,(180u+r7),5432847u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(132u+r4),r1,5432856u);
ST(u32,4,(136u+r4),r1,5432863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5432870u);r4=p;}
ST(u32,4,(144u+r4),r1,5432871u);
ST(u32,4,(148u+r4),r1,5432878u);
ST(u16,2,(136u+r4),2u,5432885u);
ST(u32,4,(140u+r4),r0,5432895u);
{u32 t=7031320u,p=r4-4;ST(u32,4,p,5432907u,5432902u);r4=p;pc=t;goto out;}
L52e64b:steps+=7;
r1=LD(u32,4,(8u+r7),5432907u);
ST(u16,2,(134u+r4),((r0>>0)&65535u),5432910u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5432918u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5432926u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5432927u);r4=p;}
{u32 t=7031368u,p=r4-4;ST(u32,4,p,5432933u,5432928u);r4=p;pc=t;goto out;}
L52e665:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e69c;
L52e669:steps+=1;
{u32 t=7031386u,p=r4-4;ST(u32,4,p,5432942u,5432937u);r4=p;pc=t;goto out;}
L52e66e:steps+=2;
{u32 x=r0,y=(10035u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e681;
L52e675:steps+=3;
r1=8u;
r0=r7;
{u32 t=5432304u,p=r4-4;ST(u32,4,p,5432961u,5432956u);r4=p;pc=t;goto out;}
L52e681:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5432961u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5432963u);r4=p;}
r6=r7;
{u32 t=5432320u,p=r4-4;ST(u32,4,p,5432972u,5432967u);r4=p;pc=t;goto out;}
L52e68c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e69c;
L52e690:steps+=3;
r1=8u;
r0=r7;
{u32 t=5432304u,p=r4-4;ST(u32,4,p,5432988u,5432983u);r4=p;pc=t;goto out;}
L52e69c:steps+=3;
r0=LD(u32,4,(32u+r7),5432988u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52e752;
L52e6a7:steps+=1;
goto L52e6b0;
L52e6b0:steps+=2;
{u32 x=LD(u8,1,(246u+r7),5433008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e752;
L52e6bd:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5433021u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433023u);r4=p;}
r6=r7;
{u32 t=5432320u,p=r4-4;ST(u32,4,p,5433032u,5433027u);r4=p;pc=t;goto out;}
L52e6c8:steps+=4;
{u32 x=LD(u32,4,(36u+r7),5433032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r7),5433036u);
r3=(12u+r7);
if(cf)goto L52e6d9;
L52e6d4:steps+=2;
r0=LD(u32,4,(4u+r3),5433044u);
goto L52e6dc;
L52e6d9:steps+=1;
r0=(4u+r3);
L52e6dc:steps+=6;
r2=LD(u32,4,(8u+r7),5433052u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433058u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433059u);r4=p;}
{u32 t=7031308u,p=r4-4;ST(u32,4,p,5433065u,5433060u);r4=p;pc=t;goto out;}
L52e6e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52e737;
L52e6ed:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5433069u);r4=p;}
r1=r0;
r6=(108u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5433084u,5433079u);r4=p;pc=t;goto out;}
L52e6fc:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5433084u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433088u);r4=p;}
r1=r3;
ST(u32,4,(844u+r4),0u,5433091u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5433107u,5433102u);r4=p;pc=t;goto out;}
L52e713:steps+=3;
ST(u32,4,(832u+r4),4294967295u,5433107u);
{u32 x=LD(u32,4,(128u+r4),5433118u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e748;
L52e728:steps+=3;
r0=LD(u32,4,(108u+r4),5433128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433132u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5433138u,5433133u);r4=p;pc=t;goto out;}
L52e732:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L52e748;
L52e737:steps+=1;
{u32 t=7031386u,p=r4-4;ST(u32,4,p,5433148u,5433143u);r4=p;pc=t;goto out;}
L52e73c:steps+=3;
r1=9u;
r0=r7;
{u32 t=5432304u,p=r4-4;ST(u32,4,p,5433160u,5433155u);r4=p;pc=t;goto out;}
L52e748:steps+=2;
{u32 x=LD(u32,4,(32u+r7),5433160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5433008u;goto out_flags;}goto L52e6b0;}
L52e752:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(21u+r4),0u,5433172u);
ST(u8,1,(22u+r4),0u,5433177u);
ST(u32,4,(24u+r4),r3,5433182u);
ST(u32,4,(28u+r4),r3,5433186u);
ST(u32,4,(36u+r4),r3,5433190u);
ST(u32,4,(72u+r4),15u,5433194u);
ST(u32,4,(68u+r4),r3,5433202u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5433206u);
ST(u32,4,(832u+r4),1u,5433210u);
{u32 x=LD(u8,1,(246u+r7),5433221u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ed08;
L52e791:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5433233u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e845;
L52e79b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433243u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5433245u);r4=p;}
r6=r7;
{u32 t=5432320u,p=r4-4;ST(u32,4,p,5433254u,5433249u);r4=p;pc=t;goto out;}
L52e7a6:steps+=7;
r2=LD(u32,4,(8u+r7),5433254u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433257u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5433259u);r4=p;}
r1=(556u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433271u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433272u);r4=p;}
{u32 t=7031374u,p=r4-4;ST(u32,4,p,5433278u,5433273u);r4=p;pc=t;goto out;}
L52e7be:steps+=4;
r2=r0;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5433282u);
if(((sf^of)|zf))goto L52ece4;
L52e7cc:steps+=4;
r0=LD(u32,4,(72u+r4),5433292u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(52u+r4),5433299u);
if(!cf)goto L52e7dd;
L52e7d9:steps+=1;
r6=(52u+r4);
L52e7dd:steps+=3;
r1=LD(u32,4,(68u+r4),5433309u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L52e80d;
L52e7e5:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),5433320u);
if(!cf)goto L52e7f2;
L52e7ee:steps+=1;
r1=(52u+r4);
L52e7f2:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52e80d;
L52e7f6:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),5433337u);
if(!cf)goto L52e803;
L52e7ff:steps+=1;
r0=(52u+r4);
L52e803:steps+=4;
r1=LD(u32,4,(68u+r4),5433347u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52e816;
L52e80d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5433362u,5433357u);r4=p;pc=t;goto out;}
L52e812:steps+=1;
r2=LD(u32,4,(24u+r4),5433362u);
L52e816:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5433366u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433371u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5433372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433373u);r4=p;}
r0=LD(u32,4,(56u+r4),5433374u);
r2=(564u+r4+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433385u);r4=p;}
r1=(568u+r4);
r6=(68u+r4);
ST(u32,4,(44u+r4),r2,5433397u);
{u32 t=5536688u,p=r4-4;ST(u32,4,p,5433406u,5433401u);r4=p;pc=t;goto out;}
L52e83e:steps+=2;
r1=LD(u32,4,(24u+r4),5433406u);
ST(u8,1,(0u+r1),0u,5433410u);
L52e845:steps+=3;
{u32 x=LD(u8,1,(22u+r4),5433413u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5433418u);
if(!zf)goto L52eac1;
L52e854:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5433428u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5433430u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433439u);r4=p;}
r0=r3;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5433447u,5433442u);r4=p;pc=t;goto out;}
L52e867:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5433450u);
if(zf)goto L52eaab;
L52e874:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433462u);r4=p;}
r1=r3;
r6=(80u+r4);
r2=(52u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5433478u,5433473u);r4=p;pc=t;goto out;}
L52e886:steps+=8;
r1=LD(u32,4,(16u+r4),5433478u);
r3=(2u+r1);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5433485u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(108u+r4);
r2=(80u+r4);
ST(u8,1,(836u+r4),2u,5433497u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5433510u,5433505u);r4=p;pc=t;goto out;}
L52e8a6:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5433510u);r4=p;}
ST(u8,1,(836u+r4),3u,5433512u);
r2=LD(u32,4,(20u+r0),5433520u);
{u32 x=7373412u,p=r4-4;ST(u32,4,p,x,5433523u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433528u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433529u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5433538u,5433533u);r4=p;pc=t;goto out;}
L52e8c2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),zf,5433540u);
ST(u8,1,(832u+r4),2u,5433545u);
{u32 x=LD(u32,4,(128u+r4),5433553u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e8e8;
L52e8db:steps+=3;
r0=LD(u32,4,(108u+r4),5433563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433567u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5433573u,5433568u);r4=p;pc=t;goto out;}
L52e8e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e8e8:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5433576u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e976;
L52e8f3:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5433587u);r4=p;}
r1=9u;
r6=(108u+r4);
r2=(80u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5433607u,5433602u);r4=p;pc=t;goto out;}
L52e907:steps+=8;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5433607u);r4=p;}
ST(u8,1,(836u+r4),4u,5433609u);
r1=LD(u32,4,(128u+r4),5433617u);
{u32 x=7373420u,p=r4-4;ST(u32,4,p,x,5433624u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433629u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433630u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5433639u,5433634u);r4=p;pc=t;goto out;}
L52e927:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e930;
L52e92b:steps+=2;
r1=(3u+r0);
goto L52e950;
L52e930:steps+=7;
r2=LD(u32,4,(124u+r4),5433648u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5433652u);r4=p;}
{u32 x=7373424u,p=r4-4;ST(u32,4,p,x,5433654u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5433659u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433660u);r4=p;}
r1=(120u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5433671u,5433666u);r4=p;pc=t;goto out;}
L52e947:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e957;
L52e94b:steps+=1;
r1=4u;
L52e950:steps+=2;
r0=r7;
{u32 t=5432304u,p=r4-4;ST(u32,4,p,5433687u,5433682u);r4=p;pc=t;goto out;}
L52e957:steps+=3;
ST(u8,1,(832u+r4),2u,5433687u);
{u32 x=LD(u32,4,(128u+r4),5433695u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52e976;
L52e969:steps+=3;
r0=LD(u32,4,(108u+r4),5433705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433709u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5433715u,5433710u);r4=p;pc=t;goto out;}
L52e973:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52e976:steps+=7;
r1=LD(u32,4,(96u+r4),5433718u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,5433722u);r4=p;}
{u32 x=7373428u,p=r4-4;ST(u32,4,p,x,5433724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433729u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5433730u);r4=p;}
r1=(92u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5433741u,5433736u);r4=p;pc=t;goto out;}
L52e98d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52e996;
L52e991:steps+=1;
ST(u8,1,(21u+r4),1u,5433745u);
L52e996:steps+=3;
r0=7373456u;
r2=(1u+r0);
r7=r7;
L52e9a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5433760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5433760u;goto out_flags;}goto L52e9a0;}
L52e9a9:steps+=4;
r1=LD(u32,4,(80u+r4),5433769u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5433775u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52e9ba;
L52e9b6:steps+=1;
r1=(80u+r4);
L52e9ba:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433786u);r4=p;}
{u32 x=7373456u,p=r4-4;ST(u32,4,p,x,5433787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433792u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,5433798u,5433793u);r4=p;pc=t;goto out;}
L52e9c6:steps+=4;
r2=LD(u32,4,(112u+r4),5433798u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ea10;
L52e9d1:steps+=3;
r0=7373456u;
r6=(1u+r0);
r4=(0u+r4);
L52e9e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5433824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5433824u;goto out_flags;}goto L52e9e0;}
L52e9e9:steps+=4;
r1=LD(u32,4,(80u+r4),5433833u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52e9f8;
L52e9f4:steps+=1;
r1=(80u+r4);
L52e9f8:steps+=6;
r6=(0u+r1+(r0<<0));
r7=7373476u;
r1=9u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5433863u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5433863u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L52ea10;
L52ea0b:steps+=1;
ST(u8,1,(21u+r4),1u,5433867u);
L52ea10:steps+=2;
r0=7372544u;
r6=(1u+r0);
L52ea18:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5433880u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5433880u;goto out_flags;}goto L52ea18;}
L52ea21:steps+=4;
r1=LD(u32,4,(80u+r4),5433889u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52ea30;
L52ea2c:steps+=1;
r1=(80u+r4);
L52ea30:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5433904u);r4=p;}
{u32 x=7372544u,p=r4-4;ST(u32,4,p,x,5433905u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433910u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,5433916u,5433911u);r4=p;pc=t;goto out;}
L52ea3c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ea83;
L52ea43:steps+=3;
r0=7372544u;
r2=(1u+r0);
goto L52ea50;
L52ea50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5433936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5433936u;goto out_flags;}goto L52ea50;}
L52ea59:steps+=4;
r1=LD(u32,4,(80u+r4),5433945u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5433951u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52ea6a;
L52ea66:steps+=1;
r1=(80u+r4);
L52ea6a:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5433964u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5433970u,5433965u);r4=p;pc=t;goto out;}
L52ea72:steps+=4;
r1=LD(u32,4,(36u+r4),5433970u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,5433977u);
ST(u32,4,(212u+r1),r0,5433981u);
L52ea83:steps+=2;
{u32 x=LD(u32,4,(96u+r4),5433987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ea8f;
L52ea8a:steps+=1;
ST(u8,1,(22u+r4),1u,5433994u);
L52ea8f:steps+=3;
ST(u8,1,(832u+r4),1u,5433999u);
{u32 x=LD(u32,4,(100u+r4),5434007u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52eaab;
L52ea9e:steps+=3;
r2=LD(u32,4,(80u+r4),5434014u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5434018u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5434024u,5434019u);r4=p;pc=t;goto out;}
L52eaa8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52eaab:steps+=1;
r7=LD(u32,4,(32u+r4),5434027u);
L52eaaf:steps+=2;
{u32 x=LD(u8,1,(246u+r7),5434031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5433233u;goto out_flags;}goto L52e791;}
L52eabc:steps+=1;
goto L52ecf4;
L52eac1:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5434049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ec1d;
L52eacc:steps+=3;
r1=LD(u32,4,(28u+r4),5434060u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52eb9c;
L52ead8:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5434072u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5434074u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434083u);r4=p;}
r0=r3;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5434091u,5434086u);r4=p;pc=t;goto out;}
L52eaeb:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5434094u);
if(zf){if(steps>=X->end){pc=5434027u;goto out_flags;}goto L52eaab;}
L52eaf4:steps+=7;
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5434104u);r4=p;}
r1=r3;
r6=(108u+r4);
r2=(52u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5434120u,5434115u);r4=p;pc=t;goto out;}
L52eb08:steps+=5;
r7=r6;
r0=(76u+r4);
ST(u8,1,(832u+r4),5u,5434126u);
r3=(28u+r4);
{u32 t=6543392u,p=r4-4;ST(u32,4,p,5434143u,5434138u);r4=p;pc=t;goto out;}
L52eb1f:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(72u+r4),r4,5434148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434152u);r4=p;}
r7=7373488u;
ST(u8,1,(864u+r4),6u,5434158u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5434171u,5434166u);r4=p;pc=t;goto out;}
L52eb3b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5434181u,5434176u);r4=p;pc=t;goto out;}
L52eb45:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(832u+r4),5u,5434189u);
{u32 x=LD(u32,4,(100u+r4),5434197u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52eb69;
L52eb5c:steps+=3;
r2=LD(u32,4,(80u+r4),5434204u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5434208u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5434214u,5434209u);r4=p;pc=t;goto out;}
L52eb66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52eb69:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(104u+r4);
if(!zf)goto L52eceb;
L52eb75:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5434229u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52eceb;
L52eb80:steps+=4;
r3=LD(u32,4,(16u+r4),5434240u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(832u+r4),1u,5434247u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5434260u,5434255u);r4=p;pc=t;goto out;}
L52eb94:steps+=2;
r7=LD(u32,4,(32u+r4),5434260u);
r1=LD(u32,4,(28u+r4),5434264u);
L52eb9c:steps+=4;
r0=LD(u32,4,(68u+r4),5434268u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52ebae;
L52eba6:steps+=3;
r0=r1;
ST(u32,4,(16u+r4),r1,5434280u);
goto L52ebb2;
L52ebae:steps+=1;
ST(u32,4,(16u+r4),r0,5434286u);
L52ebb2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5434031u;goto out_flags;}goto L52eaaf;}
L52ebba:steps+=6;
r0=LD(u32,4,(16u+r4),5434298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434302u);r4=p;}
r1=r3;
r6=(108u+r4);
r2=(52u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5434318u,5434313u);r4=p;pc=t;goto out;}
L52ebce:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5434318u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5434320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434322u);r4=p;}
r1=(216u+r7);
ST(u8,1,(844u+r4),7u,5434329u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5434342u,5434337u);r4=p;pc=t;goto out;}
L52ebe6:steps+=3;
ST(u8,1,(832u+r4),1u,5434342u);
{u32 x=LD(u32,4,(128u+r4),5434350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ec05;
L52ebf8:steps+=3;
r1=LD(u32,4,(108u+r4),5434360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5434364u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5434370u,5434365u);r4=p;pc=t;goto out;}
L52ec02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ec05:steps+=4;
r0=LD(u32,4,(16u+r4),5434373u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5434379u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5434379u);}
if(!zf){if(steps>=X->end){pc=5434027u;goto out_flags;}goto L52eaab;}
L52ec15:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5434031u;goto out_flags;}goto L52eaaf;}
L52ec1d:steps+=5;
r0=LD(u32,4,(68u+r4),5434397u);
r1=LD(u32,4,(36u+r4),5434401u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52ec93;
L52ec2b:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,5434413u);
if((sf^of))goto L52ec37;
L52ec33:steps+=1;
ST(u32,4,(16u+r4),r0,5434419u);
L52ec37:steps+=6;
r2=LD(u32,4,(16u+r4),5434423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5434427u);r4=p;}
r1=r3;
r6=(108u+r4);
r2=(52u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5434443u,5434438u);r4=p;pc=t;goto out;}
L52ec4b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5434443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5434445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434447u);r4=p;}
r1=(216u+r7);
ST(u8,1,(844u+r4),8u,5434454u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5434467u,5434462u);r4=p;pc=t;goto out;}
L52ec63:steps+=3;
ST(u8,1,(832u+r4),1u,5434467u);
{u32 x=LD(u32,4,(128u+r4),5434475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ec82;
L52ec75:steps+=3;
r0=LD(u32,4,(108u+r4),5434485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434489u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5434495u,5434490u);r4=p;pc=t;goto out;}
L52ec7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ec82:steps+=4;
r0=LD(u32,4,(16u+r4),5434498u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5434504u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5434504u);}
if(zf)goto L52ecf4;
L52ec8e:steps+=1;
{if(steps>=X->end){pc=5434031u;goto out_flags;}goto L52eaaf;}
L52ec93:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434515u);r4=p;}
r1=r3;
r6=(80u+r4);
r2=(52u+r4);
ST(u32,4,(20u+r4),r0,5434526u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5434535u,5434530u);r4=p;pc=t;goto out;}
L52eca7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5434535u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5434537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434539u);r4=p;}
r1=(216u+r7);
ST(u8,1,(844u+r4),9u,5434546u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5434559u,5434554u);r4=p;pc=t;goto out;}
L52ecbf:steps+=3;
ST(u8,1,(832u+r4),1u,5434559u);
{u32 x=LD(u32,4,(100u+r4),5434567u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ecdb;
L52ecce:steps+=3;
r1=LD(u32,4,(80u+r4),5434574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5434578u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5434584u,5434579u);r4=p;pc=t;goto out;}
L52ecd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ecdb:steps+=2;
{u32 x=r3,y=(LD(u32,4,(16u+r4),5434587u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5434031u;goto out_flags;}goto L52eaaf;}
L52ece4:steps+=1;
{u32 t=7031386u,p=r4-4;ST(u32,4,p,5434601u,5434596u);r4=p;pc=t;goto out;}
L52ece9:steps+=1;
goto L52ecf4;
L52eceb:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5434608u,5434603u);r4=p;pc=t;goto out;}
L52ecf0:steps+=1;
r7=LD(u32,4,(32u+r4),5434608u);
L52ecf4:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5434612u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ed08;
L52ecfb:steps+=3;
r2=LD(u32,4,(52u+r4),5434619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5434623u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5434629u,5434624u);r4=p;pc=t;goto out;}
L52ed05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ed08:steps+=3;
r0=LD(u32,4,(8u+r7),5434632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434635u);r4=p;}
{u32 t=7031314u,p=r4-4;ST(u32,4,p,5434641u,5434636u);r4=p;pc=t;goto out;}
L52ed11:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r7),r6,5434643u);
{u32 t=7031380u,p=r4-4;ST(u32,4,p,5434651u,5434646u);r4=p;pc=t;goto out;}
L52ed1b:steps+=2;
{u32 x=LD(u8,1,(247u+r7),5434651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ed30;
L52ed24:steps+=3;
r1=(5u+r6);
r0=r7;
{u32 t=5432304u,p=r4-4;ST(u32,4,p,5434670u,5434665u);r4=p;pc=t;goto out;}
L52ed2e:steps+=1;
goto L52ed3f;
L52ed30:steps+=2;
{u32 x=LD(u32,4,(248u+r7),5434672u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ed3f;
L52ed39:steps+=1;
ST(u32,4,(248u+r7),r6,5434681u);
L52ed3f:steps+=11;
ST(u8,1,(245u+r7),0u,5434687u);
ST(u8,1,(244u+r7),0u,5434694u);
r1=LD(u32,4,(824u+r4),5434701u);
ST(u32,4,(0u+X->fs),r1,5434708u);
{u32 x=LD(u32,4,r4,5434715u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5434716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5434717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5434718u);r4+=4;r3=x;}
r1=LD(u32,4,(800u+r4),5434719u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5434733u,5434728u);r4=p;pc=t;goto out;}
L52ed6d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5434735u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5434736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
