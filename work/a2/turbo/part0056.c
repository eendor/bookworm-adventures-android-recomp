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
u32 a2_f4f8900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5212416u:goto L4f8900;
case 5212448u:goto L4f8920;
case 5212468u:goto L4f8934;
case 5212481u:goto L4f8941;
case 5212496u:goto L4f8950;
case 5212505u:goto L4f8959;
case 5212518u:goto L4f8966;
case 5212529u:goto L4f8971;
case 5212546u:goto L4f8982;
case 5212551u:goto L4f8987;
case 5212568u:goto L4f8998;
case 5212573u:goto L4f899d;
case 5212596u:goto L4f89b4;
case 5212601u:goto L4f89b9;
case 5212625u:goto L4f89d1;
case 5212633u:goto L4f89d9;
case 5212641u:goto L4f89e1;
case 5212647u:goto L4f89e7;
case 5212651u:goto L4f89eb;
case 5212657u:goto L4f89f1;
case 5212671u:goto L4f89ff;
case 5212679u:goto L4f8a07;
case 5212693u:goto L4f8a15;
case 5212701u:goto L4f8a1d;
case 5212709u:goto L4f8a25;
case 5212717u:goto L4f8a2d;
case 5212777u:goto L4f8a69;
case 5212796u:goto L4f8a7c;
case 5212824u:goto L4f8a98;
case 5212860u:goto L4f8abc;
case 5212890u:goto L4f8ada;
case 5212909u:goto L4f8aed;
case 5212918u:goto L4f8af6;
case 5212938u:goto L4f8b0a;
case 5212960u:goto L4f8b20;
case 5212971u:goto L4f8b2b;
case 5213002u:goto L4f8b4a;
case 5213069u:goto L4f8b8d;
case 5213074u:goto L4f8b92;
case 5213091u:goto L4f8ba3;
case 5213106u:goto L4f8bb2;
case 5213126u:goto L4f8bc6;
case 5213146u:goto L4f8bda;
case 5213150u:goto L4f8bde;
case 5213298u:goto L4f8c72;
case 5213302u:goto L4f8c76;
case 5213328u:goto L4f8c90;
case 5213345u:goto L4f8ca1;
case 5213352u:goto L4f8ca8;
case 5213374u:goto L4f8cbe;
case 5213381u:goto L4f8cc5;
case 5213401u:goto L4f8cd9;
case 5213431u:goto L4f8cf7;
case 5213461u:goto L4f8d15;
case 5213480u:goto L4f8d28;
case 5213511u:goto L4f8d47;
case 5213529u:goto L4f8d59;
case 5213662u:goto L4f8dde;
case 5213666u:goto L4f8de2;
case 5213699u:goto L4f8e03;
case 5213713u:goto L4f8e11;
case 5213717u:goto L4f8e15;
case 5213719u:goto L4f8e17;
case 5213757u:goto L4f8e3d;
case 5213773u:goto L4f8e4d;
case 5213801u:goto L4f8e69;
case 5213846u:goto L4f8e96;
case 5213863u:goto L4f8ea7;
case 5213898u:goto L4f8eca;
case 5213903u:goto L4f8ecf;
case 5213917u:goto L4f8edd;
case 5213925u:goto L4f8ee5;
case 5213937u:goto L4f8ef1;
case 5213964u:goto L4f8f0c;
case 5213972u:goto L4f8f14;
case 5213974u:goto L4f8f16;
case 5214037u:goto L4f8f55;
case 5214042u:goto L4f8f5a;
case 5214067u:goto L4f8f73;
case 5214082u:goto L4f8f82;
case 5214114u:goto L4f8fa2;
case 5214118u:goto L4f8fa6;
case 5214229u:goto L4f9015;
case 5214233u:goto L4f9019;
case 5214262u:goto L4f9036;
case 5214267u:goto L4f903b;
case 5214272u:goto L4f9040;
case 5214296u:goto L4f9058;
case 5214301u:goto L4f905d;
case 5214321u:goto L4f9071;
case 5214361u:goto L4f9099;
case 5214365u:goto L4f909d;
case 5214375u:goto L4f90a7;
case 5214411u:goto L4f90cb;
case 5214430u:goto L4f90de;
case 5214458u:goto L4f90fa;
case 5214462u:goto L4f90fe;
case 5214478u:goto L4f910e;
case 5214486u:goto L4f9116;
case 5214493u:goto L4f911d;
case 5214600u:goto L4f9188;
case 5214604u:goto L4f918c;
case 5214645u:goto L4f91b5;
case 5214649u:goto L4f91b9;
case 5214670u:goto L4f91ce;
case 5214689u:goto L4f91e1;
case 5214733u:goto L4f920d;
case 5214737u:goto L4f9211;
case 5214757u:goto L4f9225;
case 5214927u:goto L4f92cf;
case 5214961u:goto L4f92f1;
case 5214969u:goto L4f92f9;
case 5214995u:goto L4f9313;
case 5215005u:goto L4f931d;
case 5215015u:goto L4f9327;
case 5215022u:goto L4f932e;
case 5215038u:goto L4f933e;
case 5215049u:goto L4f9349;
case 5215066u:goto L4f935a;
case 5215071u:goto L4f935f;
case 5215088u:goto L4f9370;
case 5215093u:goto L4f9375;
case 5215114u:goto L4f938a;
case 5215119u:goto L4f938f;
case 5215141u:goto L4f93a5;
case 5215149u:goto L4f93ad;
case 5215157u:goto L4f93b5;
case 5215165u:goto L4f93bd;
case 5215173u:goto L4f93c5;
case 5215179u:goto L4f93cb;
case 5215200u:goto L4f93e0;
case 5215206u:goto L4f93e6;
case 5215220u:goto L4f93f4;
case 5215228u:goto L4f93fc;
case 5215239u:goto L4f9407;
case 5215247u:goto L4f940f;
case 5215303u:goto L4f9447;
case 5215319u:goto L4f9457;
case 5215347u:goto L4f9473;
case 5215383u:goto L4f9497;
case 5215412u:goto L4f94b4;
case 5215431u:goto L4f94c7;
case 5215440u:goto L4f94d0;
case 5215463u:goto L4f94e7;
case 5215483u:goto L4f94fb;
case 5215494u:goto L4f9506;
case 5215512u:goto L4f9518;
case 5215584u:goto L4f9560;
case 5215589u:goto L4f9565;
case 5215606u:goto L4f9576;
case 5215617u:goto L4f9581;
case 5215637u:goto L4f9595;
case 5215659u:goto L4f95ab;
case 5215826u:goto L4f9652;
case 5215847u:goto L4f9667;
case 5215860u:goto L4f9674;
case 5215867u:goto L4f967b;
case 5215889u:goto L4f9691;
case 5215896u:goto L4f9698;
case 5215920u:goto L4f96b0;
case 5215956u:goto L4f96d4;
case 5215982u:goto L4f96ee;
case 5215999u:goto L4f96ff;
case 5216027u:goto L4f971b;
case 5216049u:goto L4f9731;
case 5216192u:goto L4f97c0;
case 5216196u:goto L4f97c4;
case 5216229u:goto L4f97e5;
case 5216239u:goto L4f97ef;
case 5216243u:goto L4f97f3;
case 5216245u:goto L4f97f5;
case 5216285u:goto L4f981d;
case 5216303u:goto L4f982f;
case 5216338u:goto L4f9852;
case 5216383u:goto L4f987f;
case 5216402u:goto L4f9892;
case 5216437u:goto L4f98b5;
case 5216442u:goto L4f98ba;
case 5216456u:goto L4f98c8;
case 5216464u:goto L4f98d0;
case 5216478u:goto L4f98de;
case 5216509u:goto L4f98fd;
case 5216517u:goto L4f9905;
case 5216519u:goto L4f9907;
case 5216582u:goto L4f9946;
case 5216587u:goto L4f994b;
case 5216612u:goto L4f9964;
case 5216627u:goto L4f9973;
case 5216662u:goto L4f9996;
case 5216672u:goto L4f99a0;
case 5216781u:goto L4f9a0d;
case 5216785u:goto L4f9a11;
case 5216814u:goto L4f9a2e;
case 5216819u:goto L4f9a33;
case 5216824u:goto L4f9a38;
case 5216848u:goto L4f9a50;
case 5216853u:goto L4f9a55;
case 5216873u:goto L4f9a69;
case 5216911u:goto L4f9a8f;
case 5216915u:goto L4f9a93;
case 5216925u:goto L4f9a9d;
case 5216961u:goto L4f9ac1;
case 5216980u:goto L4f9ad4;
case 5217012u:goto L4f9af4;
case 5217016u:goto L4f9af8;
case 5217032u:goto L4f9b08;
case 5217040u:goto L4f9b10;
case 5217047u:goto L4f9b17;
case 5217154u:goto L4f9b82;
case 5217195u:goto L4f9bab;
case 5217199u:goto L4f9baf;
case 5217220u:goto L4f9bc4;
case 5217248u:goto L4f9be0;
case 5217296u:goto L4f9c10;
case 5217300u:goto L4f9c14;
case 5217320u:goto L4f9c28;
case 5217486u:goto L4f9cce;
case 5217524u:goto L4f9cf4;
case 5217532u:goto L4f9cfc;
case 5217562u:goto L4f9d1a;
case 5217572u:goto L4f9d24;
case 5217577u:goto L4f9d29;
case 5217582u:goto L4f9d2e;
case 5217596u:goto L4f9d3c;
case 5217606u:goto L4f9d46;
default:goto out_flags;}
L4f8900:steps+=13;
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5212419u);r4=p;}
r3=LD(u32,4,(100u+r4),5212420u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5212424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5212425u);r4=p;}
r6=LD(u32,4,(112u+r4),5212426u);
ST(u8,1,(4u+r6),1u,5212430u);
r0=LD(u32,4,(0u+r3),5212434u);
r2=LD(u32,4,(124u+r0),5212436u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5212439u);r4=p;}
r7=LD(u32,4,(124u+r4),5212440u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5212448u,5212446u);r4=p;pc=t;goto out;}
L4f8920:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5212448u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5212450u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5212455u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5212460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5212462u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5212468u,5212463u);r4=p;pc=t;goto out;}
L4f8934:steps+=4;
r6=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9d3c;
L4f8941:steps+=4;
r5=LD(u32,4,(72u+r6),5212481u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5212486u);
if(!zf)goto L4f932e;
L4f8950:steps+=4;
r0=LD(u32,4,(0u+r6),5212496u);
r2=LD(u32,4,(124u+r0),5212498u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5212505u,5212503u);r4=p;pc=t;goto out;}
L4f8959:steps+=5;
ST(u32,4,(56u+r4),r0,5212505u);
r0=LD(u32,4,(0u+r3),5212509u);
r2=LD(u32,4,(124u+r0),5212511u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5212518u,5212516u);r4=p;pc=t;goto out;}
L4f8966:steps+=3;
ST(u32,4,(80u+r4),r0,5212518u);
r0=r6;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5212529u,5212524u);r4=p;pc=t;goto out;}
L4f8971:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212529u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5212534u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212534u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5212537u);
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5212546u,5212541u);r4=p;pc=t;goto out;}
L4f8982:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5212551u,5212546u);r4=p;pc=t;goto out;}
L4f8987:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212551u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212551u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212556u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212556u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r6,5212559u);
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5212568u,5212563u);r4=p;pc=t;goto out;}
L4f8998:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5212573u,5212568u);r4=p;pc=t;goto out;}
L4f899d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212573u;if(X->exec(X->cpu,7,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212573u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
ST(u32,4,(32u+r4),r3,5212579u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5212583u;if(X->exec(X->cpu,40,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212585u;if(X->exec(X->cpu,8,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212588u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212588u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5212596u,5212591u);r4=p;pc=t;goto out;}
L4f89b4:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5212601u,5212596u);r4=p;pc=t;goto out;}
L4f89b9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212601u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212601u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
ST(u32,4,(44u+r4),r5,5212607u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5212611u;if(X->exec(X->cpu,40,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212611u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212614u;if(X->exec(X->cpu,8,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212617u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212617u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5212625u,5212620u);r4=p;pc=t;goto out;}
L4f89d1:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5212633u,5212628u);r4=p;pc=t;goto out;}
L4f89d9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5212635u);
if(!(sf^of))goto L4f89e7;
L4f89e1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,5212643u);
L4f89e7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f89f1;
L4f89eb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5212653u);
L4f89f1:steps+=5;
r1=LD(u32,4,(116u+r4),5212657u);
r1=LD(u32,4,(36u+r1),5212661u);
r2=(0u+r6+(r5<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f8a07;
L4f89ff:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
ST(u32,4,(36u+r4),r1,5212675u);
L4f8a07:steps+=5;
r1=LD(u32,4,(116u+r4),5212679u);
r1=LD(u32,4,(40u+r1),5212683u);
r2=(0u+r0+(r3<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f8a1d;
L4f8a15:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
ST(u32,4,(20u+r4),r1,5212697u);
L4f8a1d:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f9d3c;
L4f8a25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f9d3c;
L4f8a2d:steps+=18;
r3=LD(u32,4,(120u+r4),5212717u);
r5=LD(u32,4,(8u+r3),5212721u);
r0=LD(u32,4,(12u+r3),5212724u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5212732u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5212740u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212758u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212758u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(52u+r4),r5,5212763u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5212771u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5212777u,5212772u);r4=p;pc=t;goto out;}
L4f8a69:steps+=6;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5212780u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5212781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212783u);r4=p;}
ST(u32,4,(132u+r4),r0,5212784u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5212796u,5212791u);r4=p;pc=t;goto out;}
L4f8a7c:steps+=8;
r1=LD(u32,4,(8u+r3),5212796u);
ST(u32,4,(60u+r4),r1,5212799u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5212803u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212803u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5212810u;if(X->exec(X->cpu,27,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212813u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212813u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f8ca1;
L4f8a98:steps+=8;
{u32 x=LD(u32,4,(36u+r4),5212824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5212829u;if(X->exec(X->cpu,10,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212829u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),0u,5212832u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5212840u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212840u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212844u;if(X->exec(X->cpu,22,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212846u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212848u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212848u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L4f8e11;
L4f8abc:steps+=7;
r0=LD(u32,4,(24u+r4),5212860u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5212864u;if(X->exec(X->cpu,3,70239902587936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212864u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5212870u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5212875u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5212879u);
r2=(0u+r1+(r0<<2));
ST(u32,4,(40u+r4),r2,5212886u);
L4f8ada:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212890u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212894u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212894u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212896u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212898u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212900u;if(X->exec(X->cpu,8,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212902u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212902u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5212909u,5212904u);r4=p;pc=t;goto out;}
L4f8aed:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212909u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212909u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5212918u,5212913u);r4=p;pc=t;goto out;}
L4f8af6:steps+=5;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),5212920u);
ST(u32,4,(56u+r4),r0,5212924u);
ST(u32,4,(32u+r4),r7,5212928u);
if(!zf)goto L4f8b92;
L4f8b0a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212938u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212938u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(116u+r4),5212943u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5212947u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212949u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5212951u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5212951u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5212960u,5212955u);r4=p;pc=t;goto out;}
L4f8b20:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5212960u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f8c76;
L4f8b2b:steps+=8;
r2=LD(u32,4,(28u+r4),5212971u);
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5212983u);
r1=(0u+(r2<<2));
r2=LD(u32,4,(20u+r4),5212994u);
ST(u32,4,(56u+r4),r1,5212998u);
L4f8b4a:steps+=22;
r1=LD(u32,4,(0u+r7),5213002u);
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(0u+r6),5213010u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5213010u);}
r3=((r1>>8)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(4u+r6),5213018u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5213018u);}
{u32 x=r7,y=(LD(u32,4,(56u+r4),5213021u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(4u+r6),5213042u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5213042u);}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r6),5213054u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5213054u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(48u+r4),5213060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5213002u;goto out_flags;}goto L4f8b4a;}
L4f8b8d:steps+=1;
goto L4f8c76;
L4f8b92:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213074u;if(X->exec(X->cpu,7,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213078u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213080u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213082u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5213082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213084u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213084u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5213091u,5213086u);r4=p;pc=t;goto out;}
L4f8ba3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213091u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213091u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
ST(u32,4,(48u+r4),r6,5213095u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213099u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213099u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5213106u,5213101u);r4=p;pc=t;goto out;}
L4f8bb2:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(116u+r4),5213109u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5213113u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(((sf^of)|zf))goto L4f8c76;
L4f8bc6:steps+=6;
r2=LD(u32,4,(20u+r4),5213126u);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(64u+r4),r5,5213136u);
ST(u32,4,(56u+r4),r2,5213140u);
goto L4f8bde;
L4f8bda:steps+=1;
r6=LD(u32,4,(48u+r4),5213146u);
L4f8bde:steps+=46;
r3=LD(u32,4,(0u+r7),5213150u);
r7=r3;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(0u+r1),5213168u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5213168u);}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5213189u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5213189u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r3;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r6;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(48u+r4),5213211u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5213216u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5213216u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r3;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(48u+r4),5213230u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5213235u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5213235u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5213241u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5213241u);}
r7=LD(u32,4,(32u+r4),5213244u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5213251u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5213251u);}
r2=LD(u32,4,(28u+r4),5213254u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5213261u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5213261u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5213267u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5213267u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(64u+r4),5213273u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(56u+r4),5213283u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5213283u);}
ST(u32,4,(32u+r4),r7,5213288u);
if(!zf){if(steps>=X->end){pc=5213146u;goto out_flags;}goto L4f8bda;}
L4f8c72:steps+=1;
r5=LD(u32,4,(52u+r4),5213298u);
L4f8c76:steps+=6;
r0=LD(u32,4,(44u+r4),5213302u);
{u32 x=LD(u32,4,(40u+r4),5213306u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5213306u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),5213314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5213318u);
if((sf^of)){if(steps>=X->end){pc=5212890u;goto out_flags;}goto L4f8ada;}
L4f8c90:steps+=5;
r7=LD(u32,4,(124u+r4),5213328u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213332u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213332u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(120u+r4),5213334u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213338u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213338u;}LOAD_REGS;LOAD_FLAGS;
goto L4f8e17;
L4f8ca1:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5213348u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213348u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4f8cbe;
L4f8ca8:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213352u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213352u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5213357u;if(X->exec(X->cpu,3,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213357u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r1,5213360u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213364u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213366u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213370u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213370u;}LOAD_REGS;LOAD_FLAGS;
goto L4f8cc5;
L4f8cbe:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213374u;if(X->exec(X->cpu,3,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213377u;if(X->exec(X->cpu,70,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213379u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5213379u;}LOAD_REGS;LOAD_FLAGS;
L4f8cc5:steps+=4;
r0=(4294967295u+r5);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),1u,5213387u);
if(((sf^of)|zf))goto L4f8e15;
L4f8cd9:steps+=7;
r0=LD(u32,4,(24u+r4),5213401u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213405u;if(X->exec(X->cpu,3,70239902587936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213405u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5213411u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(116u+r4),5213416u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r0,5213423u);
ST(u32,4,(36u+r4),r6,5213427u);
L4f8cf7:steps+=9;
r0=LD(u32,4,(44u+r4),5213431u);
r1=LD(u32,4,(124u+r4),5213435u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5213442u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213446u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213450u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213452u;if(X->exec(X->cpu,8,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213454u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213454u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5213461u,5213456u);r4=p;pc=t;goto out;}
L4f8d15:steps+=6;
r3=r0;
ST(u32,4,(64u+r4),r3,5213463u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213467u;if(X->exec(X->cpu,37,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213471u;if(X->exec(X->cpu,40,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213473u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213473u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5213480u,5213475u);r4=p;pc=t;goto out;}
L4f8d28:steps+=8;
r2=LD(u32,4,(32u+r4),5213480u);
r1=LD(u32,4,(56u+r4),5213484u);
r7=257u;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),5213497u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r1+(r2<<2));
if(((sf^of)|zf))goto L4f8de2;
L4f8d47:steps+=5;
r2=LD(u32,4,(20u+r4),5213511u);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(48u+r4),r5,5213521u);
ST(u32,4,(40u+r4),r2,5213525u);
L4f8d59:steps+=42;
r2=LD(u32,4,(0u+r1),5213529u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r1,5213534u);
r1=LD(u32,4,(0u+r1),5213538u);
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=((r2>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5213554u);
r3=((r1>>8)&255u);
r5=((r2>>8)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5213570u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
r5=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5213621u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5213627u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r1,5213632u);
r1=LD(u32,4,(64u+r4),5213634u);
{u32 x=r6,y=(LD(u32,4,(48u+r4),5213638u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+(r2<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5213651u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5213651u);}
if(!zf){if(steps>=X->end){pc=5213529u;goto out_flags;}goto L4f8d59;}
L4f8dde:steps+=1;
r5=LD(u32,4,(52u+r4),5213662u);
L4f8de2:steps+=9;
r1=LD(u32,4,(44u+r4),5213666u);
r6=LD(u32,4,(36u+r4),5213670u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967295u+r5);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,5213685u);
ST(u32,4,(36u+r4),r6,5213689u);
if((sf^of)){if(steps>=X->end){pc=5213431u;goto out_flags;}goto L4f8cf7;}
L4f8e03:steps+=5;
r3=LD(u32,4,(120u+r4),5213699u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213703u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213703u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(124u+r4),5213705u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213709u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213709u;}LOAD_REGS;LOAD_FLAGS;
goto L4f8e17;
L4f8e11:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213713u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213713u;}LOAD_REGS;LOAD_FLAGS;
goto L4f8e17;
L4f8e15:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213717u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213717u;}LOAD_REGS;LOAD_FLAGS;
L4f8e17:steps+=12;
r6=LD(u32,4,(72u+r4),5213719u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213723u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213723u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213742u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213742u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5213751u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5213757u,5213752u);r4=p;pc=t;goto out;}
L4f8e3d:steps+=6;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5213760u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5213761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5213763u);r4=p;}
ST(u32,4,(48u+r4),r0,5213764u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5213773u,5213768u);r4=p;pc=t;goto out;}
L4f8e4d:steps+=8;
r3=LD(u32,4,(12u+r3),5213773u);
ST(u32,4,(60u+r4),r3,5213776u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213780u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213780u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5213787u;if(X->exec(X->cpu,27,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213790u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213790u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f903b;
L4f8e69:steps+=10;
{u32 x=LD(u32,4,(20u+r4),5213801u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5213806u;if(X->exec(X->cpu,10,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213806u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),0u,5213809u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5213817u;if(X->exec(X->cpu,20,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213821u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213821u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213825u;if(X->exec(X->cpu,22,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213828u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213830u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213836u;if(X->exec(X->cpu,5,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213836u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L4f91b9;
L4f8e96:steps+=5;
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r0,5213851u);
r0=LD(u32,4,(116u+r4),5213855u);
ST(u32,4,(48u+r4),r0,5213859u);
L4f8ea7:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213863u;if(X->exec(X->cpu,7,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213863u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5213870u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213872u;if(X->exec(X->cpu,8,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213876u;if(X->exec(X->cpu,20,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213876u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213880u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213882u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213882u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213884u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5213884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213886u;if(X->exec(X->cpu,5,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213890u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213890u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5213898u,5213893u);r4=p;pc=t;goto out;}
L4f8eca:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5213903u,5213898u);r4=p;pc=t;goto out;}
L4f8ecf:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213903u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213907u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213907u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5213917u,5213912u);r4=p;pc=t;goto out;}
L4f8edd:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5213925u,5213920u);r4=p;pc=t;goto out;}
L4f8ee5:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),5213927u);
ST(u32,4,(56u+r4),r0,5213931u);
if(!zf)goto L4f8f5a;
L4f8ef1:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213937u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213937u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5213944u;if(X->exec(X->cpu,3,70239902587928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5213950u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5213950u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(32u+r4),5213955u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5213964u,5213959u);r4=p;pc=t;goto out;}
L4f8f0c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f9019;
L4f8f14:steps+=1;
r1=r5;
L4f8f16:steps+=22;
r2=LD(u32,4,(0u+r6),5213974u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(0u+r7),5213979u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5213979u);}
r2=LD(u32,4,(4u+r6),5213981u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5213990u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5213990u);}
r2=LD(u32,4,(4u+r6),5213993u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5214002u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5214002u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(4u+r6),5214008u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5214017u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5214017u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5213974u;goto out_flags;}goto L4f8f16;}
L4f8f55:steps+=1;
goto L4f9019;
L4f8f5a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214042u;if(X->exec(X->cpu,7,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214046u;if(X->exec(X->cpu,3,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214046u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214050u;if(X->exec(X->cpu,40,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214052u;if(X->exec(X->cpu,3,70239902587928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214052u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214058u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5214058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214060u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5214060u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5214067u,5214062u);r4=p;pc=t;goto out;}
L4f8f73:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214067u;if(X->exec(X->cpu,3,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214071u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214071u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214075u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214075u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5214082u,5214077u);r4=p;pc=t;goto out;}
L4f8f82:steps+=12;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(32u+r4),5214085u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
r7=LD(u32,4,(56u+r4),5214096u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(((sf^of)|zf))goto L4f9015;
L4f8fa2:steps+=1;
ST(u32,4,(56u+r4),r5,5214114u);
L4f8fa6:steps+=38;
r7=LD(u32,4,(0u+r6),5214118u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(0u+r1),5214123u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5214123u);}
r7=LD(u32,4,(0u+r6),5214125u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(0u+r2),5214130u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5214130u);}
r7=LD(u32,4,(4u+r6),5214132u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5214138u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5214138u);}
r7=LD(u32,4,(4u+r6),5214141u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5214150u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5214150u);}
r7=LD(u32,4,(4u+r6),5214153u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5214162u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5214162u);}
r7=LD(u32,4,(4u+r6),5214165u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5214174u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5214174u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(4u+r6),5214180u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5214189u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5214189u);}
r7=LD(u32,4,(4u+r6),5214192u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5214201u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5214201u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(56u+r4),5214222u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5214222u);}
if(!zf){if(steps>=X->end){pc=5214118u;goto out_flags;}goto L4f8fa6;}
L4f9015:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214229u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214229u;}LOAD_REGS;LOAD_FLAGS;
L4f9019:steps+=7;
r0=LD(u32,4,(124u+r4),5214233u);
r1=LD(u32,4,(28u+r4),5214237u);
{u32 x=LD(u32,4,(48u+r4),5214241u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5214241u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5214248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5214252u);
if((sf^of)){if(steps>=X->end){pc=5213863u;goto out_flags;}goto L4f8ea7;}
L4f9036:steps+=1;
goto L4f91b9;
L4f903b:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9058;
L4f9040:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214272u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214272u;}LOAD_REGS;LOAD_FLAGS;
r2=(4294967295u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=5214277u;if(X->exec(X->cpu,3,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214277u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r2,5214280u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5214284u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214286u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5214286u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214288u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214292u;if(X->exec(X->cpu,69,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214292u;}LOAD_REGS;LOAD_FLAGS;
goto L4f905d;
L4f9058:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214296u;if(X->exec(X->cpu,9,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214299u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214299u;}LOAD_REGS;LOAD_FLAGS;
L4f905d:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),1u,5214307u);
if(((sf^of)|zf))goto L4f9327;
L4f9071:steps+=11;
r0=LD(u32,4,(20u+r4),5214321u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5214325u;if(X->exec(X->cpu,3,70239902587928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214325u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),5214331u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5214338u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(16u+r0+(r1<<0));
ST(u32,4,(28u+r4),r0,5214351u);
ST(u32,4,(44u+r4),r6,5214355u);
goto L4f909d;
L4f9099:steps+=1;
r7=LD(u32,4,(124u+r4),5214361u);
L4f909d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214365u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214368u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214368u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5214375u,5214370u);r4=p;pc=t;goto out;}
L4f90a7:steps+=11;
r2=LD(u32,4,(48u+r4),5214375u);
ST(u32,4,(72u+r4),r0,5214379u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5214383u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214383u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r2,5214390u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5214394u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214396u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214396u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214400u;if(X->exec(X->cpu,17,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214402u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214404u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214404u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5214411u,5214406u);r4=p;pc=t;goto out;}
L4f90cb:steps+=6;
r3=r0;
ST(u32,4,(72u+r4),r3,5214413u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5214417u;if(X->exec(X->cpu,37,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214421u;if(X->exec(X->cpu,40,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214423u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214423u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5214430u,5214425u);r4=p;pc=t;goto out;}
L4f90de:steps+=9;
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(116u+r4),5214441u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=256u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(64u+r4),5214452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f90fe;
L4f90fa:steps+=2;
r2=r1;
goto L4f910e;
L4f90fe:steps+=5;
r2=(1u+r3);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(116u+r4),5214474u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4f910e:steps+=3;
r3=(4294967295u+r5);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f918c;
L4f9116:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5214489u);
L4f911d:steps+=38;
r3=LD(u32,4,(0u+r2),5214493u);
r5=LD(u32,4,(0u+r1),5214495u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5214505u);
r3=LD(u32,4,(4u+r2),5214507u);
r5=LD(u32,4,(4u+r1),5214510u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5214527u);
r3=LD(u32,4,(4u+r2),5214530u);
r5=LD(u32,4,(4u+r1),5214533u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5214553u);
r3=LD(u32,4,(4u+r2),5214556u);
r5=LD(u32,4,(4u+r1),5214559u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5214582u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),5214593u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5214593u);}
if(!zf){if(steps>=X->end){pc=5214493u;goto out_flags;}goto L4f911d;}
L4f9188:steps+=1;
r5=LD(u32,4,(52u+r4),5214600u);
L4f918c:steps+=11;
r1=LD(u32,4,(120u+r4),5214604u);
r0=LD(u32,4,(48u+r4),5214608u);
r6=LD(u32,4,(44u+r4),5214612u);
r2=LD(u32,4,(12u+r1),5214616u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5214619u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5214631u);
ST(u32,4,(44u+r4),r6,5214635u);
if((sf^of)){if(steps>=X->end){pc=5214361u;goto out_flags;}goto L4f9099;}
L4f91b5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214645u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214647u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214647u;}LOAD_REGS;LOAD_FLAGS;
L4f91b9:steps+=6;
r1=LD(u32,4,(120u+r4),5214649u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5214653u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214653u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(12u+r1),5214657u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r2,5214660u);
if(((sf^of)|zf))goto L4f9313;
L4f91ce:steps+=5;
r0=LD(u32,4,(32u+r4),5214670u);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r3=(24u+r0+(r5<<0));
ST(u32,4,(28u+r4),r5,5214681u);
ST(u32,4,(44u+r4),r3,5214685u);
L4f91e1:steps+=11;
r0=LD(u32,4,(4u+r1),5214689u);
r6=LD(u32,4,(112u+r4),5214692u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r6),5214698u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5214702u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r1),5214704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(80u+r4),5214708u);
r0=(0u+r6+(r0<<2));
ST(u32,4,(124u+r4),r0,5214715u);
ST(u32,4,(56u+r4),0u,5214719u);
if(((sf^of)|zf))goto L4f92f9;
L4f920d:steps+=1;
ST(u32,4,(52u+r4),r3,5214733u);
L4f9211:steps+=5;
r5=LD(u16,2,(6u+r3),5214737u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(4294967290u+r3),5214743u);
ST(u32,4,(72u+r4),r2,5214747u);
if(zf)goto L4f92cf;
L4f9225:steps+=53;
r1=LD(u32,4,(0u+r0),5214757u);
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5214779u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214779u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r5;
r6=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5214804u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5214804u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u16,2,(2u+r3),5214806u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(4294967040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(72u+r4),5214862u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=((r2>>8)&255u);
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(52u+r4),5214875u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u16,2,(4294967294u+r3),5214890u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(124u+r4),5214913u);
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(120u+r4),5214919u);
{u32 x=r5,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,5214925u);
L4f92cf:steps+=9;
r2=LD(u32,4,(56u+r4),5214927u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r1),5214940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5214943u);
ST(u32,4,(56u+r4),r2,5214947u);
ST(u32,4,(52u+r4),r3,5214951u);
if((sf^of)){if(steps>=X->end){pc=5214737u;goto out_flags;}goto L4f9211;}
L4f92f1:steps+=2;
r5=LD(u32,4,(28u+r4),5214961u);
r2=LD(u32,4,(48u+r4),5214965u);
L4f92f9:steps+=7;
r3=LD(u32,4,(44u+r4),5214969u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r1),5214978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r2,5214981u);
ST(u32,4,(44u+r4),r3,5214985u);
if((sf^of)){if(steps>=X->end){pc=5214689u;goto out_flags;}goto L4f91e1;}
L4f9313:steps+=3;
r0=LD(u32,4,(32u+r4),5214995u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214999u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5215005u,5215000u);r4=p;pc=t;goto out;}
L4f931d:steps+=3;
r1=LD(u32,4,(120u+r4),5215005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5215009u);r4=p;}
goto L4f9d29;
L4f9327:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215015u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215015u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5214649u;goto out_flags;}goto L4f91b9;}
L4f932e:steps+=6;
r2=LD(u32,4,(76u+r6),5215022u);
r0=LD(u32,4,(0u+r3),5215025u);
ST(u32,4,(56u+r4),r2,5215027u);
r2=LD(u32,4,(124u+r0),5215031u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5215038u,5215036u);r4=p;pc=t;goto out;}
L4f933e:steps+=3;
ST(u32,4,(96u+r4),r0,5215038u);
r0=r6;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5215049u,5215044u);r4=p;pc=t;goto out;}
L4f9349:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215049u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215049u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5215054u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215054u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5215057u);
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5215066u,5215061u);r4=p;pc=t;goto out;}
L4f935a:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215071u,5215066u);r4=p;pc=t;goto out;}
L4f935f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215071u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215071u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215076u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215076u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r6,5215079u);
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5215088u,5215083u);r4=p;pc=t;goto out;}
L4f9370:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215093u,5215088u);r4=p;pc=t;goto out;}
L4f9375:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215093u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215093u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5215097u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215101u;if(X->exec(X->cpu,40,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215103u;if(X->exec(X->cpu,8,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215106u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215106u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5215114u,5215109u);r4=p;pc=t;goto out;}
L4f938a:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215119u,5215114u);r4=p;pc=t;goto out;}
L4f938f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215119u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215119u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,5215123u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215127u;if(X->exec(X->cpu,40,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215130u;if(X->exec(X->cpu,8,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215133u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215133u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5215141u,5215136u);r4=p;pc=t;goto out;}
L4f93a5:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215149u,5215144u);r4=p;pc=t;goto out;}
L4f93ad:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5215151u);
if(!(sf^of))goto L4f93bd;
L4f93b5:steps+=1;
ST(u32,4,(32u+r4),0u,5215157u);
L4f93bd:steps+=3;
r2=LD(u32,4,(28u+r4),5215165u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f93cb;
L4f93c5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5215175u);
L4f93cb:steps+=7;
r6=LD(u32,4,(116u+r4),5215179u);
r1=LD(u32,4,(32u+r4),5215183u);
r3=LD(u32,4,(36u+r4),5215187u);
r0=LD(u32,4,(36u+r6),5215191u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f93e6;
L4f93e0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5215202u);
L4f93e6:steps+=5;
r0=LD(u32,4,(40u+r6),5215206u);
r1=LD(u32,4,(20u+r4),5215209u);
r6=(0u+r1+(r2<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f93fc;
L4f93f4:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
ST(u32,4,(20u+r4),r1,5215224u);
L4f93fc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5215228u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f9d3c;
L4f9407:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f9d3c;
L4f940f:steps+=17;
r3=LD(u32,4,(120u+r4),5215247u);
r6=LD(u32,4,(8u+r3),5215251u);
r0=LD(u32,4,(12u+r3),5215254u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(116u+r4),r6,5215260u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5215270u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215288u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215288u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5215297u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5215303u,5215298u);r4=p;pc=t;goto out;}
L4f9447:steps+=6;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5215306u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5215307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5215309u);r4=p;}
ST(u32,4,(40u+r4),r0,5215310u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5215319u,5215314u);r4=p;pc=t;goto out;}
L4f9457:steps+=8;
r3=LD(u32,4,(8u+r3),5215319u);
ST(u32,4,(60u+r4),r3,5215322u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215326u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215326u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5215333u;if(X->exec(X->cpu,27,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215336u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215336u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f9674;
L4f9473:steps+=8;
{u32 x=LD(u32,4,(36u+r4),5215347u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5215352u;if(X->exec(X->cpu,10,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215352u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),0u,5215355u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215363u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215367u;if(X->exec(X->cpu,22,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215369u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215371u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215371u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L4f97ef;
L4f9497:steps+=7;
r0=LD(u32,4,(28u+r4),5215383u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215387u;if(X->exec(X->cpu,3,70239902587936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215387u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5215393u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),5215398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5215402u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5215408u);
L4f94b4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215412u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215416u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215418u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215420u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215422u;if(X->exec(X->cpu,8,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215424u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215424u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215431u,5215426u);r4=p;pc=t;goto out;}
L4f94c7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215431u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215431u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215440u,5215435u);r4=p;pc=t;goto out;}
L4f94d0:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),5215442u);
r1=LD(u32,4,(80u+r4),5215446u);
r7=(0u+r2+(r1<<0));
ST(u32,4,(72u+r4),r0,5215453u);
ST(u32,4,(56u+r4),r7,5215457u);
if(!zf)goto L4f9565;
L4f94e7:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215463u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215463u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5215468u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5215472u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215474u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215476u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215476u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215483u,5215478u);r4=p;pc=t;goto out;}
L4f94fb:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5215483u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f9652;
L4f9506:steps+=5;
r2=LD(u32,4,(116u+r4),5215494u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,5215504u);
r2=LD(u32,4,(20u+r4),5215508u);
L4f9518:steps+=23;
r1=LD(u8,1,(0u+r7),5215512u);
r1=LD(u32,4,(0u+r5+(r1<<2)),5215515u);
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(0u+r6),5215525u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5215525u);}
r3=((r1>>8)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(4u+r6),5215533u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5215533u);}
{u32 x=r7,y=(LD(u32,4,(40u+r4),5215536u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(4u+r6),5215557u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5215557u);}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r6),5215569u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5215569u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),5215575u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5215512u;goto out_flags;}goto L4f9518;}
L4f9560:steps+=1;
goto L4f9652;
L4f9565:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215589u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215593u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215595u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215597u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5215597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215599u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215599u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215606u,5215601u);r4=p;pc=t;goto out;}
L4f9576:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215606u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215606u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215610u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215610u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215617u,5215612u);r4=p;pc=t;goto out;}
L4f9581:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5215620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),5215624u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(((sf^of)|zf))goto L4f9652;
L4f9595:steps+=6;
r2=LD(u32,4,(116u+r4),5215637u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,5215647u);
r2=LD(u32,4,(20u+r4),5215651u);
ST(u32,4,(52u+r4),r2,5215655u);
L4f95ab:steps+=51;
r2=LD(u8,1,(0u+r7),5215659u);
r7=LD(u32,4,(0u+r5+(r2<<2)),5215662u);
r2=r7;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=LD(u32,4,(0u+r1),5215679u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5215679u);}
ST(u32,4,(72u+r4),r2,5215681u);
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5215701u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5215701u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r3;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5215723u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5215723u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(64u+r4),r7,5215732u);
r5=r3;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5215741u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5215741u);}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5215746u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5215754u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5215754u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5215765u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5215765u);}
r7=LD(u32,4,(56u+r4),5215768u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5215772u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(48u+r4),5215776u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5215788u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5215788u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5215796u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5215801u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5215801u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r4),5215807u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(52u+r4),5215811u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5215811u);}
ST(u32,4,(56u+r4),r7,5215816u);
if(!zf){if(steps>=X->end){pc=5215659u;goto out_flags;}goto L4f95ab;}
L4f9652:steps+=5;
r0=LD(u32,4,(44u+r4),5215826u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),5215833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5215837u);
if((sf^of)){if(steps>=X->end){pc=5215412u;goto out_flags;}goto L4f94b4;}
L4f9667:steps+=4;
r7=LD(u32,4,(124u+r4),5215847u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215851u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215853u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215853u;}LOAD_REGS;LOAD_FLAGS;
goto L4f97f5;
L4f9674:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5215863u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215863u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4f9691;
L4f967b:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215867u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215867u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5215872u;if(X->exec(X->cpu,3,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215872u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r3,5215875u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215879u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215881u;if(X->exec(X->cpu,7,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215885u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215885u;}LOAD_REGS;LOAD_FLAGS;
goto L4f9698;
L4f9691:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215889u;if(X->exec(X->cpu,3,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215889u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215892u;if(X->exec(X->cpu,70,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215892u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215894u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5215894u;}LOAD_REGS;LOAD_FLAGS;
L4f9698:steps+=6;
r0=LD(u32,4,(116u+r4),5215896u);
r3=1u;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,5215910u);
if(((sf^of)|zf))goto L4f97f3;
L4f96b0:steps+=9;
r0=LD(u32,4,(28u+r4),5215920u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215924u;if(X->exec(X->cpu,3,70239902587936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215924u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5215930u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(56u+r4),5215935u);
r6=LD(u32,4,(24u+r4),5215939u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r0,5215948u);
ST(u32,4,(36u+r4),r6,5215952u);
L4f96d4:steps+=8;
r0=LD(u32,4,(124u+r4),5215956u);
r2=(4294967295u+r3);
ST(u32,4,(80u+r4),r2,5215963u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215967u;if(X->exec(X->cpu,7,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215971u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215973u;if(X->exec(X->cpu,8,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215975u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215975u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215982u,5215977u);r4=p;pc=t;goto out;}
L4f96ee:steps+=5;
ST(u32,4,(56u+r4),r0,5215982u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5215986u;if(X->exec(X->cpu,37,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215990u;if(X->exec(X->cpu,40,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215990u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5215992u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5215992u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5215999u,5215994u);r4=p;pc=t;goto out;}
L4f96ff:steps+=7;
r1=LD(u32,4,(56u+r4),5215999u);
r2=LD(u32,4,(72u+r4),5216003u);
r7=257u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),5216016u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f97c4;
L4f971b:steps+=6;
r2=LD(u32,4,(116u+r4),5216027u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,5216037u);
r2=LD(u32,4,(20u+r4),5216041u);
ST(u32,4,(56u+r4),r2,5216045u);
L4f9731:steps+=45;
r2=LD(u8,1,(0u+r1),5216049u);
r2=LD(u32,4,(0u+r5+(r2<<2)),5216052u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r1,5216059u);
r1=LD(u8,1,(0u+r1),5216063u);
r1=LD(u32,4,(0u+r5+(r1<<2)),5216066u);
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=((r2>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5216084u);
r3=((r1>>8)&255u);
r5=((r2>>8)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5216100u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
r5=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(48u+r4),5216151u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(40u+r4),5216157u);
ST(u32,4,(0u+r6),r3,5216161u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r1,5216166u);
r1=LD(u32,4,(80u+r4),5216168u);
{u32 x=r6,y=(LD(u32,4,(52u+r4),5216172u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),5216181u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5216181u);}
if(!zf){if(steps>=X->end){pc=5216049u;goto out_flags;}goto L4f9731;}
L4f97c0:steps+=1;
r3=LD(u32,4,(44u+r4),5216192u);
L4f97c4:steps+=9;
r6=LD(u32,4,(36u+r4),5216196u);
r0=LD(u32,4,(116u+r4),5216200u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,5216215u);
ST(u32,4,(36u+r4),r6,5216219u);
if((sf^of)){if(steps>=X->end){pc=5215956u;goto out_flags;}goto L4f96d4;}
L4f97e5:steps+=4;
r7=LD(u32,4,(124u+r4),5216229u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216233u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216235u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216235u;}LOAD_REGS;LOAD_FLAGS;
goto L4f97f5;
L4f97ef:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216239u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216239u;}LOAD_REGS;LOAD_FLAGS;
goto L4f97f5;
L4f97f3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216243u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216243u;}LOAD_REGS;LOAD_FLAGS;
L4f97f5:steps+=12;
r6=LD(u32,4,(88u+r4),5216245u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216249u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216249u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(116u+r4),5216251u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216270u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216270u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5216279u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5216285u,5216280u);r4=p;pc=t;goto out;}
L4f981d:steps+=7;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5216288u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5216291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5216293u);r4=p;}
ST(u32,4,(64u+r4),r3,5216294u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5216303u,5216298u);r4=p;pc=t;goto out;}
L4f982f:steps+=9;
r0=LD(u32,4,(136u+r4),5216303u);
r1=LD(u32,4,(12u+r0),5216310u);
ST(u32,4,(60u+r4),r1,5216313u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216317u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216317u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5216324u;if(X->exec(X->cpu,27,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216327u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216327u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f9a33;
L4f9852:steps+=10;
{u32 x=LD(u32,4,(20u+r4),5216338u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5216343u;if(X->exec(X->cpu,10,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216343u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),0u,5216346u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216354u;if(X->exec(X->cpu,20,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216354u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216358u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216362u;if(X->exec(X->cpu,22,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216365u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216367u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216373u;if(X->exec(X->cpu,5,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216373u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L4f9baf;
L4f987f:steps+=5;
r0=LD(u32,4,(116u+r4),5216383u);
r1=LD(u32,4,(24u+r4),5216387u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r0,5216394u);
ST(u32,4,(52u+r4),r1,5216398u);
L4f9892:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216402u;if(X->exec(X->cpu,7,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216402u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5216409u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216409u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216411u;if(X->exec(X->cpu,8,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216411u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216415u;if(X->exec(X->cpu,20,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216419u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216421u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216423u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5216423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216425u;if(X->exec(X->cpu,5,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216429u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216429u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5216437u,5216432u);r4=p;pc=t;goto out;}
L4f98b5:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5216442u,5216437u);r4=p;pc=t;goto out;}
L4f98ba:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216442u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216446u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216446u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5216456u,5216451u);r4=p;pc=t;goto out;}
L4f98c8:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5216464u,5216459u);r4=p;pc=t;goto out;}
L4f98d0:steps+=5;
r6=LD(u32,4,(52u+r4),5216464u);
r5=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r5,5216472u);
if(!zf)goto L4f994b;
L4f98de:steps+=8;
r3=LD(u32,4,(116u+r4),5216478u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216482u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216482u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216486u;if(X->exec(X->cpu,3,70239902587928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216486u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5216495u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216495u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(48u+r4),5216500u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5216509u,5216504u);r4=p;pc=t;goto out;}
L4f98fd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f9a11;
L4f9905:steps+=1;
r1=r3;
L4f9907:steps+=22;
r2=LD(u32,4,(0u+r6),5216519u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(0u+r7),5216524u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5216524u);}
r2=LD(u32,4,(4u+r6),5216526u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5216535u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5216535u);}
r2=LD(u32,4,(4u+r6),5216538u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5216547u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5216547u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(4u+r6),5216553u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5216562u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5216562u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5216519u;goto out_flags;}goto L4f9907;}
L4f9946:steps+=1;
goto L4f9a11;
L4f994b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216587u;if(X->exec(X->cpu,7,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216591u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216595u;if(X->exec(X->cpu,40,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216597u;if(X->exec(X->cpu,3,70239902587928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216603u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5216603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216605u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5216605u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5216612u,5216607u);r4=p;pc=t;goto out;}
L4f9964:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216612u;if(X->exec(X->cpu,3,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216616u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216616u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216620u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216620u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5216627u,5216622u);r4=p;pc=t;goto out;}
L4f9973:steps+=11;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(116u+r4),5216627u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(116u+r4),5216632u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r2=LD(u32,4,(48u+r4),5216637u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(116u+r4),5216651u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
r2=r5;
if(((sf^of)|zf))goto L4f9a0d;
L4f9996:steps+=2;
r7=LD(u32,4,(116u+r4),5216662u);
r3=(0u+r3);
L4f99a0:steps+=38;
r5=LD(u32,4,(0u+r6),5216672u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(0u+r1),5216677u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5216677u);}
r5=LD(u32,4,(0u+r6),5216679u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(0u+r2),5216684u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5216684u);}
r5=LD(u32,4,(4u+r6),5216686u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5216692u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5216692u);}
r5=LD(u32,4,(4u+r6),5216695u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5216704u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5216704u);}
r5=LD(u32,4,(4u+r6),5216707u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5216716u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5216716u);}
r5=LD(u32,4,(4u+r6),5216719u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5216728u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5216728u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=LD(u32,4,(4u+r6),5216734u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5216743u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5216743u);}
r5=LD(u32,4,(4u+r6),5216746u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5216755u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5216755u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5216672u;goto out_flags;}goto L4f99a0;}
L4f9a0d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216781u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216781u;}LOAD_REGS;LOAD_FLAGS;
L4f9a11:steps+=7;
r0=LD(u32,4,(124u+r4),5216785u);
r1=LD(u32,4,(40u+r4),5216789u);
{u32 x=LD(u32,4,(52u+r4),5216793u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5216793u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5216800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5216804u);
if((sf^of)){if(steps>=X->end){pc=5216402u;goto out_flags;}goto L4f9892;}
L4f9a2e:steps+=1;
goto L4f9baf;
L4f9a33:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a50;
L4f9a38:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216824u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216824u;}LOAD_REGS;LOAD_FLAGS;
r2=(4294967295u+r1);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216829u;if(X->exec(X->cpu,3,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216829u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r2,5216832u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216836u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216836u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216838u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5216838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216840u;if(X->exec(X->cpu,7,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216840u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216844u;if(X->exec(X->cpu,69,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216844u;}LOAD_REGS;LOAD_FLAGS;
goto L4f9a55;
L4f9a50:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216848u;if(X->exec(X->cpu,9,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216851u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216851u;}LOAD_REGS;LOAD_FLAGS;
L4f9a55:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),1u,5216859u);
if(((sf^of)|zf))goto L4f9d46;
L4f9a69:steps+=10;
r0=LD(u32,4,(20u+r4),5216873u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216877u;if(X->exec(X->cpu,3,70239902587928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216877u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5216886u);
r0=LD(u32,4,(116u+r4),5216890u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(16u+r3+(r0<<0));
ST(u32,4,(40u+r4),r0,5216901u);
ST(u32,4,(44u+r4),r6,5216905u);
goto L4f9a93;
L4f9a8f:steps+=1;
r7=LD(u32,4,(124u+r4),5216911u);
L4f9a93:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216915u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216918u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216918u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5216925u,5216920u);r4=p;pc=t;goto out;}
L4f9a9d:steps+=11;
r1=LD(u32,4,(52u+r4),5216925u);
ST(u32,4,(88u+r4),r0,5216929u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216933u;if(X->exec(X->cpu,7,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216933u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5216940u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216944u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216946u;if(X->exec(X->cpu,7,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216950u;if(X->exec(X->cpu,17,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216952u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216954u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216954u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5216961u,5216956u);r4=p;pc=t;goto out;}
L4f9ac1:steps+=6;
r5=r0;
ST(u32,4,(88u+r4),r5,5216963u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5216967u;if(X->exec(X->cpu,37,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216971u;if(X->exec(X->cpu,40,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5216973u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5216973u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5216980u,5216975u);r4=p;pc=t;goto out;}
L4f9ad4:steps+=10;
r3=LD(u32,4,(116u+r4),5216980u);
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(24u+r4),5216995u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=256u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(80u+r4),5217006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9af8;
L4f9af4:steps+=2;
r2=r1;
goto L4f9b08;
L4f9af8:steps+=5;
r2=(1u+r5);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5217028u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4f9b08:steps+=3;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f9b82;
L4f9b10:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5217043u);
L4f9b17:steps+=38;
r3=LD(u32,4,(0u+r1),5217047u);
r5=LD(u32,4,(0u+r2),5217049u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5217059u);
r3=LD(u32,4,(4u+r1),5217061u);
r5=LD(u32,4,(4u+r2),5217064u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5217081u);
r3=LD(u32,4,(4u+r1),5217084u);
r5=LD(u32,4,(4u+r2),5217087u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5217107u);
r3=LD(u32,4,(4u+r1),5217110u);
r5=LD(u32,4,(4u+r2),5217113u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5217136u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),5217147u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5217147u);}
if(!zf){if(steps>=X->end){pc=5217047u;goto out_flags;}goto L4f9b17;}
L4f9b82:steps+=11;
r2=LD(u32,4,(120u+r4),5217154u);
r0=LD(u32,4,(52u+r4),5217158u);
r6=LD(u32,4,(44u+r4),5217162u);
r1=LD(u32,4,(12u+r2),5217166u);
{u32 x=r6,y=(LD(u32,4,(40u+r4),5217169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5217181u);
ST(u32,4,(44u+r4),r6,5217185u);
if((sf^of)){if(steps>=X->end){pc=5216911u;goto out_flags;}goto L4f9a8f;}
L4f9bab:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217195u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217197u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217197u;}LOAD_REGS;LOAD_FLAGS;
L4f9baf:steps+=6;
r0=LD(u32,4,(120u+r4),5217199u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5217203u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217203u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(12u+r0),5217207u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r2,5217210u);
if(((sf^of)|zf))goto L4f9d1a;
L4f9bc4:steps+=8;
r0=LD(u32,4,(116u+r4),5217220u);
r1=LD(u32,4,(48u+r4),5217224u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r3=(24u+r1+(r6<<0));
ST(u32,4,(40u+r4),r6,5217237u);
ST(u32,4,(44u+r4),r3,5217241u);
r1=(0u+r1);
L4f9be0:steps+=12;
r1=LD(u32,4,(120u+r4),5217248u);
r0=LD(u32,4,(4u+r1),5217252u);
r7=LD(u32,4,(112u+r4),5217255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r7),5217261u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5217265u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r1),5217267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(96u+r4),5217271u);
r0=(0u+r7+(r0<<2));
ST(u32,4,(124u+r4),r0,5217278u);
ST(u32,4,(116u+r4),0u,5217282u);
if(((sf^of)|zf))goto L4f9cfc;
L4f9c10:steps+=1;
ST(u32,4,(56u+r4),r3,5217296u);
L4f9c14:steps+=5;
r5=LD(u16,2,(6u+r3),5217300u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u16,2,(4294967290u+r3),5217306u);
ST(u32,4,(88u+r4),r1,5217310u);
if(zf)goto L4f9cce;
L4f9c28:steps+=52;
r1=LD(u32,4,(0u+r0),5217320u);
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217342u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r5;
r6=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5217367u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217367u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u16,2,(2u+r3),5217369u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(4294967040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),5217425u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=((r2>>8)&255u);
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(56u+r4),5217438u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u16,2,(4294967294u+r3),5217453u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(124u+r4),5217476u);
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,5217484u);
L4f9cce:steps+=10;
r1=LD(u32,4,(116u+r4),5217486u);
r2=LD(u32,4,(120u+r4),5217490u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r2),5217503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5217506u);
ST(u32,4,(116u+r4),r1,5217510u);
ST(u32,4,(56u+r4),r3,5217514u);
if((sf^of)){if(steps>=X->end){pc=5217300u;goto out_flags;}goto L4f9c14;}
L4f9cf4:steps+=2;
r2=LD(u32,4,(52u+r4),5217524u);
r6=LD(u32,4,(40u+r4),5217528u);
L4f9cfc:steps+=8;
r3=LD(u32,4,(44u+r4),5217532u);
r0=LD(u32,4,(120u+r4),5217536u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r0),5217545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r2,5217548u);
ST(u32,4,(44u+r4),r3,5217552u);
if((sf^of)){if(steps>=X->end){pc=5217248u;goto out_flags;}goto L4f9be0;}
L4f9d1a:steps+=3;
r1=LD(u32,4,(48u+r4),5217562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5217566u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5217572u,5217567u);r4=p;pc=t;goto out;}
L4f9d24:steps+=2;
r2=LD(u32,4,(28u+r4),5217572u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217576u);r4=p;}
L4f9d29:steps+=1;
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5217582u,5217577u);r4=p;pc=t;goto out;}
L4f9d2e:steps+=5;
r1=LD(u32,4,(120u+r4),5217582u);
r0=LD(u32,4,(0u+r1),5217586u);
r2=LD(u32,4,(100u+r0),5217588u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5217596u,5217594u);r4=p;pc=t;goto out;}
L4f9d3c:steps+=6;
{u32 x=LD(u32,4,r4,5217596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5217597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5217598u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5217599u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5217603u);r4+=20;goto out;}
L4f9d46:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217606u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217606u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5217199u;goto out_flags;}goto L4f9baf;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f9d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5217616u:goto L4f9d50;
case 5217647u:goto L4f9d6f;
case 5217664u:goto L4f9d80;
case 5217677u:goto L4f9d8d;
case 5217707u:goto L4f9dab;
case 5217760u:goto L4f9de0;
case 5217768u:goto L4f9de8;
case 5217787u:goto L4f9dfb;
case 5217789u:goto L4f9dfd;
case 5217793u:goto L4f9e01;
case 5217819u:goto L4f9e1b;
case 5217826u:goto L4f9e22;
case 5217830u:goto L4f9e26;
case 5217845u:goto L4f9e35;
case 5217867u:goto L4f9e4b;
case 5218041u:goto L4f9ef9;
case 5218076u:goto L4f9f1c;
case 5218078u:goto L4f9f1e;
case 5218122u:goto L4f9f4a;
case 5218128u:goto L4f9f50;
case 5218139u:goto L4f9f5b;
default:goto out_flags;}
L4f9d50:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5217619u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5217620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5217621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5217622u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5217623u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5217625u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5217630u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5217635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217637u);r4=p;}
ST(u8,1,(4u+r0),1u,5217638u);
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5217647u,5217642u);r4=p;pc=t;goto out;}
L4f9d6f:steps+=5;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,5217654u);
if(zf)goto L4f9f50;
L4f9d80:steps+=5;
r6=LD(u32,4,(48u+r4),5217664u);
r0=LD(u32,4,(0u+r6),5217668u);
r2=LD(u32,4,(124u+r0),5217670u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5217677u,5217675u);r4=p;pc=t;goto out;}
L4f9d8d:steps+=10;
r5=LD(u32,4,(52u+r4),5217677u);
r1=LD(u32,4,(4u+r5),5217681u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r6),5217684u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(0u+r5),5217688u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<2));
r0=LD(u32,4,(0u+r7),5217694u);
ST(u32,4,(16u+r4),r2,5217696u);
r2=LD(u32,4,(124u+r0),5217700u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5217707u,5217705u);r4=p;pc=t;goto out;}
L4f9dab:steps+=14;
r6=LD(u32,4,(56u+r4),5217707u);
r3=LD(u32,4,(8u+r5),5217711u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5217714u;if(X->exec(X->cpu,3,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217714u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(60u+r4),5217717u);
ST(u32,4,(36u+r4),r0,5217721u);
r0=LD(u32,4,(12u+r5),5217725u);
ST(u32,4,(28u+r4),r3,5217728u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5217732u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217732u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5217736u);
r0=7894480u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217745u;if(X->exec(X->cpu,9,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217748u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217748u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217752u;if(X->exec(X->cpu,9,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217752u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4996112u,p=r4-4;ST(u32,4,p,5217760u,5217755u);r4=p;pc=t;goto out;}
L4f9de0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9f4a;
L4f9de8:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5217768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,5217773u);
if(((sf^of)|zf))goto L4f9f4a;
L4f9dfb:steps+=1;
goto L4f9e01;
L4f9dfd:steps+=1;
r6=LD(u32,4,(56u+r4),5217789u);
L4f9e01:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5217795u;if(X->exec(X->cpu,3,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217795u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(16u+r4),5217797u);
ST(u32,4,(60u+r4),r6,5217801u);
ST(u32,4,(24u+r4),0u,5217805u);
if(((sf^of)|zf))goto L4f9f1e;
L4f9e1b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217819u;if(X->exec(X->cpu,3,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217819u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5217826u,5217821u);r4=p;pc=t;goto out;}
L4f9e22:steps+=1;
ST(u32,4,(32u+r4),r0,5217826u);
L4f9e26:steps+=4;
r3=LD(u32,4,(36u+r7),5217830u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5217833u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217833u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r4),5217835u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5217845u,5217840u);r4=p;pc=t;goto out;}
L4f9e35:steps+=7;
r1=LD(u32,4,(36u+r4),5217845u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u32,4,(0u+r1+(r3<<2)),5217851u);
r1=LD(u32,4,(0u+r6),5217854u);
r5=r3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
if(zf)goto L4f9ef9;
L4f9e4b:steps+=53;
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5217887u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217887u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5217912u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5217912u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r3;
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r4),r0,5217949u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r1>>0)&255u);
r5=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(20u+r4),5217967u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),5217987u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(60u+r4),5218031u);
ST(u32,4,(0u+r6),r7,5218035u);
r7=LD(u32,4,(40u+r4),5218037u);
L4f9ef9:steps+=10;
r0=LD(u32,4,(24u+r4),5218041u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218045u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218045u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),5218047u);
r3=LD(u32,4,(8u+r1),5218051u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,5218062u);
ST(u32,4,(24u+r4),r0,5218066u);
if((sf^of)){if(steps>=X->end){pc=5217830u;goto out_flags;}goto L4f9e26;}
L4f9f1c:steps+=1;
r5=r1;
L4f9f1e:steps+=13;
r2=LD(u32,4,(48u+r4),5218078u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218082u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218082u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r2),5218084u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218087u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218087u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r4),5218089u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218093u;if(X->exec(X->cpu,61,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218093u;}LOAD_REGS;LOAD_FLAGS;
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(28u+r4),5218098u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),5218105u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,5218108u);
ST(u32,4,(28u+r4),r0,5218112u);
if((sf^of)){if(steps>=X->end){pc=5217789u;goto out_flags;}goto L4f9dfd;}
L4f9f4a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218122u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218124u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218126u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218126u;}LOAD_REGS;LOAD_FLAGS;
L4f9f50:steps+=4;
r1=LD(u32,4,(48u+r4),5218128u);
r0=LD(u32,4,(0u+r1),5218132u);
r2=LD(u32,4,(100u+r0),5218134u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5218139u,5218137u);r4=p;pc=t;goto out;}
L4f9f5b:steps+=6;
{u32 x=LD(u32,4,r4,5218139u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5218140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5218141u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5218142u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5218146u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f9f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5218160u:goto L4f9f70;
case 5218242u:goto L4f9fc2;
case 5218246u:goto L4f9fc6;
case 5218252u:goto L4f9fcc;
case 5218273u:goto L4f9fe1;
case 5218282u:goto L4f9fea;
case 5218302u:goto L4f9ffe;
default:goto out_flags;}
L4f9f70:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5218160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5218169u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218172u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218172u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r5),5218174u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218177u;if(X->exec(X->cpu,20,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218177u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5218181u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5218182u;if(X->exec(X->cpu,20,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218182u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(12u+r5),5218186u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218189u;if(X->exec(X->cpu,20,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5218193u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5218194u;if(X->exec(X->cpu,5,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218194u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5218198u);r4=p;}
r7=r1;
ST(u8,1,(4u+r0),1u,5218201u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218211u);r4=p;}
ST(u32,4,(20u+r4),r0,5218212u);
ST(u32,4,(24u+r4),r0,5218216u);
ST(u32,4,(28u+r4),r0,5218220u);
ST(u32,4,(32u+r4),r0,5218224u);
r0=LD(u32,4,(16u+r5),5218228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218232u);r4=p;}
r6=(28u+r4);
{u32 t=5200816u,p=r4-4;ST(u32,4,p,5218242u,5218237u);r4=p;pc=t;goto out;}
L4f9fc2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9ffe;
L4f9fc6:steps+=2;
{u32 x=LD(u8,1,(32u+r5),5218246u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9fea;
L4f9fcc:steps+=9;
r1=LD(u32,4,(24u+r5),5218252u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218255u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218260u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218263u);r4=p;}
r0=LD(u32,4,(8u+r5),5218264u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5218267u);r4=p;}
{u32 t=5217616u,p=r4-4;ST(u32,4,p,5218273u,5218268u);r4=p;pc=t;goto out;}
L4f9fe1:steps+=6;
{u32 x=LD(u32,4,r4,5218273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5218274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5218275u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5218278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5218279u);r4+=32;goto out;}
L4f9fea:steps+=8;
r0=LD(u32,4,(8u+r5),5218282u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218289u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218295u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5218296u);r4=p;}
{u32 t=5212416u,p=r4-4;ST(u32,4,p,5218302u,5218297u);r4=p;pc=t;goto out;}
L4f9ffe:steps+=6;
{u32 x=LD(u32,4,r4,5218302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5218303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5218304u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5218307u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5218308u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5218320u:goto L4fa010;
case 5218361u:goto L4fa039;
case 5218374u:goto L4fa046;
case 5218592u:goto L4fa120;
case 5218673u:goto L4fa171;
case 5218707u:goto L4fa193;
case 5218775u:goto L4fa1d7;
case 5218835u:goto L4fa213;
case 5218838u:goto L4fa216;
default:goto out_flags;}
L4fa010:steps+=14;
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5218326u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5218327u);r4=p;}
r5=LD(u32,4,(148u+r4),5218328u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5218335u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5218336u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5218337u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5218339u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5218344u);r4=p;}
r7=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5218351u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5218353u);r4=p;}
r6=r0;
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5218361u,5218356u);r4=p;pc=t;goto out;}
L4fa039:steps+=4;
r3=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa216;
L4fa046:steps+=64;
r0=LD(u32,4,(8u+r6),5218374u);
r1=LD(u32,4,(12u+r6),5218377u);
r2=LD(u32,4,(0u+r6),5218380u);
ST(u32,4,(16u+r4),r0,5218382u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218386u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218386u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r1,5218390u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218394u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218394u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(4u+r6),5218400u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218403u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5218403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218405u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5218405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218407u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218407u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218411u;if(X->exec(X->cpu,42,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218411u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r2,5218415u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5218421u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218425u;if(X->exec(X->cpu,7,67972152426532ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218428u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218432u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218436u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218436u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r2,5218440u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218444u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218444u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218446u;if(X->exec(X->cpu,69,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218448u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5218448u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218450u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218454u;if(X->exec(X->cpu,80,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218454u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r6,5218458u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5218467u);
ST(u32,4,(100u+r4),r0,5218471u);
ST(u32,4,(120u+r4),r0,5218475u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218479u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218483u;if(X->exec(X->cpu,7,67972152426536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218486u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218490u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218490u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r6,5218494u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218498u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218502u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218504u;if(X->exec(X->cpu,69,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218506u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5218506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218508u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218512u;if(X->exec(X->cpu,80,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218516u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218520u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218524u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218526u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218528u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218528u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218532u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218536u;if(X->exec(X->cpu,20,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218536u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218540u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218540u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218544u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218546u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218546u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218548u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218552u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218556u;if(X->exec(X->cpu,20,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218560u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218564u;if(X->exec(X->cpu,20,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218568u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218572u;if(X->exec(X->cpu,20,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218576u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5218576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218578u;if(X->exec(X->cpu,20,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218582u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5218582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218584u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218588u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218588u;}LOAD_REGS;LOAD_FLAGS;
L4fa120:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218592u;if(X->exec(X->cpu,20,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218592u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218596u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5218596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218598u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218598u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218602u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5218602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218604u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218608u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5218608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218610u;if(X->exec(X->cpu,20,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218610u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218614u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5218614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218616u;if(X->exec(X->cpu,5,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218620u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218620u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218624u;if(X->exec(X->cpu,20,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218628u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5218628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218630u;if(X->exec(X->cpu,5,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218634u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5218634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218636u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218643u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5218643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218645u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218652u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218652u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r4),r0,5218659u);
r6=(68u+r4);
r7=(5u+r0);
L4fa171:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218673u;if(X->exec(X->cpu,3,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218673u;}LOAD_REGS;LOAD_FLAGS;
r1=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218680u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218680u;}LOAD_REGS;LOAD_FLAGS;
r0=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218688u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218688u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218692u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218692u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218696u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218698u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218698u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397280u,p=r4-4;ST(u32,4,p,5218707u,5218702u);r4=p;pc=t;goto out;}
L4fa193:steps+=19;
r1=LD(u32,4,(0u+r0),5218707u);
r2=LD(u32,4,(4u+r0),5218709u);
r0=LD(u32,4,(8u+r0),5218712u);
ST(u32,4,(40u+r4),r1,5218715u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218719u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218723u;if(X->exec(X->cpu,8,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218723u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r2,5218730u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218734u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218734u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5218746u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5218746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218748u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5218748u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5218750u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218754u;if(X->exec(X->cpu,5,67701569486824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218754u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218757u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218757u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218761u;if(X->exec(X->cpu,8,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218768u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218768u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218770u;if(X->exec(X->cpu,5,67701569486828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218770u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5218673u;goto out_flags;}goto L4fa171;}
L4fa1d7:steps+=16;
r1=LD(u32,4,(180u+r4),5218775u);
r2=LD(u32,4,(176u+r4),5218782u);
r0=LD(u32,4,(172u+r4),5218789u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5218796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218797u);r4=p;}
r1=LD(u32,4,(176u+r4),5218798u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218805u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218806u);r4=p;}
r0=LD(u32,4,(176u+r4),5218807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218814u);r4=p;}
r1=LD(u32,4,(184u+r4),5218815u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5218822u);r4=p;}
r2=(88u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5218827u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218829u);r4=p;}
{u32 t=5683056u,p=r4-4;ST(u32,4,p,5218835u,5218830u);r4=p;pc=t;goto out;}
L4fa213:steps+=1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fa216:steps+=6;
{u32 x=LD(u32,4,r4,5218838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5218839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5218840u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5218841u);r4+=4;r3=x;}
{u32 x=r4,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5218848u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5218864u:goto L4fa230;
case 5218884u:goto L4fa244;
case 5218902u:goto L4fa256;
case 5218908u:goto L4fa25c;
case 5218914u:goto L4fa262;
case 5218919u:goto L4fa267;
case 5218971u:goto L4fa29b;
case 5218980u:goto L4fa2a4;
default:goto out_flags;}
L4fa230:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5218864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5218865u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5218866u);r4=p;}
r7=LD(u32,4,(16u+r4),5218867u);
r6=r1;
ST(u8,1,(4u+r7),1u,5218873u);
r0=LD(u32,4,(0u+r6),5218877u);
r2=LD(u32,4,(124u+r0),5218879u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5218884u,5218882u);r4=p;pc=t;goto out;}
L4fa244:steps+=6;
r1=LD(u32,4,(36u+r6),5218884u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(80u+r6),5218891u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=34952u;
if(zf)goto L4fa267;
L4fa256:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5218902u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa267;
L4fa25c:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5218908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa267;
L4fa262:steps+=1;
r2=2184u;
L4fa267:steps+=19;
r3=LD(u32,4,(48u+r4),5218919u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5218923u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218923u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5218927u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218928u);r4=p;}
r2=LD(u32,4,(36u+r4),5218929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218933u);r4=p;}
r1=LD(u32,4,(44u+r4),5218934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218938u);r4=p;}
r0=LD(u32,4,(52u+r4),5218939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218943u);r4=p;}
r0=LD(u32,4,(64u+r4),5218944u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218948u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218949u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5218953u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218953u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218959u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5218963u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5218963u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5218320u,p=r4-4;ST(u32,4,p,5218971u,5218966u);r4=p;pc=t;goto out;}
L4fa29b:steps+=4;
r0=LD(u32,4,(0u+r6),5218971u);
r2=LD(u32,4,(100u+r0),5218973u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5218980u,5218978u);r4=p;pc=t;goto out;}
L4fa2a4:steps+=4;
{u32 x=LD(u32,4,r4,5218980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5218981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5218982u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5218983u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5218992u:goto L4fa2b0;
case 5219026u:goto L4fa2d2;
case 5219039u:goto L4fa2df;
case 5219045u:goto L4fa2e5;
case 5219098u:goto L4fa31a;
case 5219103u:goto L4fa31f;
case 5219146u:goto L4fa34a;
case 5219151u:goto L4fa34f;
case 5219190u:goto L4fa376;
case 5219195u:goto L4fa37b;
case 5219235u:goto L4fa3a3;
case 5219250u:goto L4fa3b2;
default:goto out_flags;}
L4fa2b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5218992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5219001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5219002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5219003u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5219004u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5219006u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5219011u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5219016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219018u);r4=p;}
r3=r1;
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5219026u,5219021u);r4=p;pc=t;goto out;}
L4fa2d2:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(((sf^of)|zf))goto L4fa3b2;
L4fa2df:steps+=2;
r6=LD(u32,4,(8u+r5),5219039u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4fa2e5:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219045u;if(X->exec(X->cpu,3,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219045u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),5219048u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5219053u;if(X->exec(X->cpu,3,67422396612640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219056u;if(X->exec(X->cpu,3,67701569486840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219056u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(16u+r4),0u,5219059u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5219064u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219064u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5219066u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5219070u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219070u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219074u;if(X->exec(X->cpu,3,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219077u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219079u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219079u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219083u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219085u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219089u;if(X->exec(X->cpu,3,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219092u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219092u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4fa31f;
L4fa31a:steps+=1;
ST(u8,1,(16u+r4),1u,5219098u);
L4fa31f:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219103u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219103u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(28u+r6),5219106u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5219111u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219111u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,5219113u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5219117u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219121u;if(X->exec(X->cpu,3,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219124u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219126u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219130u;if(X->exec(X->cpu,3,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219133u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219137u;if(X->exec(X->cpu,3,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219140u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219140u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4fa34f;
L4fa34a:steps+=1;
ST(u8,1,(16u+r4),1u,5219146u);
L4fa34f:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219151u;if(X->exec(X->cpu,8,67697274519584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219151u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(48u+r6),5219154u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5219159u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5219163u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219167u;if(X->exec(X->cpu,8,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219170u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219174u;if(X->exec(X->cpu,3,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219177u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219177u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219181u;if(X->exec(X->cpu,3,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219184u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219184u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4fa37b;
L4fa376:steps+=1;
ST(u8,1,(16u+r4),1u,5219190u);
L4fa37b:steps+=17;
r1=LD(u32,4,(16u+r4),5219195u);
r2=LD(u32,4,(40u+r5),5219199u);
r0=LD(u32,4,(28u+r5),5219202u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219205u);r4=p;}
r1=LD(u32,4,(24u+r5),5219206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219209u);r4=p;}
r2=LD(u32,4,(20u+r5),5219210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219213u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219214u);r4=p;}
r1=LD(u32,4,(16u+r5),5219215u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5219219u);r4=p;}
r0=(44u+r4);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5219224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219226u);r4=p;}
r0=LD(u32,4,(12u+r5),5219227u);
{u32 t=5683056u,p=r4-4;ST(u32,4,p,5219235u,5219230u);r4=p;pc=t;goto out;}
L4fa3a3:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5219045u;goto out_flags;}goto L4fa2e5;}
L4fa3b2:steps+=6;
{u32 x=LD(u32,4,r4,5219250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5219251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5219252u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5219255u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5219256u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5219264u:goto L4fa3c0;
case 5219281u:goto L4fa3d1;
case 5219294u:goto L4fa3de;
case 5219310u:goto L4fa3ee;
case 5219328u:goto L4fa400;
case 5219385u:goto L4fa439;
case 5219392u:goto L4fa440;
case 5219428u:goto L4fa464;
case 5219603u:goto L4fa513;
case 5219622u:goto L4fa526;
case 5219640u:goto L4fa538;
case 5219643u:goto L4fa53b;
case 5219652u:goto L4fa544;
default:goto out_flags;}
L4fa3c0:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5219267u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),5219270u);
r2=LD(u32,4,(124u+r0),5219272u);
ST(u32,4,(20u+r4),r7,5219275u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5219281u,5219279u);r4=p;pc=t;goto out;}
L4fa3d1:steps+=3;
r1=LD(u32,4,(40u+r4),5219281u);
ST(u32,4,(16u+r4),r0,5219285u);
{u32 t=4996080u,p=r4-4;ST(u32,4,p,5219294u,5219289u);r4=p;pc=t;goto out;}
L4fa3de:steps+=4;
ST(u32,4,(4u+r4),r0,5219294u);
r0=LD(u32,4,(36u+r4),5219298u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fa53b;
L4fa3ee:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5219310u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5219311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5219312u);r4=p;}
r6=LD(u32,4,(44u+r4),5219313u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,5219320u);
ST(u32,4,(24u+r4),r0,5219324u);
L4fa400:steps+=15;
r0=LD(u32,4,(4294967288u+r6),5219328u);
r1=LD(u32,4,(36u+r7),5219331u);
r2=LD(u32,4,(4294967292u+r6),5219334u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(68u+r4),5219340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),5219344u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(72u+r4),5219348u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(64u+r4),5219353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r4),5219361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),5219365u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r3+(r1<<2));
ST(u32,4,(44u+r4),0u,5219371u);
if(((sf^of)|zf))goto L4fa526;
L4fa439:steps+=1;
r4=(0u+r4);
L4fa440:steps+=11;
r2=LD(u8,1,(0u+r0),5219392u);
r3=LD(u32,4,(52u+r4),5219395u);
r5=LD(u32,4,(12u+r3),5219399u);
r3=LD(u32,4,(0u+r1),5219402u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5219418u);
if(((sf^of)|zf))goto L4fa513;
L4fa464:steps+=52;
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219448u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5219473u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219473u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(16u+r4),5219475u);
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r7=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r0=r3;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(48u+r4),r7,5219510u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u8,1,(16u+r4),5219516u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(48u+r4),5219521u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u32,4,(16u+r4),5219541u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(48u+r4),5219551u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(32u+r4),5219571u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5219590u);
ST(u32,4,(0u+r1),r0,5219594u);
r0=LD(u32,4,(36u+r4),5219596u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4fa513:steps+=5;
r2=LD(u32,4,(44u+r4),5219603u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r6),5219610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,5219612u);
if((sf^of)){if(steps>=X->end){pc=5219392u;goto out_flags;}goto L4fa440;}
L4fa526:steps+=4;
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5219625u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5219625u);}
ST(u32,4,(20u+r4),r6,5219630u);
if(!zf){if(steps>=X->end){pc=5219328u;goto out_flags;}goto L4fa400;}
L4fa538:steps+=3;
{u32 x=LD(u32,4,r4,5219640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5219641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5219642u);r4+=4;r3=x;}
L4fa53b:steps+=4;
r0=LD(u32,4,(0u+r7),5219643u);
r2=LD(u32,4,(100u+r0),5219645u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5219652u,5219650u);r4=p;pc=t;goto out;}
L4fa544:steps+=3;
{u32 x=LD(u32,4,r4,5219652u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5219656u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5219664u:goto L4fa550;
case 5219684u:goto L4fa564;
case 5219702u:goto L4fa576;
case 5219708u:goto L4fa57c;
case 5219714u:goto L4fa582;
case 5219719u:goto L4fa587;
case 5219771u:goto L4fa5bb;
case 5219780u:goto L4fa5c4;
default:goto out_flags;}
L4fa550:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5219664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5219665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5219666u);r4=p;}
r7=LD(u32,4,(16u+r4),5219667u);
r6=r1;
ST(u8,1,(4u+r7),1u,5219673u);
r0=LD(u32,4,(0u+r6),5219677u);
r2=LD(u32,4,(124u+r0),5219679u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5219684u,5219682u);r4=p;pc=t;goto out;}
L4fa564:steps+=6;
r1=LD(u32,4,(36u+r6),5219684u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(80u+r6),5219691u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=34952u;
if(zf)goto L4fa587;
L4fa576:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5219702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa587;
L4fa57c:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5219708u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa587;
L4fa582:steps+=1;
r2=2184u;
L4fa587:steps+=19;
r3=LD(u32,4,(48u+r4),5219719u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5219723u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219723u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5219727u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5219731u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219731u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219735u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219735u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5219739u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5219739u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219742u);r4=p;}
r2=LD(u32,4,(36u+r4),5219743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219747u);r4=p;}
r1=LD(u32,4,(48u+r4),5219748u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219752u);r4=p;}
r0=LD(u32,4,(56u+r4),5219753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219757u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219758u);r4=p;}
r1=LD(u32,4,(56u+r4),5219759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219763u);r4=p;}
r0=r7;
{u32 t=5218992u,p=r4-4;ST(u32,4,p,5219771u,5219766u);r4=p;pc=t;goto out;}
L4fa5bb:steps+=4;
r0=LD(u32,4,(0u+r6),5219771u);
r2=LD(u32,4,(100u+r0),5219773u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5219780u,5219778u);r4=p;pc=t;goto out;}
L4fa5c4:steps+=4;
{u32 x=LD(u32,4,r4,5219780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5219781u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5219782u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5219783u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5219792u:goto L4fa5d0;
case 5219803u:goto L4fa5db;
case 5219810u:goto L4fa5e2;
case 5219815u:goto L4fa5e7;
case 5219824u:goto L4fa5f0;
case 5219829u:goto L4fa5f5;
case 5219842u:goto L4fa602;
case 5219855u:goto L4fa60f;
case 5219878u:goto L4fa626;
case 5219885u:goto L4fa62d;
case 5219894u:goto L4fa636;
case 5219906u:goto L4fa642;
case 5219915u:goto L4fa64b;
case 5219920u:goto L4fa650;
case 5219929u:goto L4fa659;
case 5219941u:goto L4fa665;
default:goto out_flags;}
L4fa5d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5219792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5219793u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5219796u);
r2=LD(u32,4,(104u+r0),5219798u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5219803u,5219801u);r4=p;pc=t;goto out;}
L4fa5db:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r6),5219805u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa5e7;
L4fa5e2:steps+=4;
{u32 x=LD(u32,4,r4,5219810u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5219813u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5219814u);r4+=4;goto out;}
L4fa5e7:steps+=4;
r0=LD(u32,4,(0u+r6),5219815u);
r2=LD(u32,4,(124u+r0),5219817u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5219824u,5219822u);r4=p;pc=t;goto out;}
L4fa5f0:steps+=2;
{u32 x=LD(u32,4,(56u+r6),5219824u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa64b;
L4fa5f5:steps+=4;
r0=LD(u32,4,(36u+r6),5219829u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5219832u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219836u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5219842u,5219837u);r4=p;pc=t;goto out;}
L4fa602:steps+=3;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5219842u);r4=p;}
ST(u32,4,(76u+r6),r0,5219847u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5219855u,5219850u);r4=p;pc=t;goto out;}
L4fa60f:steps+=9;
r1=LD(u32,4,(40u+r6),5219855u);
r2=LD(u32,4,(36u+r6),5219858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219862u);r4=p;}
r1=LD(u32,4,(56u+r6),5219863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219866u);r4=p;}
r2=LD(u32,4,(76u+r6),5219867u);
ST(u32,4,(72u+r6),r0,5219870u);
{u32 t=5222720u,p=r4-4;ST(u32,4,p,5219878u,5219873u);r4=p;pc=t;goto out;}
L4fa626:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa650;
L4fa62d:steps+=3;
r0=LD(u32,4,(76u+r6),5219885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219888u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5219894u,5219889u);r4=p;pc=t;goto out;}
L4fa636:steps+=4;
r1=LD(u32,4,(72u+r6),5219894u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219897u);r4=p;}
ST(u32,4,(76u+r6),r3,5219898u);
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5219906u,5219901u);r4=p;pc=t;goto out;}
L4fa642:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r6),r3,5219909u);
ST(u8,1,(85u+r6),((r3>>0)&255u),5219912u);
L4fa64b:steps+=4;
{u32 x=LD(u32,4,r4,5219915u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5219918u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5219919u);r4+=4;goto out;}
L4fa650:steps+=3;
r2=LD(u32,4,(56u+r6),5219920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219923u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5219929u,5219924u);r4=p;pc=t;goto out;}
L4fa659:steps+=4;
r0=LD(u32,4,(88u+r6),5219929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219932u);r4=p;}
ST(u32,4,(56u+r6),r3,5219933u);
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5219941u,5219936u);r4=p;pc=t;goto out;}
L4fa665:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(88u+r6),r3,5219946u);
ST(u8,1,(85u+r6),((r0>>0)&255u),5219949u);
{u32 x=LD(u32,4,r4,5219952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5219953u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5219954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5219968u:goto L4fa680;
case 5219976u:goto L4fa688;
case 5220016u:goto L4fa6b0;
default:goto out_flags;}
L4fa680:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5219968u);r4=p;}
r6=r0;
{u32 t=5136576u,p=r4-4;ST(u32,4,p,5219976u,5219971u);r4=p;pc=t;goto out;}
L4fa688:steps+=13;
r0=LD(u32,4,(20u+r4),5219976u);
r1=LD(u32,4,(16u+r4),5219980u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5219984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219986u);r4=p;}
r0=LD(u32,4,(16u+r4),5219987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219991u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),5219992u)))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5219996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219999u);r4=p;}
r0=LD(u32,4,(7893360u),5220000u);
ST(u32,4,(0u+r6),7362244u,5220005u);
{u32 t=5220112u,p=r4-4;ST(u32,4,p,5220016u,5220011u);r4=p;pc=t;goto out;}
L4fa6b0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5220018u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5220019u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5220032u:goto L4fa6c0;
case 5220040u:goto L4fa6c8;
case 5220047u:goto L4fa6cf;
case 5220053u:goto L4fa6d5;
case 5220056u:goto L4fa6d8;
default:goto out_flags;}
L4fa6c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220032u);r4=p;}
r6=r1;
{u32 t=5220448u,p=r4-4;ST(u32,4,p,5220040u,5220035u);r4=p;pc=t;goto out;}
L4fa6c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5220040u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa6d8;
L4fa6cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220047u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5220053u,5220048u);r4=p;pc=t;goto out;}
L4fa6d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fa6d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5220058u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5220059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5220064u:goto L4fa6e0;
case 5220072u:goto L4fa6e8;
case 5220106u:goto L4fa70a;
default:goto out_flags;}
L4fa6e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220064u);r4=p;}
r6=r0;
{u32 t=5136576u,p=r4-4;ST(u32,4,p,5220072u,5220067u);r4=p;pc=t;goto out;}
L4fa6e8:steps+=12;
r0=LD(u32,4,(16u+r4),5220072u);
r1=LD(u32,4,(12u+r4),5220076u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5220080u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220082u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220086u);r4=p;}
r0=LD(u32,4,(24u+r4),5220087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220092u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+r6),7362244u,5220095u);
{u32 t=5220112u,p=r4-4;ST(u32,4,p,5220106u,5220101u);r4=p;pc=t;goto out;}
L4fa70a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5220108u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5220109u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5220112u:goto L4fa710;
case 5220141u:goto L4fa72d;
case 5220149u:goto L4fa735;
case 5220158u:goto L4fa73e;
case 5220160u:goto L4fa740;
case 5220165u:goto L4fa745;
case 5220178u:goto L4fa752;
case 5220189u:goto L4fa75d;
case 5220194u:goto L4fa762;
case 5220197u:goto L4fa765;
case 5220252u:goto L4fa79c;
case 5220265u:goto L4fa7a9;
case 5220281u:goto L4fa7b9;
case 5220289u:goto L4fa7c1;
case 5220306u:goto L4fa7d2;
default:goto out_flags;}
L4fa710:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5220112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5220121u);r4=p;}
ST(u32,4,(24u+r6),r0,5220122u);
r0=LD(u32,4,(848u+r0),5220125u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5220131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220132u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 t=LD(u32,4,(7230312u),5220135u),p=r4-4;ST(u32,4,p,5220141u,5220135u);r4=p;pc=t;goto out;}
L4fa72d:steps+=3;
{u32 x=LD(u8,1,(28u+r5),5220141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L4fa740;
L4fa735:steps+=3;
{u32 x=90u,p=r4-4;ST(u32,4,p,x,5220149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5220151u);r4=p;}
{u32 t=LD(u32,4,(7229480u),5220152u),p=r4-4;ST(u32,4,p,5220158u,5220152u);r4=p;pc=t;goto out;}
L4fa73e:steps+=1;
goto L4fa745;
L4fa740:steps+=1;
r0=96u;
L4fa745:steps+=5;
r1=LD(u32,4,(12u+r5),5220165u);
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5220168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220171u);r4=p;}
{u32 t=LD(u32,4,(7229776u),5220172u),p=r4-4;ST(u32,4,p,5220178u,5220172u);r4=p;pc=t;goto out;}
L4fa752:steps+=4;
r1=LD(u32,4,(8u+r5),5220178u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r1),5220183u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fa762;
L4fa75d:steps+=2;
r1=LD(u32,4,(4u+r1),5220189u);
goto L4fa765;
L4fa762:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4fa765:steps+=22;
r2=LD(u32,4,(16u+r5),5220197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220200u);r4=p;}
r1=LD(u8,1,(24u+r5),5220201u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220205u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5220207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220209u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5220211u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220213u);r4=p;}
r2=LD(u8,1,(20u+r5),5220214u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220222u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220223u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(300u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(400u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5220238u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220239u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220241u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220245u);r4=p;}
{u32 t=LD(u32,4,(7229484u),5220246u),p=r4-4;ST(u32,4,p,5220252u,5220246u);r4=p;pc=t;goto out;}
L4fa79c:steps+=5;
r3=LD(u32,4,(7229548u),5220252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5220259u);r4=p;}
ST(u32,4,(20u+r6),r0,5220260u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5220265u,5220263u);r4=p;pc=t;goto out;}
L4fa7a9:steps+=5;
ST(u32,4,(12u+r4),r0,5220265u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5220274u);r4=p;}
{u32 t=LD(u32,4,(7229508u),5220275u),p=r4-4;ST(u32,4,p,5220281u,5220275u);r4=p;pc=t;goto out;}
L4fa7b9:steps+=4;
r1=LD(u32,4,(12u+r4),5220281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5220286u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5220289u,5220287u);r4=p;pc=t;goto out;}
L4fa7c1:steps+=5;
r2=LD(u32,4,(24u+r6),5220289u);
r0=LD(u32,4,(848u+r2),5220292u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5220298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220299u);r4=p;}
{u32 t=LD(u32,4,(7230292u),5220300u),p=r4-4;ST(u32,4,p,5220306u,5220300u);r4=p;pc=t;goto out;}
L4fa7d2:steps+=11;
r1=LD(u32,4,(16u+r4),5220306u);
r2=LD(u32,4,(20u+r4),5220310u);
{u32 x=LD(u32,4,r4,5220314u);r4+=4;r7=x;}
ST(u32,4,(12u+r6),r1,5220315u);
ST(u32,4,(4u+r6),r2,5220318u);
ST(u8,1,(28u+r6),0u,5220321u);
ST(u8,1,(29u+r6),0u,5220325u);
{u32 x=LD(u32,4,r4,5220329u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5220332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5220333u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5220336u:goto L4fa7f0;
case 5220357u:goto L4fa805;
case 5220379u:goto L4fa81b;
case 5220389u:goto L4fa825;
case 5220431u:goto L4fa84f;
default:goto out_flags;}
L4fa7f0:steps+=6;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5220339u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5220346u);
r0=r6;
{u32 t=5136576u,p=r4-4;ST(u32,4,p,5220357u,5220352u);r4=p;pc=t;goto out;}
L4fa805:steps+=7;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220360u);r4=p;}
ST(u32,4,(0u+r6),7362244u,5220361u);
r1=LD(u32,4,(20u+r7),5220367u);
{u32 x=60u,p=r4-4;ST(u32,4,p,x,5220370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220372u);r4=p;}
{u32 t=LD(u32,4,(7229540u),5220373u),p=r4-4;ST(u32,4,p,5220379u,5220373u);r4=p;pc=t;goto out;}
L4fa81b:steps+=3;
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220382u);r4=p;}
{u32 t=LD(u32,4,(7229536u),5220383u),p=r4-4;ST(u32,4,p,5220389u,5220383u);r4=p;pc=t;goto out;}
L4fa825:steps+=14;
ST(u32,4,(20u+r6),r0,5220389u);
r0=LD(u32,4,(24u+r7),5220392u);
ST(u32,4,(24u+r6),r0,5220395u);
r1=LD(u32,4,(12u+r7),5220398u);
ST(u32,4,(12u+r6),r1,5220401u);
r2=LD(u32,4,(4u+r7),5220404u);
r1=LD(u32,4,(60u+r4),5220407u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(28u+r6),((r0>>0)&255u),5220413u);
ST(u8,1,(29u+r6),((r0>>0)&255u),5220416u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r2,5220421u);
r0=r6;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5220431u,5220426u);r4=p;pc=t;goto out;}
L4fa84f:steps+=2;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5220434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5220448u:goto L4fa860;
case 5220467u:goto L4fa873;
default:goto out_flags;}
L4fa860:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220448u);r4=p;}
r6=r1;
r0=LD(u32,4,(20u+r6),5220451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220454u);r4=p;}
ST(u32,4,(0u+r6),7362244u,5220455u);
{u32 t=LD(u32,4,(7229504u),5220461u),p=r4-4;ST(u32,4,p,5220467u,5220461u);r4=p;pc=t;goto out;}
L4fa873:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,5220469u);r4+=4;r6=x;}
{pc=5136672u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5220480u:goto L4fa880;
case 5220505u:goto L4fa899;
case 5220520u:goto L4fa8a8;
case 5220553u:goto L4fa8c9;
case 5220558u:goto L4fa8ce;
case 5220561u:goto L4fa8d1;
case 5220581u:goto L4fa8e5;
case 5220585u:goto L4fa8e9;
case 5220602u:goto L4fa8fa;
default:goto out_flags;}
L4fa880:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5220483u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5220484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5220486u);r4=p;}
r7=r1;
r0=LD(u32,4,(24u+r7),5220489u);
r1=LD(u32,4,(848u+r0),5220492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220498u);r4=p;}
{u32 t=LD(u32,4,(7230312u),5220499u),p=r4-4;ST(u32,4,p,5220505u,5220499u);r4=p;pc=t;goto out;}
L4fa899:steps+=6;
r2=LD(u32,4,(20u+r7),5220505u);
r3=LD(u32,4,(7229548u),5220508u);
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220517u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5220520u,5220518u);r4=p;pc=t;goto out;}
L4fa8a8:steps+=10;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
r0=LD(u32,4,(36u+r4),5220524u);
{u32 x=LD(u32,4,(24u+r0),5220528u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r0),5220532u);
ST(u32,4,(16u+r4),r2,5220535u);
ST(u32,4,(20u+r4),r2,5220539u);
ST(u32,4,(24u+r4),r2,5220543u);
ST(u32,4,(28u+r4),r2,5220547u);
if(cf)goto L4fa8ce;
L4fa8c9:steps+=2;
r0=LD(u32,4,(4u+r0),5220553u);
goto L4fa8d1;
L4fa8ce:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fa8d1:steps+=8;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220561u);r4=p;}
{u32 x=3072u,p=r4-4;ST(u32,4,p,x,5220562u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220572u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220574u);r4=p;}
{u32 t=LD(u32,4,(7230272u),5220575u),p=r4-4;ST(u32,4,p,5220581u,5220575u);r4=p;pc=t;goto out;}
L4fa8e5:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5220581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220582u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5220585u,5220583u);r4=p;pc=t;goto out;}
L4fa8e9:steps+=5;
r0=LD(u32,4,(24u+r7),5220585u);
r1=LD(u32,4,(848u+r0),5220588u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220594u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220595u);r4=p;}
{u32 t=LD(u32,4,(7230292u),5220596u),p=r4-4;ST(u32,4,p,5220602u,5220596u);r4=p;pc=t;goto out;}
L4fa8fa:steps+=7;
r0=LD(u32,4,(24u+r4),5220602u);
{u32 x=LD(u32,4,r4,5220606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5220607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5220608u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5220609u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5220613u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fa910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5220624u:goto L4fa910;
case 5220741u:goto L4fa985;
case 5220756u:goto L4fa994;
case 5220761u:goto L4fa999;
case 5220775u:goto L4fa9a7;
case 5220785u:goto L4fa9b1;
case 5220801u:goto L4fa9c1;
case 5220805u:goto L4fa9c5;
case 5220824u:goto L4fa9d8;
case 5220835u:goto L4fa9e3;
case 5220839u:goto L4fa9e7;
case 5220853u:goto L4fa9f5;
case 5220861u:goto L4fa9fd;
case 5220874u:goto L4faa0a;
case 5220882u:goto L4faa12;
case 5220897u:goto L4faa21;
case 5220914u:goto L4faa32;
case 5220952u:goto L4faa58;
case 5220962u:goto L4faa62;
case 5220975u:goto L4faa6f;
case 5220984u:goto L4faa78;
case 5220989u:goto L4faa7d;
case 5220992u:goto L4faa80;
case 5221032u:goto L4faaa8;
case 5221047u:goto L4faab7;
case 5221059u:goto L4faac3;
case 5221065u:goto L4faac9;
case 5221074u:goto L4faad2;
case 5221079u:goto L4faad7;
case 5221082u:goto L4faada;
case 5221115u:goto L4faafb;
case 5221134u:goto L4fab0e;
case 5221146u:goto L4fab1a;
case 5221157u:goto L4fab25;
case 5221168u:goto L4fab30;
case 5221180u:goto L4fab3c;
case 5221197u:goto L4fab4d;
case 5221213u:goto L4fab5d;
case 5221215u:goto L4fab5f;
case 5221249u:goto L4fab81;
case 5221262u:goto L4fab8e;
case 5221274u:goto L4fab9a;
case 5221280u:goto L4faba0;
case 5221289u:goto L4faba9;
case 5221297u:goto L4fabb1;
case 5221301u:goto L4fabb5;
case 5221328u:goto L4fabd0;
case 5221347u:goto L4fabe3;
case 5221359u:goto L4fabef;
case 5221375u:goto L4fabff;
case 5221392u:goto L4fac10;
case 5221401u:goto L4fac19;
case 5221405u:goto L4fac1d;
case 5221409u:goto L4fac21;
case 5221419u:goto L4fac2b;
case 5221443u:goto L4fac43;
case 5221448u:goto L4fac48;
case 5221461u:goto L4fac55;
case 5221469u:goto L4fac5d;
case 5221482u:goto L4fac6a;
case 5221496u:goto L4fac78;
case 5221610u:goto L4facea;
case 5221637u:goto L4fad05;
case 5221682u:goto L4fad32;
case 5221694u:goto L4fad3e;
case 5221707u:goto L4fad4b;
case 5221716u:goto L4fad54;
case 5221722u:goto L4fad5a;
case 5221731u:goto L4fad63;
case 5221740u:goto L4fad6c;
case 5221745u:goto L4fad71;
case 5221748u:goto L4fad74;
case 5221761u:goto L4fad81;
case 5221767u:goto L4fad87;
case 5221776u:goto L4fad90;
case 5221781u:goto L4fad95;
case 5221784u:goto L4fad98;
case 5221797u:goto L4fada5;
case 5221808u:goto L4fadb0;
case 5221819u:goto L4fadbb;
case 5221831u:goto L4fadc7;
case 5221844u:goto L4fadd4;
case 5221860u:goto L4fade4;
case 5221862u:goto L4fade6;
case 5221875u:goto L4fadf3;
case 5221881u:goto L4fadf9;
case 5221890u:goto L4fae02;
case 5221898u:goto L4fae0a;
case 5221902u:goto L4fae0e;
case 5221915u:goto L4fae1b;
case 5221927u:goto L4fae27;
case 5221939u:goto L4fae33;
case 5221951u:goto L4fae3f;
case 5221964u:goto L4fae4c;
case 5221973u:goto L4fae55;
case 5221979u:goto L4fae5b;
case 5221988u:goto L4fae64;
case 5222001u:goto L4fae71;
case 5222003u:goto L4fae73;
case 5222016u:goto L4fae80;
case 5222022u:goto L4fae86;
case 5222031u:goto L4fae8f;
case 5222039u:goto L4fae97;
case 5222043u:goto L4fae9b;
case 5222056u:goto L4faea8;
case 5222067u:goto L4faeb3;
case 5222078u:goto L4faebe;
case 5222090u:goto L4faeca;
case 5222103u:goto L4faed7;
case 5222112u:goto L4faee0;
case 5222120u:goto L4faee8;
case 5222124u:goto L4faeec;
case 5222137u:goto L4faef9;
case 5222143u:goto L4faeff;
case 5222156u:goto L4faf0c;
case 5222158u:goto L4faf0e;
case 5222171u:goto L4faf1b;
case 5222185u:goto L4faf29;
case 5222193u:goto L4faf31;
case 5222203u:goto L4faf3b;
case 5222236u:goto L4faf5c;
case 5222275u:goto L4faf83;
case 5222287u:goto L4faf8f;
case 5222300u:goto L4faf9c;
case 5222316u:goto L4fafac;
case 5222320u:goto L4fafb0;
case 5222331u:goto L4fafbb;
case 5222454u:goto L4fb036;
case 5222456u:goto L4fb038;
case 5222464u:goto L4fb040;
case 5222468u:goto L4fb044;
case 5222472u:goto L4fb048;
case 5222474u:goto L4fb04a;
case 5222503u:goto L4fb067;
case 5222534u:goto L4fb086;
case 5222538u:goto L4fb08a;
case 5222560u:goto L4fb0a0;
case 5222566u:goto L4fb0a6;
case 5222596u:goto L4fb0c4;
case 5222609u:goto L4fb0d1;
case 5222616u:goto L4fb0d8;
case 5222623u:goto L4fb0df;
case 5222641u:goto L4fb0f1;
case 5222673u:goto L4fb111;
default:goto out_flags;}
L4fa910:steps+=35;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5220624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5220630u);r4=p;}
{u32 x=7149195u,p=r4-4;ST(u32,4,p,x,5220632u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5220637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220643u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5220650u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r0,5220657u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5220664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5220665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5220666u);r4=p;}
r0=LD(u32,4,(7721152u),5220667u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220674u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5220682u);
r6=LD(u32,4,(8u+r5),5220688u);
r2=LD(u32,4,(4u+r6),5220691u);
r0=LD(u32,4,(24u+r5),5220694u);
r7=LD(u32,4,(20u+r5),5220697u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220700u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5220702u);r4=p;}
{u32 x=7756452u,p=r4-4;ST(u32,4,p,x,5220707u);r4=p;}
r3=r1;
r1=LD(u32,4,(28u+r5),5220714u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220719u);r4=p;}
ST(u32,4,(76u+r4),r3,5220720u);
ST(u32,4,(64u+r4),r6,5220724u);
ST(u32,4,(60u+r4),r0,5220728u);
ST(u32,4,(44u+r4),r1,5220732u);
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5220741u,5220736u);r4=p;pc=t;goto out;}
L4fa985:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5220746u);
if(zf)goto L4fac48;
L4fa994:steps+=1;
{u32 t=5029776u,p=r4-4;ST(u32,4,p,5220761u,5220756u);r4=p;pc=t;goto out;}
L4fa999:steps+=4;
r2=r0;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,5220765u);
if(zf)goto L4fb0f1;
L4fa9a7:steps+=3;
r0=LD(u32,4,(28u+r4),5220775u);
{u32 x=LD(u32,4,(124u+r0),5220779u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fa9c5;
L4fa9b1:steps+=6;
r0=LD(u32,4,(112u+r0),5220785u);
r1=LD(u32,4,(0u+r0),5220788u);
r2=LD(u32,4,(128u+r1),5220790u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220798u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5220801u,5220799u);r4=p;pc=t;goto out;}
L4fa9c1:steps+=1;
r2=LD(u32,4,(36u+r4),5220801u);
L4fa9c5:steps+=5;
r0=LD(u32,4,(7893360u),5220805u);
r1=LD(u32,4,(800u+r0),5220810u);
r0=LD(u32,4,(4u+r6),5220816u);
{u32 x=r0,y=(LD(u32,4,(96u+r1),5220819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa9fd;
L4fa9d8:steps+=2;
r1=LD(u32,4,(7893360u),5220824u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5220835u,5220830u);r4=p;pc=t;goto out;}
L4fa9e3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa9fd;
L4fa9e7:steps+=3;
r1=LD(u32,4,(876u+r1),5220839u);
r6=LD(u32,4,(48u+r1),5220845u);
{u32 t=5015344u,p=r4-4;ST(u32,4,p,5220853u,5220848u);r4=p;pc=t;goto out;}
L4fa9f5:steps+=2;
r6=LD(u32,4,(44u+r4),5220853u);
r2=LD(u32,4,(36u+r4),5220857u);
L4fa9fd:steps+=6;
r0=LD(u32,4,(0u+r2),5220861u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220867u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220868u);r4=p;}
r2=LD(u32,4,(68u+r0),5220869u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5220874u,5220872u);r4=p;pc=t;goto out;}
L4faa0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fac1d;
L4faa12:steps+=5;
r0=LD(u32,4,(20u+r3),5220882u);
r1=LD(u32,4,(16u+r4),5220885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220890u);r4=p;}
{u32 t=LD(u32,4,(7229548u),5220891u),p=r4-4;ST(u32,4,p,5220897u,5220891u);r4=p;pc=t;goto out;}
L4faa21:steps+=5;
r2=LD(u32,4,(16u+r4),5220897u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5220901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220903u);r4=p;}
ST(u32,4,(52u+r4),r0,5220904u);
{u32 t=LD(u32,4,(7229488u),5220908u),p=r4-4;ST(u32,4,p,5220914u,5220908u);r4=p;pc=t;goto out;}
L4faa32:steps+=15;
r2=LD(u32,4,(24u+r4),5220914u);
r0=LD(u32,4,(4u+r2),5220918u);
r1=LD(u32,4,(0u+r2),5220921u);
r2=LD(u32,4,(12u+r2),5220923u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220928u);r4=p;}
r2=LD(u32,4,(28u+r4),5220929u);
r2=LD(u32,4,(8u+r2),5220933u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220939u);r4=p;}
r0=LD(u32,4,(28u+r4),5220940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220945u);r4=p;}
{u32 t=LD(u32,4,(7229532u),5220946u),p=r4-4;ST(u32,4,p,5220952u,5220946u);r4=p;pc=t;goto out;}
L4faa58:steps+=2;
{u32 x=LD(u8,1,(28u+r3),5220952u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fab1a;
L4faa62:steps+=4;
r1=LD(u32,4,(16u+r4),5220962u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220966u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220968u);r4=p;}
{u32 t=LD(u32,4,(7229552u),5220969u),p=r4-4;ST(u32,4,p,5220975u,5220969u);r4=p;pc=t;goto out;}
L4faa6f:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5220975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5220979u);
if(cf)goto L4faa7d;
L4faa78:steps+=2;
r0=LD(u32,4,(4u+r7),5220984u);
goto L4faa80;
L4faa7d:steps+=1;
r0=(4u+r7);
L4faa80:steps+=14;
r2=LD(u32,4,(16u+r5),5220992u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5220995u;if(X->exec(X->cpu,7,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5220995u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(4u+r3),5220998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221001u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5221002u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221002u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5221009u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5221013u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221017u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5221018u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221021u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221023u;if(X->exec(X->cpu,44,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5221023u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221025u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5221025u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5221032u,5221027u);r4=p;pc=t;goto out;}
L4faaa8:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221032u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221036u;if(X->exec(X->cpu,8,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221036u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221039u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5221040u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221040u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5221047u,5221042u);r4=p;pc=t;goto out;}
L4faab7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221047u);r4=p;}
r0=LD(u32,4,(32u+r4),5221048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221052u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5221053u),p=r4-4;ST(u32,4,p,5221059u,5221053u);r4=p;pc=t;goto out;}
L4faac3:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5221059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fab1a;
L4faac9:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5221065u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5221069u);
if(cf)goto L4faad7;
L4faad2:steps+=2;
r0=LD(u32,4,(4u+r7),5221074u);
goto L4faada;
L4faad7:steps+=1;
r0=(4u+r7);
L4faada:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221082u);r4=p;}
r1=LD(u32,4,(16u+r5),5221083u);
{u32 x=r1,y=(LD(u32,4,(4u+r3),5221086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221089u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5221093u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5221097u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221101u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221104u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221104u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5221115u,5221110u);r4=p;pc=t;goto out;}
L4faafb:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221115u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221119u;if(X->exec(X->cpu,8,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221122u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5221123u;if(X->exec(X->cpu,8,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221123u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5221134u,5221129u);r4=p;pc=t;goto out;}
L4fab0e:steps+=4;
r2=LD(u32,4,(28u+r4),5221134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221138u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221139u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5221140u),p=r4-4;ST(u32,4,p,5221146u,5221140u);r4=p;pc=t;goto out;}
L4fab1a:steps+=3;
r1=LD(u32,4,(40u+r4),5221146u);
r0=r1;
{u32 t=4996064u,p=r4-4;ST(u32,4,p,5221157u,5221152u);r4=p;pc=t;goto out;}
L4fab25:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
r0=r1;
{u32 t=4996048u,p=r4-4;ST(u32,4,p,5221168u,5221163u);r4=p;pc=t;goto out;}
L4fab30:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 t=4996032u,p=r4-4;ST(u32,4,p,5221180u,5221175u);r4=p;pc=t;goto out;}
L4fab3c:steps+=6;
r1=LD(u32,4,(16u+r4),5221180u);
r0=((r0>>0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221190u);r4=p;}
{u32 t=LD(u32,4,(7229552u),5221191u),p=r4-4;ST(u32,4,p,5221197u,5221191u);r4=p;pc=t;goto out;}
L4fab4d:steps+=5;
{u32 x=LD(u32,4,(24u+r7),5221197u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5221201u);
r0=(4u+r7);
ST(u32,4,(20u+r4),r0,5221207u);
if(cf)goto L4fab5f;
L4fab5d:steps+=1;
r0=LD(u32,4,(0u+r0),5221213u);
L4fab5f:steps+=11;
r2=LD(u32,4,(16u+r5),5221215u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5221218u;if(X->exec(X->cpu,7,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221218u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(4u+r3),5221221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221224u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5221228u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221228u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r2,5221232u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5221236u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221236u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221240u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5221241u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221241u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5221249u,5221244u);r4=p;pc=t;goto out;}
L4fab81:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221249u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221253u;if(X->exec(X->cpu,8,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221253u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221256u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5221262u,5221257u);r4=p;pc=t;goto out;}
L4fab8e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221262u);r4=p;}
r0=LD(u32,4,(32u+r4),5221263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221267u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5221268u),p=r4-4;ST(u32,4,p,5221274u,5221268u);r4=p;pc=t;goto out;}
L4fab9a:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5221274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fabef;
L4faba0:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5221280u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5221284u);
if(cf)goto L4fabb1;
L4faba9:steps+=3;
r2=LD(u32,4,(20u+r4),5221289u);
r0=LD(u32,4,(0u+r2),5221293u);
goto L4fabb5;
L4fabb1:steps+=1;
r0=LD(u32,4,(20u+r4),5221297u);
L4fabb5:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221302u);r4=p;}
r0=LD(u32,4,(16u+r5),5221303u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),5221306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5221312u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5221316u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221320u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221320u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5221328u,5221323u);r4=p;pc=t;goto out;}
L4fabd0:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221328u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5221332u;if(X->exec(X->cpu,8,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221332u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221335u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5221336u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5221336u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5221347u,5221342u);r4=p;pc=t;goto out;}
L4fabe3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221347u);r4=p;}
r0=LD(u32,4,(32u+r4),5221348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221352u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5221353u),p=r4-4;ST(u32,4,p,5221359u,5221353u);r4=p;pc=t;goto out;}
L4fabef:steps+=5;
r1=LD(u32,4,(44u+r4),5221359u);
r2=LD(u32,4,(16u+r4),5221363u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221367u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221368u);r4=p;}
{u32 t=LD(u32,4,(7229548u),5221369u),p=r4-4;ST(u32,4,p,5221375u,5221369u);r4=p;pc=t;goto out;}
L4fabff:steps+=7;
r0=LD(u32,4,(36u+r4),5221375u);
r2=LD(u32,4,(16u+r4),5221379u);
r1=LD(u32,4,(0u+r0),5221383u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221386u);r4=p;}
r0=LD(u32,4,(104u+r1),5221387u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5221392u,5221390u);r4=p;pc=t;goto out;}
L4fac10:steps+=2;
r6=LD(u32,4,(28u+r4),5221392u);
{u32 t=5029328u,p=r4-4;ST(u32,4,p,5221401u,5221396u);r4=p;pc=t;goto out;}
L4fac19:steps+=2;
r1=r6;
goto L4fac21;
L4fac1d:steps+=1;
r1=LD(u32,4,(28u+r4),5221405u);
L4fac21:steps+=2;
{u32 x=LD(u32,4,(124u+r1),5221409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fb0f1;
L4fac2b:steps+=10;
r0=LD(u32,4,(112u+r1),5221419u);
r2=LD(u32,4,(0u+r0),5221422u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221424u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5221426u);r4=p;}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221434u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221437u);r4=p;}
r0=LD(u32,4,(100u+r2),5221438u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5221443u,5221441u);r4=p;pc=t;goto out;}
L4fac43:steps+=1;
goto L4fb0f1;
L4fac48:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5221448u),y=(7894424u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb0f1;
L4fac55:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221461u);r4=p;}
{u32 t=LD(u32,4,(7229500u),5221463u),p=r4-4;ST(u32,4,p,5221469u,5221463u);r4=p;pc=t;goto out;}
L4fac5d:steps+=5;
r1=LD(u32,4,(20u+r3),5221469u);
r6=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221475u);r4=p;}
{u32 t=LD(u32,4,(7229548u),5221476u),p=r4-4;ST(u32,4,p,5221482u,5221476u);r4=p;pc=t;goto out;}
L4fac6a:steps+=6;
r2=LD(u32,4,(0u+r3),5221482u);
ST(u32,4,(48u+r4),r0,5221484u);
r0=LD(u32,4,(28u+r2),5221488u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5221491u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5221496u,5221494u);r4=p;pc=t;goto out;}
L4fac78:steps+=31;
r2=LD(u32,4,(12u+r3),5221496u);
r1=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221504u);r4=p;}
ST(u32,4,(80u+r4),r0,5221505u);
ST(u32,4,(36u+r4),r1,5221509u);
ST(u32,4,(44u+r4),r2,5221513u);
ST(u32,4,(80u+r4),r1,5221517u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221527u);r4=p;}
ST(u32,4,(88u+r4),r0,5221528u);
ST(u32,4,(88u+r4),r2,5221532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221536u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221541u);r4=p;}
ST(u32,4,(100u+r4),r0,5221542u);
ST(u32,4,(88u+r4),r0,5221546u);
ST(u32,4,(104u+r4),r0,5221550u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221554u);r4=p;}
ST(u32,4,(112u+r4),r0,5221555u);
ST(u32,4,(116u+r4),r0,5221559u);
ST(u32,4,(120u+r4),r0,5221563u);
ST(u32,4,(124u+r4),r0,5221567u);
ST(u32,4,(128u+r4),r0,5221571u);
ST(u16,2,(104u+r4),1u,5221578u);
ST(u32,4,(108u+r4),r0,5221585u);
ST(u16,2,(106u+r4),32u,5221589u);
ST(u32,4,(92u+r4),40u,5221596u);
{u32 t=LD(u32,4,(7229492u),5221604u),p=r4-4;ST(u32,4,p,5221610u,5221604u);r4=p;pc=t;goto out;}
L4facea:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221610u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221612u);r4=p;}
ST(u32,4,(32u+r4),r0,5221614u);
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221622u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221623u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221630u);r4=p;}
{u32 t=LD(u32,4,(7229492u),5221631u),p=r4-4;ST(u32,4,p,5221637u,5221631u);r4=p;pc=t;goto out;}
L4fad05:steps+=12;
r1=LD(u32,4,(24u+r4),5221637u);
r2=LD(u32,4,(28u+r4),5221641u);
ST(u32,4,(32u+r4),r0,5221645u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,5221651u);
ST(u32,4,(112u+r4),r0,5221655u);
r0=LD(u32,4,(36u+r4),5221659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221664u);r4=p;}
ST(u32,4,(124u+r4),r2,5221665u);
ST(u32,4,(128u+r4),r0,5221669u);
{u32 t=LD(u32,4,(7229548u),5221676u),p=r4-4;ST(u32,4,p,5221682u,5221676u);r4=p;pc=t;goto out;}
L4fad32:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221682u);r4=p;}
ST(u32,4,(20u+r4),r0,5221684u);
{u32 t=LD(u32,4,(7229544u),5221688u),p=r4-4;ST(u32,4,p,5221694u,5221688u);r4=p;pc=t;goto out;}
L4fad3e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221694u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221700u);r4=p;}
{u32 t=LD(u32,4,(7230296u),5221701u),p=r4-4;ST(u32,4,p,5221707u,5221701u);r4=p;pc=t;goto out;}
L4fad4b:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5221707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221709u);r4=p;}
{u32 t=LD(u32,4,(7229488u),5221710u),p=r4-4;ST(u32,4,p,5221716u,5221710u);r4=p;pc=t;goto out;}
L4fad54:steps+=2;
{u32 x=LD(u8,1,(28u+r3),5221716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fada5;
L4fad5a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221724u);r4=p;}
{u32 t=LD(u32,4,(7229552u),5221725u),p=r4-4;ST(u32,4,p,5221731u,5221725u);r4=p;pc=t;goto out;}
L4fad63:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5221731u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5221735u);
if(cf)goto L4fad71;
L4fad6c:steps+=2;
r0=LD(u32,4,(4u+r7),5221740u);
goto L4fad74;
L4fad71:steps+=1;
r0=(4u+r7);
L4fad74:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221749u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5221750u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5221752u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221754u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5221755u),p=r4-4;ST(u32,4,p,5221761u,5221755u);r4=p;pc=t;goto out;}
L4fad81:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5221761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fada5;
L4fad87:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5221767u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5221771u);
if(cf)goto L4fad95;
L4fad90:steps+=2;
r0=LD(u32,4,(4u+r7),5221776u);
goto L4fad98;
L4fad95:steps+=1;
r0=(4u+r7);
L4fad98:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221785u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5221786u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5221788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221790u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5221791u),p=r4-4;ST(u32,4,p,5221797u,5221791u);r4=p;pc=t;goto out;}
L4fada5:steps+=3;
r1=LD(u32,4,(40u+r4),5221797u);
r0=r1;
{u32 t=4996064u,p=r4-4;ST(u32,4,p,5221808u,5221803u);r4=p;pc=t;goto out;}
L4fadb0:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
r0=r1;
{u32 t=4996048u,p=r4-4;ST(u32,4,p,5221819u,5221814u);r4=p;pc=t;goto out;}
L4fadbb:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 t=4996032u,p=r4-4;ST(u32,4,p,5221831u,5221826u);r4=p;pc=t;goto out;}
L4fadc7:steps+=5;
r0=((r0>>0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221837u);r4=p;}
{u32 t=LD(u32,4,(7229552u),5221838u),p=r4-4;ST(u32,4,p,5221844u,5221838u);r4=p;pc=t;goto out;}
L4fadd4:steps+=5;
{u32 x=LD(u32,4,(24u+r7),5221844u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5221848u);
r0=(4u+r7);
ST(u32,4,(20u+r4),r0,5221854u);
if(cf)goto L4fade6;
L4fade4:steps+=1;
r0=LD(u32,4,(0u+r0),5221860u);
L4fade6:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221863u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221864u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221868u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5221869u),p=r4-4;ST(u32,4,p,5221875u,5221869u);r4=p;pc=t;goto out;}
L4fadf3:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5221875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fae1b;
L4fadf9:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5221881u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5221885u);
if(cf)goto L4fae0a;
L4fae02:steps+=3;
r2=LD(u32,4,(20u+r4),5221890u);
r0=LD(u32,4,(0u+r2),5221894u);
goto L4fae0e;
L4fae0a:steps+=1;
r0=LD(u32,4,(20u+r4),5221898u);
L4fae0e:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221903u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221904u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5221906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221908u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5221909u),p=r4-4;ST(u32,4,p,5221915u,5221909u);r4=p;pc=t;goto out;}
L4fae1b:steps+=4;
r0=LD(u32,4,(16u+r4),5221915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221920u);r4=p;}
{u32 t=LD(u32,4,(7229548u),5221921u),p=r4-4;ST(u32,4,p,5221927u,5221921u);r4=p;pc=t;goto out;}
L4fae27:steps+=4;
r1=LD(u32,4,(32u+r4),5221927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221931u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221932u);r4=p;}
{u32 t=LD(u32,4,(7229548u),5221933u),p=r4-4;ST(u32,4,p,5221939u,5221933u);r4=p;pc=t;goto out;}
L4fae33:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5221939u);r4=p;}
ST(u32,4,(20u+r4),r0,5221941u);
{u32 t=LD(u32,4,(7229544u),5221945u),p=r4-4;ST(u32,4,p,5221951u,5221945u);r4=p;pc=t;goto out;}
L4fae3f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221951u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221957u);r4=p;}
{u32 t=LD(u32,4,(7230296u),5221958u),p=r4-4;ST(u32,4,p,5221964u,5221958u);r4=p;pc=t;goto out;}
L4fae4c:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5221964u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221966u);r4=p;}
{u32 t=LD(u32,4,(7229488u),5221967u),p=r4-4;ST(u32,4,p,5221973u,5221967u);r4=p;pc=t;goto out;}
L4fae55:steps+=2;
{u32 x=LD(u8,1,(28u+r3),5221973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4faea8;
L4fae5b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221981u);r4=p;}
{u32 t=LD(u32,4,(7229552u),5221982u),p=r4-4;ST(u32,4,p,5221988u,5221982u);r4=p;pc=t;goto out;}
L4fae64:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5221988u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5221992u);
r0=LD(u32,4,(20u+r4),5221995u);
if(cf)goto L4fae73;
L4fae71:steps+=1;
r0=LD(u32,4,(0u+r0),5222001u);
L4fae73:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222004u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5222005u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5222007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222009u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5222010u),p=r4-4;ST(u32,4,p,5222016u,5222010u);r4=p;pc=t;goto out;}
L4fae80:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5222016u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4faea8;
L4fae86:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5222022u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5222026u);
if(cf)goto L4fae97;
L4fae8f:steps+=3;
r2=LD(u32,4,(20u+r4),5222031u);
r0=LD(u32,4,(0u+r2),5222035u);
goto L4fae9b;
L4fae97:steps+=1;
r0=LD(u32,4,(20u+r4),5222039u);
L4fae9b:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222044u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5222045u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5222047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222049u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5222050u),p=r4-4;ST(u32,4,p,5222056u,5222050u);r4=p;pc=t;goto out;}
L4faea8:steps+=3;
r1=LD(u32,4,(40u+r4),5222056u);
r0=r1;
{u32 t=4996064u,p=r4-4;ST(u32,4,p,5222067u,5222062u);r4=p;pc=t;goto out;}
L4faeb3:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
r0=r1;
{u32 t=4996048u,p=r4-4;ST(u32,4,p,5222078u,5222073u);r4=p;pc=t;goto out;}
L4faebe:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 t=4996032u,p=r4-4;ST(u32,4,p,5222090u,5222085u);r4=p;pc=t;goto out;}
L4faeca:steps+=5;
r0=((r0>>0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5222095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222096u);r4=p;}
{u32 t=LD(u32,4,(7229552u),5222097u),p=r4-4;ST(u32,4,p,5222103u,5222097u);r4=p;pc=t;goto out;}
L4faed7:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5222103u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5222107u);
if(cf)goto L4faee8;
L4faee0:steps+=3;
r2=LD(u32,4,(20u+r4),5222112u);
r0=LD(u32,4,(0u+r2),5222116u);
goto L4faeec;
L4faee8:steps+=1;
r0=LD(u32,4,(20u+r4),5222120u);
L4faeec:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222125u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5222126u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5222128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222130u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5222131u),p=r4-4;ST(u32,4,p,5222137u,5222131u);r4=p;pc=t;goto out;}
L4faef9:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5222137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4faf1b;
L4faeff:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5222143u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5222147u);
r0=LD(u32,4,(20u+r4),5222150u);
if(cf)goto L4faf0e;
L4faf0c:steps+=1;
r0=LD(u32,4,(0u+r0),5222156u);
L4faf0e:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222159u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5222160u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5222162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222164u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5222165u),p=r4-4;ST(u32,4,p,5222171u,5222165u);r4=p;pc=t;goto out;}
L4faf1b:steps+=5;
r1=LD(u32,4,(16u+r4),5222171u);
r7=LD(u32,4,(7229548u),5222175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222182u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5222185u,5222183u);r4=p;pc=t;goto out;}
L4faf29:steps+=4;
r2=LD(u32,4,(48u+r4),5222185u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5222189u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222190u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5222193u,5222191u);r4=p;pc=t;goto out;}
L4faf31:steps+=3;
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222197u);r4=p;}
{u32 t=5180192u,p=r4-4;ST(u32,4,p,5222203u,5222198u);r4=p;pc=t;goto out;}
L4faf3b:steps+=7;
r1=LD(u32,4,(36u+r4),5222203u);
r7=LD(u32,4,(28u+r4),5222207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222212u);r4=p;}
r1=(132u+r4);
ST(u32,4,(264u+r4),0u,5222220u);
{u32 t=5191952u,p=r4-4;ST(u32,4,p,5222236u,5222231u);r4=p;pc=t;goto out;}
L4faf5c:steps+=10;
r0=LD(u32,4,(36u+r4),5222236u);
r2=LD(u32,4,(64u+r4),5222240u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(52u+r4),5222249u);
ST(u32,4,(60u+r4),r0,5222253u);
ST(u32,4,(28u+r4),r0,5222257u);
ST(u32,4,(36u+r4),r7,5222261u);
ST(u32,4,(16u+r4),r2,5222265u);
if(((sf^of)|zf))goto L4fb08a;
L4faf83:steps+=5;
r0=LD(u32,4,(16u+r4),5222275u);
r2=LD(u32,4,(0u+r7),5222279u);
r0=LD(u32,4,(0u+r0),5222281u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faf9c;
L4faf8f:steps+=3;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5222293u);
goto L4fb067;
L4faf9c:steps+=4;
r1=r2;
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16777215u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fafbb;
L4fafac:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fafbb;
L4fafb0:steps+=2;
ST(u32,4,(0u+r7),0u,5222320u);
goto L4fb067;
L4fafbb:steps+=33;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5222352u);
r3=LD(u8,1,(1u+r2),5222356u);
r2=LD(u8,1,(1u+r7),5222360u);
r7=LD(u8,1,(2u+r7),5222364u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(16u+r4),5222370u);
r2=LD(u8,1,(2u+r2),5222374u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,5222386u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5222398u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5222398u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(16u+r4),5222400u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,5222412u);
r0=LD(u8,1,(1u+r7),5222416u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5222426u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5222426u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(48u+r4),r0,5222430u);
r0=LD(u8,1,(2u+r7),5222434u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5222444u;if(X->exec(X->cpu,1,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5222444u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if((sf^of))goto L4fb038;
L4fb036:steps+=1;
r2=r1;
L4fb038:steps+=3;
r7=LD(u32,4,(40u+r4),5222456u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fb044;
L4fb040:steps+=2;
r1=r7;
goto L4fb04a;
L4fb044:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fb04a;
L4fb048:steps+=1;
r1=r3;
L4fb04a:steps+=9;
r7=LD(u32,4,(36u+r4),5222474u);
r3=LD(u32,4,(56u+r4),5222478u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(48u+r4),5222490u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5222497u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,5222501u);
L4fb067:steps+=8;
r0=LD(u32,4,(28u+r4),5222503u);
{u32 x=LD(u32,4,(16u+r4),5222507u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5222507u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,5222520u);
ST(u32,4,(28u+r4),r0,5222524u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5222275u;goto out_flags;}goto L4faf83;}
L4fb086:steps+=1;
r0=LD(u32,4,(60u+r4),5222534u);
L4fb08a:steps+=7;
r1=LD(u32,4,(52u+r4),5222538u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222547u);r4=p;}
r1=(132u+r4);
{u32 t=5192016u,p=r4-4;ST(u32,4,p,5222560u,5222555u);r4=p;pc=t;goto out;}
L4fb0a0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222560u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5222566u,5222561u);r4=p;pc=t;goto out;}
L4fb0a6:steps+=9;
r2=LD(u32,4,(16u+r5),5222566u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5222569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r5),5222572u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5222578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222579u);r4=p;}
r0=LD(u32,4,(52u+r4),5222580u);
r3=(132u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5222596u,5222591u);r4=p;pc=t;goto out;}
L4fb0c4:steps+=4;
r1=LD(u32,4,(24u+r4),5222596u);
r7=LD(u32,4,(7229504u),5222600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222606u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5222609u,5222607u);r4=p;pc=t;goto out;}
L4fb0d1:steps+=3;
r2=LD(u32,4,(32u+r4),5222609u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5222613u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5222616u,5222614u);r4=p;pc=t;goto out;}
L4fb0d8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222616u);r4=p;}
{u32 t=LD(u32,4,(7229496u),5222617u),p=r4-4;ST(u32,4,p,5222623u,5222617u);r4=p;pc=t;goto out;}
L4fb0df:steps+=3;
r1=r3;
ST(u32,4,(256u+r4),4294967295u,5222625u);
{u32 t=5181024u,p=r4-4;ST(u32,4,p,5222641u,5222636u);r4=p;pc=t;goto out;}
L4fb0f1:steps+=9;
r1=LD(u32,4,(248u+r4),5222641u);
ST(u32,4,(0u+X->fs),r1,5222648u);
{u32 x=LD(u32,4,r4,5222655u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5222656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5222657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5222658u);r4+=4;r3=x;}
r1=LD(u32,4,(224u+r4),5222659u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5222673u,5222668u);r4=p;pc=t;goto out;}
L4fb111:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5222675u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5222676u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5222688u:goto L4fb120;
case 5222698u:goto L4fb12a;
case 5222705u:goto L4fb131;
case 5222713u:goto L4fb139;
case 5222716u:goto L4fb13c;
default:goto out_flags;}
L4fb120:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222688u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5222689u);r4=p;}
r7=r1;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5222698u,5222693u);r4=p;pc=t;goto out;}
L4fb12a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb13c;
L4fb131:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222705u);r4=p;}
r6=r0;
{u32 t=5220336u,p=r4-4;ST(u32,4,p,5222713u,5222708u);r4=p;pc=t;goto out;}
L4fb139:steps+=3;
{u32 x=LD(u32,4,r4,5222713u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5222714u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5222715u);r4+=4;goto out;}
L4fb13c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5222718u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5222719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5222720u:goto L4fb140;
case 5222792u:goto L4fb188;
case 5222814u:goto L4fb19e;
case 5222831u:goto L4fb1af;
case 5222848u:goto L4fb1c0;
case 5222856u:goto L4fb1c8;
case 5222871u:goto L4fb1d7;
case 5222884u:goto L4fb1e4;
case 5222889u:goto L4fb1e9;
case 5222895u:goto L4fb1ef;
case 5222898u:goto L4fb1f2;
case 5222902u:goto L4fb1f6;
case 5222907u:goto L4fb1fb;
case 5222921u:goto L4fb209;
case 5222925u:goto L4fb20d;
case 5222931u:goto L4fb213;
case 5222934u:goto L4fb216;
case 5222961u:goto L4fb231;
case 5222990u:goto L4fb24e;
case 5223028u:goto L4fb274;
case 5223046u:goto L4fb286;
case 5223067u:goto L4fb29b;
case 5223069u:goto L4fb29d;
case 5223087u:goto L4fb2af;
case 5223094u:goto L4fb2b6;
default:goto out_flags;}
L4fb140:steps+=20;
{u32 x=r4,y=(1312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5222726u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1308u+r4),r0,5222733u);
r0=LD(u32,4,(1316u+r4),5222740u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(1320u+r4),5222747u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5222755u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5222756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222757u);r4=p;}
r6=r2;
r2=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222762u);r4=p;}
r7=LD(u32,4,(1340u+r4),5222763u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5222774u);
ST(u32,4,(28u+r4),r6,5222778u);
ST(u32,4,(40u+r4),r7,5222782u);
ST(u32,4,(36u+r4),r2,5222786u);
if(((sf^of)|zf))goto L4fb19e;
L4fb188:steps+=6;
r0=LD(u32,4,(0u+r1),5222792u);
ST(u32,4,(0u+r7),r0,5222794u);
ST(u8,1,(1068u+r4),((r3>>0)&255u),5222796u);
ST(u8,1,(0u+r6),((r3>>0)&255u),5222803u);
ST(u32,4,(44u+r4),r0,5222805u);
r3=1u;
L4fb19e:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5222817u);
if(((sf^of)|zf))goto L4fb29b;
L4fb1af:steps+=3;
r0=(4294967295u+r3);
ST(u32,4,(20u+r4),r0,5222834u);
goto L4fb1c8;
L4fb1c0:steps+=2;
r0=LD(u32,4,(20u+r4),5222848u);
r1=LD(u32,4,(32u+r4),5222852u);
L4fb1c8:steps+=5;
r2=LD(u32,4,(16u+r4),5222856u);
r5=LD(u32,4,(0u+r1+(r2<<2)),5222860u);
ST(u32,4,(24u+r4),r5,5222863u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
L4fb1d7:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4+(r0<<2)),5222876u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fb1e9;
L4fb1e4:steps+=2;
r7=(4294967295u+r0);
goto L4fb1f2;
L4fb1e9:steps+=1;
if((cf|zf))goto L4fb274;
L4fb1ef:steps+=1;
r6=(1u+r0);
L4fb1f2:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4fb1fb;
L4fb1f6:steps+=2;
r0=(0u+r7+(r6<<0));
{if(steps>=X->end){pc=5222871u;goto out_flags;}goto L4fb1d7;}
L4fb1fb:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5222907u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fb2b6;
L4fb209:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fb216;
L4fb20d:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4+(r6<<2)),5222925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fb216;
L4fb213:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4fb216:steps+=9;
r7=r3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222945u);r4=p;}
r5=(48u+r4+(r6<<2));
r1=(52u+r4+(r6<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5222954u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222955u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,5222961u,5222956u);r4=p;pc=t;goto out;}
L4fb231:steps+=8;
r2=LD(u32,4,(36u+r4),5222961u);
ST(u32,4,(0u+r5),r2,5222965u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222968u);r4=p;}
r5=(1084u+r4+(r6<<0));
r0=(1085u+r4+(r6<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5222983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222984u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,5222990u,5222985u);r4=p;pc=t;goto out;}
L4fb24e:steps+=11;
r1=LD(u32,4,(48u+r4),5222990u);
r2=LD(u32,4,(64u+r4),5222994u);
r0=LD(u32,4,(52u+r4),5222998u);
ST(u32,4,(0u+r2+(r3<<2)),r1,5223002u);
r1=LD(u32,4,(40u+r4),5223005u);
ST(u8,1,(0u+r5),((r3>>0)&255u),5223009u);
ST(u8,1,(0u+r0+(r1<<0)),((r3>>0)&255u),5223012u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5223021u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5223021u);}
goto L4fb286;
L4fb274:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1068u+r4+(r0<<0)),5223028u)))<<0)&255u);
r0=LD(u32,4,(28u+r4),5223035u);
r1=LD(u32,4,(16u+r4),5223039u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),5223043u);
L4fb286:steps+=5;
r0=LD(u32,4,(16u+r4),5223046u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),5223053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5223057u);
if((sf^of)){if(steps>=X->end){pc=5222848u;goto out_flags;}goto L4fb1c0;}
L4fb29b:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4fb29d:steps+=7;
r1=LD(u32,4,(1324u+r4),5223069u);
{u32 x=LD(u32,4,r4,5223076u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5223077u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5223078u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5223079u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5223087u,5223082u);r4=p;pc=t;goto out;}
L4fb2af:steps+=2;
{u32 x=r4,y=(1312u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5223093u);r4+=4;goto out;}
L4fb2b6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5223069u;goto out_flags;}goto L4fb29d;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223104u:goto L4fb2c0;
default:goto out_flags;}
L4fb2c0:steps+=3;
ST(u32,4,(0u+r0),0u,5223104u);
ST(u32,4,(4u+r0),0u,5223110u);
{pc=LD(u32,4,r4,5223117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223120u:goto L4fb2d0;
case 5223128u:goto L4fb2d8;
case 5223132u:goto L4fb2dc;
default:goto out_flags;}
L4fb2d0:steps+=4;
r1=LD(u32,4,(0u+r2),5223120u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r1,5223124u);
if(zf)goto L4fb2dc;
L4fb2d8:steps+=1;
{u32 x=LD(u32,4,(4u+r1),5223128u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5223128u);}
L4fb2dc:steps+=4;
r1=LD(u32,4,(4u+r2),5223132u);
ST(u32,4,(4u+r0),r1,5223135u);
ST(u8,1,(8u+r0),0u,5223138u);
{pc=LD(u32,4,r4,5223142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223152u:goto L4fb2f0;
default:goto out_flags;}
L4fb2f0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5223154u);
ST(u32,4,(4u+r0),r1,5223156u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5223159u);
{pc=LD(u32,4,r4,5223162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223168u:goto L4fb300;
default:goto out_flags;}
L4fb300:steps+=1;
{pc=5223184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223184u:goto L4fb310;
case 5223190u:goto L4fb316;
case 5223197u:goto L4fb31d;
case 5223205u:goto L4fb325;
case 5223218u:goto L4fb332;
case 5223230u:goto L4fb33e;
case 5223243u:goto L4fb34b;
default:goto out_flags;}
L4fb310:steps+=2;
{u32 x=LD(u8,1,(8u+r6),5223184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb325;
L4fb316:steps+=3;
r1=LD(u32,4,(4u+r6),5223190u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb325;
L4fb31d:steps+=4;
r0=LD(u32,4,(0u+r1),5223197u);
r2=LD(u32,4,(0u+r0),5223199u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5223201u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5223205u,5223203u);r4=p;pc=t;goto out;}
L4fb325:steps+=4;
r0=LD(u32,4,(0u+r6),5223205u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),0u,5223209u);
if(zf)goto L4fb34b;
L4fb332:steps+=4;
{u32 x=LD(u32,4,(4u+r0),5223218u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,5223218u);}
r0=LD(u32,4,(0u+r6),5223222u);
{u32 x=LD(u32,4,(4u+r0),5223224u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb34b;
L4fb33e:steps+=2;
r1=LD(u32,4,(7893360u),5223230u);
ST(u8,1,(1100u+r1),1u,5223236u);
L4fb34b:steps+=2;
ST(u32,4,(0u+r6),0u,5223243u);
{pc=LD(u32,4,r4,5223249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223264u:goto L4fb360;
case 5223272u:goto L4fb368;
case 5223284u:goto L4fb374;
case 5223288u:goto L4fb378;
default:goto out_flags;}
L4fb360:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223264u);r4=p;}
r6=r0;
{u32 t=5223184u,p=r4-4;ST(u32,4,p,5223272u,5223267u);r4=p;pc=t;goto out;}
L4fb368:steps+=5;
r0=LD(u32,4,(8u+r4),5223272u);
r0=LD(u32,4,(0u+r0),5223276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,5223280u);
if(zf)goto L4fb378;
L4fb374:steps+=1;
{u32 x=LD(u32,4,(4u+r0),5223284u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,5223284u);}
L4fb378:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5223290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5223291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223296u:goto L4fb380;
case 5223304u:goto L4fb388;
default:goto out_flags;}
L4fb380:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223296u);r4=p;}
r6=r0;
{u32 t=5223184u,p=r4-4;ST(u32,4,p,5223304u,5223299u);r4=p;pc=t;goto out;}
L4fb388:steps+=5;
ST(u32,4,(0u+r6),r7,5223304u);
{u32 x=LD(u32,4,(4u+r7),5223306u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5223306u);}
r0=r6;
{u32 x=LD(u32,4,r4,5223312u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5223313u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223328u:goto L4fb3a0;
case 5223336u:goto L4fb3a8;
default:goto out_flags;}
L4fb3a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223328u);r4=p;}
r6=r0;
{u32 t=5223184u,p=r4-4;ST(u32,4,p,5223336u,5223331u);r4=p;pc=t;goto out;}
L4fb3a8:steps+=5;
r0=LD(u32,4,(8u+r4),5223336u);
ST(u32,4,(4u+r6),r0,5223340u);
r0=r6;
{u32 x=LD(u32,4,r4,5223345u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5223346u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223360u:goto L4fb3c0;
default:goto out_flags;}
L4fb3c0:steps+=1;
{pc=5223376u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223376u:goto L4fb3d0;
case 5223383u:goto L4fb3d7;
case 5223390u:goto L4fb3de;
default:goto out_flags;}
L4fb3d0:steps+=3;
r0=LD(u32,4,(4u+r1),5223376u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb3de;
L4fb3d7:steps+=2;
r0=r1;
{pc=5223392u;goto out_flags;}
L4fb3de:steps+=1;
{pc=LD(u32,4,r4,5223390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223392u:goto L4fb3e0;
case 5223398u:goto L4fb3e6;
case 5223401u:goto L4fb3e9;
default:goto out_flags;}
L4fb3e0:steps+=3;
r0=LD(u32,4,(0u+r0),5223392u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb3e9;
L4fb3e6:steps+=2;
r0=LD(u32,4,(0u+r0),5223398u);
{pc=LD(u32,4,r4,5223400u);r4+=4;goto out;}
L4fb3e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5223403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223408u:goto L4fb3f0;
case 5223448u:goto L4fb418;
case 5223457u:goto L4fb421;
case 5223475u:goto L4fb433;
case 5223482u:goto L4fb43a;
case 5223494u:goto L4fb446;
case 5223498u:goto L4fb44a;
case 5223505u:goto L4fb451;
case 5223517u:goto L4fb45d;
case 5223534u:goto L4fb46e;
case 5223554u:goto L4fb482;
case 5223558u:goto L4fb486;
case 5223609u:goto L4fb4b9;
case 5223624u:goto L4fb4c8;
case 5223642u:goto L4fb4da;
default:goto out_flags;}
L4fb3f0:steps+=9;
{u32 x=r4,y=(1080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5223414u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1076u+r4),r0,5223421u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5223428u);r4=p;}
r5=LD(u32,4,(1088u+r4),5223429u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5223436u);r4=p;}
{u32 x=7361748u,p=r4-4;ST(u32,4,p,x,5223437u);r4=p;}
{u32 t=LD(u32,4,(7229772u),5223442u),p=r4-4;ST(u32,4,p,5223448u,5223442u);r4=p;pc=t;goto out;}
L4fb418:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893216u),r0,5223450u);
if(!zf)goto L4fb43a;
L4fb421:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5223459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5223460u);r4+=4;r5=x;}
r1=LD(u32,4,(1076u+r4),5223461u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5223475u,5223470u);r4=p;pc=t;goto out;}
L4fb433:steps+=2;
{u32 x=r4,y=(1080u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5223481u);r4+=4;goto out;}
L4fb43a:steps+=3;
{u32 x=7361760u,p=r4-4;ST(u32,4,p,x,5223482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223487u);r4=p;}
{u32 t=LD(u32,4,(7229788u),5223488u),p=r4-4;ST(u32,4,p,5223494u,5223488u);r4=p;pc=t;goto out;}
L4fb446:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5223457u;goto out_flags;}goto L4fb421;}
L4fb44a:steps+=2;
{u32 x=220u,p=r4-4;ST(u32,4,p,x,5223498u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5223505u,5223503u);r4=p;pc=t;goto out;}
L4fb451:steps+=4;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893220u),r7,5223509u);
if(zf){if(steps>=X->end){pc=5223457u;goto out_flags;}goto L4fb421;}
L4fb45d:steps+=5;
{u32 x=1072u,p=r4-4;ST(u32,4,p,x,5223517u);r4=p;}
r0=(12u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5223526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223528u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5223534u,5223529u);r4=p;pc=t;goto out;}
L4fb46e:steps+=9;
r1=LD(u32,4,(0u+r7),5223534u);
r0=LD(u32,4,(20u+r1),5223536u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5223546u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5223547u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5223549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5223551u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5223554u,5223552u);r4=p;pc=t;goto out;}
L4fb482:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5223457u;goto out_flags;}goto L4fb421;}
L4fb486:steps+=12;
r1=LD(u32,4,(1056u+r4),5223558u);
r2=LD(u32,4,(1060u+r4),5223565u);
r0=LD(u32,4,(1064u+r4),5223572u);
ST(u32,4,(0u+r6),r1,5223579u);
r1=LD(u32,4,(1068u+r4),5223581u);
ST(u32,4,(4u+r6),r2,5223588u);
ST(u32,4,(8u+r6),r0,5223591u);
r2=(8u+r4);
ST(u32,4,(12u+r6),r1,5223598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5223601u);r4=p;}
r1=r3;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5223609u,5223604u);r4=p;pc=t;goto out;}
L4fb4b9:steps+=4;
r0=(520u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223616u);r4=p;}
r1=r5;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5223624u,5223619u);r4=p;pc=t;goto out;}
L4fb4c8:steps+=6;
r1=LD(u32,4,(1084u+r4),5223624u);
{u32 x=LD(u32,4,r4,5223631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5223632u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5223642u,5223637u);r4=p;pc=t;goto out;}
L4fb4da:steps+=2;
{u32 x=r4,y=(1080u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5223648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223664u:goto L4fb4f0;
case 5223689u:goto L4fb509;
case 5223703u:goto L4fb517;
case 5223711u:goto L4fb51f;
case 5223717u:goto L4fb525;
case 5223726u:goto L4fb52e;
case 5223733u:goto L4fb535;
case 5223739u:goto L4fb53b;
default:goto out_flags;}
L4fb4f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5223664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5223665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5223666u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223669u);r4=p;}
r3=r1;
ST(u32,4,(7893220u),r7,5223672u);
ST(u32,4,(7893216u),r7,5223678u);
{u32 t=5223408u,p=r4-4;ST(u32,4,p,5223689u,5223684u);r4=p;pc=t;goto out;}
L4fb509:steps+=5;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(7893220u),5223691u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb525;
L4fb517:steps+=4;
r1=LD(u32,4,(0u+r0),5223703u);
r2=LD(u32,4,(8u+r1),5223705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223708u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5223711u,5223709u);r4=p;pc=t;goto out;}
L4fb51f:steps+=1;
ST(u32,4,(7893220u),r7,5223711u);
L4fb525:steps+=3;
r0=LD(u32,4,(7893216u),5223717u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb53b;
L4fb52e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223726u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5223727u),p=r4-4;ST(u32,4,p,5223733u,5223727u);r4=p;pc=t;goto out;}
L4fb535:steps+=1;
ST(u32,4,(7893216u),r7,5223733u);
L4fb53b:steps+=5;
{u32 x=LD(u32,4,r4,5223739u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5223742u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5223743u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5223744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223760u:goto L4fb550;
case 5223776u:goto L4fb560;
case 5223787u:goto L4fb56b;
case 5223806u:goto L4fb57e;
default:goto out_flags;}
L4fb550:steps+=3;
r0=7361664u;
r2=(2u+r0);
goto L4fb560;
L4fb560:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5223776u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5223776u;goto out_flags;}goto L4fb560;}
L4fb56b:steps+=6;
r1=LD(u32,4,(4u+r4),5223787u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223795u);r4=p;}
{u32 x=7361664u,p=r4-4;ST(u32,4,p,x,5223796u);r4=p;}
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5223806u,5223801u);r4=p;pc=t;goto out;}
L4fb57e:steps+=1;
{pc=LD(u32,4,r4,5223806u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223824u:goto L4fb590;
case 5223838u:goto L4fb59e;
case 5223843u:goto L4fb5a3;
case 5223856u:goto L4fb5b0;
case 5223858u:goto L4fb5b2;
case 5223862u:goto L4fb5b6;
case 5223874u:goto L4fb5c2;
case 5223883u:goto L4fb5cb;
case 5223887u:goto L4fb5cf;
case 5223892u:goto L4fb5d4;
case 5223901u:goto L4fb5dd;
case 5223905u:goto L4fb5e1;
case 5223939u:goto L4fb603;
case 5223956u:goto L4fb614;
case 5223959u:goto L4fb617;
case 5223967u:goto L4fb61f;
default:goto out_flags;}
L4fb590:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5223824u);r4=p;}
r3=LD(u32,4,(8u+r4),5223825u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223829u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),5223832u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5223835u);r4=p;}
if(!cf)goto L4fb5a3;
L4fb59e:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,5223843u,5223838u);r4=p;pc=t;goto out;}
L4fb5a3:steps+=5;
r0=LD(u32,4,(20u+r6),5223843u);
r7=LD(u32,4,(20u+r4),5223846u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fb5b2;
L4fb5b0:steps+=1;
r7=r0;
L4fb5b2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fb61f;
L4fb5b6:steps+=5;
r1=LD(u32,4,(24u+r6),5223862u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5223868u);r4=p;}
r5=(4u+r6);
if(cf)goto L4fb5cb;
L4fb5c2:steps+=3;
r2=LD(u32,4,(0u+r5),5223874u);
ST(u32,4,(20u+r4),r2,5223877u);
goto L4fb5cf;
L4fb5cb:steps+=1;
ST(u32,4,(20u+r4),r5,5223883u);
L4fb5cf:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fb5dd;
L4fb5d4:steps+=3;
r2=LD(u32,4,(0u+r5),5223892u);
ST(u32,4,(24u+r4),r2,5223895u);
goto L4fb5e1;
L4fb5dd:steps+=1;
ST(u32,4,(24u+r4),r5,5223901u);
L4fb5e1:steps+=14;
r2=LD(u32,4,(20u+r4),5223905u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223913u);r4=p;}
r0=(0u+r3+(r7<<0));
r0=(0u+r2+(r0<<1));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223922u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5223925u);r4=p;}
r1=LD(u32,4,(36u+r4),5223926u);
r2=(0u+r1+(r3<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5223933u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5223939u,5223934u);r4=p;pc=t;goto out;}
L4fb603:steps+=6;
r0=LD(u32,4,(20u+r6),5223939u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5223947u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r0,5223951u);
if(cf)goto L4fb617;
L4fb614:steps+=1;
r5=LD(u32,4,(0u+r5),5223956u);
L4fb617:steps+=2;
ST(u16,2,(0u+r5+(r0<<1)),0u,5223959u);
{u32 x=LD(u32,4,r4,5223966u);r4+=4;r5=x;}
L4fb61f:steps+=5;
{u32 x=LD(u32,4,r4,5223967u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5223970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5223971u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5223972u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223984u:goto L4fb630;
case 5224016u:goto L4fb650;
case 5224021u:goto L4fb655;
case 5224037u:goto L4fb665;
case 5224041u:goto L4fb669;
case 5224044u:goto L4fb66c;
case 5224050u:goto L4fb672;
case 5224064u:goto L4fb680;
case 5224071u:goto L4fb687;
case 5224091u:goto L4fb69b;
case 5224115u:goto L4fb6b3;
case 5224124u:goto L4fb6bc;
case 5224131u:goto L4fb6c3;
case 5224141u:goto L4fb6cd;
case 5224161u:goto L4fb6e1;
case 5224185u:goto L4fb6f9;
default:goto out_flags;}
L4fb630:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5223984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5223993u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5223997u);r4=p;}
r7=LD(u32,4,(4u+r2),5223998u);
r0=LD(u32,4,(4u+r7),5224001u);
{u32 x=LD(u8,1,(17u+r0),5224004u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r1>>0)&255u),5224010u);
if(!zf)goto L4fb672;
L4fb650:steps+=2;
r1=LD(u32,4,(12u+r5),5224016u);
r6=LD(u32,4,(0u+r1),5224019u);
L4fb655:steps+=6;
{u32 x=r6,y=(LD(u32,4,(12u+r0),5224021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),5224031u);
if(zf)goto L4fb669;
L4fb665:steps+=2;
r0=LD(u32,4,(0u+r0),5224037u);
goto L4fb66c;
L4fb669:steps+=1;
r0=LD(u32,4,(8u+r0),5224041u);
L4fb66c:steps+=2;
{u32 x=LD(u8,1,(17u+r0),5224044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5224021u;goto out_flags;}goto L4fb655;}
L4fb672:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5224054u);
ST(u32,4,(16u+r4),r2,5224058u);
if(zf)goto L4fb6c3;
L4fb680:steps+=3;
r0=LD(u32,4,(4u+r2),5224064u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5224067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb6b3;
L4fb687:steps+=8;
r1=LD(u32,4,(12u+r5),5224071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224074u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5224075u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224083u);r4=p;}
r7=r2;
{u32 t=5229440u,p=r4-4;ST(u32,4,p,5224091u,5224086u);r4=p;pc=t;goto out;}
L4fb69b:steps+=11;
r1=LD(u32,4,(0u+r0),5224091u);
r2=LD(u32,4,(4u+r0),5224093u);
ST(u32,4,(4u+r3),r2,5224096u);
ST(u8,1,(8u+r3),1u,5224099u);
ST(u32,4,(0u+r3),r1,5224103u);
r0=r3;
{u32 x=LD(u32,4,r4,5224107u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5224108u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5224111u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5224112u);r4+=12;goto out;}
L4fb6b3:steps+=2;
r6=(16u+r4);
{u32 t=4498608u,p=r4-4;ST(u32,4,p,5224124u,5224119u);r4=p;pc=t;goto out;}
L4fb6bc:steps+=2;
r0=LD(u32,4,(20u+r4),5224124u);
r2=LD(u32,4,(8u+r5),5224128u);
L4fb6c3:steps+=4;
r6=LD(u32,4,(12u+r0),5224131u);
r1=LD(u32,4,(12u+r5),5224134u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),5224137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fb6f9;
L4fb6cd:steps+=8;
r0=LD(u32,4,(12u+r4),5224141u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224146u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224151u);r4=p;}
r1=r7;
r7=r2;
{u32 t=5229440u,p=r4-4;ST(u32,4,p,5224161u,5224156u);r4=p;pc=t;goto out;}
L4fb6e1:steps+=11;
r2=LD(u32,4,(0u+r0),5224161u);
r0=LD(u32,4,(4u+r0),5224163u);
ST(u32,4,(4u+r3),r0,5224166u);
ST(u32,4,(0u+r3),r2,5224169u);
ST(u8,1,(8u+r3),1u,5224171u);
r0=r3;
{u32 x=LD(u32,4,r4,5224177u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5224178u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5224181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5224182u);r4+=12;goto out;}
L4fb6f9:steps+=10;
r1=LD(u32,4,(16u+r4),5224185u);
{u32 x=LD(u32,4,r4,5224189u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r0,5224190u);
ST(u8,1,(8u+r3),0u,5224193u);
ST(u32,4,(0u+r3),r1,5224197u);
r0=r3;
{u32 x=LD(u32,4,r4,5224201u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5224204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5224205u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5224208u:goto L4fb710;
case 5224261u:goto L4fb745;
case 5224296u:goto L4fb768;
case 5224314u:goto L4fb77a;
case 5224337u:goto L4fb791;
case 5224352u:goto L4fb7a0;
case 5224360u:goto L4fb7a8;
case 5224365u:goto L4fb7ad;
case 5224374u:goto L4fb7b6;
case 5224378u:goto L4fb7ba;
case 5224389u:goto L4fb7c5;
case 5224398u:goto L4fb7ce;
case 5224401u:goto L4fb7d1;
case 5224409u:goto L4fb7d9;
case 5224414u:goto L4fb7de;
case 5224418u:goto L4fb7e2;
case 5224422u:goto L4fb7e6;
case 5224425u:goto L4fb7e9;
case 5224432u:goto L4fb7f0;
case 5224438u:goto L4fb7f6;
case 5224442u:goto L4fb7fa;
case 5224452u:goto L4fb804;
case 5224462u:goto L4fb80e;
case 5224464u:goto L4fb810;
case 5224476u:goto L4fb81c;
case 5224482u:goto L4fb822;
case 5224489u:goto L4fb829;
case 5224496u:goto L4fb830;
case 5224501u:goto L4fb835;
case 5224513u:goto L4fb841;
case 5224517u:goto L4fb845;
case 5224526u:goto L4fb84e;
case 5224529u:goto L4fb851;
case 5224543u:goto L4fb85f;
case 5224551u:goto L4fb867;
case 5224556u:goto L4fb86c;
case 5224563u:goto L4fb873;
case 5224567u:goto L4fb877;
case 5224570u:goto L4fb87a;
case 5224588u:goto L4fb88c;
case 5224603u:goto L4fb89b;
case 5224615u:goto L4fb8a7;
case 5224624u:goto L4fb8b0;
case 5224630u:goto L4fb8b6;
case 5224639u:goto L4fb8bf;
case 5224654u:goto L4fb8ce;
case 5224657u:goto L4fb8d1;
case 5224663u:goto L4fb8d7;
case 5224670u:goto L4fb8de;
case 5224678u:goto L4fb8e6;
case 5224686u:goto L4fb8ee;
case 5224701u:goto L4fb8fd;
case 5224704u:goto L4fb900;
case 5224727u:goto L4fb917;
case 5224729u:goto L4fb919;
case 5224735u:goto L4fb91f;
case 5224750u:goto L4fb92e;
case 5224752u:goto L4fb930;
case 5224758u:goto L4fb936;
case 5224766u:goto L4fb93e;
case 5224773u:goto L4fb945;
case 5224777u:goto L4fb949;
case 5224794u:goto L4fb95a;
case 5224796u:goto L4fb95c;
case 5224803u:goto L4fb963;
case 5224819u:goto L4fb973;
case 5224821u:goto L4fb975;
case 5224843u:goto L4fb98b;
case 5224846u:goto L4fb98e;
case 5224856u:goto L4fb998;
case 5224866u:goto L4fb9a2;
case 5224872u:goto L4fb9a8;
default:goto out_flags;}
L4fb710:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5224208u);r4=p;}
{u32 x=7097224u,p=r4-4;ST(u32,4,p,x,5224210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5224215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224221u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5224225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5224227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5224228u);r4=p;}
r0=LD(u32,4,(7721152u),5224229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224236u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5224241u);
r5=LD(u32,4,(104u+r4),5224247u);
r0=LD(u32,4,(116u+r4),5224251u);
{u32 x=LD(u8,1,(17u+r0),5224255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb791;
L4fb745:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5224261u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5224265u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5224274u);
ST(u32,4,(48u+r4),r6,5224282u);
ST(u8,1,(32u+r4),0u,5224286u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5224296u,5224291u);r4=p;pc=t;goto out;}
L4fb768:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224300u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5224305u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5224314u,5224309u);r4=p;pc=t;goto out;}
L4fb77a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5224314u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224323u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5224324u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5224337u,5224332u);r4=p;pc=t;goto out;}
L4fb791:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5224343u);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5224352u,5224347u);r4=p;pc=t;goto out;}
L4fb7a0:steps+=3;
r0=LD(u32,4,(0u+r3),5224352u);
{u32 x=LD(u8,1,(17u+r0),5224354u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb7ad;
L4fb7a8:steps+=2;
r7=LD(u32,4,(8u+r3),5224360u);
goto L4fb7c5;
L4fb7ad:steps+=3;
r2=LD(u32,4,(8u+r3),5224365u);
{u32 x=LD(u8,1,(17u+r2),5224368u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb7ba;
L4fb7b6:steps+=2;
r7=r0;
goto L4fb7c5;
L4fb7ba:steps+=4;
r1=LD(u32,4,(116u+r4),5224378u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5224384u);
if(!zf)goto L4fb835;
L4fb7c5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5224389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5224393u);
if(!zf)goto L4fb7d1;
L4fb7ce:steps+=1;
ST(u32,4,(4u+r7),r6,5224398u);
L4fb7d1:steps+=3;
r0=LD(u32,4,(4u+r5),5224401u);
{u32 x=LD(u32,4,(4u+r0),5224404u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb7de;
L4fb7d9:steps+=2;
ST(u32,4,(4u+r0),r7,5224409u);
goto L4fb7e9;
L4fb7de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5224414u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb7e6;
L4fb7e2:steps+=2;
ST(u32,4,(0u+r6),r7,5224418u);
goto L4fb7e9;
L4fb7e6:steps+=1;
ST(u32,4,(8u+r6),r7,5224422u);
L4fb7e9:steps+=3;
r2=LD(u32,4,(4u+r5),5224425u);
{u32 x=LD(u32,4,(0u+r2),5224428u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb810;
L4fb7f0:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5224432u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb7fa;
L4fb7f6:steps+=2;
r1=r6;
goto L4fb80e;
L4fb7fa:steps+=4;
r0=LD(u32,4,(0u+r7),5224442u);
{u32 x=LD(u8,1,(17u+r0),5224444u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L4fb80e;
L4fb804:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5224454u);
{u32 x=LD(u8,1,(17u+r0),5224456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5224452u;goto out_flags;}goto L4fb804;}
L4fb80e:steps+=1;
ST(u32,4,(0u+r2),r1,5224462u);
L4fb810:steps+=4;
r3=LD(u32,4,(4u+r5),5224464u);
r0=LD(u32,4,(104u+r4),5224467u);
{u32 x=LD(u32,4,(8u+r3),5224471u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb88c;
L4fb81c:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5224476u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb829;
L4fb822:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5224484u);
goto L4fb88c;
L4fb829:steps+=2;
r0=r7;
{u32 t=5646992u,p=r4-4;ST(u32,4,p,5224496u,5224491u);r4=p;pc=t;goto out;}
L4fb830:steps+=2;
ST(u32,4,(8u+r3),r0,5224496u);
goto L4fb88c;
L4fb835:steps+=5;
ST(u32,4,(4u+r0),r1,5224501u);
r2=LD(u32,4,(0u+r3),5224504u);
ST(u32,4,(0u+r1),r2,5224506u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5224508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb845;
L4fb841:steps+=2;
r6=r1;
goto L4fb85f;
L4fb845:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5224517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5224521u);
if(!zf)goto L4fb851;
L4fb84e:steps+=1;
ST(u32,4,(4u+r7),r6,5224526u);
L4fb851:steps+=5;
ST(u32,4,(0u+r6),r7,5224529u);
r0=LD(u32,4,(8u+r3),5224531u);
ST(u32,4,(8u+r1),r0,5224534u);
r2=LD(u32,4,(8u+r3),5224537u);
ST(u32,4,(4u+r2),r1,5224540u);
L4fb85f:steps+=3;
r0=LD(u32,4,(4u+r5),5224543u);
{u32 x=LD(u32,4,(4u+r0),5224546u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb86c;
L4fb867:steps+=2;
ST(u32,4,(4u+r0),r1,5224551u);
goto L4fb87a;
L4fb86c:steps+=3;
r0=LD(u32,4,(4u+r3),5224556u);
{u32 x=LD(u32,4,(0u+r0),5224559u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb877;
L4fb873:steps+=2;
ST(u32,4,(0u+r0),r1,5224563u);
goto L4fb87a;
L4fb877:steps+=1;
ST(u32,4,(8u+r0),r1,5224567u);
L4fb87a:steps+=6;
r0=LD(u32,4,(4u+r3),5224570u);
ST(u32,4,(4u+r1),r0,5224573u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),5224576u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),5224579u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5224582u);
ST(u8,1,(16u+r3),((r0>>0)&255u),5224585u);
L4fb88c:steps+=4;
r0=LD(u32,4,(104u+r4),5224588u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),5224594u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb98e;
L4fb89b:steps+=3;
r1=LD(u32,4,(4u+r5),5224603u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5224606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb98b;
L4fb8a7:steps+=2;
{u32 x=LD(u8,1,(16u+r7),5224615u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb98b;
L4fb8b0:steps+=3;
r1=LD(u32,4,(0u+r6),5224624u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb919;
L4fb8b6:steps+=3;
r1=LD(u32,4,(8u+r6),5224630u);
{u32 x=LD(u8,1,(16u+r1),5224633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb8d1;
L4fb8bf:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5224639u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224642u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5224645u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5224654u,5224649u);r4=p;pc=t;goto out;}
L4fb8ce:steps+=1;
r1=LD(u32,4,(8u+r6),5224654u);
L4fb8d1:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5224657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb949;
L4fb8d7:steps+=3;
r2=LD(u32,4,(0u+r1),5224663u);
{u32 x=LD(u8,1,(16u+r2),5224665u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb8e6;
L4fb8de:steps+=3;
r0=LD(u32,4,(8u+r1),5224670u);
{u32 x=LD(u8,1,(16u+r0),5224673u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb945;
L4fb8e6:steps+=3;
r2=LD(u32,4,(8u+r1),5224678u);
{u32 x=LD(u8,1,(16u+r2),5224681u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb900;
L4fb8ee:steps+=5;
r0=LD(u32,4,(0u+r1),5224686u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5224688u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224691u);r4=p;}
ST(u8,1,(16u+r1),0u,5224692u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5224701u,5224696u);r4=p;pc=t;goto out;}
L4fb8fd:steps+=1;
r1=LD(u32,4,(8u+r6),5224701u);
L4fb900:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5224704u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5224707u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5224710u);
r0=LD(u32,4,(8u+r1),5224713u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224716u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5224719u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5224727u,5224722u);r4=p;pc=t;goto out;}
L4fb917:steps+=1;
goto L4fb98b;
L4fb919:steps+=2;
{u32 x=LD(u8,1,(16u+r1),5224729u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb930;
L4fb91f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5224735u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224738u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5224741u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5224750u,5224745u);r4=p;pc=t;goto out;}
L4fb92e:steps+=1;
r1=LD(u32,4,(0u+r6),5224750u);
L4fb930:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5224752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb949;
L4fb936:steps+=3;
r2=LD(u32,4,(8u+r1),5224758u);
{u32 x=LD(u8,1,(16u+r2),5224761u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb95c;
L4fb93e:steps+=3;
r0=LD(u32,4,(0u+r1),5224766u);
{u32 x=LD(u8,1,(16u+r0),5224768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb95c;
L4fb945:steps+=1;
ST(u8,1,(16u+r1),0u,5224773u);
L4fb949:steps+=5;
r1=LD(u32,4,(4u+r5),5224777u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5224782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5224785u);
if(!zf){if(steps>=X->end){pc=5224615u;goto out_flags;}goto L4fb8a7;}
L4fb95a:steps+=1;
goto L4fb98b;
L4fb95c:steps+=3;
r2=LD(u32,4,(0u+r1),5224796u);
{u32 x=LD(u8,1,(16u+r2),5224798u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb975;
L4fb963:steps+=5;
r0=LD(u32,4,(8u+r1),5224803u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5224806u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224809u);r4=p;}
ST(u8,1,(16u+r1),0u,5224810u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5224819u,5224814u);r4=p;pc=t;goto out;}
L4fb973:steps+=1;
r1=LD(u32,4,(0u+r6),5224819u);
L4fb975:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5224821u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5224824u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5224827u);
r0=LD(u32,4,(0u+r1),5224830u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224832u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5224835u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5224843u,5224838u);r4=p;pc=t;goto out;}
L4fb98b:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),5224843u);
L4fb98e:steps+=3;
r1=LD(u32,4,(104u+r4),5224846u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224850u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5224856u,5224851u);r4=p;pc=t;goto out;}
L4fb998:steps+=4;
r0=LD(u32,4,(8u+r5),5224856u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fb9a8;
L4fb9a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5224869u);
L4fb9a8:steps+=14;
r0=LD(u32,4,(108u+r4),5224872u);
r2=LD(u32,4,(112u+r4),5224876u);
r1=LD(u32,4,(116u+r4),5224880u);
ST(u32,4,(0u+r0),r2,5224884u);
ST(u32,4,(4u+r0),r1,5224886u);
r1=LD(u32,4,(88u+r4),5224889u);
ST(u32,4,(0u+X->fs),r1,5224893u);
{u32 x=LD(u32,4,r4,5224900u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5224901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5224902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5224903u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5224904u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5224908u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fb9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5224912u:goto L4fb9d0;
case 5224928u:goto L4fb9e0;
case 5224933u:goto L4fb9e5;
case 5224941u:goto L4fb9ed;
case 5224946u:goto L4fb9f2;
case 5224950u:goto L4fb9f6;
case 5224962u:goto L4fba02;
case 5224965u:goto L4fba05;
default:goto out_flags;}
L4fb9d0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5224918u);r4=p;}
r3=LD(u32,4,(8u+r7),5224919u);
{u32 x=LD(u32,4,(4u+r7),5224922u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5224925u);r4=p;}
if((cf|zf))goto L4fb9e5;
L4fb9e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5224933u,5224928u);r4=p;pc=t;goto out;}
L4fb9e5:steps+=3;
r6=LD(u32,4,(4u+r7),5224933u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5224936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fb9f2;
L4fb9ed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5224946u,5224941u);r4=p;pc=t;goto out;}
L4fb9f2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fba05;
L4fb9f6:steps+=4;
r0=r6;
r6=LD(u32,4,(8u+r7),5224952u);
r1=r3;
{u32 t=5249456u,p=r4-4;ST(u32,4,p,5224962u,5224957u);r4=p;pc=t;goto out;}
L4fba02:steps+=1;
ST(u32,4,(8u+r7),r0,5224962u);
L4fba05:steps+=5;
{u32 x=LD(u32,4,r4,5224965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5224966u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5224969u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5224970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fba10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5224976u:goto L4fba10;
case 5225008u:goto L4fba30;
case 5225013u:goto L4fba35;
case 5225029u:goto L4fba45;
case 5225033u:goto L4fba49;
case 5225036u:goto L4fba4c;
case 5225042u:goto L4fba52;
case 5225056u:goto L4fba60;
case 5225063u:goto L4fba67;
case 5225083u:goto L4fba7b;
case 5225107u:goto L4fba93;
case 5225116u:goto L4fba9c;
case 5225123u:goto L4fbaa3;
case 5225133u:goto L4fbaad;
case 5225153u:goto L4fbac1;
case 5225177u:goto L4fbad9;
default:goto out_flags;}
L4fba10:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5224985u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5224988u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5224989u);r4=p;}
r7=LD(u32,4,(4u+r2),5224990u);
r0=LD(u32,4,(4u+r7),5224993u);
{u32 x=LD(u8,1,(17u+r0),5224996u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r1>>0)&255u),5225002u);
if(!zf)goto L4fba52;
L4fba30:steps+=2;
r1=LD(u32,4,(12u+r5),5225008u);
r6=LD(u32,4,(0u+r1),5225011u);
L4fba35:steps+=6;
{u32 x=r6,y=(LD(u32,4,(12u+r0),5225013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),5225023u);
if(zf)goto L4fba49;
L4fba45:steps+=2;
r0=LD(u32,4,(0u+r0),5225029u);
goto L4fba4c;
L4fba49:steps+=1;
r0=LD(u32,4,(8u+r0),5225033u);
L4fba4c:steps+=2;
{u32 x=LD(u8,1,(17u+r0),5225036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5225013u;goto out_flags;}goto L4fba35;}
L4fba52:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5225046u);
ST(u32,4,(16u+r4),r2,5225050u);
if(zf)goto L4fbaa3;
L4fba60:steps+=3;
r0=LD(u32,4,(4u+r2),5225056u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5225059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fba93;
L4fba67:steps+=8;
r1=LD(u32,4,(12u+r5),5225063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225066u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5225067u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225075u);r4=p;}
r7=r2;
{u32 t=5230608u,p=r4-4;ST(u32,4,p,5225083u,5225078u);r4=p;pc=t;goto out;}
L4fba7b:steps+=11;
r1=LD(u32,4,(0u+r0),5225083u);
r2=LD(u32,4,(4u+r0),5225085u);
ST(u32,4,(4u+r3),r2,5225088u);
ST(u8,1,(8u+r3),1u,5225091u);
ST(u32,4,(0u+r3),r1,5225095u);
r0=r3;
{u32 x=LD(u32,4,r4,5225099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5225100u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5225103u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5225104u);r4+=12;goto out;}
L4fba93:steps+=2;
r6=(16u+r4);
{u32 t=4498608u,p=r4-4;ST(u32,4,p,5225116u,5225111u);r4=p;pc=t;goto out;}
L4fba9c:steps+=2;
r0=LD(u32,4,(20u+r4),5225116u);
r2=LD(u32,4,(8u+r5),5225120u);
L4fbaa3:steps+=4;
r6=LD(u32,4,(12u+r0),5225123u);
r1=LD(u32,4,(12u+r5),5225126u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),5225129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fbad9;
L4fbaad:steps+=8;
r0=LD(u32,4,(12u+r4),5225133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225138u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225143u);r4=p;}
r1=r7;
r7=r2;
{u32 t=5230608u,p=r4-4;ST(u32,4,p,5225153u,5225148u);r4=p;pc=t;goto out;}
L4fbac1:steps+=11;
r2=LD(u32,4,(0u+r0),5225153u);
r0=LD(u32,4,(4u+r0),5225155u);
ST(u32,4,(4u+r3),r0,5225158u);
ST(u32,4,(0u+r3),r2,5225161u);
ST(u8,1,(8u+r3),1u,5225163u);
r0=r3;
{u32 x=LD(u32,4,r4,5225169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5225170u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5225173u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5225174u);r4+=12;goto out;}
L4fbad9:steps+=10;
r1=LD(u32,4,(16u+r4),5225177u);
{u32 x=LD(u32,4,r4,5225181u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r0,5225182u);
ST(u8,1,(8u+r3),0u,5225185u);
ST(u32,4,(0u+r3),r1,5225189u);
r0=r3;
{u32 x=LD(u32,4,r4,5225193u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5225196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5225197u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fbaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5225200u:goto L4fbaf0;
case 5225222u:goto L4fbb06;
case 5225264u:goto L4fbb30;
case 5225295u:goto L4fbb4f;
default:goto out_flags;}
L4fbaf0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5225200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5225209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5225210u);r4=p;}
r0=(16u+r4);
r7=r6;
{u32 t=5230512u,p=r4-4;ST(u32,4,p,5225222u,5225217u);r4=p;pc=t;goto out;}
L4fbb06:steps+=13;
r3=LD(u32,4,(28u+r4),5225222u);
r1=LD(u32,4,(24u+r4),5225226u);
r2=LD(u32,4,(20u+r4),5225230u);
ST(u32,4,(12u+r4),0u,5225234u);
r0=LD(u32,4,(12u+r4),5225242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225246u);r4=p;}
r0=LD(u32,4,(20u+r4),5225247u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5225251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5225253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225254u);r4=p;}
r7=(32u+r4);
{u32 t=5251392u,p=r4-4;ST(u32,4,p,5225264u,5225259u);r4=p;pc=t;goto out;}
L4fbb30:steps+=12;
r1=LD(u32,4,(44u+r4),5225264u);
r2=LD(u32,4,(40u+r4),5225268u);
r0=LD(u32,4,(36u+r4),5225272u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5225279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5225281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225282u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225287u);r4=p;}
r7=r6;
{u32 t=5230304u,p=r4-4;ST(u32,4,p,5225295u,5225290u);r4=p;pc=t;goto out;}
L4fbb4f:steps+=6;
r0=LD(u32,4,(12u+r4),5225295u);
{u32 x=LD(u32,4,r4,5225299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5225300u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5225303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5225304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fbb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5225312u:goto L4fbb60;
case 5225335u:goto L4fbb77;
case 5225340u:goto L4fbb7c;
case 5225352u:goto L4fbb88;
default:goto out_flags;}
L4fbb60:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5225312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5225321u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5225324u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5225327u);r4=p;}
r6=LD(u32,4,(4u+r0),5225328u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbb7c;
L4fbb77:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5225340u,5225335u);r4=p;pc=t;goto out;}
L4fbb7c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5225340u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5225341u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225346u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5225352u,5225347u);r4=p;pc=t;goto out;}
L4fbb88:steps+=5;
{u32 x=LD(u32,4,r4,5225352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5225353u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5225356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5225357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fbb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5225360u:goto L4fbb90;
case 5225371u:goto L4fbb9b;
case 5225375u:goto L4fbb9f;
case 5225377u:goto L4fbba1;
case 5225396u:goto L4fbbb4;
case 5225400u:goto L4fbbb8;
case 5225402u:goto L4fbbba;
case 5225415u:goto L4fbbc7;
case 5225420u:goto L4fbbcc;
case 5225423u:goto L4fbbcf;
case 5225444u:goto L4fbbe4;
case 5225448u:goto L4fbbe8;
case 5225450u:goto L4fbbea;
case 5225465u:goto L4fbbf9;
case 5225478u:goto L4fbc06;
case 5225498u:goto L4fbc1a;
case 5225520u:goto L4fbc30;
default:goto out_flags;}
L4fbb90:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225360u;if(X->exec(X->cpu,3,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225362u;if(X->exec(X->cpu,14,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225364u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225364u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fbb9f;
L4fbb9b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225371u;if(X->exec(X->cpu,3,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225371u;}LOAD_REGS;LOAD_FLAGS;
goto L4fbba1;
L4fbb9f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225375u;if(X->exec(X->cpu,3,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225375u;}LOAD_REGS;LOAD_FLAGS;
L4fbba1:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225377u;if(X->exec(X->cpu,3,66666482368528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225380u;if(X->exec(X->cpu,8,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225382u;if(X->exec(X->cpu,3,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225385u;if(X->exec(X->cpu,8,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225387u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225389u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225389u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbbb8;
L4fbbb4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225396u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225396u;}LOAD_REGS;LOAD_FLAGS;
goto L4fbbba;
L4fbbb8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225400u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225400u;}LOAD_REGS;LOAD_FLAGS;
L4fbbba:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225402u;if(X->exec(X->cpu,3,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225405u;if(X->exec(X->cpu,14,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225408u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225408u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fbbcc;
L4fbbc7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225415u;if(X->exec(X->cpu,3,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225415u;}LOAD_REGS;LOAD_FLAGS;
goto L4fbbcf;
L4fbbcc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225420u;if(X->exec(X->cpu,3,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225420u;}LOAD_REGS;LOAD_FLAGS;
L4fbbcf:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225423u;if(X->exec(X->cpu,3,66666482368536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225426u;if(X->exec(X->cpu,8,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225429u;if(X->exec(X->cpu,3,66391604461592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225429u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225432u;if(X->exec(X->cpu,8,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225435u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225435u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225437u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225437u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbbe8;
L4fbbe4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225444u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225444u;}LOAD_REGS;LOAD_FLAGS;
goto L4fbbea;
L4fbbe8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225448u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225448u;}LOAD_REGS;LOAD_FLAGS;
L4fbbea:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225450u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5225450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225452u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225454u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225454u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225456u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225456u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225458u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225458u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbc1a;
L4fbbf9:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225465u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5225465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225467u;if(X->exec(X->cpu,22,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225469u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225471u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225471u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fbc30;
L4fbc06:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225478u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225478u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225482u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5225482u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225484u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225486u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225489u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5225489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225491u;if(X->exec(X->cpu,5,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225494u;if(X->exec(X->cpu,5,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225494u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5225497u);r4+=4;goto out;}
L4fbc1a:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225498u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225498u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225502u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225504u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225506u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225508u;if(X->exec(X->cpu,20,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225510u;if(X->exec(X->cpu,20,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225513u;if(X->exec(X->cpu,20,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225516u;if(X->exec(X->cpu,5,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225516u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5225519u);r4+=4;goto out;}
L4fbc30:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225520u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225520u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225524u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225526u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225528u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225528u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225530u;if(X->exec(X->cpu,20,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225530u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225532u;if(X->exec(X->cpu,20,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225535u;if(X->exec(X->cpu,20,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225538u;if(X->exec(X->cpu,5,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225538u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5225541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fbc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5225552u:goto L4fbc50;
case 5225569u:goto L4fbc61;
case 5225573u:goto L4fbc65;
case 5225581u:goto L4fbc6d;
case 5225585u:goto L4fbc71;
case 5225597u:goto L4fbc7d;
case 5225615u:goto L4fbc8f;
case 5225622u:goto L4fbc96;
case 5225627u:goto L4fbc9b;
case 5225642u:goto L4fbcaa;
default:goto out_flags;}
L4fbc50:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5225552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),5225558u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5225566u);r4=p;}
if(!zf)goto L4fbc65;
L4fbc61:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4fbc6d;
L4fbc65:steps+=3;
r2=LD(u32,4,(8u+r6),5225573u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4fbc6d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbc8f;
L4fbc71:steps+=5;
r0=LD(u32,4,(12u+r6),5225585u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fbc8f;
L4fbc7d:steps+=9;
r0=LD(u32,4,(8u+r6),5225597u);
r1=LD(u32,4,(0u+r3),5225600u);
ST(u32,4,(0u+r0),r1,5225602u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5225607u);
{u32 x=LD(u32,4,r4,5225610u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5225613u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5225614u);r4+=4;goto out;}
L4fbc8f:steps+=3;
r7=LD(u32,4,(8u+r6),5225615u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fbc9b;
L4fbc96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5225627u,5225622u);r4=p;pc=t;goto out;}
L4fbc9b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5225627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5225628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5225629u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5225634u);r4=p;}
r0=r6;
{u32 t=5231232u,p=r4-4;ST(u32,4,p,5225642u,5225637u);r4=p;pc=t;goto out;}
L4fbcaa:steps+=4;
{u32 x=LD(u32,4,r4,5225642u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5225645u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5225646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fbcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5225648u:goto L4fbcb0;
case 5225682u:goto L4fbcd2;
case 5225712u:goto L4fbcf0;
case 5225720u:goto L4fbcf8;
case 5225733u:goto L4fbd05;
case 5225738u:goto L4fbd0a;
case 5225741u:goto L4fbd0d;
case 5225753u:goto L4fbd19;
case 5225755u:goto L4fbd1b;
case 5225761u:goto L4fbd21;
case 5225763u:goto L4fbd23;
case 5225773u:goto L4fbd2d;
case 5225775u:goto L4fbd2f;
case 5225787u:goto L4fbd3b;
case 5225794u:goto L4fbd42;
case 5225798u:goto L4fbd46;
case 5225803u:goto L4fbd4b;
case 5225810u:goto L4fbd52;
case 5225812u:goto L4fbd54;
case 5225823u:goto L4fbd5f;
case 5225827u:goto L4fbd63;
case 5225830u:goto L4fbd66;
case 5225836u:goto L4fbd6c;
case 5225844u:goto L4fbd74;
case 5225858u:goto L4fbd82;
case 5225865u:goto L4fbd89;
case 5225872u:goto L4fbd90;
case 5225884u:goto L4fbd9c;
case 5225909u:goto L4fbdb5;
case 5225918u:goto L4fbdbe;
case 5225922u:goto L4fbdc2;
case 5225938u:goto L4fbdd2;
case 5225943u:goto L4fbdd7;
case 5225946u:goto L4fbdda;
case 5225959u:goto L4fbde7;
case 5225963u:goto L4fbdeb;
case 5225975u:goto L4fbdf7;
default:goto out_flags;}
L4fbcb0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5225651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5225652u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5225653u);r4=p;}
r7=LD(u32,4,(48u+r4),5225654u);
r0=LD(u32,4,(4u+r7),5225658u);
r6=LD(u32,4,(4u+r0),5225661u);
{u32 x=LD(u8,1,(45u+r6),5225664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5225672u);
if(!zf)goto L4fbd74;
L4fbcd2:steps+=7;
r2=LD(u32,4,(52u+r4),5225682u);
r0=LD(u32,4,(20u+r2),5225686u);
r1=LD(u32,4,(24u+r2),5225689u);
ST(u32,4,(24u+r4),r0,5225692u);
ST(u32,4,(20u+r4),r0,5225696u);
ST(u32,4,(28u+r4),r1,5225700u);
goto L4fbcf8;
L4fbcf0:steps+=2;
r2=LD(u32,4,(52u+r4),5225712u);
r0=LD(u32,4,(20u+r4),5225716u);
L4fbcf8:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5225720u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),5225724u);
ST(u32,4,(32u+r4),r6,5225727u);
if(cf)goto L4fbd0a;
L4fbd05:steps+=2;
r1=LD(u32,4,(16u+r6),5225733u);
goto L4fbd0d;
L4fbd0a:steps+=1;
r1=(16u+r6);
L4fbd0d:steps+=4;
r5=LD(u32,4,(24u+r4),5225741u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5225747u);
if(!cf)goto L4fbd1b;
L4fbd19:steps+=1;
r5=r0;
L4fbd1b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L4fbd23;
L4fbd21:steps+=1;
r1=r7;
L4fbd23:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5225763u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L4fbd2f;
L4fbd2d:steps+=1;
r0=LD(u32,4,(0u+r0),5225773u);
L4fbd2f:steps+=5;
r2=LD(u32,4,(12u+r4),5225775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5225780u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225781u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5225787u,5225782u);r4=p;pc=t;goto out;}
L4fbd3b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbd54;
L4fbd42:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fbd4b;
L4fbd46:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4fbd52;
L4fbd4b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L4fbd52:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4fbd54:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5225817u);
if(zf)goto L4fbd63;
L4fbd5f:steps+=2;
r6=LD(u32,4,(0u+r6),5225823u);
goto L4fbd66;
L4fbd63:steps+=1;
r6=LD(u32,4,(8u+r6),5225827u);
L4fbd66:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5225830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5225712u;goto out_flags;}goto L4fbcf0;}
L4fbd6c:steps+=2;
r5=LD(u32,4,(32u+r4),5225836u);
r7=LD(u32,4,(48u+r4),5225840u);
L4fbd74:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,5225848u);
ST(u32,4,(32u+r4),r7,5225852u);
if(zf)goto L4fbdc2;
L4fbd82:steps+=3;
r0=LD(u32,4,(4u+r7),5225858u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5225861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbdb5;
L4fbd89:steps+=3;
r1=LD(u32,4,(52u+r4),5225865u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225869u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5225870u);r4=p;}
L4fbd90:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5225878u);r4=p;}
{u32 t=5231424u,p=r4-4;ST(u32,4,p,5225884u,5225879u);r4=p;pc=t;goto out;}
L4fbd9c:steps+=11;
r1=LD(u32,4,(0u+r0),5225884u);
r2=LD(u32,4,(4u+r0),5225886u);
ST(u32,4,(0u+r3),r1,5225889u);
ST(u32,4,(4u+r3),r2,5225891u);
ST(u8,1,(8u+r3),1u,5225894u);
r0=r3;
{u32 x=LD(u32,4,r4,5225900u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5225901u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5225902u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5225906u);r4+=12;goto out;}
L4fbdb5:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,5225918u,5225913u);r4=p;pc=t;goto out;}
L4fbdbe:steps+=1;
r6=LD(u32,4,(36u+r4),5225918u);
L4fbdc2:steps+=5;
r7=LD(u32,4,(52u+r4),5225922u);
{u32 x=LD(u32,4,(24u+r7),5225926u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5225930u);
r1=(12u+r6);
if(cf)goto L4fbdd7;
L4fbdd2:steps+=2;
r0=LD(u32,4,(4u+r7),5225938u);
goto L4fbdda;
L4fbdd7:steps+=1;
r0=(4u+r7);
L4fbdda:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5225946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225947u);r4=p;}
r0=LD(u32,4,(20u+r1),5225948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225951u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5225952u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5225959u,5225954u);r4=p;pc=t;goto out;}
L4fbde7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fbdf7;
L4fbdeb:steps+=5;
r1=LD(u32,4,(16u+r4),5225963u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5225967u);r4=p;}
r7=LD(u32,4,(52u+r4),5225968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225972u);r4=p;}
{if(steps>=X->end){pc=5225872u;goto out_flags;}goto L4fbd90;}
L4fbdf7:steps+=10;
r0=LD(u32,4,(32u+r4),5225975u);
{u32 x=LD(u32,4,r4,5225979u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5225980u);
{u32 x=LD(u32,4,r4,5225983u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,5225984u);
ST(u8,1,(8u+r3),0u,5225986u);
r0=r3;
{u32 x=LD(u32,4,r4,5225992u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5225996u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fbe10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5226000u:goto L4fbe10;
case 5226049u:goto L4fbe41;
case 5226084u:goto L4fbe64;
case 5226102u:goto L4fbe76;
case 5226125u:goto L4fbe8d;
case 5226136u:goto L4fbe98;
case 5226145u:goto L4fbea1;
case 5226150u:goto L4fbea6;
case 5226159u:goto L4fbeaf;
case 5226163u:goto L4fbeb3;
case 5226174u:goto L4fbebe;
case 5226183u:goto L4fbec7;
case 5226186u:goto L4fbeca;
case 5226198u:goto L4fbed6;
case 5226203u:goto L4fbedb;
case 5226207u:goto L4fbedf;
case 5226211u:goto L4fbee3;
case 5226214u:goto L4fbee6;
case 5226221u:goto L4fbeed;
case 5226227u:goto L4fbef3;
case 5226231u:goto L4fbef7;
case 5226241u:goto L4fbf01;
case 5226251u:goto L4fbf0b;
case 5226253u:goto L4fbf0d;
case 5226265u:goto L4fbf19;
case 5226271u:goto L4fbf1f;
case 5226278u:goto L4fbf26;
case 5226285u:goto L4fbf2d;
case 5226290u:goto L4fbf32;
case 5226303u:goto L4fbf3f;
case 5226307u:goto L4fbf43;
case 5226316u:goto L4fbf4c;
case 5226319u:goto L4fbf4f;
case 5226333u:goto L4fbf5d;
case 5226345u:goto L4fbf69;
case 5226350u:goto L4fbf6e;
case 5226357u:goto L4fbf75;
case 5226361u:goto L4fbf79;
case 5226364u:goto L4fbf7c;
case 5226382u:goto L4fbf8e;
case 5226393u:goto L4fbf99;
case 5226409u:goto L4fbfa9;
case 5226416u:goto L4fbfb0;
case 5226425u:goto L4fbfb9;
case 5226431u:goto L4fbfbf;
case 5226440u:goto L4fbfc8;
case 5226459u:goto L4fbfdb;
case 5226462u:goto L4fbfde;
case 5226472u:goto L4fbfe8;
case 5226479u:goto L4fbfef;
case 5226487u:goto L4fbff7;
case 5226495u:goto L4fbfff;
case 5226514u:goto L4fc012;
case 5226517u:goto L4fc015;
case 5226544u:goto L4fc030;
case 5226549u:goto L4fc035;
case 5226555u:goto L4fc03b;
case 5226574u:goto L4fc04e;
case 5226576u:goto L4fc050;
case 5226582u:goto L4fc056;
case 5226590u:goto L4fc05e;
case 5226597u:goto L4fc065;
case 5226601u:goto L4fc069;
case 5226622u:goto L4fc07e;
case 5226624u:goto L4fc080;
case 5226631u:goto L4fc087;
case 5226651u:goto L4fc09b;
case 5226653u:goto L4fc09d;
case 5226679u:goto L4fc0b7;
case 5226682u:goto L4fc0ba;
case 5226688u:goto L4fc0c0;
case 5226697u:goto L4fc0c9;
case 5226700u:goto L4fc0cc;
case 5226724u:goto L4fc0e4;
case 5226738u:goto L4fc0f2;
case 5226744u:goto L4fc0f8;
default:goto out_flags;}
L4fbe10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5226000u);r4=p;}
{u32 x=7097176u,p=r4-4;ST(u32,4,p,x,5226002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5226007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226013u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5226017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5226018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5226019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5226020u);r4=p;}
r0=LD(u32,4,(7721152u),5226021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226028u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5226033u);
r0=LD(u32,4,(116u+r4),5226039u);
{u32 x=LD(u8,1,(45u+r0),5226043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbe8d;
L4fbe41:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5226049u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5226053u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5226062u);
ST(u32,4,(48u+r4),r6,5226070u);
ST(u8,1,(32u+r4),0u,5226074u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5226084u,5226079u);r4=p;pc=t;goto out;}
L4fbe64:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226088u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5226093u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5226102u,5226097u);r4=p;pc=t;goto out;}
L4fbe76:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5226102u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5226111u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5226112u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5226125u,5226120u);r4=p;pc=t;goto out;}
L4fbe8d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5226136u,5226131u);r4=p;pc=t;goto out;}
L4fbe98:steps+=3;
r0=LD(u32,4,(0u+r5),5226136u);
{u32 x=LD(u8,1,(45u+r0),5226139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbea6;
L4fbea1:steps+=2;
r7=LD(u32,4,(8u+r5),5226145u);
goto L4fbebe;
L4fbea6:steps+=3;
r2=LD(u32,4,(8u+r5),5226150u);
{u32 x=LD(u8,1,(45u+r2),5226153u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbeb3;
L4fbeaf:steps+=2;
r7=r0;
goto L4fbebe;
L4fbeb3:steps+=4;
r1=LD(u32,4,(116u+r4),5226163u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5226169u);
if(!zf)goto L4fbf32;
L4fbebe:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5226174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5226178u);
if(!zf)goto L4fbeca;
L4fbec7:steps+=1;
ST(u32,4,(4u+r7),r6,5226183u);
L4fbeca:steps+=4;
r1=LD(u32,4,(104u+r4),5226186u);
r0=LD(u32,4,(4u+r1),5226190u);
{u32 x=LD(u32,4,(4u+r0),5226193u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbedb;
L4fbed6:steps+=2;
ST(u32,4,(4u+r0),r7,5226198u);
goto L4fbee6;
L4fbedb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5226203u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbee3;
L4fbedf:steps+=2;
ST(u32,4,(0u+r6),r7,5226207u);
goto L4fbee6;
L4fbee3:steps+=1;
ST(u32,4,(8u+r6),r7,5226211u);
L4fbee6:steps+=3;
r2=LD(u32,4,(4u+r1),5226214u);
{u32 x=LD(u32,4,(0u+r2),5226217u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbf0d;
L4fbeed:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5226221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbef7;
L4fbef3:steps+=2;
r1=r6;
goto L4fbf0b;
L4fbef7:steps+=4;
r0=LD(u32,4,(0u+r7),5226231u);
{u32 x=LD(u8,1,(45u+r0),5226233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L4fbf0b;
L4fbf01:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5226243u);
{u32 x=LD(u8,1,(45u+r0),5226245u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5226241u;goto out_flags;}goto L4fbf01;}
L4fbf0b:steps+=1;
ST(u32,4,(0u+r2),r1,5226251u);
L4fbf0d:steps+=4;
r0=LD(u32,4,(104u+r4),5226253u);
r3=LD(u32,4,(4u+r0),5226257u);
{u32 x=LD(u32,4,(8u+r3),5226260u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbf8e;
L4fbf19:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5226265u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbf26;
L4fbf1f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5226273u);
goto L4fbf8e;
L4fbf26:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,5226285u,5226280u);r4=p;pc=t;goto out;}
L4fbf2d:steps+=2;
ST(u32,4,(8u+r3),r0,5226285u);
goto L4fbf8e;
L4fbf32:steps+=5;
ST(u32,4,(4u+r0),r1,5226290u);
r2=LD(u32,4,(0u+r5),5226293u);
ST(u32,4,(0u+r1),r2,5226296u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5226298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbf43;
L4fbf3f:steps+=2;
r6=r1;
goto L4fbf5d;
L4fbf43:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5226307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5226311u);
if(!zf)goto L4fbf4f;
L4fbf4c:steps+=1;
ST(u32,4,(4u+r7),r6,5226316u);
L4fbf4f:steps+=5;
ST(u32,4,(0u+r6),r7,5226319u);
r0=LD(u32,4,(8u+r5),5226321u);
ST(u32,4,(8u+r1),r0,5226324u);
r2=LD(u32,4,(8u+r5),5226327u);
ST(u32,4,(4u+r2),r1,5226330u);
L4fbf5d:steps+=4;
r0=LD(u32,4,(104u+r4),5226333u);
r0=LD(u32,4,(4u+r0),5226337u);
{u32 x=LD(u32,4,(4u+r0),5226340u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbf6e;
L4fbf69:steps+=2;
ST(u32,4,(4u+r0),r1,5226345u);
goto L4fbf7c;
L4fbf6e:steps+=3;
r0=LD(u32,4,(4u+r5),5226350u);
{u32 x=LD(u32,4,(0u+r0),5226353u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbf79;
L4fbf75:steps+=2;
ST(u32,4,(0u+r0),r1,5226357u);
goto L4fbf7c;
L4fbf79:steps+=1;
ST(u32,4,(8u+r0),r1,5226361u);
L4fbf7c:steps+=6;
r2=LD(u32,4,(4u+r5),5226364u);
ST(u32,4,(4u+r1),r2,5226367u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5226370u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5226373u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5226376u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5226379u);
L4fbf8e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5226384u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc0ba;
L4fbf99:steps+=4;
r0=LD(u32,4,(104u+r4),5226393u);
r1=LD(u32,4,(4u+r0),5226397u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5226400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc0b7;
L4fbfa9:steps+=1;
r4=(0u+r4);
L4fbfb0:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5226416u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc0b7;
L4fbfb9:steps+=3;
r1=LD(u32,4,(0u+r6),5226425u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc035;
L4fbfbf:steps+=3;
r1=LD(u32,4,(8u+r6),5226431u);
{u32 x=LD(u8,1,(44u+r1),5226434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbfde;
L4fbfc8:steps+=6;
r2=LD(u32,4,(104u+r4),5226440u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5226444u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5226447u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5226450u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5226459u,5226454u);r4=p;pc=t;goto out;}
L4fbfdb:steps+=1;
r1=LD(u32,4,(8u+r6),5226459u);
L4fbfde:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5226462u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc069;
L4fbfe8:steps+=3;
r0=LD(u32,4,(0u+r1),5226472u);
{u32 x=LD(u8,1,(44u+r0),5226474u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbff7;
L4fbfef:steps+=3;
r2=LD(u32,4,(8u+r1),5226479u);
{u32 x=LD(u8,1,(44u+r2),5226482u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc065;
L4fbff7:steps+=3;
r0=LD(u32,4,(8u+r1),5226487u);
{u32 x=LD(u8,1,(44u+r0),5226490u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc015;
L4fbfff:steps+=6;
r2=LD(u32,4,(0u+r1),5226495u);
r0=LD(u32,4,(104u+r4),5226497u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5226501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226504u);r4=p;}
ST(u8,1,(44u+r1),0u,5226505u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5226514u,5226509u);r4=p;pc=t;goto out;}
L4fc012:steps+=1;
r1=LD(u32,4,(8u+r6),5226514u);
L4fc015:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5226517u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5226520u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5226523u);
r0=LD(u32,4,(8u+r1),5226526u);
r1=LD(u32,4,(104u+r4),5226529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5226533u);r4=p;}
r1=r6;
ST(u8,1,(44u+r0),((r3>>0)&255u),5226536u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5226544u,5226539u);r4=p;pc=t;goto out;}
L4fc030:steps+=1;
goto L4fc0b7;
L4fc035:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5226549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc050;
L4fc03b:steps+=6;
r0=LD(u32,4,(104u+r4),5226555u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5226559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226562u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5226565u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5226574u,5226569u);r4=p;pc=t;goto out;}
L4fc04e:steps+=1;
r1=LD(u32,4,(0u+r6),5226574u);
L4fc050:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5226576u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc069;
L4fc056:steps+=3;
r2=LD(u32,4,(8u+r1),5226582u);
{u32 x=LD(u8,1,(44u+r2),5226585u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc080;
L4fc05e:steps+=3;
r0=LD(u32,4,(0u+r1),5226590u);
{u32 x=LD(u8,1,(44u+r0),5226592u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc080;
L4fc065:steps+=1;
ST(u8,1,(44u+r1),0u,5226597u);
L4fc069:steps+=6;
r1=LD(u32,4,(104u+r4),5226601u);
r2=LD(u32,4,(4u+r1),5226605u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5226610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5226613u);
if(!zf){if(steps>=X->end){pc=5226416u;goto out_flags;}goto L4fbfb0;}
L4fc07e:steps+=1;
goto L4fc0b7;
L4fc080:steps+=3;
r2=LD(u32,4,(0u+r1),5226624u);
{u32 x=LD(u8,1,(44u+r2),5226626u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc09d;
L4fc087:steps+=6;
r0=LD(u32,4,(8u+r1),5226631u);
r2=LD(u32,4,(104u+r4),5226634u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5226638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5226641u);r4=p;}
ST(u8,1,(44u+r1),0u,5226642u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5226651u,5226646u);r4=p;pc=t;goto out;}
L4fc09b:steps+=1;
r1=LD(u32,4,(0u+r6),5226651u);
L4fc09d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5226653u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5226656u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5226660u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5226663u);
r1=LD(u32,4,(0u+r1),5226666u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5226668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5226671u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5226679u,5226674u);r4=p;pc=t;goto out;}
L4fc0b7:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5226679u);
L4fc0ba:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5226682u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fc0cc;
L4fc0c0:steps+=3;
r0=LD(u32,4,(16u+r5),5226688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226691u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5226697u,5226692u);r4=p;pc=t;goto out;}
L4fc0c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fc0cc:steps+=5;
ST(u32,4,(36u+r5),15u,5226700u);
ST(u32,4,(32u+r5),0u,5226707u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5226714u);r4=p;}
ST(u8,1,(16u+r5),0u,5226715u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5226724u,5226719u);r4=p;pc=t;goto out;}
L4fc0e4:steps+=5;
r1=LD(u32,4,(108u+r4),5226724u);
r0=LD(u32,4,(8u+r1),5226728u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fc0f8;
L4fc0f2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5226741u);
L4fc0f8:steps+=14;
r0=LD(u32,4,(108u+r4),5226744u);
r1=LD(u32,4,(112u+r4),5226748u);
r2=LD(u32,4,(116u+r4),5226752u);
ST(u32,4,(0u+r0),r1,5226756u);
ST(u32,4,(4u+r0),r2,5226758u);
r1=LD(u32,4,(88u+r4),5226761u);
ST(u32,4,(0u+X->fs),r1,5226765u);
{u32 x=LD(u32,4,r4,5226772u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5226773u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5226774u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5226775u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5226776u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5226780u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5226784u:goto L4fc120;
case 5226816u:goto L4fc140;
case 5226818u:goto L4fc142;
case 5226834u:goto L4fc152;
case 5226838u:goto L4fc156;
case 5226841u:goto L4fc159;
case 5226847u:goto L4fc15f;
case 5226861u:goto L4fc16d;
case 5226868u:goto L4fc174;
case 5226884u:goto L4fc184;
case 5226910u:goto L4fc19e;
case 5226919u:goto L4fc1a7;
case 5226927u:goto L4fc1af;
case 5226934u:goto L4fc1b6;
case 5226953u:goto L4fc1c9;
case 5226979u:goto L4fc1e3;
default:goto out_flags;}
L4fc120:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5226787u);r4=p;}
r5=LD(u32,4,(24u+r4),5226788u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5226792u);r4=p;}
r6=LD(u32,4,(32u+r4),5226793u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5226797u);r4=p;}
r7=LD(u32,4,(4u+r3),5226798u);
r0=LD(u32,4,(4u+r7),5226801u);
{u32 x=LD(u8,1,(21u+r0),5226804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5226810u);
if(!zf)goto L4fc15f;
L4fc140:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5226816u)))<<0)&255u);
L4fc142:steps+=6;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(12u+r0),5226818u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5226828u);
if(zf)goto L4fc156;
L4fc152:steps+=2;
r0=LD(u32,4,(0u+r0),5226834u);
goto L4fc159;
L4fc156:steps+=1;
r0=LD(u32,4,(8u+r0),5226838u);
L4fc159:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5226841u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5226818u;goto out_flags;}goto L4fc142;}
L4fc15f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5226851u);
ST(u32,4,(16u+r4),r3,5226855u);
if(zf)goto L4fc1af;
L4fc16d:steps+=3;
r0=LD(u32,4,(4u+r3),5226861u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5226864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc19e;
L4fc174:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5226868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5226869u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5226870u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5226876u);r4=p;}
r7=r3;
{u32 t=5232064u,p=r4-4;ST(u32,4,p,5226884u,5226879u);r4=p;pc=t;goto out;}
L4fc184:steps+=11;
r2=LD(u32,4,(0u+r0),5226884u);
r0=LD(u32,4,(4u+r0),5226886u);
ST(u32,4,(4u+r5),r0,5226889u);
ST(u32,4,(0u+r5),r2,5226892u);
ST(u8,1,(8u+r5),1u,5226895u);
r0=r5;
{u32 x=LD(u32,4,r4,5226901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5226902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5226903u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5226907u);r4+=12;goto out;}
L4fc19e:steps+=2;
r6=(16u+r4);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,5226919u,5226914u);r4=p;pc=t;goto out;}
L4fc1a7:steps+=2;
r0=LD(u32,4,(20u+r4),5226919u);
r6=LD(u32,4,(36u+r4),5226923u);
L4fc1af:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r0),5226927u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r6),5226930u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc1e3;
L4fc1b6:steps+=8;
r2=LD(u32,4,(32u+r4),5226934u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5226938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5226939u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5226940u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226945u);r4=p;}
r7=r3;
{u32 t=5232064u,p=r4-4;ST(u32,4,p,5226953u,5226948u);r4=p;pc=t;goto out;}
L4fc1c9:steps+=11;
r1=LD(u32,4,(0u+r0),5226953u);
r2=LD(u32,4,(4u+r0),5226955u);
ST(u32,4,(0u+r5),r1,5226958u);
ST(u32,4,(4u+r5),r2,5226961u);
ST(u8,1,(8u+r5),1u,5226964u);
r0=r5;
{u32 x=LD(u32,4,r4,5226970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5226971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5226972u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5226976u);r4+=12;goto out;}
L4fc1e3:steps+=10;
r1=LD(u32,4,(16u+r4),5226979u);
{u32 x=LD(u32,4,r4,5226983u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5226984u);
{u32 x=LD(u32,4,r4,5226987u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5226988u);
ST(u8,1,(8u+r5),0u,5226991u);
r0=r5;
{u32 x=LD(u32,4,r4,5226997u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227001u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5227008u:goto L4fc200;
case 5227029u:goto L4fc215;
case 5227031u:goto L4fc217;
case 5227036u:goto L4fc21c;
case 5227041u:goto L4fc221;
case 5227045u:goto L4fc225;
case 5227051u:goto L4fc22b;
case 5227066u:goto L4fc23a;
case 5227073u:goto L4fc241;
case 5227079u:goto L4fc247;
case 5227091u:goto L4fc253;
default:goto out_flags;}
L4fc200:steps+=8;
r2=LD(u32,4,(4u+r6),5227008u);
r1=LD(u32,4,(4u+r2),5227011u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),5227017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5227021u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5227022u);r4=p;}
r5=LD(u32,4,(28u+r4),5227023u);
if(!zf)goto L4fc22b;
L4fc215:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5227029u)))<<0)&255u);
L4fc217:steps+=2;
{u32 x=LD(u8,1,(12u+r1),5227031u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc221;
L4fc21c:steps+=2;
r1=LD(u32,4,(8u+r1),5227036u);
goto L4fc225;
L4fc221:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5227043u);
L4fc225:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5227045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5227031u;goto out_flags;}goto L4fc217;}
L4fc22b:steps+=5;
r1=LD(u32,4,(4u+r6),5227051u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5227056u);
ST(u32,4,(8u+r4),r6,5227060u);
if(zf)goto L4fc247;
L4fc23a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5227066u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(12u+r2),5227068u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4fc247;
L4fc241:steps+=2;
r1=(8u+r4);
goto L4fc253;
L4fc247:steps+=3;
ST(u32,4,(20u+r4),r1,5227079u);
ST(u32,4,(16u+r4),r6,5227083u);
r1=(16u+r4);
L4fc253:steps+=9;
r0=LD(u32,4,(4u+r1),5227091u);
r2=LD(u32,4,(0u+r1),5227094u);
ST(u32,4,(4u+r5),r0,5227096u);
ST(u32,4,(0u+r5),r2,5227099u);
r0=r5;
{u32 x=LD(u32,4,r4,5227104u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5227105u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227109u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5227120u:goto L4fc270;
case 5227169u:goto L4fc2a1;
case 5227217u:goto L4fc2d1;
case 5227239u:goto L4fc2e7;
case 5227247u:goto L4fc2ef;
case 5227256u:goto L4fc2f8;
default:goto out_flags;}
L4fc270:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5227120u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5227123u);r4=p;}
{u32 x=7114992u,p=r4-4;ST(u32,4,p,x,5227125u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5227130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5227136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5227137u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5227138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5227139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5227140u);r4=p;}
r0=LD(u32,4,(7721152u),5227141u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5227148u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5227152u);
ST(u32,4,(4294967280u+r5),r4,5227158u);
r6=LD(u32,4,(8u+r5),5227161u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,5227169u,5227164u);r4=p;pc=t;goto out;}
L4fc2a1:steps+=13;
r3=LD(u32,4,(12u+r5),5227169u);
ST(u32,4,(4u+r6),r0,5227172u);
ST(u8,1,(69u+r0),1u,5227175u);
r0=LD(u32,4,(4u+r6),5227179u);
ST(u32,4,(4u+r0),r0,5227182u);
r0=LD(u32,4,(4u+r6),5227185u);
ST(u32,4,(0u+r0),r0,5227188u);
r0=LD(u32,4,(4u+r6),5227190u);
ST(u32,4,(8u+r0),r0,5227193u);
r0=r6;
ST(u32,4,(8u+r6),0u,5227198u);
ST(u32,4,(4294967292u+r5),0u,5227205u);
{u32 t=5232624u,p=r4-4;ST(u32,4,p,5227217u,5227212u);r4=p;pc=t;goto out;}
L4fc2d1:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5227219u);
ST(u32,4,(0u+X->fs),r1,5227222u);
{u32 x=LD(u32,4,r4,5227229u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5227230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5227231u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5227232u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5227235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5227236u);r4+=12;goto out;}
L4fc2e7:steps+=2;
r0=LD(u32,4,(8u+r5),5227239u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,5227247u,5227242u);r4=p;pc=t;goto out;}
L4fc2ef:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5227247u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5227249u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5227256u,5227251u);r4=p;pc=t;goto out;}
L4fc2f8:steps+=1;
X->fpc=5227256u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5227264u:goto L4fc300;
case 5227313u:goto L4fc331;
case 5227361u:goto L4fc361;
case 5227383u:goto L4fc377;
case 5227391u:goto L4fc37f;
case 5227400u:goto L4fc388;
default:goto out_flags;}
L4fc300:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5227264u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5227267u);r4=p;}
{u32 x=7134288u,p=r4-4;ST(u32,4,p,x,5227269u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5227274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5227280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5227281u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5227282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5227283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5227284u);r4=p;}
r0=LD(u32,4,(7721152u),5227285u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5227292u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5227296u);
ST(u32,4,(4294967280u+r5),r4,5227302u);
r6=LD(u32,4,(8u+r5),5227305u);
{u32 t=5240064u,p=r4-4;ST(u32,4,p,5227313u,5227308u);r4=p;pc=t;goto out;}
L4fc331:steps+=13;
r3=LD(u32,4,(12u+r5),5227313u);
ST(u32,4,(4u+r6),r0,5227316u);
ST(u8,1,(61u+r0),1u,5227319u);
r0=LD(u32,4,(4u+r6),5227323u);
ST(u32,4,(4u+r0),r0,5227326u);
r0=LD(u32,4,(4u+r6),5227329u);
ST(u32,4,(0u+r0),r0,5227332u);
r0=LD(u32,4,(4u+r6),5227334u);
ST(u32,4,(8u+r0),r0,5227337u);
r0=r6;
ST(u32,4,(8u+r6),0u,5227342u);
ST(u32,4,(4294967292u+r5),0u,5227349u);
{u32 t=5232736u,p=r4-4;ST(u32,4,p,5227361u,5227356u);r4=p;pc=t;goto out;}
L4fc361:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5227363u);
ST(u32,4,(0u+X->fs),r1,5227366u);
{u32 x=LD(u32,4,r4,5227373u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5227374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5227375u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5227376u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5227379u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5227380u);r4+=12;goto out;}
L4fc377:steps+=2;
r0=LD(u32,4,(8u+r5),5227383u);
{u32 t=5233344u,p=r4-4;ST(u32,4,p,5227391u,5227386u);r4=p;pc=t;goto out;}
L4fc37f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5227391u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5227393u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5227400u,5227395u);r4=p;pc=t;goto out;}
L4fc388:steps+=1;
X->fpc=5227400u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5227408u:goto L4fc390;
case 5227440u:goto L4fc3b0;
case 5227442u:goto L4fc3b2;
case 5227458u:goto L4fc3c2;
case 5227462u:goto L4fc3c6;
case 5227465u:goto L4fc3c9;
case 5227471u:goto L4fc3cf;
case 5227485u:goto L4fc3dd;
case 5227492u:goto L4fc3e4;
case 5227509u:goto L4fc3f5;
case 5227535u:goto L4fc40f;
case 5227544u:goto L4fc418;
case 5227552u:goto L4fc420;
case 5227559u:goto L4fc427;
case 5227579u:goto L4fc43b;
case 5227605u:goto L4fc455;
default:goto out_flags;}
L4fc390:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5227411u);r4=p;}
r5=LD(u32,4,(24u+r4),5227412u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5227416u);r4=p;}
r6=LD(u32,4,(32u+r4),5227417u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5227421u);r4=p;}
r7=LD(u32,4,(4u+r3),5227422u);
r0=LD(u32,4,(4u+r7),5227425u);
{u32 x=LD(u8,1,(61u+r0),5227428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5227434u);
if(!zf)goto L4fc3cf;
L4fc3b0:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5227440u)))<<0)&255u);
L4fc3b2:steps+=6;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(12u+r0),5227442u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5227452u);
if(zf)goto L4fc3c6;
L4fc3c2:steps+=2;
r0=LD(u32,4,(0u+r0),5227458u);
goto L4fc3c9;
L4fc3c6:steps+=1;
r0=LD(u32,4,(8u+r0),5227462u);
L4fc3c9:steps+=2;
{u32 x=LD(u8,1,(61u+r0),5227465u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5227442u;goto out_flags;}goto L4fc3b2;}
L4fc3cf:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5227475u);
ST(u32,4,(16u+r4),r3,5227479u);
if(zf)goto L4fc420;
L4fc3dd:steps+=3;
r0=LD(u32,4,(4u+r3),5227485u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5227488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc40f;
L4fc3e4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5227492u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5227493u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5227499u);r4=p;}
r1=r7;
r7=r3;
{u32 t=5232848u,p=r4-4;ST(u32,4,p,5227509u,5227504u);r4=p;pc=t;goto out;}
L4fc3f5:steps+=11;
r2=LD(u32,4,(0u+r0),5227509u);
r0=LD(u32,4,(4u+r0),5227511u);
ST(u32,4,(4u+r5),r0,5227514u);
ST(u32,4,(0u+r5),r2,5227517u);
ST(u8,1,(8u+r5),1u,5227520u);
r0=r5;
{u32 x=LD(u32,4,r4,5227526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5227527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5227528u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227532u);r4+=12;goto out;}
L4fc40f:steps+=2;
r6=(16u+r4);
{u32 t=5247552u,p=r4-4;ST(u32,4,p,5227544u,5227539u);r4=p;pc=t;goto out;}
L4fc418:steps+=2;
r0=LD(u32,4,(20u+r4),5227544u);
r6=LD(u32,4,(36u+r4),5227548u);
L4fc420:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r0),5227552u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r6),5227555u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc455;
L4fc427:steps+=8;
r2=LD(u32,4,(32u+r4),5227559u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5227563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5227564u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5227571u);r4=p;}
r7=r3;
{u32 t=5232848u,p=r4-4;ST(u32,4,p,5227579u,5227574u);r4=p;pc=t;goto out;}
L4fc43b:steps+=11;
r1=LD(u32,4,(0u+r0),5227579u);
r2=LD(u32,4,(4u+r0),5227581u);
ST(u32,4,(0u+r5),r1,5227584u);
ST(u32,4,(4u+r5),r2,5227587u);
ST(u8,1,(8u+r5),1u,5227590u);
r0=r5;
{u32 x=LD(u32,4,r4,5227596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5227597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5227598u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227602u);r4+=12;goto out;}
L4fc455:steps+=10;
r1=LD(u32,4,(16u+r4),5227605u);
{u32 x=LD(u32,4,r4,5227609u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5227610u);
{u32 x=LD(u32,4,r4,5227613u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5227614u);
ST(u8,1,(8u+r5),0u,5227617u);
r0=r5;
{u32 x=LD(u32,4,r4,5227623u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227627u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5227632u:goto L4fc470;
case 5227653u:goto L4fc485;
case 5227655u:goto L4fc487;
case 5227660u:goto L4fc48c;
case 5227665u:goto L4fc491;
case 5227669u:goto L4fc495;
case 5227675u:goto L4fc49b;
case 5227690u:goto L4fc4aa;
case 5227697u:goto L4fc4b1;
case 5227703u:goto L4fc4b7;
case 5227715u:goto L4fc4c3;
default:goto out_flags;}
L4fc470:steps+=8;
r2=LD(u32,4,(4u+r6),5227632u);
r1=LD(u32,4,(4u+r2),5227635u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(61u+r1),5227641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5227645u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5227646u);r4=p;}
r5=LD(u32,4,(28u+r4),5227647u);
if(!zf)goto L4fc49b;
L4fc485:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5227653u)))<<0)&255u);
L4fc487:steps+=2;
{u32 x=LD(u8,1,(12u+r1),5227655u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc491;
L4fc48c:steps+=2;
r1=LD(u32,4,(8u+r1),5227660u);
goto L4fc495;
L4fc491:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5227667u);
L4fc495:steps+=2;
{u32 x=LD(u8,1,(61u+r1),5227669u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5227655u;goto out_flags;}goto L4fc487;}
L4fc49b:steps+=5;
r1=LD(u32,4,(4u+r6),5227675u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5227680u);
ST(u32,4,(8u+r4),r6,5227684u);
if(zf)goto L4fc4b7;
L4fc4aa:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5227690u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(12u+r2),5227692u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4fc4b7;
L4fc4b1:steps+=2;
r1=(8u+r4);
goto L4fc4c3;
L4fc4b7:steps+=3;
ST(u32,4,(20u+r4),r1,5227703u);
ST(u32,4,(16u+r4),r6,5227707u);
r1=(16u+r4);
L4fc4c3:steps+=9;
r0=LD(u32,4,(4u+r1),5227715u);
r2=LD(u32,4,(0u+r1),5227718u);
ST(u32,4,(4u+r5),r0,5227720u);
ST(u32,4,(0u+r5),r2,5227723u);
r0=r5;
{u32 x=LD(u32,4,r4,5227728u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5227729u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227733u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5227744u:goto L4fc4e0;
case 5227776u:goto L4fc500;
case 5227778u:goto L4fc502;
case 5227794u:goto L4fc512;
case 5227798u:goto L4fc516;
case 5227801u:goto L4fc519;
case 5227807u:goto L4fc51f;
case 5227821u:goto L4fc52d;
case 5227828u:goto L4fc534;
case 5227845u:goto L4fc545;
case 5227871u:goto L4fc55f;
case 5227880u:goto L4fc568;
case 5227888u:goto L4fc570;
case 5227895u:goto L4fc577;
case 5227915u:goto L4fc58b;
case 5227941u:goto L4fc5a5;
default:goto out_flags;}
L4fc4e0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5227747u);r4=p;}
r5=LD(u32,4,(24u+r4),5227748u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5227752u);r4=p;}
r6=LD(u32,4,(32u+r4),5227753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5227757u);r4=p;}
r7=LD(u32,4,(4u+r3),5227758u);
r0=LD(u32,4,(4u+r7),5227761u);
{u32 x=LD(u8,1,(15u+r0),5227764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5227770u);
if(!zf)goto L4fc51f;
L4fc500:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5227776u)))<<0)&255u);
L4fc502:steps+=6;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(12u+r0),5227778u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5227788u);
if(zf)goto L4fc516;
L4fc512:steps+=2;
r0=LD(u32,4,(0u+r0),5227794u);
goto L4fc519;
L4fc516:steps+=1;
r0=LD(u32,4,(8u+r0),5227798u);
L4fc519:steps+=2;
{u32 x=LD(u8,1,(15u+r0),5227801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5227778u;goto out_flags;}goto L4fc502;}
L4fc51f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5227811u);
ST(u32,4,(16u+r4),r3,5227815u);
if(zf)goto L4fc570;
L4fc52d:steps+=3;
r0=LD(u32,4,(4u+r3),5227821u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5227824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc55f;
L4fc534:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5227828u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5227829u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5227835u);r4=p;}
r1=r7;
r7=r3;
{u32 t=5233408u,p=r4-4;ST(u32,4,p,5227845u,5227840u);r4=p;pc=t;goto out;}
L4fc545:steps+=11;
r2=LD(u32,4,(0u+r0),5227845u);
r0=LD(u32,4,(4u+r0),5227847u);
ST(u32,4,(4u+r5),r0,5227850u);
ST(u32,4,(0u+r5),r2,5227853u);
ST(u8,1,(8u+r5),1u,5227856u);
r0=r5;
{u32 x=LD(u32,4,r4,5227862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5227863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5227864u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227868u);r4+=12;goto out;}
L4fc55f:steps+=2;
r6=(16u+r4);
{u32 t=5247680u,p=r4-4;ST(u32,4,p,5227880u,5227875u);r4=p;pc=t;goto out;}
L4fc568:steps+=2;
r0=LD(u32,4,(20u+r4),5227880u);
r6=LD(u32,4,(36u+r4),5227884u);
L4fc570:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r0),5227888u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r6),5227891u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc5a5;
L4fc577:steps+=8;
r2=LD(u32,4,(32u+r4),5227895u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5227899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5227900u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5227907u);r4=p;}
r7=r3;
{u32 t=5233408u,p=r4-4;ST(u32,4,p,5227915u,5227910u);r4=p;pc=t;goto out;}
L4fc58b:steps+=11;
r1=LD(u32,4,(0u+r0),5227915u);
r2=LD(u32,4,(4u+r0),5227917u);
ST(u32,4,(0u+r5),r1,5227920u);
ST(u32,4,(4u+r5),r2,5227923u);
ST(u8,1,(8u+r5),1u,5227926u);
r0=r5;
{u32 x=LD(u32,4,r4,5227932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5227933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5227934u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227938u);r4+=12;goto out;}
L4fc5a5:steps+=10;
r1=LD(u32,4,(16u+r4),5227941u);
{u32 x=LD(u32,4,r4,5227945u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5227946u);
{u32 x=LD(u32,4,r4,5227949u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5227950u);
ST(u8,1,(8u+r5),0u,5227953u);
r0=r5;
{u32 x=LD(u32,4,r4,5227959u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5227963u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
