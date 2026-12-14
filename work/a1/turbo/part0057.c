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
u32 a1_f505700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5265152u:goto L505700;
case 5265184u:goto L505720;
case 5265204u:goto L505734;
case 5265217u:goto L505741;
case 5265232u:goto L505750;
case 5265241u:goto L505759;
case 5265254u:goto L505766;
case 5265265u:goto L505771;
case 5265282u:goto L505782;
case 5265287u:goto L505787;
case 5265304u:goto L505798;
case 5265309u:goto L50579d;
case 5265332u:goto L5057b4;
case 5265337u:goto L5057b9;
case 5265361u:goto L5057d1;
case 5265369u:goto L5057d9;
case 5265377u:goto L5057e1;
case 5265383u:goto L5057e7;
case 5265387u:goto L5057eb;
case 5265393u:goto L5057f1;
case 5265407u:goto L5057ff;
case 5265415u:goto L505807;
case 5265429u:goto L505815;
case 5265437u:goto L50581d;
case 5265445u:goto L505825;
case 5265453u:goto L50582d;
case 5265513u:goto L505869;
case 5265517u:goto L50586d;
case 5265532u:goto L50587c;
case 5265560u:goto L505898;
case 5265596u:goto L5058bc;
case 5265626u:goto L5058da;
case 5265645u:goto L5058ed;
case 5265654u:goto L5058f6;
case 5265674u:goto L50590a;
case 5265696u:goto L505920;
case 5265707u:goto L50592b;
case 5265738u:goto L50594a;
case 5265805u:goto L50598d;
case 5265810u:goto L505992;
case 5265827u:goto L5059a3;
case 5265842u:goto L5059b2;
case 5265862u:goto L5059c6;
case 5265882u:goto L5059da;
case 5265886u:goto L5059de;
case 5266034u:goto L505a72;
case 5266038u:goto L505a76;
case 5266064u:goto L505a90;
case 5266081u:goto L505aa1;
case 5266088u:goto L505aa8;
case 5266110u:goto L505abe;
case 5266117u:goto L505ac5;
case 5266137u:goto L505ad9;
case 5266167u:goto L505af7;
case 5266197u:goto L505b15;
case 5266216u:goto L505b28;
case 5266247u:goto L505b47;
case 5266265u:goto L505b59;
case 5266398u:goto L505bde;
case 5266402u:goto L505be2;
case 5266435u:goto L505c03;
case 5266449u:goto L505c11;
case 5266453u:goto L505c15;
case 5266455u:goto L505c17;
case 5266493u:goto L505c3d;
case 5266509u:goto L505c4d;
case 5266537u:goto L505c69;
case 5266582u:goto L505c96;
case 5266599u:goto L505ca7;
case 5266634u:goto L505cca;
case 5266639u:goto L505ccf;
case 5266653u:goto L505cdd;
case 5266661u:goto L505ce5;
case 5266673u:goto L505cf1;
case 5266700u:goto L505d0c;
case 5266708u:goto L505d14;
case 5266710u:goto L505d16;
case 5266773u:goto L505d55;
case 5266778u:goto L505d5a;
case 5266803u:goto L505d73;
case 5266818u:goto L505d82;
case 5266850u:goto L505da2;
case 5266854u:goto L505da6;
case 5266965u:goto L505e15;
case 5266969u:goto L505e19;
case 5266998u:goto L505e36;
case 5267003u:goto L505e3b;
case 5267008u:goto L505e40;
case 5267032u:goto L505e58;
case 5267037u:goto L505e5d;
case 5267057u:goto L505e71;
case 5267097u:goto L505e99;
case 5267101u:goto L505e9d;
case 5267111u:goto L505ea7;
case 5267147u:goto L505ecb;
case 5267166u:goto L505ede;
case 5267194u:goto L505efa;
case 5267198u:goto L505efe;
case 5267214u:goto L505f0e;
case 5267222u:goto L505f16;
case 5267229u:goto L505f1d;
case 5267336u:goto L505f88;
case 5267340u:goto L505f8c;
case 5267381u:goto L505fb5;
case 5267385u:goto L505fb9;
case 5267406u:goto L505fce;
case 5267425u:goto L505fe1;
case 5267469u:goto L50600d;
case 5267473u:goto L506011;
case 5267493u:goto L506025;
case 5267663u:goto L5060cf;
case 5267697u:goto L5060f1;
case 5267705u:goto L5060f9;
case 5267731u:goto L506113;
case 5267741u:goto L50611d;
case 5267751u:goto L506127;
case 5267758u:goto L50612e;
case 5267774u:goto L50613e;
case 5267785u:goto L506149;
case 5267802u:goto L50615a;
case 5267807u:goto L50615f;
case 5267824u:goto L506170;
case 5267829u:goto L506175;
case 5267850u:goto L50618a;
case 5267855u:goto L50618f;
case 5267877u:goto L5061a5;
case 5267885u:goto L5061ad;
case 5267893u:goto L5061b5;
case 5267901u:goto L5061bd;
case 5267909u:goto L5061c5;
case 5267915u:goto L5061cb;
case 5267936u:goto L5061e0;
case 5267942u:goto L5061e6;
case 5267956u:goto L5061f4;
case 5267964u:goto L5061fc;
case 5267975u:goto L506207;
case 5267983u:goto L50620f;
case 5268039u:goto L506247;
case 5268055u:goto L506257;
case 5268083u:goto L506273;
case 5268119u:goto L506297;
case 5268148u:goto L5062b4;
case 5268167u:goto L5062c7;
case 5268176u:goto L5062d0;
case 5268199u:goto L5062e7;
case 5268219u:goto L5062fb;
case 5268230u:goto L506306;
case 5268248u:goto L506318;
case 5268320u:goto L506360;
case 5268325u:goto L506365;
case 5268342u:goto L506376;
case 5268353u:goto L506381;
case 5268373u:goto L506395;
case 5268395u:goto L5063ab;
case 5268562u:goto L506452;
case 5268583u:goto L506467;
case 5268596u:goto L506474;
case 5268603u:goto L50647b;
case 5268625u:goto L506491;
case 5268632u:goto L506498;
case 5268656u:goto L5064b0;
case 5268692u:goto L5064d4;
case 5268718u:goto L5064ee;
case 5268735u:goto L5064ff;
case 5268763u:goto L50651b;
case 5268785u:goto L506531;
case 5268928u:goto L5065c0;
case 5268932u:goto L5065c4;
case 5268965u:goto L5065e5;
case 5268975u:goto L5065ef;
case 5268979u:goto L5065f3;
case 5268981u:goto L5065f5;
case 5269021u:goto L50661d;
case 5269039u:goto L50662f;
case 5269074u:goto L506652;
case 5269119u:goto L50667f;
case 5269138u:goto L506692;
case 5269173u:goto L5066b5;
case 5269178u:goto L5066ba;
case 5269192u:goto L5066c8;
case 5269200u:goto L5066d0;
case 5269214u:goto L5066de;
case 5269245u:goto L5066fd;
case 5269253u:goto L506705;
case 5269255u:goto L506707;
case 5269318u:goto L506746;
case 5269323u:goto L50674b;
case 5269348u:goto L506764;
case 5269363u:goto L506773;
case 5269398u:goto L506796;
case 5269408u:goto L5067a0;
case 5269517u:goto L50680d;
case 5269521u:goto L506811;
case 5269550u:goto L50682e;
case 5269555u:goto L506833;
case 5269560u:goto L506838;
case 5269584u:goto L506850;
case 5269589u:goto L506855;
case 5269609u:goto L506869;
case 5269647u:goto L50688f;
case 5269651u:goto L506893;
case 5269661u:goto L50689d;
case 5269697u:goto L5068c1;
case 5269716u:goto L5068d4;
case 5269748u:goto L5068f4;
case 5269752u:goto L5068f8;
case 5269768u:goto L506908;
case 5269776u:goto L506910;
case 5269783u:goto L506917;
case 5269890u:goto L506982;
case 5269931u:goto L5069ab;
case 5269935u:goto L5069af;
case 5269956u:goto L5069c4;
case 5269984u:goto L5069e0;
case 5270032u:goto L506a10;
case 5270036u:goto L506a14;
case 5270056u:goto L506a28;
case 5270222u:goto L506ace;
case 5270260u:goto L506af4;
case 5270268u:goto L506afc;
case 5270298u:goto L506b1a;
case 5270308u:goto L506b24;
case 5270313u:goto L506b29;
case 5270318u:goto L506b2e;
case 5270332u:goto L506b3c;
case 5270342u:goto L506b46;
default:goto out_flags;}
L505700:steps+=13;
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5265155u);r4=p;}
r3=LD(u32,4,(100u+r4),5265156u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5265160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5265161u);r4=p;}
r6=LD(u32,4,(112u+r4),5265162u);
ST(u8,1,(4u+r6),1u,5265166u);
r0=LD(u32,4,(0u+r3),5265170u);
r2=LD(u32,4,(124u+r0),5265172u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5265175u);r4=p;}
r7=LD(u32,4,(124u+r4),5265176u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5265184u,5265182u);r4=p;pc=t;goto out;}
L505720:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5265184u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5265186u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5265191u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5265196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5265198u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5265204u,5265199u);r4=p;pc=t;goto out;}
L505734:steps+=4;
r6=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506b3c;
L505741:steps+=4;
r5=LD(u32,4,(72u+r6),5265217u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5265222u);
if(!zf)goto L50612e;
L505750:steps+=4;
r0=LD(u32,4,(0u+r6),5265232u);
r2=LD(u32,4,(124u+r0),5265234u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5265241u,5265239u);r4=p;pc=t;goto out;}
L505759:steps+=5;
ST(u32,4,(56u+r4),r0,5265241u);
r0=LD(u32,4,(0u+r3),5265245u);
r2=LD(u32,4,(124u+r0),5265247u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5265254u,5265252u);r4=p;pc=t;goto out;}
L505766:steps+=3;
ST(u32,4,(80u+r4),r0,5265254u);
r0=r6;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5265265u,5265260u);r4=p;pc=t;goto out;}
L505771:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265265u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265265u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5265270u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265270u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5265273u);
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5265282u,5265277u);r4=p;pc=t;goto out;}
L505782:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265287u,5265282u);r4=p;pc=t;goto out;}
L505787:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265287u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265287u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265292u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265292u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r6,5265295u);
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5265304u,5265299u);r4=p;pc=t;goto out;}
L505798:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265309u,5265304u);r4=p;pc=t;goto out;}
L50579d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265309u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265309u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
ST(u32,4,(32u+r4),r3,5265315u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5265319u;if(X->exec(X->cpu,48,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265321u;if(X->exec(X->cpu,18,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265324u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265324u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5265332u,5265327u);r4=p;pc=t;goto out;}
L5057b4:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265337u,5265332u);r4=p;pc=t;goto out;}
L5057b9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265337u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265337u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
ST(u32,4,(44u+r4),r5,5265343u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5265347u;if(X->exec(X->cpu,48,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265350u;if(X->exec(X->cpu,18,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265353u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265353u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5265361u,5265356u);r4=p;pc=t;goto out;}
L5057d1:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265369u,5265364u);r4=p;pc=t;goto out;}
L5057d9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5265371u);
if(!(sf^of))goto L5057e7;
L5057e1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,5265379u);
L5057e7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5057f1;
L5057eb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5265389u);
L5057f1:steps+=5;
r1=LD(u32,4,(116u+r4),5265393u);
r1=LD(u32,4,(36u+r1),5265397u);
r2=(0u+r6+(r5<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L505807;
L5057ff:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
ST(u32,4,(36u+r4),r1,5265411u);
L505807:steps+=5;
r1=LD(u32,4,(116u+r4),5265415u);
r1=LD(u32,4,(40u+r1),5265419u);
r2=(0u+r0+(r3<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50581d;
L505815:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
ST(u32,4,(20u+r4),r1,5265433u);
L50581d:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506b3c;
L505825:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506b3c;
L50582d:steps+=18;
r3=LD(u32,4,(120u+r4),5265453u);
r5=LD(u32,4,(8u+r3),5265457u);
r0=LD(u32,4,(12u+r3),5265460u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5265468u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5265476u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265494u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265494u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(52u+r4),r5,5265499u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5265507u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5265513u,5265508u);r4=p;pc=t;goto out;}
L505869:steps+=2;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5265516u);r4=p;}
L50586d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5265517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5265519u);r4=p;}
ST(u32,4,(132u+r4),r0,5265520u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5265532u,5265527u);r4=p;pc=t;goto out;}
L50587c:steps+=8;
r1=LD(u32,4,(8u+r3),5265532u);
ST(u32,4,(60u+r4),r1,5265535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5265539u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265539u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5265546u;if(X->exec(X->cpu,36,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265546u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265549u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265549u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L505aa1;
L505898:steps+=8;
{u32 x=LD(u32,4,(36u+r4),5265560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5265565u;if(X->exec(X->cpu,20,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265565u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),0u,5265568u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5265576u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265580u;if(X->exec(X->cpu,32,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265582u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265584u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265584u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L505c11;
L5058bc:steps+=7;
r0=LD(u32,4,(24u+r4),5265596u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5265600u;if(X->exec(X->cpu,4,70239903328168ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265600u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5265606u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5265611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5265615u);
r2=(0u+r1+(r0<<2));
ST(u32,4,(40u+r4),r2,5265622u);
L5058da:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265626u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265630u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265632u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265634u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265636u;if(X->exec(X->cpu,18,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265638u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265638u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265645u,5265640u);r4=p;pc=t;goto out;}
L5058ed:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265645u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265645u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265654u,5265649u);r4=p;pc=t;goto out;}
L5058f6:steps+=5;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),5265656u);
ST(u32,4,(56u+r4),r0,5265660u);
ST(u32,4,(32u+r4),r7,5265664u);
if(!zf)goto L505992;
L50590a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265674u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265674u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(116u+r4),5265679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5265683u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265683u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265685u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265687u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265687u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265696u,5265691u);r4=p;pc=t;goto out;}
L505920:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5265696u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L505a76;
L50592b:steps+=8;
r2=LD(u32,4,(28u+r4),5265707u);
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5265719u);
r1=(0u+(r2<<2));
r2=LD(u32,4,(20u+r4),5265730u);
ST(u32,4,(56u+r4),r1,5265734u);
L50594a:steps+=22;
r1=LD(u32,4,(0u+r7),5265738u);
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(0u+r6),5265746u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5265746u);}
r3=((r1>>8)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(4u+r6),5265754u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5265754u);}
{u32 x=r7,y=(LD(u32,4,(56u+r4),5265757u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(4u+r6),5265778u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5265778u);}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r6),5265790u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5265790u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(48u+r4),5265796u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5265738u;goto out_flags;}goto L50594a;}
L50598d:steps+=1;
goto L505a76;
L505992:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265810u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265814u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265816u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265816u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265818u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5265818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265820u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265820u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265827u,5265822u);r4=p;pc=t;goto out;}
L5059a3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265827u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265827u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
ST(u32,4,(48u+r4),r6,5265831u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5265835u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265835u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5265842u,5265837u);r4=p;pc=t;goto out;}
L5059b2:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(116u+r4),5265845u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5265849u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(((sf^of)|zf))goto L505a76;
L5059c6:steps+=6;
r2=LD(u32,4,(20u+r4),5265862u);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(64u+r4),r5,5265872u);
ST(u32,4,(56u+r4),r2,5265876u);
goto L5059de;
L5059da:steps+=1;
r6=LD(u32,4,(48u+r4),5265882u);
L5059de:steps+=46;
r3=LD(u32,4,(0u+r7),5265886u);
r7=r3;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(0u+r1),5265904u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5265904u);}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5265925u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5265925u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r3;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r6;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(48u+r4),5265947u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5265952u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5265952u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r3;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(48u+r4),5265966u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5265971u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5265971u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5265977u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5265977u);}
r7=LD(u32,4,(32u+r4),5265980u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5265987u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5265987u);}
r2=LD(u32,4,(28u+r4),5265990u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5265997u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5265997u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5266003u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5266003u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(64u+r4),5266009u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(56u+r4),5266019u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5266019u);}
ST(u32,4,(32u+r4),r7,5266024u);
if(!zf){if(steps>=X->end){pc=5265882u;goto out_flags;}goto L5059da;}
L505a72:steps+=1;
r5=LD(u32,4,(52u+r4),5266034u);
L505a76:steps+=6;
r0=LD(u32,4,(44u+r4),5266038u);
{u32 x=LD(u32,4,(40u+r4),5266042u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5266042u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),5266050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5266054u);
if((sf^of)){if(steps>=X->end){pc=5265626u;goto out_flags;}goto L5058da;}
L505a90:steps+=5;
r7=LD(u32,4,(124u+r4),5266064u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266068u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266068u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(120u+r4),5266070u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266074u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266074u;}LOAD_REGS;LOAD_FLAGS;
goto L505c17;
L505aa1:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5266084u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266084u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L505abe;
L505aa8:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266088u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266088u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5266093u;if(X->exec(X->cpu,4,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266093u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r1,5266096u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266100u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266102u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266102u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266106u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266106u;}LOAD_REGS;LOAD_FLAGS;
goto L505ac5;
L505abe:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266110u;if(X->exec(X->cpu,4,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266110u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266113u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266115u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5266115u;}LOAD_REGS;LOAD_FLAGS;
L505ac5:steps+=4;
r0=(4294967295u+r5);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),1u,5266123u);
if(((sf^of)|zf))goto L505c15;
L505ad9:steps+=7;
r0=LD(u32,4,(24u+r4),5266137u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266141u;if(X->exec(X->cpu,4,70239903328168ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266141u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5266147u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(116u+r4),5266152u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r0,5266159u);
ST(u32,4,(36u+r4),r6,5266163u);
L505af7:steps+=9;
r0=LD(u32,4,(44u+r4),5266167u);
r1=LD(u32,4,(124u+r4),5266171u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5266178u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266182u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266182u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266186u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266188u;if(X->exec(X->cpu,18,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266190u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266190u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5266197u,5266192u);r4=p;pc=t;goto out;}
L505b15:steps+=6;
r3=r0;
ST(u32,4,(64u+r4),r3,5266199u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266203u;if(X->exec(X->cpu,46,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266203u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266207u;if(X->exec(X->cpu,48,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266207u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266209u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266209u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5266216u,5266211u);r4=p;pc=t;goto out;}
L505b28:steps+=8;
r2=LD(u32,4,(32u+r4),5266216u);
r1=LD(u32,4,(56u+r4),5266220u);
r7=257u;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),5266233u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r1+(r2<<2));
if(((sf^of)|zf))goto L505be2;
L505b47:steps+=5;
r2=LD(u32,4,(20u+r4),5266247u);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(48u+r4),r5,5266257u);
ST(u32,4,(40u+r4),r2,5266261u);
L505b59:steps+=42;
r2=LD(u32,4,(0u+r1),5266265u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r1,5266270u);
r1=LD(u32,4,(0u+r1),5266274u);
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=((r2>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5266290u);
r3=((r1>>8)&255u);
r5=((r2>>8)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5266306u);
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
r2=LD(u32,4,(28u+r4),5266357u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5266363u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r1,5266368u);
r1=LD(u32,4,(64u+r4),5266370u);
{u32 x=r6,y=(LD(u32,4,(48u+r4),5266374u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+(r2<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5266387u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5266387u);}
if(!zf){if(steps>=X->end){pc=5266265u;goto out_flags;}goto L505b59;}
L505bde:steps+=1;
r5=LD(u32,4,(52u+r4),5266398u);
L505be2:steps+=9;
r1=LD(u32,4,(44u+r4),5266402u);
r6=LD(u32,4,(36u+r4),5266406u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967295u+r5);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,5266421u);
ST(u32,4,(36u+r4),r6,5266425u);
if((sf^of)){if(steps>=X->end){pc=5266167u;goto out_flags;}goto L505af7;}
L505c03:steps+=5;
r3=LD(u32,4,(120u+r4),5266435u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266439u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266439u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(124u+r4),5266441u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266445u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266445u;}LOAD_REGS;LOAD_FLAGS;
goto L505c17;
L505c11:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266449u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266449u;}LOAD_REGS;LOAD_FLAGS;
goto L505c17;
L505c15:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266453u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266453u;}LOAD_REGS;LOAD_FLAGS;
L505c17:steps+=12;
r6=LD(u32,4,(72u+r4),5266455u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266459u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266459u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266478u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266478u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5266487u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5266493u,5266488u);r4=p;pc=t;goto out;}
L505c3d:steps+=6;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5266497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266499u);r4=p;}
ST(u32,4,(48u+r4),r0,5266500u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5266509u,5266504u);r4=p;pc=t;goto out;}
L505c4d:steps+=8;
r3=LD(u32,4,(12u+r3),5266509u);
ST(u32,4,(60u+r4),r3,5266512u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266516u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266516u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5266523u;if(X->exec(X->cpu,36,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266526u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266526u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L505e3b;
L505c69:steps+=10;
{u32 x=LD(u32,4,(20u+r4),5266537u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5266542u;if(X->exec(X->cpu,20,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266542u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),0u,5266545u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5266553u;if(X->exec(X->cpu,30,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266557u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266561u;if(X->exec(X->cpu,32,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266564u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266566u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266566u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266572u;if(X->exec(X->cpu,5,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266572u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L505fb9;
L505c96:steps+=5;
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r0,5266587u);
r0=LD(u32,4,(116u+r4),5266591u);
ST(u32,4,(48u+r4),r0,5266595u);
L505ca7:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266599u;if(X->exec(X->cpu,17,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5266606u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266608u;if(X->exec(X->cpu,18,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266612u;if(X->exec(X->cpu,30,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266616u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266618u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266620u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5266620u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266622u;if(X->exec(X->cpu,5,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266626u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266626u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5266634u,5266629u);r4=p;pc=t;goto out;}
L505cca:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5266639u,5266634u);r4=p;pc=t;goto out;}
L505ccf:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266639u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266643u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266643u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5266653u,5266648u);r4=p;pc=t;goto out;}
L505cdd:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5266661u,5266656u);r4=p;pc=t;goto out;}
L505ce5:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),5266663u);
ST(u32,4,(56u+r4),r0,5266667u);
if(!zf)goto L505d5a;
L505cf1:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266673u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266673u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5266680u;if(X->exec(X->cpu,4,70239903328160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266686u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266686u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(32u+r4),5266691u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5266700u,5266695u);r4=p;pc=t;goto out;}
L505d0c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L505e19;
L505d14:steps+=1;
r1=r5;
L505d16:steps+=22;
r2=LD(u32,4,(0u+r6),5266710u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(0u+r7),5266715u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5266715u);}
r2=LD(u32,4,(4u+r6),5266717u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5266726u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5266726u);}
r2=LD(u32,4,(4u+r6),5266729u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5266738u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5266738u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(4u+r6),5266744u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5266753u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5266753u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5266710u;goto out_flags;}goto L505d16;}
L505d55:steps+=1;
goto L505e19;
L505d5a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266778u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266782u;if(X->exec(X->cpu,4,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266782u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266786u;if(X->exec(X->cpu,48,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266788u;if(X->exec(X->cpu,4,70239903328160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266794u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5266794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266796u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5266796u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5266803u,5266798u);r4=p;pc=t;goto out;}
L505d73:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266803u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266807u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266807u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266811u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266811u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5266818u,5266813u);r4=p;pc=t;goto out;}
L505d82:steps+=12;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(32u+r4),5266821u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
r7=LD(u32,4,(56u+r4),5266832u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(((sf^of)|zf))goto L505e15;
L505da2:steps+=1;
ST(u32,4,(56u+r4),r5,5266850u);
L505da6:steps+=38;
r7=LD(u32,4,(0u+r6),5266854u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(0u+r1),5266859u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5266859u);}
r7=LD(u32,4,(0u+r6),5266861u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(0u+r2),5266866u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5266866u);}
r7=LD(u32,4,(4u+r6),5266868u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5266874u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5266874u);}
r7=LD(u32,4,(4u+r6),5266877u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5266886u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5266886u);}
r7=LD(u32,4,(4u+r6),5266889u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5266898u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5266898u);}
r7=LD(u32,4,(4u+r6),5266901u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5266910u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5266910u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(4u+r6),5266916u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5266925u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5266925u);}
r7=LD(u32,4,(4u+r6),5266928u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5266937u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5266937u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(56u+r4),5266958u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5266958u);}
if(!zf){if(steps>=X->end){pc=5266854u;goto out_flags;}goto L505da6;}
L505e15:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5266965u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5266965u;}LOAD_REGS;LOAD_FLAGS;
L505e19:steps+=7;
r0=LD(u32,4,(124u+r4),5266969u);
r1=LD(u32,4,(28u+r4),5266973u);
{u32 x=LD(u32,4,(48u+r4),5266977u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5266977u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5266984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5266988u);
if((sf^of)){if(steps>=X->end){pc=5266599u;goto out_flags;}goto L505ca7;}
L505e36:steps+=1;
goto L505fb9;
L505e3b:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505e58;
L505e40:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267008u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267008u;}LOAD_REGS;LOAD_FLAGS;
r2=(4294967295u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267013u;if(X->exec(X->cpu,4,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267013u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r2,5267016u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267020u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267022u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5267022u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267024u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267028u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267028u;}LOAD_REGS;LOAD_FLAGS;
goto L505e5d;
L505e58:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267032u;if(X->exec(X->cpu,19,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267035u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267035u;}LOAD_REGS;LOAD_FLAGS;
L505e5d:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),1u,5267043u);
if(((sf^of)|zf))goto L506127;
L505e71:steps+=11;
r0=LD(u32,4,(20u+r4),5267057u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267061u;if(X->exec(X->cpu,4,70239903328160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267061u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),5267067u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5267074u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(16u+r0+(r1<<0));
ST(u32,4,(28u+r4),r0,5267087u);
ST(u32,4,(44u+r4),r6,5267091u);
goto L505e9d;
L505e99:steps+=1;
r7=LD(u32,4,(124u+r4),5267097u);
L505e9d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267101u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267104u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267104u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5267111u,5267106u);r4=p;pc=t;goto out;}
L505ea7:steps+=11;
r2=LD(u32,4,(48u+r4),5267111u);
ST(u32,4,(72u+r4),r0,5267115u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267119u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r2,5267126u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267130u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267132u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267136u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267138u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267140u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267140u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5267147u,5267142u);r4=p;pc=t;goto out;}
L505ecb:steps+=6;
r3=r0;
ST(u32,4,(72u+r4),r3,5267149u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267153u;if(X->exec(X->cpu,46,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267157u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267159u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267159u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5267166u,5267161u);r4=p;pc=t;goto out;}
L505ede:steps+=9;
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(116u+r4),5267177u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=256u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(64u+r4),5267188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505efe;
L505efa:steps+=2;
r2=r1;
goto L505f0e;
L505efe:steps+=5;
r2=(1u+r3);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(116u+r4),5267210u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L505f0e:steps+=3;
r3=(4294967295u+r5);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L505f8c;
L505f16:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5267225u);
L505f1d:steps+=38;
r3=LD(u32,4,(0u+r2),5267229u);
r5=LD(u32,4,(0u+r1),5267231u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5267241u);
r3=LD(u32,4,(4u+r2),5267243u);
r5=LD(u32,4,(4u+r1),5267246u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5267263u);
r3=LD(u32,4,(4u+r2),5267266u);
r5=LD(u32,4,(4u+r1),5267269u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5267289u);
r3=LD(u32,4,(4u+r2),5267292u);
r5=LD(u32,4,(4u+r1),5267295u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5267318u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),5267329u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5267329u);}
if(!zf){if(steps>=X->end){pc=5267229u;goto out_flags;}goto L505f1d;}
L505f88:steps+=1;
r5=LD(u32,4,(52u+r4),5267336u);
L505f8c:steps+=11;
r1=LD(u32,4,(120u+r4),5267340u);
r0=LD(u32,4,(48u+r4),5267344u);
r6=LD(u32,4,(44u+r4),5267348u);
r2=LD(u32,4,(12u+r1),5267352u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5267355u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5267367u);
ST(u32,4,(44u+r4),r6,5267371u);
if((sf^of)){if(steps>=X->end){pc=5267097u;goto out_flags;}goto L505e99;}
L505fb5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267381u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267383u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267383u;}LOAD_REGS;LOAD_FLAGS;
L505fb9:steps+=6;
r1=LD(u32,4,(120u+r4),5267385u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267389u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267389u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(12u+r1),5267393u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r2,5267396u);
if(((sf^of)|zf))goto L506113;
L505fce:steps+=5;
r0=LD(u32,4,(32u+r4),5267406u);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r3=(24u+r0+(r5<<0));
ST(u32,4,(28u+r4),r5,5267417u);
ST(u32,4,(44u+r4),r3,5267421u);
L505fe1:steps+=11;
r0=LD(u32,4,(4u+r1),5267425u);
r6=LD(u32,4,(112u+r4),5267428u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r6),5267434u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5267438u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r1),5267440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(80u+r4),5267444u);
r0=(0u+r6+(r0<<2));
ST(u32,4,(124u+r4),r0,5267451u);
ST(u32,4,(56u+r4),0u,5267455u);
if(((sf^of)|zf))goto L5060f9;
L50600d:steps+=1;
ST(u32,4,(52u+r4),r3,5267469u);
L506011:steps+=5;
r5=LD(u16,2,(6u+r3),5267473u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(4294967290u+r3),5267479u);
ST(u32,4,(72u+r4),r2,5267483u);
if(zf)goto L5060cf;
L506025:steps+=53;
r1=LD(u32,4,(0u+r0),5267493u);
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267515u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267515u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r5;
r6=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267540u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267540u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u16,2,(2u+r3),5267542u);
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
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(72u+r4),5267598u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=((r2>>8)&255u);
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(52u+r4),5267611u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u16,2,(4294967294u+r3),5267626u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(124u+r4),5267649u);
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(120u+r4),5267655u);
{u32 x=r5,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,5267661u);
L5060cf:steps+=9;
r2=LD(u32,4,(56u+r4),5267663u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r1),5267676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5267679u);
ST(u32,4,(56u+r4),r2,5267683u);
ST(u32,4,(52u+r4),r3,5267687u);
if((sf^of)){if(steps>=X->end){pc=5267473u;goto out_flags;}goto L506011;}
L5060f1:steps+=2;
r5=LD(u32,4,(28u+r4),5267697u);
r2=LD(u32,4,(48u+r4),5267701u);
L5060f9:steps+=7;
r3=LD(u32,4,(44u+r4),5267705u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r1),5267714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r2,5267717u);
ST(u32,4,(44u+r4),r3,5267721u);
if((sf^of)){if(steps>=X->end){pc=5267425u;goto out_flags;}goto L505fe1;}
L506113:steps+=3;
r0=LD(u32,4,(32u+r4),5267731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267735u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5267741u,5267736u);r4=p;pc=t;goto out;}
L50611d:steps+=3;
r1=LD(u32,4,(120u+r4),5267741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5267745u);r4=p;}
goto L506b29;
L506127:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267751u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267751u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5267385u;goto out_flags;}goto L505fb9;}
L50612e:steps+=6;
r2=LD(u32,4,(76u+r6),5267758u);
r0=LD(u32,4,(0u+r3),5267761u);
ST(u32,4,(56u+r4),r2,5267763u);
r2=LD(u32,4,(124u+r0),5267767u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5267774u,5267772u);r4=p;pc=t;goto out;}
L50613e:steps+=3;
ST(u32,4,(96u+r4),r0,5267774u);
r0=r6;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5267785u,5267780u);r4=p;pc=t;goto out;}
L506149:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267785u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267785u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5267790u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267790u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5267793u);
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5267802u,5267797u);r4=p;pc=t;goto out;}
L50615a:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5267807u,5267802u);r4=p;pc=t;goto out;}
L50615f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267807u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267807u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267812u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267812u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r6,5267815u);
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5267824u,5267819u);r4=p;pc=t;goto out;}
L506170:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5267829u,5267824u);r4=p;pc=t;goto out;}
L506175:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267829u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267829u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5267833u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267837u;if(X->exec(X->cpu,48,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267839u;if(X->exec(X->cpu,18,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267839u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267842u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267842u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5267850u,5267845u);r4=p;pc=t;goto out;}
L50618a:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5267855u,5267850u);r4=p;pc=t;goto out;}
L50618f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267855u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267855u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,5267859u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5267863u;if(X->exec(X->cpu,48,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267863u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267866u;if(X->exec(X->cpu,18,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267866u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267869u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267869u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5267877u,5267872u);r4=p;pc=t;goto out;}
L5061a5:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5267885u,5267880u);r4=p;pc=t;goto out;}
L5061ad:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5267887u);
if(!(sf^of))goto L5061bd;
L5061b5:steps+=1;
ST(u32,4,(32u+r4),0u,5267893u);
L5061bd:steps+=3;
r2=LD(u32,4,(28u+r4),5267901u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5061cb;
L5061c5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5267911u);
L5061cb:steps+=7;
r6=LD(u32,4,(116u+r4),5267915u);
r1=LD(u32,4,(32u+r4),5267919u);
r3=LD(u32,4,(36u+r4),5267923u);
r0=LD(u32,4,(36u+r6),5267927u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5061e6;
L5061e0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5267938u);
L5061e6:steps+=5;
r0=LD(u32,4,(40u+r6),5267942u);
r1=LD(u32,4,(20u+r4),5267945u);
r6=(0u+r1+(r2<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5061fc;
L5061f4:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
ST(u32,4,(20u+r4),r1,5267960u);
L5061fc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5267964u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506b3c;
L506207:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506b3c;
L50620f:steps+=17;
r3=LD(u32,4,(120u+r4),5267983u);
r6=LD(u32,4,(8u+r3),5267987u);
r0=LD(u32,4,(12u+r3),5267990u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(116u+r4),r6,5267996u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5268006u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268024u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268024u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268033u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5268039u,5268034u);r4=p;pc=t;goto out;}
L506247:steps+=6;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5268042u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5268043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268045u);r4=p;}
ST(u32,4,(40u+r4),r0,5268046u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5268055u,5268050u);r4=p;pc=t;goto out;}
L506257:steps+=8;
r3=LD(u32,4,(8u+r3),5268055u);
ST(u32,4,(60u+r4),r3,5268058u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268062u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268062u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5268069u;if(X->exec(X->cpu,36,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268072u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268072u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L506474;
L506273:steps+=8;
{u32 x=LD(u32,4,(36u+r4),5268083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5268088u;if(X->exec(X->cpu,20,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268088u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),0u,5268091u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268099u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268103u;if(X->exec(X->cpu,32,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268105u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268107u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268107u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L5065ef;
L506297:steps+=7;
r0=LD(u32,4,(28u+r4),5268119u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268123u;if(X->exec(X->cpu,4,70239903328168ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268123u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5268129u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),5268134u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5268138u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5268144u);
L5062b4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268148u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268152u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268154u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268154u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268156u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268158u;if(X->exec(X->cpu,18,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268160u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268160u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5268167u,5268162u);r4=p;pc=t;goto out;}
L5062c7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268167u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268167u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5268176u,5268171u);r4=p;pc=t;goto out;}
L5062d0:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),5268178u);
r1=LD(u32,4,(80u+r4),5268182u);
r7=(0u+r2+(r1<<0));
ST(u32,4,(72u+r4),r0,5268189u);
ST(u32,4,(56u+r4),r7,5268193u);
if(!zf)goto L506365;
L5062e7:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268199u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268199u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5268204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5268208u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268210u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268212u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268212u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5268219u,5268214u);r4=p;pc=t;goto out;}
L5062fb:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5268219u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506452;
L506306:steps+=5;
r2=LD(u32,4,(116u+r4),5268230u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,5268240u);
r2=LD(u32,4,(20u+r4),5268244u);
L506318:steps+=23;
r1=LD(u8,1,(0u+r7),5268248u);
r1=LD(u32,4,(0u+r5+(r1<<2)),5268251u);
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(0u+r6),5268261u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5268261u);}
r3=((r1>>8)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(4u+r6),5268269u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5268269u);}
{u32 x=r7,y=(LD(u32,4,(40u+r4),5268272u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(4u+r6),5268293u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5268293u);}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r6),5268305u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5268305u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),5268311u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5268248u;goto out_flags;}goto L506318;}
L506360:steps+=1;
goto L506452;
L506365:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268325u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268329u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268331u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268333u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5268333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268335u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268335u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5268342u,5268337u);r4=p;pc=t;goto out;}
L506376:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268342u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268342u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268346u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268346u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5268353u,5268348u);r4=p;pc=t;goto out;}
L506381:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5268356u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),5268360u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(((sf^of)|zf))goto L506452;
L506395:steps+=6;
r2=LD(u32,4,(116u+r4),5268373u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,5268383u);
r2=LD(u32,4,(20u+r4),5268387u);
ST(u32,4,(52u+r4),r2,5268391u);
L5063ab:steps+=51;
r2=LD(u8,1,(0u+r7),5268395u);
r7=LD(u32,4,(0u+r5+(r2<<2)),5268398u);
r2=r7;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=LD(u32,4,(0u+r1),5268415u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5268415u);}
ST(u32,4,(72u+r4),r2,5268417u);
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5268437u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5268437u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r3;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5268459u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5268459u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(64u+r4),r7,5268468u);
r5=r3;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5268477u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5268477u);}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5268482u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5268490u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5268490u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5268501u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5268501u);}
r7=LD(u32,4,(56u+r4),5268504u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5268508u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(48u+r4),5268512u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r1),5268524u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5268524u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5268532u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5268537u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5268537u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r4),5268543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(52u+r4),5268547u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5268547u);}
ST(u32,4,(56u+r4),r7,5268552u);
if(!zf){if(steps>=X->end){pc=5268395u;goto out_flags;}goto L5063ab;}
L506452:steps+=5;
r0=LD(u32,4,(44u+r4),5268562u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),5268569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5268573u);
if((sf^of)){if(steps>=X->end){pc=5268148u;goto out_flags;}goto L5062b4;}
L506467:steps+=4;
r7=LD(u32,4,(124u+r4),5268583u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268587u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268589u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268589u;}LOAD_REGS;LOAD_FLAGS;
goto L5065f5;
L506474:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5268599u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268599u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L506491;
L50647b:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268603u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268603u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5268608u;if(X->exec(X->cpu,4,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268608u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r3,5268611u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268615u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268615u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268617u;if(X->exec(X->cpu,17,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268621u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268621u;}LOAD_REGS;LOAD_FLAGS;
goto L506498;
L506491:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268625u;if(X->exec(X->cpu,4,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268628u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268630u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5268630u;}LOAD_REGS;LOAD_FLAGS;
L506498:steps+=6;
r0=LD(u32,4,(116u+r4),5268632u);
r3=1u;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,5268646u);
if(((sf^of)|zf))goto L5065f3;
L5064b0:steps+=9;
r0=LD(u32,4,(28u+r4),5268656u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268660u;if(X->exec(X->cpu,4,70239903328168ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268660u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5268666u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(56u+r4),5268671u);
r6=LD(u32,4,(24u+r4),5268675u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r0,5268684u);
ST(u32,4,(36u+r4),r6,5268688u);
L5064d4:steps+=8;
r0=LD(u32,4,(124u+r4),5268692u);
r2=(4294967295u+r3);
ST(u32,4,(80u+r4),r2,5268699u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268703u;if(X->exec(X->cpu,17,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268707u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268709u;if(X->exec(X->cpu,18,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268709u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268711u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268711u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5268718u,5268713u);r4=p;pc=t;goto out;}
L5064ee:steps+=5;
ST(u32,4,(56u+r4),r0,5268718u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268722u;if(X->exec(X->cpu,46,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268726u;if(X->exec(X->cpu,48,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268728u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268728u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5268735u,5268730u);r4=p;pc=t;goto out;}
L5064ff:steps+=7;
r1=LD(u32,4,(56u+r4),5268735u);
r2=LD(u32,4,(72u+r4),5268739u);
r7=257u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),5268752u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5065c4;
L50651b:steps+=6;
r2=LD(u32,4,(116u+r4),5268763u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,5268773u);
r2=LD(u32,4,(20u+r4),5268777u);
ST(u32,4,(56u+r4),r2,5268781u);
L506531:steps+=45;
r2=LD(u8,1,(0u+r1),5268785u);
r2=LD(u32,4,(0u+r5+(r2<<2)),5268788u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r1,5268795u);
r1=LD(u8,1,(0u+r1),5268799u);
r1=LD(u32,4,(0u+r5+(r1<<2)),5268802u);
r3=((r1>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=((r2>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5268820u);
r3=((r1>>8)&255u);
r5=((r2>>8)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5268836u);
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
r5=LD(u32,4,(48u+r4),5268887u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(40u+r4),5268893u);
ST(u32,4,(0u+r6),r3,5268897u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r1,5268902u);
r1=LD(u32,4,(80u+r4),5268904u);
{u32 x=r6,y=(LD(u32,4,(52u+r4),5268908u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),5268917u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5268917u);}
if(!zf){if(steps>=X->end){pc=5268785u;goto out_flags;}goto L506531;}
L5065c0:steps+=1;
r3=LD(u32,4,(44u+r4),5268928u);
L5065c4:steps+=9;
r6=LD(u32,4,(36u+r4),5268932u);
r0=LD(u32,4,(116u+r4),5268936u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,5268951u);
ST(u32,4,(36u+r4),r6,5268955u);
if((sf^of)){if(steps>=X->end){pc=5268692u;goto out_flags;}goto L5064d4;}
L5065e5:steps+=4;
r7=LD(u32,4,(124u+r4),5268965u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268969u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268971u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268971u;}LOAD_REGS;LOAD_FLAGS;
goto L5065f5;
L5065ef:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268975u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268975u;}LOAD_REGS;LOAD_FLAGS;
goto L5065f5;
L5065f3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268979u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268979u;}LOAD_REGS;LOAD_FLAGS;
L5065f5:steps+=12;
r6=LD(u32,4,(88u+r4),5268981u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268985u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268985u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(116u+r4),5268987u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269006u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269006u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5269015u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5269021u,5269016u);r4=p;pc=t;goto out;}
L50661d:steps+=7;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5269024u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5269027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5269029u);r4=p;}
ST(u32,4,(64u+r4),r3,5269030u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5269039u,5269034u);r4=p;pc=t;goto out;}
L50662f:steps+=9;
r0=LD(u32,4,(136u+r4),5269039u);
r1=LD(u32,4,(12u+r0),5269046u);
ST(u32,4,(60u+r4),r1,5269049u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269053u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269053u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5269060u;if(X->exec(X->cpu,36,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269060u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269063u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269063u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L506833;
L506652:steps+=10;
{u32 x=LD(u32,4,(20u+r4),5269074u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5269079u;if(X->exec(X->cpu,20,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269079u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),0u,5269082u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269090u;if(X->exec(X->cpu,30,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269094u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269098u;if(X->exec(X->cpu,32,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269098u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269101u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269103u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269109u;if(X->exec(X->cpu,5,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269109u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L5069af;
L50667f:steps+=5;
r0=LD(u32,4,(116u+r4),5269119u);
r1=LD(u32,4,(24u+r4),5269123u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r0,5269130u);
ST(u32,4,(52u+r4),r1,5269134u);
L506692:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269138u;if(X->exec(X->cpu,17,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269138u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5269145u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269147u;if(X->exec(X->cpu,18,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269151u;if(X->exec(X->cpu,30,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269155u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269157u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269159u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5269159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269161u;if(X->exec(X->cpu,5,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269165u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269165u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5269173u,5269168u);r4=p;pc=t;goto out;}
L5066b5:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5269178u,5269173u);r4=p;pc=t;goto out;}
L5066ba:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269178u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269182u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269182u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5269192u,5269187u);r4=p;pc=t;goto out;}
L5066c8:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5269200u,5269195u);r4=p;pc=t;goto out;}
L5066d0:steps+=5;
r6=LD(u32,4,(52u+r4),5269200u);
r5=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r5,5269208u);
if(!zf)goto L50674b;
L5066de:steps+=8;
r3=LD(u32,4,(116u+r4),5269214u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269218u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269222u;if(X->exec(X->cpu,4,70239903328160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269222u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5269231u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269231u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(48u+r4),5269236u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5269245u,5269240u);r4=p;pc=t;goto out;}
L5066fd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506811;
L506705:steps+=1;
r1=r3;
L506707:steps+=22;
r2=LD(u32,4,(0u+r6),5269255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(0u+r7),5269260u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5269260u);}
r2=LD(u32,4,(4u+r6),5269262u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5269271u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5269271u);}
r2=LD(u32,4,(4u+r6),5269274u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5269283u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5269283u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(4u+r6),5269289u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4u+r7),5269298u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5269298u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5269255u;goto out_flags;}goto L506707;}
L506746:steps+=1;
goto L506811;
L50674b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269323u;if(X->exec(X->cpu,17,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269327u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269331u;if(X->exec(X->cpu,48,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269333u;if(X->exec(X->cpu,4,70239903328160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269339u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5269339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269341u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5269341u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5269348u,5269343u);r4=p;pc=t;goto out;}
L506764:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269348u;if(X->exec(X->cpu,4,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269352u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269352u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269356u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269356u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5269363u,5269358u);r4=p;pc=t;goto out;}
L506773:steps+=11;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(116u+r4),5269363u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(116u+r4),5269368u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r2=LD(u32,4,(48u+r4),5269373u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(116u+r4),5269387u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
r2=r5;
if(((sf^of)|zf))goto L50680d;
L506796:steps+=2;
r7=LD(u32,4,(116u+r4),5269398u);
r3=(0u+r3);
L5067a0:steps+=38;
r5=LD(u32,4,(0u+r6),5269408u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(0u+r1),5269413u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5269413u);}
r5=LD(u32,4,(0u+r6),5269415u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(0u+r2),5269420u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5269420u);}
r5=LD(u32,4,(4u+r6),5269422u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5269428u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5269428u);}
r5=LD(u32,4,(4u+r6),5269431u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5269440u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5269440u);}
r5=LD(u32,4,(4u+r6),5269443u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5269452u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5269452u);}
r5=LD(u32,4,(4u+r6),5269455u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5269464u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5269464u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=LD(u32,4,(4u+r6),5269470u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r1),5269479u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5269479u);}
r5=LD(u32,4,(4u+r6),5269482u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(4u+r2),5269491u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,5269491u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5269408u;goto out_flags;}goto L5067a0;}
L50680d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269517u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269517u;}LOAD_REGS;LOAD_FLAGS;
L506811:steps+=7;
r0=LD(u32,4,(124u+r4),5269521u);
r1=LD(u32,4,(40u+r4),5269525u);
{u32 x=LD(u32,4,(52u+r4),5269529u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5269529u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5269536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5269540u);
if((sf^of)){if(steps>=X->end){pc=5269138u;goto out_flags;}goto L506692;}
L50682e:steps+=1;
goto L5069af;
L506833:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506850;
L506838:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269560u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269560u;}LOAD_REGS;LOAD_FLAGS;
r2=(4294967295u+r1);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269565u;if(X->exec(X->cpu,4,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269565u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r2,5269568u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269572u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269574u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5269574u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269576u;if(X->exec(X->cpu,17,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269580u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269580u;}LOAD_REGS;LOAD_FLAGS;
goto L506855;
L506850:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269584u;if(X->exec(X->cpu,19,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269587u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269587u;}LOAD_REGS;LOAD_FLAGS;
L506855:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),1u,5269595u);
if(((sf^of)|zf))goto L506b46;
L506869:steps+=10;
r0=LD(u32,4,(20u+r4),5269609u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269613u;if(X->exec(X->cpu,4,70239903328160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269613u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5269622u);
r0=LD(u32,4,(116u+r4),5269626u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(16u+r3+(r0<<0));
ST(u32,4,(40u+r4),r0,5269637u);
ST(u32,4,(44u+r4),r6,5269641u);
goto L506893;
L50688f:steps+=1;
r7=LD(u32,4,(124u+r4),5269647u);
L506893:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269651u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269654u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269654u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5269661u,5269656u);r4=p;pc=t;goto out;}
L50689d:steps+=11;
r1=LD(u32,4,(52u+r4),5269661u);
ST(u32,4,(88u+r4),r0,5269665u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269669u;if(X->exec(X->cpu,17,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5269676u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269680u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269682u;if(X->exec(X->cpu,17,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269686u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269688u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269690u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269690u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5269697u,5269692u);r4=p;pc=t;goto out;}
L5068c1:steps+=6;
r5=r0;
ST(u32,4,(88u+r4),r5,5269699u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269703u;if(X->exec(X->cpu,46,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269707u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269709u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269709u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5269716u,5269711u);r4=p;pc=t;goto out;}
L5068d4:steps+=10;
r3=LD(u32,4,(116u+r4),5269716u);
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(24u+r4),5269731u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=256u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(80u+r4),5269742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5068f8;
L5068f4:steps+=2;
r2=r1;
goto L506908;
L5068f8:steps+=5;
r2=(1u+r5);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5269764u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L506908:steps+=3;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506982;
L506910:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,5269779u);
L506917:steps+=38;
r3=LD(u32,4,(0u+r1),5269783u);
r5=LD(u32,4,(0u+r2),5269785u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5269795u);
r3=LD(u32,4,(4u+r1),5269797u);
r5=LD(u32,4,(4u+r2),5269800u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5269817u);
r3=LD(u32,4,(4u+r1),5269820u);
r5=LD(u32,4,(4u+r2),5269823u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5269843u);
r3=LD(u32,4,(4u+r1),5269846u);
r5=LD(u32,4,(4u+r2),5269849u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5269872u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),5269883u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5269883u);}
if(!zf){if(steps>=X->end){pc=5269783u;goto out_flags;}goto L506917;}
L506982:steps+=11;
r2=LD(u32,4,(120u+r4),5269890u);
r0=LD(u32,4,(52u+r4),5269894u);
r6=LD(u32,4,(44u+r4),5269898u);
r1=LD(u32,4,(12u+r2),5269902u);
{u32 x=r6,y=(LD(u32,4,(40u+r4),5269905u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5269917u);
ST(u32,4,(44u+r4),r6,5269921u);
if((sf^of)){if(steps>=X->end){pc=5269647u;goto out_flags;}goto L50688f;}
L5069ab:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269931u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269933u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269933u;}LOAD_REGS;LOAD_FLAGS;
L5069af:steps+=6;
r0=LD(u32,4,(120u+r4),5269935u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269939u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(12u+r0),5269943u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r2,5269946u);
if(((sf^of)|zf))goto L506b1a;
L5069c4:steps+=8;
r0=LD(u32,4,(116u+r4),5269956u);
r1=LD(u32,4,(48u+r4),5269960u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r3=(24u+r1+(r6<<0));
ST(u32,4,(40u+r4),r6,5269973u);
ST(u32,4,(44u+r4),r3,5269977u);
r1=(0u+r1);
L5069e0:steps+=12;
r1=LD(u32,4,(120u+r4),5269984u);
r0=LD(u32,4,(4u+r1),5269988u);
r7=LD(u32,4,(112u+r4),5269991u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r7),5269997u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5270001u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r1),5270003u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(96u+r4),5270007u);
r0=(0u+r7+(r0<<2));
ST(u32,4,(124u+r4),r0,5270014u);
ST(u32,4,(116u+r4),0u,5270018u);
if(((sf^of)|zf))goto L506afc;
L506a10:steps+=1;
ST(u32,4,(56u+r4),r3,5270032u);
L506a14:steps+=5;
r5=LD(u16,2,(6u+r3),5270036u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u16,2,(4294967290u+r3),5270042u);
ST(u32,4,(88u+r4),r1,5270046u);
if(zf)goto L506ace;
L506a28:steps+=52;
r1=LD(u32,4,(0u+r0),5270056u);
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270078u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r5;
r6=r2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270103u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270103u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u16,2,(2u+r3),5270105u);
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
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),5270161u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=((r2>>8)&255u);
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(56u+r4),5270174u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u16,2,(4294967294u+r3),5270189u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(124u+r4),5270212u);
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,5270220u);
L506ace:steps+=10;
r1=LD(u32,4,(116u+r4),5270222u);
r2=LD(u32,4,(120u+r4),5270226u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r2),5270239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r0,5270242u);
ST(u32,4,(116u+r4),r1,5270246u);
ST(u32,4,(56u+r4),r3,5270250u);
if((sf^of)){if(steps>=X->end){pc=5270036u;goto out_flags;}goto L506a14;}
L506af4:steps+=2;
r2=LD(u32,4,(52u+r4),5270260u);
r6=LD(u32,4,(40u+r4),5270264u);
L506afc:steps+=8;
r3=LD(u32,4,(44u+r4),5270268u);
r0=LD(u32,4,(120u+r4),5270272u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r0),5270281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r2,5270284u);
ST(u32,4,(44u+r4),r3,5270288u);
if((sf^of)){if(steps>=X->end){pc=5269984u;goto out_flags;}goto L5069e0;}
L506b1a:steps+=3;
r1=LD(u32,4,(48u+r4),5270298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270302u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5270308u,5270303u);r4=p;pc=t;goto out;}
L506b24:steps+=2;
r2=LD(u32,4,(28u+r4),5270308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270312u);r4=p;}
L506b29:steps+=1;
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5270318u,5270313u);r4=p;pc=t;goto out;}
L506b2e:steps+=5;
r1=LD(u32,4,(120u+r4),5270318u);
r0=LD(u32,4,(0u+r1),5270322u);
r2=LD(u32,4,(100u+r0),5270324u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5270332u,5270330u);r4=p;pc=t;goto out;}
L506b3c:steps+=6;
{u32 x=LD(u32,4,r4,5270332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5270333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5270334u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5270335u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5270339u);r4+=20;goto out;}
L506b46:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270342u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270342u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5269935u;goto out_flags;}goto L5069af;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f506b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5270352u:goto L506b50;
case 5270383u:goto L506b6f;
case 5270400u:goto L506b80;
case 5270413u:goto L506b8d;
case 5270443u:goto L506bab;
case 5270496u:goto L506be0;
case 5270504u:goto L506be8;
case 5270523u:goto L506bfb;
case 5270525u:goto L506bfd;
case 5270529u:goto L506c01;
case 5270555u:goto L506c1b;
case 5270562u:goto L506c22;
case 5270566u:goto L506c26;
case 5270581u:goto L506c35;
case 5270603u:goto L506c4b;
case 5270777u:goto L506cf9;
case 5270812u:goto L506d1c;
case 5270814u:goto L506d1e;
case 5270858u:goto L506d4a;
case 5270864u:goto L506d50;
case 5270875u:goto L506d5b;
default:goto out_flags;}
L506b50:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5270355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5270356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5270357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5270358u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270359u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5270361u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5270366u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270373u);r4=p;}
ST(u8,1,(4u+r0),1u,5270374u);
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5270383u,5270378u);r4=p;pc=t;goto out;}
L506b6f:steps+=5;
r7=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,5270390u);
if(zf)goto L506d50;
L506b80:steps+=5;
r6=LD(u32,4,(48u+r4),5270400u);
r0=LD(u32,4,(0u+r6),5270404u);
r2=LD(u32,4,(124u+r0),5270406u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5270413u,5270411u);r4=p;pc=t;goto out;}
L506b8d:steps+=10;
r5=LD(u32,4,(52u+r4),5270413u);
r1=LD(u32,4,(4u+r5),5270417u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r6),5270420u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(0u+r5),5270424u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<2));
r0=LD(u32,4,(0u+r7),5270430u);
ST(u32,4,(16u+r4),r2,5270432u);
r2=LD(u32,4,(124u+r0),5270436u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5270443u,5270441u);r4=p;pc=t;goto out;}
L506bab:steps+=14;
r6=LD(u32,4,(56u+r4),5270443u);
r3=LD(u32,4,(8u+r5),5270447u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270450u;if(X->exec(X->cpu,4,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270450u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(60u+r4),5270453u);
ST(u32,4,(36u+r4),r0,5270457u);
r0=LD(u32,4,(12u+r5),5270461u);
ST(u32,4,(28u+r4),r3,5270464u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270468u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270468u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5270472u);
r0=8548016u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270481u;if(X->exec(X->cpu,19,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270484u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270488u;if(X->exec(X->cpu,19,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270488u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5270496u,5270491u);r4=p;pc=t;goto out;}
L506be0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506d4a;
L506be8:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5270504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,5270509u);
if(((sf^of)|zf))goto L506d4a;
L506bfb:steps+=1;
goto L506c01;
L506bfd:steps+=1;
r6=LD(u32,4,(56u+r4),5270525u);
L506c01:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5270531u;if(X->exec(X->cpu,4,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270531u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(16u+r4),5270533u);
ST(u32,4,(60u+r4),r6,5270537u);
ST(u32,4,(24u+r4),0u,5270541u);
if(((sf^of)|zf))goto L506d1e;
L506c1b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270555u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270555u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5270562u,5270557u);r4=p;pc=t;goto out;}
L506c22:steps+=1;
ST(u32,4,(32u+r4),r0,5270562u);
L506c26:steps+=4;
r3=LD(u32,4,(36u+r7),5270566u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270569u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270569u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r4),5270571u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5270581u,5270576u);r4=p;pc=t;goto out;}
L506c35:steps+=7;
r1=LD(u32,4,(36u+r4),5270581u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u32,4,(0u+r1+(r3<<2)),5270587u);
r1=LD(u32,4,(0u+r6),5270590u);
r5=r3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
if(zf)goto L506cf9;
L506c4b:steps+=53;
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270623u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270623u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270648u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270648u;}LOAD_REGS;LOAD_FLAGS;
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
ST(u32,4,(20u+r4),r0,5270685u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r1>>0)&255u);
r5=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(20u+r4),5270703u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),5270723u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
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
r6=LD(u32,4,(60u+r4),5270767u);
ST(u32,4,(0u+r6),r7,5270771u);
r7=LD(u32,4,(40u+r4),5270773u);
L506cf9:steps+=10;
r0=LD(u32,4,(24u+r4),5270777u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270781u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270781u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),5270783u);
r3=LD(u32,4,(8u+r1),5270787u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,5270798u);
ST(u32,4,(24u+r4),r0,5270802u);
if((sf^of)){if(steps>=X->end){pc=5270566u;goto out_flags;}goto L506c26;}
L506d1c:steps+=1;
r5=r1;
L506d1e:steps+=13;
r2=LD(u32,4,(48u+r4),5270814u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270818u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270818u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r2),5270820u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270823u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270823u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r4),5270825u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270829u;if(X->exec(X->cpu,80,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270829u;}LOAD_REGS;LOAD_FLAGS;
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(28u+r4),5270834u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),5270841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,5270844u);
ST(u32,4,(28u+r4),r0,5270848u);
if((sf^of)){if(steps>=X->end){pc=5270525u;goto out_flags;}goto L506bfd;}
L506d4a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270858u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270860u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270860u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5270862u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270862u;}LOAD_REGS;LOAD_FLAGS;
L506d50:steps+=4;
r1=LD(u32,4,(48u+r4),5270864u);
r0=LD(u32,4,(0u+r1),5270868u);
r2=LD(u32,4,(100u+r0),5270870u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5270875u,5270873u);r4=p;pc=t;goto out;}
L506d5b:steps+=6;
{u32 x=LD(u32,4,r4,5270875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5270876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5270877u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5270878u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5270882u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f506d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5270896u:goto L506d70;
case 5270978u:goto L506dc2;
case 5270982u:goto L506dc6;
case 5270988u:goto L506dcc;
case 5271009u:goto L506de1;
case 5271018u:goto L506dea;
case 5271038u:goto L506dfe;
default:goto out_flags;}
L506d70:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5270896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5270905u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270908u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270908u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r5),5270910u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270913u;if(X->exec(X->cpu,30,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5270917u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5270918u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270918u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(12u+r5),5270922u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5270925u;if(X->exec(X->cpu,30,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5270929u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5270930u;if(X->exec(X->cpu,5,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5270930u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5270934u);r4=p;}
r7=r1;
ST(u8,1,(4u+r0),1u,5270937u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270947u);r4=p;}
ST(u32,4,(20u+r4),r0,5270948u);
ST(u32,4,(24u+r4),r0,5270952u);
ST(u32,4,(28u+r4),r0,5270956u);
ST(u32,4,(32u+r4),r0,5270960u);
r0=LD(u32,4,(16u+r5),5270964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270968u);r4=p;}
r6=(28u+r4);
{u32 t=5253536u,p=r4-4;ST(u32,4,p,5270978u,5270973u);r4=p;pc=t;goto out;}
L506dc2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506dfe;
L506dc6:steps+=2;
{u32 x=LD(u8,1,(32u+r5),5270982u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506dea;
L506dcc:steps+=9;
r1=LD(u32,4,(24u+r5),5270988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270991u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270996u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270999u);r4=p;}
r0=LD(u32,4,(8u+r5),5271000u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271003u);r4=p;}
{u32 t=5270352u,p=r4-4;ST(u32,4,p,5271009u,5271004u);r4=p;pc=t;goto out;}
L506de1:steps+=6;
{u32 x=LD(u32,4,r4,5271009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5271010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5271011u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5271014u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5271015u);r4+=32;goto out;}
L506dea:steps+=8;
r0=LD(u32,4,(8u+r5),5271018u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5271025u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271032u);r4=p;}
{u32 t=5265152u,p=r4-4;ST(u32,4,p,5271038u,5271033u);r4=p;pc=t;goto out;}
L506dfe:steps+=6;
{u32 x=LD(u32,4,r4,5271038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5271039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5271040u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5271043u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5271044u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f506e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271056u:goto L506e10;
case 5271097u:goto L506e39;
case 5271110u:goto L506e46;
case 5271328u:goto L506f20;
case 5271411u:goto L506f73;
case 5271445u:goto L506f95;
case 5271513u:goto L506fd9;
case 5271574u:goto L507016;
case 5271577u:goto L507019;
default:goto out_flags;}
L506e10:steps+=14;
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271062u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5271063u);r4=p;}
r5=LD(u32,4,(148u+r4),5271064u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271072u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5271073u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5271075u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5271080u);r4=p;}
r7=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5271087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271089u);r4=p;}
r6=r0;
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5271097u,5271092u);r4=p;pc=t;goto out;}
L506e39:steps+=4;
r3=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507019;
L506e46:steps+=64;
r0=LD(u32,4,(8u+r6),5271110u);
r1=LD(u32,4,(12u+r6),5271113u);
r2=LD(u32,4,(0u+r6),5271116u);
ST(u32,4,(16u+r4),r0,5271118u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271122u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271122u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r1,5271126u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271130u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271130u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(4u+r6),5271136u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271139u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5271139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271141u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271143u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271147u;if(X->exec(X->cpu,35,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271147u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r2,5271151u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5271157u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271161u;if(X->exec(X->cpu,17,67972152426532ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271164u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271164u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271168u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271172u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271172u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r2,5271176u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271180u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271180u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271182u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271182u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271184u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271186u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271190u;if(X->exec(X->cpu,87,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271190u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r6,5271194u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5271203u);
ST(u32,4,(100u+r4),r0,5271207u);
ST(u32,4,(120u+r4),r0,5271211u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271215u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271219u;if(X->exec(X->cpu,17,67972152426536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271222u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271226u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271226u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r6,5271230u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271234u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271234u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271238u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271240u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271242u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271244u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271248u;if(X->exec(X->cpu,87,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271248u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271252u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271256u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271260u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271262u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271264u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271268u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271272u;if(X->exec(X->cpu,30,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271276u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271280u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271282u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271284u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271288u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271292u;if(X->exec(X->cpu,30,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271296u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271300u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271304u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271308u;if(X->exec(X->cpu,30,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271312u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5271312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271314u;if(X->exec(X->cpu,30,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271318u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5271318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271320u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271320u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271324u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271324u;}LOAD_REGS;LOAD_FLAGS;
L506f20:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271328u;if(X->exec(X->cpu,30,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271332u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5271332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271334u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271334u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271338u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5271338u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271340u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271340u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271344u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271344u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271346u;if(X->exec(X->cpu,30,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271350u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5271350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271352u;if(X->exec(X->cpu,5,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271356u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271360u;if(X->exec(X->cpu,30,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271364u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271366u;if(X->exec(X->cpu,5,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271370u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271372u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271372u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271379u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271381u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271388u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271388u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r4),r0,5271395u);
r6=(68u+r4);
r7=4u;
L506f73:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271411u;if(X->exec(X->cpu,4,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271411u;}LOAD_REGS;LOAD_FLAGS;
r1=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271418u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271418u;}LOAD_REGS;LOAD_FLAGS;
r0=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271426u;if(X->exec(X->cpu,4,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271426u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271430u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271430u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271434u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271436u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271436u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637664u,p=r4-4;ST(u32,4,p,5271445u,5271440u);r4=p;pc=t;goto out;}
L506f95:steps+=19;
r1=LD(u32,4,(0u+r0),5271445u);
r2=LD(u32,4,(4u+r0),5271447u);
r0=LD(u32,4,(8u+r0),5271450u);
ST(u32,4,(40u+r4),r1,5271453u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271457u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271461u;if(X->exec(X->cpu,18,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271461u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r2,5271468u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271472u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271472u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5271484u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5271484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271486u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271486u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5271488u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271492u;if(X->exec(X->cpu,5,67701569486824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271495u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271499u;if(X->exec(X->cpu,18,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271506u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271508u;if(X->exec(X->cpu,5,67701569486828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271508u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5271411u;goto out_flags;}goto L506f73;}
L506fd9:steps+=16;
r1=LD(u32,4,(180u+r4),5271513u);
r2=LD(u32,4,(176u+r4),5271520u);
r0=LD(u32,4,(172u+r4),5271527u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5271534u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5271536u);r4=p;}
r1=LD(u32,4,(176u+r4),5271537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271545u);r4=p;}
r0=LD(u32,4,(176u+r4),5271546u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5271553u);r4=p;}
r1=LD(u32,4,(184u+r4),5271554u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271561u);r4=p;}
r2=(88u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5271566u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271568u);r4=p;}
{u32 t=5896336u,p=r4-4;ST(u32,4,p,5271574u,5271569u);r4=p;pc=t;goto out;}
L507016:steps+=1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L507019:steps+=6;
{u32 x=LD(u32,4,r4,5271577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5271578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5271579u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5271580u);r4+=4;r3=x;}
{u32 x=r4,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5271587u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f507030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271600u:goto L507030;
case 5271620u:goto L507044;
case 5271638u:goto L507056;
case 5271644u:goto L50705c;
case 5271650u:goto L507062;
case 5271655u:goto L507067;
case 5271707u:goto L50709b;
case 5271716u:goto L5070a4;
default:goto out_flags;}
L507030:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271600u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271601u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271602u);r4=p;}
r7=LD(u32,4,(16u+r4),5271603u);
r6=r1;
ST(u8,1,(4u+r7),1u,5271609u);
r0=LD(u32,4,(0u+r6),5271613u);
r2=LD(u32,4,(124u+r0),5271615u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5271620u,5271618u);r4=p;pc=t;goto out;}
L507044:steps+=6;
r1=LD(u32,4,(36u+r6),5271620u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(80u+r6),5271627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=34952u;
if(zf)goto L507067;
L507056:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5271638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507067;
L50705c:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5271644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507067;
L507062:steps+=1;
r2=2184u;
L507067:steps+=19;
r3=LD(u32,4,(48u+r4),5271655u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271659u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271659u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271663u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271664u);r4=p;}
r2=LD(u32,4,(36u+r4),5271665u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5271669u);r4=p;}
r1=LD(u32,4,(44u+r4),5271670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271674u);r4=p;}
r0=LD(u32,4,(52u+r4),5271675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271679u);r4=p;}
r0=LD(u32,4,(64u+r4),5271680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5271684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271685u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5271689u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271689u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271695u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271699u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271699u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5271056u,p=r4-4;ST(u32,4,p,5271707u,5271702u);r4=p;pc=t;goto out;}
L50709b:steps+=4;
r0=LD(u32,4,(0u+r6),5271707u);
r2=LD(u32,4,(100u+r0),5271709u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5271716u,5271714u);r4=p;pc=t;goto out;}
L5070a4:steps+=4;
{u32 x=LD(u32,4,r4,5271716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5271717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5271718u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5271719u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5070b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271728u:goto L5070b0;
case 5271762u:goto L5070d2;
case 5271775u:goto L5070df;
case 5271797u:goto L5070f5;
case 5271805u:goto L5070fd;
case 5271852u:goto L50712c;
case 5271857u:goto L507131;
case 5271900u:goto L50715c;
case 5271905u:goto L507161;
case 5271948u:goto L50718c;
case 5271953u:goto L507191;
case 5271993u:goto L5071b9;
case 5272008u:goto L5071c8;
default:goto out_flags;}
L5070b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5271728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271739u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5271740u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5271742u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5271747u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5271752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271754u);r4=p;}
r3=r1;
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5271762u,5271757u);r4=p;pc=t;goto out;}
L5070d2:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(((sf^of)|zf))goto L5071c8;
L5070df:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271775u;if(X->exec(X->cpu,4,67422396612640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271775u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r5),5271778u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271781u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5271788u;if(X->exec(X->cpu,4,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271791u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271791u;}LOAD_REGS;LOAD_FLAGS;
goto L5070fd;
L5070f5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271797u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271801u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271801u;}LOAD_REGS;LOAD_FLAGS;
L5070fd:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271805u;if(X->exec(X->cpu,4,67701569486840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271805u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),5271808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5271813u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271813u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(12u+r4),0u,5271815u);
ST(u32,4,(52u+r4),r0,5271820u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271824u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271828u;if(X->exec(X->cpu,4,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271831u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271831u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271833u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271833u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271837u;if(X->exec(X->cpu,4,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271839u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271839u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271843u;if(X->exec(X->cpu,4,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271846u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271846u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L507131;
L50712c:steps+=1;
ST(u8,1,(12u+r4),1u,5271852u);
L507131:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271857u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271857u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(28u+r6),5271860u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5271865u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271865u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5271867u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271871u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271875u;if(X->exec(X->cpu,4,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271878u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271880u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271884u;if(X->exec(X->cpu,4,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271887u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271891u;if(X->exec(X->cpu,4,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271894u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271894u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L507161;
L50715c:steps+=1;
ST(u8,1,(12u+r4),1u,5271900u);
L507161:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271905u;if(X->exec(X->cpu,4,67697274519584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271905u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(48u+r6),5271908u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5271913u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271915u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5271915u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(92u+r4),r0,5271917u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271921u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271925u;if(X->exec(X->cpu,18,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271925u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271928u;if(X->exec(X->cpu,5,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271932u;if(X->exec(X->cpu,4,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271935u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271939u;if(X->exec(X->cpu,4,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271942u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271942u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L507191;
L50718c:steps+=1;
ST(u8,1,(12u+r4),1u,5271948u);
L507191:steps+=17;
r1=LD(u32,4,(12u+r4),5271953u);
r2=LD(u32,4,(40u+r5),5271957u);
r0=LD(u32,4,(28u+r5),5271960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5271963u);r4=p;}
r1=LD(u32,4,(24u+r5),5271964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271967u);r4=p;}
r2=LD(u32,4,(20u+r5),5271968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5271972u);r4=p;}
r1=LD(u32,4,(16u+r5),5271973u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271977u);r4=p;}
r0=(60u+r4);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5271982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271984u);r4=p;}
r0=LD(u32,4,(12u+r5),5271985u);
{u32 t=5896336u,p=r4-4;ST(u32,4,p,5271993u,5271988u);r4=p;pc=t;goto out;}
L5071b9:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5271797u;goto out_flags;}goto L5070f5;}
L5071c8:steps+=6;
{u32 x=LD(u32,4,r4,5272008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5272009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272010u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5272013u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5272014u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5071e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272032u:goto L5071e0;
case 5272049u:goto L5071f1;
case 5272062u:goto L5071fe;
case 5272078u:goto L50720e;
case 5272096u:goto L507220;
case 5272153u:goto L507259;
case 5272160u:goto L507260;
case 5272196u:goto L507284;
case 5272371u:goto L507333;
case 5272390u:goto L507346;
case 5272408u:goto L507358;
case 5272411u:goto L50735b;
case 5272420u:goto L507364;
default:goto out_flags;}
L5071e0:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272035u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),5272038u);
r2=LD(u32,4,(124u+r0),5272040u);
ST(u32,4,(20u+r4),r7,5272043u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5272049u,5272047u);r4=p;pc=t;goto out;}
L5071f1:steps+=3;
r1=LD(u32,4,(40u+r4),5272049u);
ST(u32,4,(16u+r4),r0,5272053u);
{u32 t=5049728u,p=r4-4;ST(u32,4,p,5272062u,5272057u);r4=p;pc=t;goto out;}
L5071fe:steps+=4;
ST(u32,4,(4u+r4),r0,5272062u);
r0=LD(u32,4,(36u+r4),5272066u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50735b;
L50720e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272078u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5272079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272080u);r4=p;}
r6=LD(u32,4,(44u+r4),5272081u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,5272088u);
ST(u32,4,(24u+r4),r0,5272092u);
L507220:steps+=15;
r0=LD(u32,4,(4294967288u+r6),5272096u);
r1=LD(u32,4,(36u+r7),5272099u);
r2=LD(u32,4,(4294967292u+r6),5272102u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(68u+r4),5272108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),5272112u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(72u+r4),5272116u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(64u+r4),5272121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r4),5272129u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),5272133u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r3+(r1<<2));
ST(u32,4,(44u+r4),0u,5272139u);
if(((sf^of)|zf))goto L507346;
L507259:steps+=1;
r4=(0u+r4);
L507260:steps+=11;
r2=LD(u8,1,(0u+r0),5272160u);
r3=LD(u32,4,(52u+r4),5272163u);
r5=LD(u32,4,(12u+r3),5272167u);
r3=LD(u32,4,(0u+r1),5272170u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5272186u);
if(((sf^of)|zf))goto L507333;
L507284:steps+=52;
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272216u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272216u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5272241u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272241u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(16u+r4),5272243u);
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r7=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r0=r3;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(48u+r4),r7,5272278u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u8,1,(16u+r4),5272284u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(48u+r4),5272289u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u32,4,(16u+r4),5272309u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(48u+r4),5272319u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(32u+r4),5272339u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5272358u);
ST(u32,4,(0u+r1),r0,5272362u);
r0=LD(u32,4,(36u+r4),5272364u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L507333:steps+=5;
r2=LD(u32,4,(44u+r4),5272371u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r6),5272378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,5272380u);
if((sf^of)){if(steps>=X->end){pc=5272160u;goto out_flags;}goto L507260;}
L507346:steps+=4;
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5272393u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5272393u);}
ST(u32,4,(20u+r4),r6,5272398u);
if(!zf){if(steps>=X->end){pc=5272096u;goto out_flags;}goto L507220;}
L507358:steps+=3;
{u32 x=LD(u32,4,r4,5272408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272409u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5272410u);r4+=4;r3=x;}
L50735b:steps+=4;
r0=LD(u32,4,(0u+r7),5272411u);
r2=LD(u32,4,(100u+r0),5272413u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272420u,5272418u);r4=p;pc=t;goto out;}
L507364:steps+=3;
{u32 x=LD(u32,4,r4,5272420u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5272424u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f507370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272432u:goto L507370;
case 5272452u:goto L507384;
case 5272470u:goto L507396;
case 5272476u:goto L50739c;
case 5272482u:goto L5073a2;
case 5272487u:goto L5073a7;
case 5272539u:goto L5073db;
case 5272548u:goto L5073e4;
default:goto out_flags;}
L507370:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272432u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272434u);r4=p;}
r7=LD(u32,4,(16u+r4),5272435u);
r6=r1;
ST(u8,1,(4u+r7),1u,5272441u);
r0=LD(u32,4,(0u+r6),5272445u);
r2=LD(u32,4,(124u+r0),5272447u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5272452u,5272450u);r4=p;pc=t;goto out;}
L507384:steps+=6;
r1=LD(u32,4,(36u+r6),5272452u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(80u+r6),5272459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=34952u;
if(zf)goto L5073a7;
L507396:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5272470u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5073a7;
L50739c:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5272476u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5073a7;
L5073a2:steps+=1;
r2=2184u;
L5073a7:steps+=19;
r3=LD(u32,4,(48u+r4),5272487u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5272491u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272491u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272495u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5272499u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272503u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272507u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272507u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272510u);r4=p;}
r2=LD(u32,4,(36u+r4),5272511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272515u);r4=p;}
r1=LD(u32,4,(48u+r4),5272516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272520u);r4=p;}
r0=LD(u32,4,(56u+r4),5272521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272526u);r4=p;}
r1=LD(u32,4,(56u+r4),5272527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272531u);r4=p;}
r0=r7;
{u32 t=5271728u,p=r4-4;ST(u32,4,p,5272539u,5272534u);r4=p;pc=t;goto out;}
L5073db:steps+=4;
r0=LD(u32,4,(0u+r6),5272539u);
r2=LD(u32,4,(100u+r0),5272541u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272548u,5272546u);r4=p;pc=t;goto out;}
L5073e4:steps+=4;
{u32 x=LD(u32,4,r4,5272548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5272549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272550u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5272551u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5073f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272560u:goto L5073f0;
case 5272571u:goto L5073fb;
case 5272578u:goto L507402;
case 5272583u:goto L507407;
case 5272592u:goto L507410;
case 5272597u:goto L507415;
case 5272610u:goto L507422;
case 5272623u:goto L50742f;
case 5272646u:goto L507446;
case 5272653u:goto L50744d;
case 5272662u:goto L507456;
case 5272674u:goto L507462;
case 5272683u:goto L50746b;
case 5272688u:goto L507470;
case 5272697u:goto L507479;
case 5272709u:goto L507485;
default:goto out_flags;}
L5073f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272561u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5272564u);
r2=LD(u32,4,(104u+r0),5272566u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5272571u,5272569u);r4=p;pc=t;goto out;}
L5073fb:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r6),5272573u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507407;
L507402:steps+=4;
{u32 x=LD(u32,4,r4,5272578u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5272581u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5272582u);r4+=4;goto out;}
L507407:steps+=4;
r0=LD(u32,4,(0u+r6),5272583u);
r2=LD(u32,4,(124u+r0),5272585u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272592u,5272590u);r4=p;pc=t;goto out;}
L507410:steps+=2;
{u32 x=LD(u32,4,(56u+r6),5272592u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50746b;
L507415:steps+=4;
r0=LD(u32,4,(36u+r6),5272597u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r6),5272600u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272604u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5272610u,5272605u);r4=p;pc=t;goto out;}
L507422:steps+=3;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5272610u);r4=p;}
ST(u32,4,(76u+r6),r0,5272615u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5272623u,5272618u);r4=p;pc=t;goto out;}
L50742f:steps+=9;
r1=LD(u32,4,(40u+r6),5272623u);
r2=LD(u32,4,(36u+r6),5272626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272630u);r4=p;}
r1=LD(u32,4,(56u+r6),5272631u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272634u);r4=p;}
r2=LD(u32,4,(76u+r6),5272635u);
ST(u32,4,(72u+r6),r0,5272638u);
{u32 t=5276368u,p=r4-4;ST(u32,4,p,5272646u,5272641u);r4=p;pc=t;goto out;}
L507446:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507470;
L50744d:steps+=3;
r0=LD(u32,4,(76u+r6),5272653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272656u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5272662u,5272657u);r4=p;pc=t;goto out;}
L507456:steps+=4;
r1=LD(u32,4,(72u+r6),5272662u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272665u);r4=p;}
ST(u32,4,(76u+r6),r3,5272666u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5272674u,5272669u);r4=p;pc=t;goto out;}
L507462:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r6),r3,5272677u);
ST(u8,1,(85u+r6),((r3>>0)&255u),5272680u);
L50746b:steps+=4;
{u32 x=LD(u32,4,r4,5272683u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5272686u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5272687u);r4+=4;goto out;}
L507470:steps+=3;
r2=LD(u32,4,(56u+r6),5272688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272691u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5272697u,5272692u);r4=p;pc=t;goto out;}
L507479:steps+=4;
r0=LD(u32,4,(88u+r6),5272697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272700u);r4=p;}
ST(u32,4,(56u+r6),r3,5272701u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5272709u,5272704u);r4=p;pc=t;goto out;}
L507485:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(88u+r6),r3,5272714u);
ST(u8,1,(85u+r6),((r0>>0)&255u),5272717u);
{u32 x=LD(u32,4,r4,5272720u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272721u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5272722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5074a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272736u:goto L5074a0;
case 5272744u:goto L5074a8;
case 5272784u:goto L5074d0;
default:goto out_flags;}
L5074a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272736u);r4=p;}
r6=r0;
{u32 t=5190576u,p=r4-4;ST(u32,4,p,5272744u,5272739u);r4=p;pc=t;goto out;}
L5074a8:steps+=13;
r0=LD(u32,4,(20u+r4),5272744u);
r1=LD(u32,4,(16u+r4),5272748u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272754u);r4=p;}
r0=LD(u32,4,(16u+r4),5272755u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272759u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),5272760u)))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272764u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272767u);r4=p;}
r0=LD(u32,4,(8546724u),5272768u);
ST(u32,4,(0u+r6),8093572u,5272773u);
{u32 t=5272880u,p=r4-4;ST(u32,4,p,5272784u,5272779u);r4=p;pc=t;goto out;}
L5074d0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5272786u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5272787u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5074e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272800u:goto L5074e0;
case 5272808u:goto L5074e8;
case 5272815u:goto L5074ef;
case 5272821u:goto L5074f5;
case 5272824u:goto L5074f8;
default:goto out_flags;}
L5074e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272800u);r4=p;}
r6=r1;
{u32 t=5273216u,p=r4-4;ST(u32,4,p,5272808u,5272803u);r4=p;pc=t;goto out;}
L5074e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5272808u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5074f8;
L5074ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272815u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5272821u,5272816u);r4=p;pc=t;goto out;}
L5074f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5074f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5272826u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5272827u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f507500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272832u:goto L507500;
case 5272840u:goto L507508;
case 5272874u:goto L50752a;
default:goto out_flags;}
L507500:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272832u);r4=p;}
r6=r0;
{u32 t=5190576u,p=r4-4;ST(u32,4,p,5272840u,5272835u);r4=p;pc=t;goto out;}
L507508:steps+=12;
r0=LD(u32,4,(16u+r4),5272840u);
r1=LD(u32,4,(12u+r4),5272844u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5272848u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272850u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272854u);r4=p;}
r0=LD(u32,4,(24u+r4),5272855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272859u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272860u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+r6),8093572u,5272863u);
{u32 t=5272880u,p=r4-4;ST(u32,4,p,5272874u,5272869u);r4=p;pc=t;goto out;}
L50752a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5272876u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5272877u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f507530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272880u:goto L507530;
case 5272909u:goto L50754d;
case 5272917u:goto L507555;
case 5272926u:goto L50755e;
case 5272928u:goto L507560;
case 5272933u:goto L507565;
case 5272946u:goto L507572;
case 5272957u:goto L50757d;
case 5272962u:goto L507582;
case 5272965u:goto L507585;
case 5273020u:goto L5075bc;
case 5273033u:goto L5075c9;
case 5273049u:goto L5075d9;
case 5273057u:goto L5075e1;
case 5273074u:goto L5075f2;
default:goto out_flags;}
L507530:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5272880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272889u);r4=p;}
ST(u32,4,(24u+r6),r0,5272890u);
r0=LD(u32,4,(848u+r0),5272893u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272900u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 t=LD(u32,4,(7963472u),5272903u),p=r4-4;ST(u32,4,p,5272909u,5272903u);r4=p;pc=t;goto out;}
L50754d:steps+=3;
{u32 x=LD(u8,1,(28u+r5),5272909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L507560;
L507555:steps+=3;
{u32 x=90u,p=r4-4;ST(u32,4,p,x,5272917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272919u);r4=p;}
{u32 t=LD(u32,4,(7962680u),5272920u),p=r4-4;ST(u32,4,p,5272926u,5272920u);r4=p;pc=t;goto out;}
L50755e:steps+=1;
goto L507565;
L507560:steps+=1;
r0=96u;
L507565:steps+=5;
r1=LD(u32,4,(12u+r5),5272933u);
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5272936u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272939u);r4=p;}
{u32 t=LD(u32,4,(7962936u),5272940u),p=r4-4;ST(u32,4,p,5272946u,5272940u);r4=p;pc=t;goto out;}
L507572:steps+=4;
r1=LD(u32,4,(8u+r5),5272946u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r1),5272951u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L507582;
L50757d:steps+=2;
r1=LD(u32,4,(4u+r1),5272957u);
goto L507585;
L507582:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L507585:steps+=22;
r2=LD(u32,4,(16u+r5),5272965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272968u);r4=p;}
r1=LD(u8,1,(24u+r5),5272969u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272973u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5272975u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272977u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5272979u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272981u);r4=p;}
r2=LD(u8,1,(20u+r5),5272982u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272990u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272991u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(300u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(400u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273006u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273007u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273009u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273011u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273013u);r4=p;}
{u32 t=LD(u32,4,(7962684u),5273014u),p=r4-4;ST(u32,4,p,5273020u,5273014u);r4=p;pc=t;goto out;}
L5075bc:steps+=5;
r3=LD(u32,4,(7962720u),5273020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273027u);r4=p;}
ST(u32,4,(20u+r6),r0,5273028u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5273033u,5273031u);r4=p;pc=t;goto out;}
L5075c9:steps+=5;
ST(u32,4,(12u+r4),r0,5273033u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273042u);r4=p;}
{u32 t=LD(u32,4,(7962732u),5273043u),p=r4-4;ST(u32,4,p,5273049u,5273043u);r4=p;pc=t;goto out;}
L5075d9:steps+=4;
r1=LD(u32,4,(12u+r4),5273049u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273053u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273054u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5273057u,5273055u);r4=p;pc=t;goto out;}
L5075e1:steps+=5;
r2=LD(u32,4,(24u+r6),5273057u);
r0=LD(u32,4,(848u+r2),5273060u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273067u);r4=p;}
{u32 t=LD(u32,4,(7963464u),5273068u),p=r4-4;ST(u32,4,p,5273074u,5273068u);r4=p;pc=t;goto out;}
L5075f2:steps+=11;
r1=LD(u32,4,(16u+r4),5273074u);
r2=LD(u32,4,(20u+r4),5273078u);
{u32 x=LD(u32,4,r4,5273082u);r4+=4;r7=x;}
ST(u32,4,(12u+r6),r1,5273083u);
ST(u32,4,(4u+r6),r2,5273086u);
ST(u8,1,(28u+r6),0u,5273089u);
ST(u8,1,(29u+r6),0u,5273093u);
{u32 x=LD(u32,4,r4,5273097u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5273100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5273101u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f507610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5273104u:goto L507610;
case 5273125u:goto L507625;
case 5273147u:goto L50763b;
case 5273157u:goto L507645;
case 5273199u:goto L50766f;
default:goto out_flags;}
L507610:steps+=6;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5273107u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5273114u);
r0=r6;
{u32 t=5190576u,p=r4-4;ST(u32,4,p,5273125u,5273120u);r4=p;pc=t;goto out;}
L507625:steps+=7;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273128u);r4=p;}
ST(u32,4,(0u+r6),8093572u,5273129u);
r1=LD(u32,4,(20u+r7),5273135u);
{u32 x=60u,p=r4-4;ST(u32,4,p,x,5273138u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273140u);r4=p;}
{u32 t=LD(u32,4,(7962740u),5273141u),p=r4-4;ST(u32,4,p,5273147u,5273141u);r4=p;pc=t;goto out;}
L50763b:steps+=3;
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5273150u);r4=p;}
{u32 t=LD(u32,4,(7962672u),5273151u),p=r4-4;ST(u32,4,p,5273157u,5273151u);r4=p;pc=t;goto out;}
L507645:steps+=14;
ST(u32,4,(20u+r6),r0,5273157u);
r0=LD(u32,4,(24u+r7),5273160u);
ST(u32,4,(24u+r6),r0,5273163u);
r1=LD(u32,4,(12u+r7),5273166u);
ST(u32,4,(12u+r6),r1,5273169u);
r2=LD(u32,4,(4u+r7),5273172u);
r1=LD(u32,4,(60u+r4),5273175u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(28u+r6),((r0>>0)&255u),5273181u);
ST(u8,1,(29u+r6),((r0>>0)&255u),5273184u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r2,5273189u);
r0=r6;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5273199u,5273194u);r4=p;pc=t;goto out;}
L50766f:steps+=2;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5273202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f507680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5273216u:goto L507680;
case 5273235u:goto L507693;
default:goto out_flags;}
L507680:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273216u);r4=p;}
r6=r1;
r0=LD(u32,4,(20u+r6),5273219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273222u);r4=p;}
ST(u32,4,(0u+r6),8093572u,5273223u);
{u32 t=LD(u32,4,(7962692u),5273229u),p=r4-4;ST(u32,4,p,5273235u,5273229u);r4=p;pc=t;goto out;}
L507693:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,5273237u);r4+=4;r6=x;}
{pc=5190672u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5076a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5273248u:goto L5076a0;
case 5273309u:goto L5076dd;
case 5273371u:goto L50771b;
case 5273422u:goto L50774e;
case 5273455u:goto L50776f;
case 5273467u:goto L50777b;
case 5273482u:goto L50778a;
case 5273494u:goto L507796;
case 5273502u:goto L50779e;
case 5273523u:goto L5077b3;
case 5273532u:goto L5077bc;
case 5273544u:goto L5077c8;
case 5273560u:goto L5077d8;
case 5273598u:goto L5077fe;
case 5273620u:goto L507814;
case 5273626u:goto L50781a;
case 5273638u:goto L507826;
case 5273650u:goto L507832;
case 5273662u:goto L50783e;
case 5273680u:goto L507850;
case 5273700u:goto L507864;
case 5273710u:goto L50786e;
case 5273718u:goto L507876;
case 5273724u:goto L50787c;
case 5273750u:goto L507896;
case 5273763u:goto L5078a3;
case 5273771u:goto L5078ab;
case 5273776u:goto L5078b0;
case 5273800u:goto L5078c8;
case 5273809u:goto L5078d1;
case 5273820u:goto L5078dc;
case 5273827u:goto L5078e3;
case 5273849u:goto L5078f9;
case 5273856u:goto L507900;
case 5273862u:goto L507906;
case 5273870u:goto L50790e;
case 5273912u:goto L507938;
case 5273917u:goto L50793d;
case 5273926u:goto L507946;
case 5273931u:goto L50794b;
case 5273935u:goto L50794f;
case 5273984u:goto L507980;
case 5273988u:goto L507984;
case 5274041u:goto L5079b9;
case 5274072u:goto L5079d8;
case 5274085u:goto L5079e5;
default:goto out_flags;}
L5076a0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5273248u);r4=p;}
{u32 x=7880390u,p=r4-4;ST(u32,4,p,x,5273250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5273255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273261u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5273266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273268u);r4=p;}
r0=LD(u32,4,(8474856u),5273269u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273276u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5273284u);
r5=LD(u32,4,(144u+r4),5273290u);
r0=LD(u32,4,(0u+r5),5273297u);
r2=LD(u32,4,(32u+r0),5273300u);
{u32 x=87u,p=r4-4;ST(u32,4,p,x,5273303u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5273309u,5273307u);r4=p;pc=t;goto out;}
L5076dd:steps+=23;
r1=LD(u32,4,(12u+r5),5273309u);
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(36u+r4),r0,5273327u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,5273338u);r4=p;}
ST(u32,4,(44u+r4),r0,5273340u);
r0=(88u+r4);
r6=(0u+r1+(r1<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273351u);r4=p;}
r3=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273355u);r4=p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(257u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(40u+r4),r6,5273362u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5273371u,5273366u);r4=p;pc=t;goto out;}
L50771b:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273376u);r4=p;}
ST(u32,4,(88u+r4),40u,5273378u);
ST(u32,4,(92u+r4),r3,5273386u);
ST(u32,4,(96u+r4),r6,5273390u);
ST(u16,2,(100u+r4),1u,5273394u);
ST(u16,2,(102u+r4),32u,5273401u);
ST(u32,4,(104u+r4),0u,5273408u);
{u32 t=LD(u32,4,(7962724u),5273416u),p=r4-4;ST(u32,4,p,5273422u,5273416u);r4=p;pc=t;goto out;}
L50774e:steps+=11;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273422u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273424u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273430u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273431u);r4=p;}
r2=(100u+r4);
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5273439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273440u);r4=p;}
ST(u32,4,(56u+r4),0u,5273441u);
{u32 t=LD(u32,4,(7962688u),5273449u),p=r4-4;ST(u32,4,p,5273455u,5273449u);r4=p;pc=t;goto out;}
L50776f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273456u);r4=p;}
ST(u32,4,(68u+r4),r0,5273457u);
{u32 t=LD(u32,4,(7962720u),5273461u),p=r4-4;ST(u32,4,p,5273467u,5273461u);r4=p;pc=t;goto out;}
L50777b:steps+=5;
ST(u32,4,(48u+r4),r0,5273467u);
r0=LD(u32,4,(20u+r5),5273471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273475u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5273476u),p=r4-4;ST(u32,4,p,5273482u,5273476u);r4=p;pc=t;goto out;}
L50778a:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5273482u);r4=p;}
ST(u32,4,(56u+r4),r0,5273484u);
{u32 t=LD(u32,4,(7962748u),5273488u),p=r4-4;ST(u32,4,p,5273494u,5273488u);r4=p;pc=t;goto out;}
L507796:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273495u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5273496u),p=r4-4;ST(u32,4,p,5273502u,5273496u);r4=p;pc=t;goto out;}
L50779e:steps+=8;
r1=LD(u32,4,(28u+r4),5273502u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273506u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273507u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273508u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273512u);r4=p;}
ST(u32,4,(64u+r4),r0,5273513u);
{u32 t=LD(u32,4,(7962728u),5273517u),p=r4-4;ST(u32,4,p,5273523u,5273517u);r4=p;pc=t;goto out;}
L5077b3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5273523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273525u);r4=p;}
{u32 t=LD(u32,4,(7962664u),5273526u),p=r4-4;ST(u32,4,p,5273532u,5273526u);r4=p;pc=t;goto out;}
L5077bc:steps+=3;
{u32 x=16777215u,p=r4-4;ST(u32,4,p,x,5273532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273537u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5273538u),p=r4-4;ST(u32,4,p,5273544u,5273538u);r4=p;pc=t;goto out;}
L5077c8:steps+=3;
r2=LD(u32,4,(36u+r4),5273544u);
ST(u32,4,(20u+r4),r2,5273548u);
ST(u32,4,(24u+r4),0u,5273552u);
L5077d8:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r4),5273560u)))<<0)&255u);
r2=LD(u32,4,(40u+r4),5273564u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5273568u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273577u);r4=p;}
ST(u8,1,(152u+r4),((r0>>0)&255u),5273578u);
r0=LD(u32,4,(28u+r4),5273585u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5273589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273591u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5273592u),p=r4-4;ST(u32,4,p,5273598u,5273592u);r4=p;pc=t;goto out;}
L5077fe:steps+=6;
r0=LD(u32,4,(24u+r4),5273598u);
{u32 x=LD(u32,4,(20u+r4),5273602u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5273602u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5273614u);
if((sf^of)){if(steps>=X->end){pc=5273560u;goto out_flags;}goto L5077d8;}
L507814:steps+=1;
{u32 t=LD(u32,4,(7962668u),5273620u),p=r4-4;ST(u32,4,p,5273626u,5273620u);r4=p;pc=t;goto out;}
L50781a:steps+=4;
r1=LD(u32,4,(44u+r4),5273626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273630u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273631u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5273632u),p=r4-4;ST(u32,4,p,5273638u,5273632u);r4=p;pc=t;goto out;}
L507826:steps+=4;
r2=LD(u32,4,(48u+r4),5273638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5273642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273643u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5273644u),p=r4-4;ST(u32,4,p,5273650u,5273644u);r4=p;pc=t;goto out;}
L507832:steps+=4;
r0=LD(u32,4,(52u+r4),5273650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273655u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5273656u),p=r4-4;ST(u32,4,p,5273662u,5273656u);r4=p;pc=t;goto out;}
L50783e:steps+=5;
r0=LD(u32,4,(28u+r4),5273662u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5273669u);r4=p;}
ST(u32,4,(56u+r4),r0,5273671u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5273680u,5273675u);r4=p;pc=t;goto out;}
L507850:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5273683u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r1,5273691u);
if(zf)goto L507876;
L507864:steps+=4;
r1=LD(u32,4,(24u+r5),5273700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273704u);r4=p;}
{u32 t=5232960u,p=r4-4;ST(u32,4,p,5273710u,5273705u);r4=p;pc=t;goto out;}
L50786e:steps+=3;
r6=r0;
ST(u32,4,(24u+r4),r6,5273712u);
goto L50787c;
L507876:steps+=2;
ST(u32,4,(24u+r4),r1,5273718u);
r6=r1;
L50787c:steps+=8;
r0=LD(u32,4,(28u+r4),5273724u);
ST(u32,4,(136u+r4),4294967295u,5273728u);
r2=LD(u32,4,(0u+r6),5273739u);
r2=LD(u32,4,(120u+r2),5273741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273745u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5273750u,5273748u);r4=p;pc=t;goto out;}
L507896:steps+=5;
r0=LD(u32,4,(0u+r6),5273750u);
r2=LD(u32,4,(124u+r0),5273752u);
r3=LD(u32,4,(32u+r4),5273755u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5273763u,5273761u);r4=p;pc=t;goto out;}
L5078a3:steps+=3;
r2=LD(u32,4,(52u+r4),5273763u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5078c8;
L5078ab:steps+=1;
goto L5078b0;
L5078b0:steps+=8;
r1=LD(u32,4,(0u+r3),5273776u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16777215u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5273787u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5273776u;goto out_flags;}goto L5078b0;}
L5078c8:steps+=4;
r0=LD(u32,4,(0u+r6),5273800u);
r2=LD(u32,4,(100u+r0),5273802u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5273809u,5273807u);r4=p;pc=t;goto out;}
L5078d1:steps+=3;
r0=LD(u32,4,(60u+r4),5273809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273813u);r4=p;}
{u32 t=LD(u32,4,(7962692u),5273814u),p=r4-4;ST(u32,4,p,5273820u,5273814u);r4=p;pc=t;goto out;}
L5078dc:steps+=2;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5273820u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5273827u,5273822u);r4=p;pc=t;goto out;}
L5078e3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,5273830u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),1u,5273836u);
if(zf)goto L507906;
L5078f9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5273850u);r4=p;}
{u32 t=5223392u,p=r4-4;ST(u32,4,p,5273856u,5273851u);r4=p;pc=t;goto out;}
L507900:steps+=2;
ST(u32,4,(28u+r4),r0,5273856u);
goto L50790e;
L507906:steps+=1;
ST(u32,4,(28u+r4),0u,5273862u);
L50790e:steps+=9;
r1=LD(u32,4,(28u+r4),5273870u);
ST(u32,4,(136u+r4),4294967295u,5273874u);
r3=LD(u32,4,(20u+r1),5273885u);
r0=LD(u32,4,(356u+r3),5273888u);
r0=LD(u32,4,(4u+r0),5273894u);
{u32 x=r3,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r3),5273903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5273906u);
if(!zf)goto L50794f;
L507938:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5273917u,5273912u);r4=p;pc=t;goto out;}
L50793d:steps+=3;
r0=LD(u32,4,(64u+r4),5273917u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),5273921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50794f;
L507946:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5273931u,5273926u);r4=p;pc=t;goto out;}
L50794b:steps+=1;
r0=LD(u32,4,(64u+r4),5273931u);
L50794f:steps+=13;
r2=LD(u32,4,(4u+r5),5273935u);
ST(u32,4,(73900u+r0),r2,5273938u);
r1=LD(u32,4,(12u+r5),5273944u);
ST(u32,4,(73908u+r0),r1,5273947u);
r0=LD(u32,4,(36u+r4),5273953u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5273959u);
r0=LD(u32,4,(40u+r4),5273963u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r3,5273971u);
ST(u32,4,(56u+r4),r0,5273975u);
goto L507984;
L507980:steps+=1;
r6=LD(u32,4,(24u+r4),5273984u);
L507984:steps+=18;
r2=LD(u32,4,(40u+r6),5273988u);
r6=LD(u32,4,(64u+r4),5273991u);
r0=(u32)(i32)(i8)(((r3>>0)&255u));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=((r3>>0)&255u);
r1=(0u+r1+(r1<<3));
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(8u+r1+(r6<<0));
ST(u32,4,(64u+r6),r0,5274014u);
r0=LD(u32,4,(72u+r4),5274017u);
ST(u32,4,(68u+r6),r0,5274021u);
ST(u32,4,(72u+r6),r7,5274024u);
ST(u32,4,(76u+r6),r2,5274027u);
r2=LD(u32,4,(0u+r5),5274030u);
r0=LD(u32,4,(32u+r2),5274033u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5274036u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274041u,5274039u);r4=p;pc=t;goto out;}
L5079b9:steps+=8;
r1=LD(u32,4,(52u+r4),5274041u);
r2=LD(u32,4,(56u+r4),5274045u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(344u+r6),r0,5274058u);
ST(u32,4,(80u+r6),r1,5274064u);
ST(u32,4,(84u+r6),r2,5274067u);
if((sf^of)){if(steps>=X->end){pc=5273984u;goto out_flags;}goto L507980;}
L5079d8:steps+=5;
r6=LD(u32,4,(28u+r4),5274072u);
r0=LD(u32,4,(0u+r6),5274076u);
r2=LD(u32,4,(48u+r0),5274078u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5274085u,5274083u);r4=p;pc=t;goto out;}
L5079e5:steps+=11;
ST(u8,1,(45u+r6),1u,5274085u);
r0=r6;
r1=LD(u32,4,(128u+r4),5274091u);
ST(u32,4,(0u+X->fs),r1,5274098u);
{u32 x=LD(u32,4,r4,5274105u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5274106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5274107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5274108u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5274109u);r4+=4;r3=x;}
{u32 x=r4,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5274113u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f507a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274128u:goto L507a10;
case 5274153u:goto L507a29;
case 5274168u:goto L507a38;
case 5274201u:goto L507a59;
case 5274206u:goto L507a5e;
case 5274209u:goto L507a61;
case 5274229u:goto L507a75;
case 5274233u:goto L507a79;
case 5274250u:goto L507a8a;
default:goto out_flags;}
L507a10:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5274131u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5274132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5274134u);r4=p;}
r7=r1;
r0=LD(u32,4,(24u+r7),5274137u);
r1=LD(u32,4,(848u+r0),5274140u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274146u);r4=p;}
{u32 t=LD(u32,4,(7963472u),5274147u),p=r4-4;ST(u32,4,p,5274153u,5274147u);r4=p;pc=t;goto out;}
L507a29:steps+=6;
r2=LD(u32,4,(20u+r7),5274153u);
r3=LD(u32,4,(7962720u),5274156u);
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274165u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5274168u,5274166u);r4=p;pc=t;goto out;}
L507a38:steps+=10;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
r0=LD(u32,4,(36u+r4),5274172u);
{u32 x=LD(u32,4,(24u+r0),5274176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r0),5274180u);
ST(u32,4,(16u+r4),r2,5274183u);
ST(u32,4,(20u+r4),r2,5274187u);
ST(u32,4,(24u+r4),r2,5274191u);
ST(u32,4,(28u+r4),r2,5274195u);
if(cf)goto L507a5e;
L507a59:steps+=2;
r0=LD(u32,4,(4u+r0),5274201u);
goto L507a61;
L507a5e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L507a61:steps+=8;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274209u);r4=p;}
{u32 x=3072u,p=r4-4;ST(u32,4,p,x,5274210u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274222u);r4=p;}
{u32 t=LD(u32,4,(7963476u),5274223u),p=r4-4;ST(u32,4,p,5274229u,5274223u);r4=p;pc=t;goto out;}
L507a75:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5274229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274230u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5274233u,5274231u);r4=p;pc=t;goto out;}
L507a79:steps+=5;
r0=LD(u32,4,(24u+r7),5274233u);
r1=LD(u32,4,(848u+r0),5274236u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274243u);r4=p;}
{u32 t=LD(u32,4,(7963464u),5274244u),p=r4-4;ST(u32,4,p,5274250u,5274244u);r4=p;pc=t;goto out;}
L507a8a:steps+=7;
r0=LD(u32,4,(24u+r4),5274250u);
{u32 x=LD(u32,4,r4,5274254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5274255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5274256u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5274257u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5274261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f507aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274272u:goto L507aa0;
case 5274389u:goto L507b15;
case 5274404u:goto L507b24;
case 5274409u:goto L507b29;
case 5274423u:goto L507b37;
case 5274433u:goto L507b41;
case 5274449u:goto L507b51;
case 5274453u:goto L507b55;
case 5274472u:goto L507b68;
case 5274483u:goto L507b73;
case 5274487u:goto L507b77;
case 5274501u:goto L507b85;
case 5274509u:goto L507b8d;
case 5274522u:goto L507b9a;
case 5274530u:goto L507ba2;
case 5274545u:goto L507bb1;
case 5274562u:goto L507bc2;
case 5274600u:goto L507be8;
case 5274610u:goto L507bf2;
case 5274623u:goto L507bff;
case 5274632u:goto L507c08;
case 5274637u:goto L507c0d;
case 5274640u:goto L507c10;
case 5274680u:goto L507c38;
case 5274695u:goto L507c47;
case 5274707u:goto L507c53;
case 5274713u:goto L507c59;
case 5274722u:goto L507c62;
case 5274727u:goto L507c67;
case 5274730u:goto L507c6a;
case 5274763u:goto L507c8b;
case 5274782u:goto L507c9e;
case 5274794u:goto L507caa;
case 5274805u:goto L507cb5;
case 5274816u:goto L507cc0;
case 5274828u:goto L507ccc;
case 5274845u:goto L507cdd;
case 5274861u:goto L507ced;
case 5274863u:goto L507cef;
case 5274897u:goto L507d11;
case 5274910u:goto L507d1e;
case 5274922u:goto L507d2a;
case 5274928u:goto L507d30;
case 5274937u:goto L507d39;
case 5274945u:goto L507d41;
case 5274949u:goto L507d45;
case 5274976u:goto L507d60;
case 5274995u:goto L507d73;
case 5275007u:goto L507d7f;
case 5275023u:goto L507d8f;
case 5275040u:goto L507da0;
case 5275049u:goto L507da9;
case 5275053u:goto L507dad;
case 5275057u:goto L507db1;
case 5275067u:goto L507dbb;
case 5275091u:goto L507dd3;
case 5275096u:goto L507dd8;
case 5275109u:goto L507de5;
case 5275117u:goto L507ded;
case 5275130u:goto L507dfa;
case 5275144u:goto L507e08;
case 5275258u:goto L507e7a;
case 5275285u:goto L507e95;
case 5275330u:goto L507ec2;
case 5275342u:goto L507ece;
case 5275355u:goto L507edb;
case 5275364u:goto L507ee4;
case 5275370u:goto L507eea;
case 5275379u:goto L507ef3;
case 5275388u:goto L507efc;
case 5275393u:goto L507f01;
case 5275396u:goto L507f04;
case 5275409u:goto L507f11;
case 5275415u:goto L507f17;
case 5275424u:goto L507f20;
case 5275429u:goto L507f25;
case 5275432u:goto L507f28;
case 5275445u:goto L507f35;
case 5275456u:goto L507f40;
case 5275467u:goto L507f4b;
case 5275479u:goto L507f57;
case 5275492u:goto L507f64;
case 5275508u:goto L507f74;
case 5275510u:goto L507f76;
case 5275523u:goto L507f83;
case 5275529u:goto L507f89;
case 5275538u:goto L507f92;
case 5275546u:goto L507f9a;
case 5275550u:goto L507f9e;
case 5275563u:goto L507fab;
case 5275575u:goto L507fb7;
case 5275587u:goto L507fc3;
case 5275599u:goto L507fcf;
case 5275612u:goto L507fdc;
case 5275621u:goto L507fe5;
case 5275627u:goto L507feb;
case 5275636u:goto L507ff4;
case 5275649u:goto L508001;
case 5275651u:goto L508003;
case 5275664u:goto L508010;
case 5275670u:goto L508016;
case 5275679u:goto L50801f;
case 5275687u:goto L508027;
case 5275691u:goto L50802b;
case 5275704u:goto L508038;
case 5275715u:goto L508043;
case 5275726u:goto L50804e;
case 5275738u:goto L50805a;
case 5275751u:goto L508067;
case 5275760u:goto L508070;
case 5275768u:goto L508078;
case 5275772u:goto L50807c;
case 5275785u:goto L508089;
case 5275791u:goto L50808f;
case 5275804u:goto L50809c;
case 5275806u:goto L50809e;
case 5275819u:goto L5080ab;
case 5275833u:goto L5080b9;
case 5275841u:goto L5080c1;
case 5275851u:goto L5080cb;
case 5275884u:goto L5080ec;
case 5275923u:goto L508113;
case 5275935u:goto L50811f;
case 5275948u:goto L50812c;
case 5275964u:goto L50813c;
case 5275968u:goto L508140;
case 5275979u:goto L50814b;
case 5276102u:goto L5081c6;
case 5276104u:goto L5081c8;
case 5276112u:goto L5081d0;
case 5276116u:goto L5081d4;
case 5276120u:goto L5081d8;
case 5276122u:goto L5081da;
case 5276151u:goto L5081f7;
case 5276182u:goto L508216;
case 5276186u:goto L50821a;
case 5276208u:goto L508230;
case 5276214u:goto L508236;
case 5276244u:goto L508254;
case 5276257u:goto L508261;
case 5276264u:goto L508268;
case 5276271u:goto L50826f;
case 5276289u:goto L508281;
case 5276321u:goto L5082a1;
default:goto out_flags;}
L507aa0:steps+=35;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5274272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5274278u);r4=p;}
{u32 x=7880315u,p=r4-4;ST(u32,4,p,x,5274280u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5274285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274291u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5274298u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r0,5274305u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5274312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5274314u);r4=p;}
r0=LD(u32,4,(8474856u),5274315u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274322u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5274330u);
r6=LD(u32,4,(8u+r5),5274336u);
r2=LD(u32,4,(4u+r6),5274339u);
r0=LD(u32,4,(24u+r5),5274342u);
r7=LD(u32,4,(20u+r5),5274345u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5274348u);r4=p;}
{u32 x=8508928u,p=r4-4;ST(u32,4,p,x,5274350u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5274355u);r4=p;}
r3=r1;
r1=LD(u32,4,(28u+r5),5274362u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5274365u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274367u);r4=p;}
ST(u32,4,(76u+r4),r3,5274368u);
ST(u32,4,(64u+r4),r6,5274372u);
ST(u32,4,(60u+r4),r0,5274376u);
ST(u32,4,(44u+r4),r1,5274380u);
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5274389u,5274384u);r4=p;pc=t;goto out;}
L507b15:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5274394u);
if(zf)goto L507dd8;
L507b24:steps+=1;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5274409u,5274404u);r4=p;pc=t;goto out;}
L507b29:steps+=4;
r2=r0;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,5274413u);
if(zf)goto L508281;
L507b37:steps+=3;
r0=LD(u32,4,(28u+r4),5274423u);
{u32 x=LD(u32,4,(124u+r0),5274427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L507b55;
L507b41:steps+=6;
r0=LD(u32,4,(112u+r0),5274433u);
r1=LD(u32,4,(0u+r0),5274436u);
r2=LD(u32,4,(128u+r1),5274438u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5274444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274446u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5274449u,5274447u);r4=p;pc=t;goto out;}
L507b51:steps+=1;
r2=LD(u32,4,(36u+r4),5274449u);
L507b55:steps+=5;
r0=LD(u32,4,(8546724u),5274453u);
r1=LD(u32,4,(800u+r0),5274458u);
r0=LD(u32,4,(4u+r6),5274464u);
{u32 x=r0,y=(LD(u32,4,(96u+r1),5274467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507b8d;
L507b68:steps+=2;
r1=LD(u32,4,(8546724u),5274472u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5274483u,5274478u);r4=p;pc=t;goto out;}
L507b73:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507b8d;
L507b77:steps+=3;
r1=LD(u32,4,(876u+r1),5274487u);
r6=LD(u32,4,(48u+r1),5274493u);
{u32 t=5069520u,p=r4-4;ST(u32,4,p,5274501u,5274496u);r4=p;pc=t;goto out;}
L507b85:steps+=2;
r6=LD(u32,4,(44u+r4),5274501u);
r2=LD(u32,4,(36u+r4),5274505u);
L507b8d:steps+=6;
r0=LD(u32,4,(0u+r2),5274509u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274516u);r4=p;}
r2=LD(u32,4,(68u+r0),5274517u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5274522u,5274520u);r4=p;pc=t;goto out;}
L507b9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507dad;
L507ba2:steps+=5;
r0=LD(u32,4,(20u+r3),5274530u);
r1=LD(u32,4,(16u+r4),5274533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274538u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5274539u),p=r4-4;ST(u32,4,p,5274545u,5274539u);r4=p;pc=t;goto out;}
L507bb1:steps+=5;
r2=LD(u32,4,(16u+r4),5274545u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5274549u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274551u);r4=p;}
ST(u32,4,(52u+r4),r0,5274552u);
{u32 t=LD(u32,4,(7962664u),5274556u),p=r4-4;ST(u32,4,p,5274562u,5274556u);r4=p;pc=t;goto out;}
L507bc2:steps+=15;
r2=LD(u32,4,(24u+r4),5274562u);
r0=LD(u32,4,(4u+r2),5274566u);
r1=LD(u32,4,(0u+r2),5274569u);
r2=LD(u32,4,(12u+r2),5274571u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274576u);r4=p;}
r2=LD(u32,4,(28u+r4),5274577u);
r2=LD(u32,4,(8u+r2),5274581u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274587u);r4=p;}
r0=LD(u32,4,(28u+r4),5274588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274593u);r4=p;}
{u32 t=LD(u32,4,(7962736u),5274594u),p=r4-4;ST(u32,4,p,5274600u,5274594u);r4=p;pc=t;goto out;}
L507be8:steps+=2;
{u32 x=LD(u8,1,(28u+r3),5274600u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507caa;
L507bf2:steps+=4;
r1=LD(u32,4,(16u+r4),5274610u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5274614u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274616u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5274617u),p=r4-4;ST(u32,4,p,5274623u,5274617u);r4=p;pc=t;goto out;}
L507bff:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5274623u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5274627u);
if(cf)goto L507c0d;
L507c08:steps+=2;
r0=LD(u32,4,(4u+r7),5274632u);
goto L507c10;
L507c0d:steps+=1;
r0=(4u+r7);
L507c10:steps+=14;
r2=LD(u32,4,(16u+r5),5274640u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274643u;if(X->exec(X->cpu,17,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(4u+r3),5274646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274649u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274650u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274650u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5274657u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274661u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274661u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274665u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274666u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274669u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274669u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274671u;if(X->exec(X->cpu,51,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5274671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274673u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5274673u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5274680u,5274675u);r4=p;pc=t;goto out;}
L507c38:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274680u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274684u;if(X->exec(X->cpu,18,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274684u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274687u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274688u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274688u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5274695u,5274690u);r4=p;pc=t;goto out;}
L507c47:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274695u);r4=p;}
r0=LD(u32,4,(32u+r4),5274696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274700u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5274701u),p=r4-4;ST(u32,4,p,5274707u,5274701u);r4=p;pc=t;goto out;}
L507c53:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5274707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507caa;
L507c59:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5274713u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5274717u);
if(cf)goto L507c67;
L507c62:steps+=2;
r0=LD(u32,4,(4u+r7),5274722u);
goto L507c6a;
L507c67:steps+=1;
r0=(4u+r7);
L507c6a:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274730u);r4=p;}
r1=LD(u32,4,(16u+r5),5274731u);
{u32 x=r1,y=(LD(u32,4,(4u+r3),5274734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274737u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5274741u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274745u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274749u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274752u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274752u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5274763u,5274758u);r4=p;pc=t;goto out;}
L507c8b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274763u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274767u;if(X->exec(X->cpu,18,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274767u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274770u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274771u;if(X->exec(X->cpu,18,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274771u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5274782u,5274777u);r4=p;pc=t;goto out;}
L507c9e:steps+=4;
r2=LD(u32,4,(28u+r4),5274782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274787u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5274788u),p=r4-4;ST(u32,4,p,5274794u,5274788u);r4=p;pc=t;goto out;}
L507caa:steps+=3;
r1=LD(u32,4,(40u+r4),5274794u);
r0=r1;
{u32 t=5049600u,p=r4-4;ST(u32,4,p,5274805u,5274800u);r4=p;pc=t;goto out;}
L507cb5:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
r0=r1;
{u32 t=5049584u,p=r4-4;ST(u32,4,p,5274816u,5274811u);r4=p;pc=t;goto out;}
L507cc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 t=5049568u,p=r4-4;ST(u32,4,p,5274828u,5274823u);r4=p;pc=t;goto out;}
L507ccc:steps+=6;
r1=LD(u32,4,(16u+r4),5274828u);
r0=((r0>>0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274837u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274838u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5274839u),p=r4-4;ST(u32,4,p,5274845u,5274839u);r4=p;pc=t;goto out;}
L507cdd:steps+=5;
{u32 x=LD(u32,4,(24u+r7),5274845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5274849u);
r0=(4u+r7);
ST(u32,4,(20u+r4),r0,5274855u);
if(cf)goto L507cef;
L507ced:steps+=1;
r0=LD(u32,4,(0u+r0),5274861u);
L507cef:steps+=11;
r2=LD(u32,4,(16u+r5),5274863u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274866u;if(X->exec(X->cpu,17,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274866u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(4u+r3),5274869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274872u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274876u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274876u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r2,5274880u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274884u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274884u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274888u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274889u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274889u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5274897u,5274892u);r4=p;pc=t;goto out;}
L507d11:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274897u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274901u;if(X->exec(X->cpu,18,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274901u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274904u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5274910u,5274905u);r4=p;pc=t;goto out;}
L507d1e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274910u);r4=p;}
r0=LD(u32,4,(32u+r4),5274911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274915u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5274916u),p=r4-4;ST(u32,4,p,5274922u,5274916u);r4=p;pc=t;goto out;}
L507d2a:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5274922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507d7f;
L507d30:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5274928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5274932u);
if(cf)goto L507d41;
L507d39:steps+=3;
r2=LD(u32,4,(20u+r4),5274937u);
r0=LD(u32,4,(0u+r2),5274941u);
goto L507d45;
L507d41:steps+=1;
r0=LD(u32,4,(20u+r4),5274945u);
L507d45:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274950u);r4=p;}
r0=LD(u32,4,(16u+r5),5274951u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),5274954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5274960u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274964u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274968u;if(X->exec(X->cpu,18,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274968u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5274976u,5274971u);r4=p;pc=t;goto out;}
L507d60:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274976u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274980u;if(X->exec(X->cpu,18,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274980u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274983u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274984u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274984u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5274995u,5274990u);r4=p;pc=t;goto out;}
L507d73:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274995u);r4=p;}
r0=LD(u32,4,(32u+r4),5274996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275000u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275001u),p=r4-4;ST(u32,4,p,5275007u,5275001u);r4=p;pc=t;goto out;}
L507d7f:steps+=5;
r1=LD(u32,4,(44u+r4),5275007u);
r2=LD(u32,4,(16u+r4),5275011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275015u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275016u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5275017u),p=r4-4;ST(u32,4,p,5275023u,5275017u);r4=p;pc=t;goto out;}
L507d8f:steps+=7;
r0=LD(u32,4,(36u+r4),5275023u);
r2=LD(u32,4,(16u+r4),5275027u);
r1=LD(u32,4,(0u+r0),5275031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275034u);r4=p;}
r0=LD(u32,4,(104u+r1),5275035u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5275040u,5275038u);r4=p;pc=t;goto out;}
L507da0:steps+=2;
r6=LD(u32,4,(28u+r4),5275040u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5275049u,5275044u);r4=p;pc=t;goto out;}
L507da9:steps+=2;
r1=r6;
goto L507db1;
L507dad:steps+=1;
r1=LD(u32,4,(28u+r4),5275053u);
L507db1:steps+=2;
{u32 x=LD(u32,4,(124u+r1),5275057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L508281;
L507dbb:steps+=10;
r0=LD(u32,4,(112u+r1),5275067u);
r2=LD(u32,4,(0u+r0),5275070u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275072u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275074u);r4=p;}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275082u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275085u);r4=p;}
r0=LD(u32,4,(100u+r2),5275086u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5275091u,5275089u);r4=p;pc=t;goto out;}
L507dd3:steps+=1;
goto L508281;
L507dd8:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5275096u),y=(8547960u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508281;
L507de5:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275109u);r4=p;}
{u32 t=LD(u32,4,(7962724u),5275111u),p=r4-4;ST(u32,4,p,5275117u,5275111u);r4=p;pc=t;goto out;}
L507ded:steps+=5;
r1=LD(u32,4,(20u+r3),5275117u);
r6=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275123u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5275124u),p=r4-4;ST(u32,4,p,5275130u,5275124u);r4=p;pc=t;goto out;}
L507dfa:steps+=6;
r2=LD(u32,4,(0u+r3),5275130u);
ST(u32,4,(48u+r4),r0,5275132u);
r0=LD(u32,4,(28u+r2),5275136u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5275139u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5275144u,5275142u);r4=p;pc=t;goto out;}
L507e08:steps+=31;
r2=LD(u32,4,(12u+r3),5275144u);
r1=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275152u);r4=p;}
ST(u32,4,(80u+r4),r0,5275153u);
ST(u32,4,(36u+r4),r1,5275157u);
ST(u32,4,(44u+r4),r2,5275161u);
ST(u32,4,(80u+r4),r1,5275165u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275175u);r4=p;}
ST(u32,4,(88u+r4),r0,5275176u);
ST(u32,4,(88u+r4),r2,5275180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275184u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275189u);r4=p;}
ST(u32,4,(100u+r4),r0,5275190u);
ST(u32,4,(88u+r4),r0,5275194u);
ST(u32,4,(104u+r4),r0,5275198u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275202u);r4=p;}
ST(u32,4,(112u+r4),r0,5275203u);
ST(u32,4,(116u+r4),r0,5275207u);
ST(u32,4,(120u+r4),r0,5275211u);
ST(u32,4,(124u+r4),r0,5275215u);
ST(u32,4,(128u+r4),r0,5275219u);
ST(u16,2,(104u+r4),1u,5275226u);
ST(u32,4,(108u+r4),r0,5275233u);
ST(u16,2,(106u+r4),32u,5275237u);
ST(u32,4,(92u+r4),40u,5275244u);
{u32 t=LD(u32,4,(7962688u),5275252u),p=r4-4;ST(u32,4,p,5275258u,5275252u);r4=p;pc=t;goto out;}
L507e7a:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275258u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275260u);r4=p;}
ST(u32,4,(32u+r4),r0,5275262u);
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275270u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275271u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275278u);r4=p;}
{u32 t=LD(u32,4,(7962688u),5275279u),p=r4-4;ST(u32,4,p,5275285u,5275279u);r4=p;pc=t;goto out;}
L507e95:steps+=12;
r1=LD(u32,4,(24u+r4),5275285u);
r2=LD(u32,4,(28u+r4),5275289u);
ST(u32,4,(32u+r4),r0,5275293u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,5275299u);
ST(u32,4,(112u+r4),r0,5275303u);
r0=LD(u32,4,(36u+r4),5275307u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275312u);r4=p;}
ST(u32,4,(124u+r4),r2,5275313u);
ST(u32,4,(128u+r4),r0,5275317u);
{u32 t=LD(u32,4,(7962720u),5275324u),p=r4-4;ST(u32,4,p,5275330u,5275324u);r4=p;pc=t;goto out;}
L507ec2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275330u);r4=p;}
ST(u32,4,(20u+r4),r0,5275332u);
{u32 t=LD(u32,4,(7962748u),5275336u),p=r4-4;ST(u32,4,p,5275342u,5275336u);r4=p;pc=t;goto out;}
L507ece:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275342u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275347u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275348u);r4=p;}
{u32 t=LD(u32,4,(7963488u),5275349u),p=r4-4;ST(u32,4,p,5275355u,5275349u);r4=p;pc=t;goto out;}
L507edb:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275355u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275357u);r4=p;}
{u32 t=LD(u32,4,(7962664u),5275358u),p=r4-4;ST(u32,4,p,5275364u,5275358u);r4=p;pc=t;goto out;}
L507ee4:steps+=2;
{u32 x=LD(u8,1,(28u+r3),5275364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507f35;
L507eea:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275372u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5275373u),p=r4-4;ST(u32,4,p,5275379u,5275373u);r4=p;pc=t;goto out;}
L507ef3:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5275379u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5275383u);
if(cf)goto L507f01;
L507efc:steps+=2;
r0=LD(u32,4,(4u+r7),5275388u);
goto L507f04;
L507f01:steps+=1;
r0=(4u+r7);
L507f04:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275398u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275402u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275403u),p=r4-4;ST(u32,4,p,5275409u,5275403u);r4=p;pc=t;goto out;}
L507f11:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5275409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507f35;
L507f17:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5275415u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5275419u);
if(cf)goto L507f25;
L507f20:steps+=2;
r0=LD(u32,4,(4u+r7),5275424u);
goto L507f28;
L507f25:steps+=1;
r0=(4u+r7);
L507f28:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275433u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275434u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5275436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275438u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275439u),p=r4-4;ST(u32,4,p,5275445u,5275439u);r4=p;pc=t;goto out;}
L507f35:steps+=3;
r1=LD(u32,4,(40u+r4),5275445u);
r0=r1;
{u32 t=5049600u,p=r4-4;ST(u32,4,p,5275456u,5275451u);r4=p;pc=t;goto out;}
L507f40:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
r0=r1;
{u32 t=5049584u,p=r4-4;ST(u32,4,p,5275467u,5275462u);r4=p;pc=t;goto out;}
L507f4b:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 t=5049568u,p=r4-4;ST(u32,4,p,5275479u,5275474u);r4=p;pc=t;goto out;}
L507f57:steps+=5;
r0=((r0>>0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275485u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5275486u),p=r4-4;ST(u32,4,p,5275492u,5275486u);r4=p;pc=t;goto out;}
L507f64:steps+=5;
{u32 x=LD(u32,4,(24u+r7),5275492u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5275496u);
r0=(4u+r7);
ST(u32,4,(20u+r4),r0,5275502u);
if(cf)goto L507f76;
L507f74:steps+=1;
r0=LD(u32,4,(0u+r0),5275508u);
L507f76:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275511u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275512u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275516u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275517u),p=r4-4;ST(u32,4,p,5275523u,5275517u);r4=p;pc=t;goto out;}
L507f83:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5275523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507fab;
L507f89:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5275529u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5275533u);
if(cf)goto L507f9a;
L507f92:steps+=3;
r2=LD(u32,4,(20u+r4),5275538u);
r0=LD(u32,4,(0u+r2),5275542u);
goto L507f9e;
L507f9a:steps+=1;
r0=LD(u32,4,(20u+r4),5275546u);
L507f9e:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275551u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275552u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275556u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275557u),p=r4-4;ST(u32,4,p,5275563u,5275557u);r4=p;pc=t;goto out;}
L507fab:steps+=4;
r0=LD(u32,4,(16u+r4),5275563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275567u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275568u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5275569u),p=r4-4;ST(u32,4,p,5275575u,5275569u);r4=p;pc=t;goto out;}
L507fb7:steps+=4;
r1=LD(u32,4,(32u+r4),5275575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275580u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5275581u),p=r4-4;ST(u32,4,p,5275587u,5275581u);r4=p;pc=t;goto out;}
L507fc3:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5275587u);r4=p;}
ST(u32,4,(20u+r4),r0,5275589u);
{u32 t=LD(u32,4,(7962748u),5275593u),p=r4-4;ST(u32,4,p,5275599u,5275593u);r4=p;pc=t;goto out;}
L507fcf:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275599u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275605u);r4=p;}
{u32 t=LD(u32,4,(7963488u),5275606u),p=r4-4;ST(u32,4,p,5275612u,5275606u);r4=p;pc=t;goto out;}
L507fdc:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275614u);r4=p;}
{u32 t=LD(u32,4,(7962664u),5275615u),p=r4-4;ST(u32,4,p,5275621u,5275615u);r4=p;pc=t;goto out;}
L507fe5:steps+=2;
{u32 x=LD(u8,1,(28u+r3),5275621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508038;
L507feb:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275629u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5275630u),p=r4-4;ST(u32,4,p,5275636u,5275630u);r4=p;pc=t;goto out;}
L507ff4:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5275636u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5275640u);
r0=LD(u32,4,(20u+r4),5275643u);
if(cf)goto L508003;
L508001:steps+=1;
r0=LD(u32,4,(0u+r0),5275649u);
L508003:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275652u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275653u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275657u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275658u),p=r4-4;ST(u32,4,p,5275664u,5275658u);r4=p;pc=t;goto out;}
L508010:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5275664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508038;
L508016:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5275670u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5275674u);
if(cf)goto L508027;
L50801f:steps+=3;
r2=LD(u32,4,(20u+r4),5275679u);
r0=LD(u32,4,(0u+r2),5275683u);
goto L50802b;
L508027:steps+=1;
r0=LD(u32,4,(20u+r4),5275687u);
L50802b:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275692u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275693u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5275695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275697u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275698u),p=r4-4;ST(u32,4,p,5275704u,5275698u);r4=p;pc=t;goto out;}
L508038:steps+=3;
r1=LD(u32,4,(40u+r4),5275704u);
r0=r1;
{u32 t=5049600u,p=r4-4;ST(u32,4,p,5275715u,5275710u);r4=p;pc=t;goto out;}
L508043:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
r0=r1;
{u32 t=5049584u,p=r4-4;ST(u32,4,p,5275726u,5275721u);r4=p;pc=t;goto out;}
L50804e:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 t=5049568u,p=r4-4;ST(u32,4,p,5275738u,5275733u);r4=p;pc=t;goto out;}
L50805a:steps+=5;
r0=((r0>>0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275744u);r4=p;}
{u32 t=LD(u32,4,(7962696u),5275745u),p=r4-4;ST(u32,4,p,5275751u,5275745u);r4=p;pc=t;goto out;}
L508067:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5275751u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5275755u);
if(cf)goto L508078;
L508070:steps+=3;
r2=LD(u32,4,(20u+r4),5275760u);
r0=LD(u32,4,(0u+r2),5275764u);
goto L50807c;
L508078:steps+=1;
r0=LD(u32,4,(20u+r4),5275768u);
L50807c:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275773u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275774u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275778u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275779u),p=r4-4;ST(u32,4,p,5275785u,5275779u);r4=p;pc=t;goto out;}
L508089:steps+=2;
{u32 x=LD(u8,1,(29u+r3),5275785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5080ab;
L50808f:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5275791u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5275795u);
r0=LD(u32,4,(20u+r4),5275798u);
if(cf)goto L50809e;
L50809c:steps+=1;
r0=LD(u32,4,(0u+r0),5275804u);
L50809e:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275807u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275808u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5275810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275812u);r4=p;}
{u32 t=LD(u32,4,(7962744u),5275813u),p=r4-4;ST(u32,4,p,5275819u,5275813u);r4=p;pc=t;goto out;}
L5080ab:steps+=5;
r1=LD(u32,4,(16u+r4),5275819u);
r7=LD(u32,4,(7962720u),5275823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275829u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275830u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5275833u,5275831u);r4=p;pc=t;goto out;}
L5080b9:steps+=4;
r2=LD(u32,4,(48u+r4),5275833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275838u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5275841u,5275839u);r4=p;pc=t;goto out;}
L5080c1:steps+=3;
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275845u);r4=p;}
{u32 t=5232832u,p=r4-4;ST(u32,4,p,5275851u,5275846u);r4=p;pc=t;goto out;}
L5080cb:steps+=7;
r1=LD(u32,4,(36u+r4),5275851u);
r7=LD(u32,4,(28u+r4),5275855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5275860u);r4=p;}
r1=(132u+r4);
ST(u32,4,(264u+r4),0u,5275868u);
{u32 t=5244608u,p=r4-4;ST(u32,4,p,5275884u,5275879u);r4=p;pc=t;goto out;}
L5080ec:steps+=10;
r0=LD(u32,4,(36u+r4),5275884u);
r2=LD(u32,4,(64u+r4),5275888u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(52u+r4),5275897u);
ST(u32,4,(60u+r4),r0,5275901u);
ST(u32,4,(28u+r4),r0,5275905u);
ST(u32,4,(36u+r4),r7,5275909u);
ST(u32,4,(16u+r4),r2,5275913u);
if(((sf^of)|zf))goto L50821a;
L508113:steps+=5;
r0=LD(u32,4,(16u+r4),5275923u);
r2=LD(u32,4,(0u+r7),5275927u);
r0=LD(u32,4,(0u+r0),5275929u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50812c;
L50811f:steps+=3;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5275941u);
goto L5081f7;
L50812c:steps+=4;
r1=r2;
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16777215u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50814b;
L50813c:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50814b;
L508140:steps+=2;
ST(u32,4,(0u+r7),0u,5275968u);
goto L5081f7;
L50814b:steps+=33;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5276000u);
r3=LD(u8,1,(1u+r2),5276004u);
r2=LD(u8,1,(1u+r7),5276008u);
r7=LD(u8,1,(2u+r7),5276012u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(16u+r4),5276018u);
r2=LD(u8,1,(2u+r2),5276022u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,5276034u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5276046u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5276046u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(16u+r4),5276048u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,5276060u);
r0=LD(u8,1,(1u+r7),5276064u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5276074u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5276074u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(48u+r4),r0,5276078u);
r0=LD(u8,1,(2u+r7),5276082u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5276092u;if(X->exec(X->cpu,1,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5276092u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if((sf^of))goto L5081c8;
L5081c6:steps+=1;
r2=r1;
L5081c8:steps+=3;
r7=LD(u32,4,(40u+r4),5276104u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5081d4;
L5081d0:steps+=2;
r1=r7;
goto L5081da;
L5081d4:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5081da;
L5081d8:steps+=1;
r1=r3;
L5081da:steps+=9;
r7=LD(u32,4,(36u+r4),5276122u);
r3=LD(u32,4,(56u+r4),5276126u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(48u+r4),5276138u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5276145u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,5276149u);
L5081f7:steps+=8;
r0=LD(u32,4,(28u+r4),5276151u);
{u32 x=LD(u32,4,(16u+r4),5276155u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5276155u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,5276168u);
ST(u32,4,(28u+r4),r0,5276172u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5275923u;goto out_flags;}goto L508113;}
L508216:steps+=1;
r0=LD(u32,4,(60u+r4),5276182u);
L50821a:steps+=7;
r1=LD(u32,4,(52u+r4),5276186u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276195u);r4=p;}
r1=(132u+r4);
{u32 t=5244672u,p=r4-4;ST(u32,4,p,5276208u,5276203u);r4=p;pc=t;goto out;}
L508230:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276208u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5276214u,5276209u);r4=p;pc=t;goto out;}
L508236:steps+=9;
r2=LD(u32,4,(16u+r5),5276214u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5276217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r5),5276220u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5276226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276227u);r4=p;}
r0=LD(u32,4,(52u+r4),5276228u);
r3=(132u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5276244u,5276239u);r4=p;pc=t;goto out;}
L508254:steps+=4;
r1=LD(u32,4,(24u+r4),5276244u);
r7=LD(u32,4,(7962692u),5276248u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276254u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5276257u,5276255u);r4=p;pc=t;goto out;}
L508261:steps+=3;
r2=LD(u32,4,(32u+r4),5276257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5276261u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5276264u,5276262u);r4=p;pc=t;goto out;}
L508268:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5276264u);r4=p;}
{u32 t=LD(u32,4,(7962752u),5276265u),p=r4-4;ST(u32,4,p,5276271u,5276265u);r4=p;pc=t;goto out;}
L50826f:steps+=3;
r1=r3;
ST(u32,4,(256u+r4),4294967295u,5276273u);
{u32 t=5233664u,p=r4-4;ST(u32,4,p,5276289u,5276284u);r4=p;pc=t;goto out;}
L508281:steps+=9;
r1=LD(u32,4,(248u+r4),5276289u);
ST(u32,4,(0u+X->fs),r1,5276296u);
{u32 x=LD(u32,4,r4,5276303u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5276304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5276305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5276306u);r4+=4;r3=x;}
r1=LD(u32,4,(224u+r4),5276307u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5276321u,5276316u);r4=p;pc=t;goto out;}
L5082a1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5276323u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5276324u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5082b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276336u:goto L5082b0;
case 5276346u:goto L5082ba;
case 5276353u:goto L5082c1;
case 5276361u:goto L5082c9;
case 5276364u:goto L5082cc;
default:goto out_flags;}
L5082b0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5276336u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5276337u);r4=p;}
r7=r1;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5276346u,5276341u);r4=p;pc=t;goto out;}
L5082ba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5082cc;
L5082c1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5276353u);r4=p;}
r6=r0;
{u32 t=5273104u,p=r4-4;ST(u32,4,p,5276361u,5276356u);r4=p;pc=t;goto out;}
L5082c9:steps+=3;
{u32 x=LD(u32,4,r4,5276361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5276362u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5276363u);r4+=4;goto out;}
L5082cc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5276366u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5276367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5082d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276368u:goto L5082d0;
case 5276440u:goto L508318;
case 5276462u:goto L50832e;
case 5276479u:goto L50833f;
case 5276496u:goto L508350;
case 5276504u:goto L508358;
case 5276519u:goto L508367;
case 5276532u:goto L508374;
case 5276537u:goto L508379;
case 5276543u:goto L50837f;
case 5276546u:goto L508382;
case 5276550u:goto L508386;
case 5276555u:goto L50838b;
case 5276569u:goto L508399;
case 5276573u:goto L50839d;
case 5276579u:goto L5083a3;
case 5276582u:goto L5083a6;
case 5276609u:goto L5083c1;
case 5276638u:goto L5083de;
case 5276676u:goto L508404;
case 5276694u:goto L508416;
case 5276715u:goto L50842b;
case 5276717u:goto L50842d;
case 5276735u:goto L50843f;
case 5276742u:goto L508446;
default:goto out_flags;}
L5082d0:steps+=20;
{u32 x=r4,y=(1312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5276374u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1308u+r4),r0,5276381u);
r0=LD(u32,4,(1316u+r4),5276388u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(1320u+r4),5276395u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5276403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5276404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5276405u);r4=p;}
r6=r2;
r2=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5276410u);r4=p;}
r7=LD(u32,4,(1340u+r4),5276411u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5276422u);
ST(u32,4,(28u+r4),r6,5276426u);
ST(u32,4,(40u+r4),r7,5276430u);
ST(u32,4,(36u+r4),r2,5276434u);
if(((sf^of)|zf))goto L50832e;
L508318:steps+=6;
r0=LD(u32,4,(0u+r1),5276440u);
ST(u32,4,(0u+r7),r0,5276442u);
ST(u8,1,(1068u+r4),((r3>>0)&255u),5276444u);
ST(u8,1,(0u+r6),((r3>>0)&255u),5276451u);
ST(u32,4,(44u+r4),r0,5276453u);
r3=1u;
L50832e:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5276465u);
if(((sf^of)|zf))goto L50842b;
L50833f:steps+=3;
r0=(4294967295u+r3);
ST(u32,4,(20u+r4),r0,5276482u);
goto L508358;
L508350:steps+=2;
r0=LD(u32,4,(20u+r4),5276496u);
r1=LD(u32,4,(32u+r4),5276500u);
L508358:steps+=5;
r2=LD(u32,4,(16u+r4),5276504u);
r5=LD(u32,4,(0u+r1+(r2<<2)),5276508u);
ST(u32,4,(24u+r4),r5,5276511u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
L508367:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4+(r0<<2)),5276524u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508379;
L508374:steps+=2;
r7=(4294967295u+r0);
goto L508382;
L508379:steps+=1;
if((cf|zf))goto L508404;
L50837f:steps+=1;
r6=(1u+r0);
L508382:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L50838b;
L508386:steps+=2;
r0=(0u+r7+(r6<<0));
{if(steps>=X->end){pc=5276519u;goto out_flags;}goto L508367;}
L50838b:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5276555u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L508446;
L508399:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5083a6;
L50839d:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4+(r6<<2)),5276573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5083a6;
L5083a3:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5083a6:steps+=9;
r7=r3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276593u);r4=p;}
r5=(48u+r4+(r6<<2));
r1=(52u+r4+(r6<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5276602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276603u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,5276609u,5276604u);r4=p;pc=t;goto out;}
L5083c1:steps+=8;
r2=LD(u32,4,(36u+r4),5276609u);
ST(u32,4,(0u+r5),r2,5276613u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5276616u);r4=p;}
r5=(1084u+r4+(r6<<0));
r0=(1085u+r4+(r6<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5276631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276632u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,5276638u,5276633u);r4=p;pc=t;goto out;}
L5083de:steps+=11;
r1=LD(u32,4,(48u+r4),5276638u);
r2=LD(u32,4,(64u+r4),5276642u);
r0=LD(u32,4,(52u+r4),5276646u);
ST(u32,4,(0u+r2+(r3<<2)),r1,5276650u);
r1=LD(u32,4,(40u+r4),5276653u);
ST(u8,1,(0u+r5),((r3>>0)&255u),5276657u);
ST(u8,1,(0u+r0+(r1<<0)),((r3>>0)&255u),5276660u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5276669u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5276669u);}
goto L508416;
L508404:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1068u+r4+(r0<<0)),5276676u)))<<0)&255u);
r0=LD(u32,4,(28u+r4),5276683u);
r1=LD(u32,4,(16u+r4),5276687u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),5276691u);
L508416:steps+=5;
r0=LD(u32,4,(16u+r4),5276694u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),5276701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5276705u);
if((sf^of)){if(steps>=X->end){pc=5276496u;goto out_flags;}goto L508350;}
L50842b:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L50842d:steps+=7;
r1=LD(u32,4,(1324u+r4),5276717u);
{u32 x=LD(u32,4,r4,5276724u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5276725u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5276726u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5276727u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5276735u,5276730u);r4=p;pc=t;goto out;}
L50843f:steps+=2;
{u32 x=r4,y=(1312u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5276741u);r4+=4;goto out;}
L508446:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5276717u;goto out_flags;}goto L50842d;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276752u:goto L508450;
default:goto out_flags;}
L508450:steps+=3;
ST(u32,4,(0u+r0),0u,5276752u);
ST(u32,4,(4u+r0),0u,5276758u);
{pc=LD(u32,4,r4,5276765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276768u:goto L508460;
case 5276776u:goto L508468;
case 5276780u:goto L50846c;
default:goto out_flags;}
L508460:steps+=4;
r1=LD(u32,4,(0u+r2),5276768u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r1,5276772u);
if(zf)goto L50846c;
L508468:steps+=1;
{u32 x=LD(u32,4,(4u+r1),5276776u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,5276776u);}
L50846c:steps+=4;
r1=LD(u32,4,(4u+r2),5276780u);
ST(u32,4,(4u+r0),r1,5276783u);
ST(u8,1,(8u+r0),0u,5276786u);
{pc=LD(u32,4,r4,5276790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276800u:goto L508480;
default:goto out_flags;}
L508480:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5276802u);
ST(u32,4,(4u+r0),r1,5276804u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5276807u);
{pc=LD(u32,4,r4,5276810u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276816u:goto L508490;
default:goto out_flags;}
L508490:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5276818u);
ST(u32,4,(4u+r0),r1,5276820u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5276823u);
{pc=LD(u32,4,r4,5276826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5084a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276832u:goto L5084a0;
default:goto out_flags;}
L5084a0:steps+=1;
{pc=5276848u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5084b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276848u:goto L5084b0;
case 5276854u:goto L5084b6;
case 5276861u:goto L5084bd;
case 5276869u:goto L5084c5;
case 5276882u:goto L5084d2;
case 5276894u:goto L5084de;
case 5276907u:goto L5084eb;
default:goto out_flags;}
L5084b0:steps+=2;
{u32 x=LD(u8,1,(8u+r6),5276848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5084c5;
L5084b6:steps+=3;
r1=LD(u32,4,(4u+r6),5276854u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5084c5;
L5084bd:steps+=4;
r0=LD(u32,4,(0u+r1),5276861u);
r2=LD(u32,4,(0u+r0),5276863u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5276865u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5276869u,5276867u);r4=p;pc=t;goto out;}
L5084c5:steps+=4;
r0=LD(u32,4,(0u+r6),5276869u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),0u,5276873u);
if(zf)goto L5084eb;
L5084d2:steps+=4;
{u32 x=LD(u32,4,(4u+r0),5276882u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,5276882u);}
r0=LD(u32,4,(0u+r6),5276886u);
{u32 x=LD(u32,4,(4u+r0),5276888u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5084eb;
L5084de:steps+=2;
r1=LD(u32,4,(8546724u),5276894u);
ST(u8,1,(1100u+r1),1u,5276900u);
L5084eb:steps+=2;
ST(u32,4,(0u+r6),0u,5276907u);
{pc=LD(u32,4,r4,5276913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276928u:goto L508500;
case 5276936u:goto L508508;
case 5276948u:goto L508514;
case 5276952u:goto L508518;
default:goto out_flags;}
L508500:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5276928u);r4=p;}
r6=r0;
{u32 t=5276848u,p=r4-4;ST(u32,4,p,5276936u,5276931u);r4=p;pc=t;goto out;}
L508508:steps+=5;
r0=LD(u32,4,(8u+r4),5276936u);
r0=LD(u32,4,(0u+r0),5276940u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,5276944u);
if(zf)goto L508518;
L508514:steps+=1;
{u32 x=LD(u32,4,(4u+r0),5276948u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,5276948u);}
L508518:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5276954u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5276955u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276960u:goto L508520;
case 5276968u:goto L508528;
default:goto out_flags;}
L508520:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5276960u);r4=p;}
r6=r0;
{u32 t=5276848u,p=r4-4;ST(u32,4,p,5276968u,5276963u);r4=p;pc=t;goto out;}
L508528:steps+=5;
ST(u32,4,(0u+r6),r7,5276968u);
{u32 x=LD(u32,4,(4u+r7),5276970u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5276970u);}
r0=r6;
{u32 x=LD(u32,4,r4,5276976u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5276977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276992u:goto L508540;
case 5277000u:goto L508548;
default:goto out_flags;}
L508540:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5276992u);r4=p;}
r6=r0;
{u32 t=5276848u,p=r4-4;ST(u32,4,p,5277000u,5276995u);r4=p;pc=t;goto out;}
L508548:steps+=5;
r0=LD(u32,4,(8u+r4),5277000u);
ST(u32,4,(4u+r6),r0,5277004u);
r0=r6;
{u32 x=LD(u32,4,r4,5277009u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5277010u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277024u:goto L508560;
default:goto out_flags;}
L508560:steps+=1;
{pc=5277056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277040u:goto L508570;
default:goto out_flags;}
L508570:steps+=1;
{pc=5277056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277056u:goto L508580;
case 5277063u:goto L508587;
case 5277070u:goto L50858e;
default:goto out_flags;}
L508580:steps+=3;
r0=LD(u32,4,(4u+r1),5277056u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50858e;
L508587:steps+=2;
r0=r1;
{pc=5277072u;goto out_flags;}
L50858e:steps+=1;
{pc=LD(u32,4,r4,5277070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277072u:goto L508590;
case 5277078u:goto L508596;
case 5277081u:goto L508599;
default:goto out_flags;}
L508590:steps+=3;
r0=LD(u32,4,(0u+r0),5277072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508599;
L508596:steps+=2;
r0=LD(u32,4,(0u+r0),5277078u);
{pc=LD(u32,4,r4,5277080u);r4+=4;goto out;}
L508599:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5277083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5085a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277088u:goto L5085a0;
case 5277128u:goto L5085c8;
case 5277137u:goto L5085d1;
case 5277155u:goto L5085e3;
case 5277162u:goto L5085ea;
case 5277174u:goto L5085f6;
case 5277178u:goto L5085fa;
case 5277185u:goto L508601;
case 5277197u:goto L50860d;
case 5277214u:goto L50861e;
case 5277234u:goto L508632;
case 5277238u:goto L508636;
case 5277289u:goto L508669;
case 5277304u:goto L508678;
case 5277322u:goto L50868a;
default:goto out_flags;}
L5085a0:steps+=9;
{u32 x=r4,y=(1080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5277094u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1076u+r4),r0,5277101u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5277108u);r4=p;}
r5=LD(u32,4,(1088u+r4),5277109u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5277116u);r4=p;}
{u32 x=8093072u,p=r4-4;ST(u32,4,p,x,5277117u);r4=p;}
{u32 t=LD(u32,4,(7962948u),5277122u),p=r4-4;ST(u32,4,p,5277128u,5277122u);r4=p;pc=t;goto out;}
L5085c8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546700u),r0,5277130u);
if(!zf)goto L5085ea;
L5085d1:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5277139u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5277140u);r4+=4;r5=x;}
r1=LD(u32,4,(1076u+r4),5277141u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5277155u,5277150u);r4=p;pc=t;goto out;}
L5085e3:steps+=2;
{u32 x=r4,y=(1080u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5277161u);r4+=4;goto out;}
L5085ea:steps+=3;
{u32 x=8093084u,p=r4-4;ST(u32,4,p,x,5277162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277167u);r4=p;}
{u32 t=LD(u32,4,(7962944u),5277168u),p=r4-4;ST(u32,4,p,5277174u,5277168u);r4=p;pc=t;goto out;}
L5085f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5277137u;goto out_flags;}goto L5085d1;}
L5085fa:steps+=2;
{u32 x=220u,p=r4-4;ST(u32,4,p,x,5277178u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5277185u,5277183u);r4=p;pc=t;goto out;}
L508601:steps+=4;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546704u),r7,5277189u);
if(zf){if(steps>=X->end){pc=5277137u;goto out_flags;}goto L5085d1;}
L50860d:steps+=5;
{u32 x=1072u,p=r4-4;ST(u32,4,p,x,5277197u);r4=p;}
r0=(12u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5277206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277208u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5277214u,5277209u);r4=p;pc=t;goto out;}
L50861e:steps+=9;
r1=LD(u32,4,(0u+r7),5277214u);
r0=LD(u32,4,(20u+r1),5277216u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5277226u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5277227u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5277229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5277231u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5277234u,5277232u);r4=p;pc=t;goto out;}
L508632:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5277137u;goto out_flags;}goto L5085d1;}
L508636:steps+=12;
r1=LD(u32,4,(1056u+r4),5277238u);
r2=LD(u32,4,(1060u+r4),5277245u);
r0=LD(u32,4,(1064u+r4),5277252u);
ST(u32,4,(0u+r6),r1,5277259u);
r1=LD(u32,4,(1068u+r4),5277261u);
ST(u32,4,(4u+r6),r2,5277268u);
ST(u32,4,(8u+r6),r0,5277271u);
r2=(8u+r4);
ST(u32,4,(12u+r6),r1,5277278u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5277281u);r4=p;}
r1=r3;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5277289u,5277284u);r4=p;pc=t;goto out;}
L508669:steps+=4;
r0=(520u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277296u);r4=p;}
r1=r5;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5277304u,5277299u);r4=p;pc=t;goto out;}
L508678:steps+=6;
r1=LD(u32,4,(1084u+r4),5277304u);
{u32 x=LD(u32,4,r4,5277311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5277312u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5277322u,5277317u);r4=p;pc=t;goto out;}
L50868a:steps+=2;
{u32 x=r4,y=(1080u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5277328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5086a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277344u:goto L5086a0;
case 5277369u:goto L5086b9;
case 5277383u:goto L5086c7;
case 5277391u:goto L5086cf;
case 5277397u:goto L5086d5;
case 5277406u:goto L5086de;
case 5277413u:goto L5086e5;
case 5277419u:goto L5086eb;
case 5277462u:goto L508716;
case 5277471u:goto L50871f;
case 5277489u:goto L508731;
default:goto out_flags;}
L5086a0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5277345u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5277346u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277349u);r4=p;}
r3=r1;
ST(u32,4,(8546704u),r7,5277352u);
ST(u32,4,(8546700u),r7,5277358u);
{u32 t=5277088u,p=r4-4;ST(u32,4,p,5277369u,5277364u);r4=p;pc=t;goto out;}
L5086b9:steps+=5;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(8546704u),5277371u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5086d5;
L5086c7:steps+=4;
r1=LD(u32,4,(0u+r0),5277383u);
r2=LD(u32,4,(8u+r1),5277385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277388u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5277391u,5277389u);r4=p;pc=t;goto out;}
L5086cf:steps+=1;
ST(u32,4,(8546704u),r7,5277391u);
L5086d5:steps+=3;
r0=LD(u32,4,(8546700u),5277397u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5086eb;
L5086de:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277406u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5277407u),p=r4-4;ST(u32,4,p,5277413u,5277407u);r4=p;pc=t;goto out;}
L5086e5:steps+=1;
ST(u32,4,(8546700u),r7,5277413u);
L5086eb:steps+=5;
{u32 x=LD(u32,4,r4,5277419u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5277422u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5277423u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5277424u);r4+=4;goto out;}
L508716:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5277462u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5277462u;goto out_flags;}goto L508716;}
L50871f:steps+=7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277473u);r4=p;}
r0=LD(u32,4,(12u+r4),5277474u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5277478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277479u);r4=p;}
r0=LD(u32,4,(24u+r4),5277480u);
{u32 t=5283728u,p=r4-4;ST(u32,4,p,5277489u,5277484u);r4=p;pc=t;goto out;}
L508731:steps+=2;
{u32 x=LD(u32,4,r4,5277489u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5277490u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277504u:goto L508740;
case 5277522u:goto L508752;
case 5277526u:goto L508756;
case 5277542u:goto L508766;
case 5277544u:goto L508768;
case 5277556u:goto L508774;
case 5277558u:goto L508776;
case 5277572u:goto L508784;
case 5277574u:goto L508786;
case 5277584u:goto L508790;
case 5277588u:goto L508794;
case 5277604u:goto L5087a4;
default:goto out_flags;}
L508740:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5277505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5277506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5277507u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r7),5277510u);
r2=LD(u32,4,(0u+r6),5277512u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5277516u);
if(!((sf^of)|zf))goto L508756;
L508752:steps+=1;
ST(u32,4,(12u+r4),r2,5277522u);
L508756:steps+=7;
r3=LD(u32,4,(8u+r6),5277526u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(8u+r7),5277531u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
if((sf^of))goto L508768;
L508766:steps+=1;
r5=r2;
L508768:steps+=5;
r1=LD(u32,4,(4u+r7),5277544u);
r2=LD(u32,4,(4u+r6),5277547u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!((sf^of)|zf))goto L508776;
L508774:steps+=1;
r3=r2;
L508776:steps+=6;
r6=LD(u32,4,(12u+r6),5277558u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(12u+r7),5277563u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L508786;
L508784:steps+=1;
r1=r2;
L508786:steps+=4;
r2=LD(u32,4,(12u+r4),5277574u);
r6=r5;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L5087a4;
L508790:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L5087a4;
L508794:steps+=9;
ST(u32,4,(8u+r0),r6,5277588u);
{u32 x=LD(u32,4,r4,5277591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5277592u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5277593u);
ST(u32,4,(0u+r0),r2,5277596u);
ST(u32,4,(12u+r0),r1,5277598u);
{u32 x=LD(u32,4,r4,5277601u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5277602u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5277603u);r4+=4;goto out;}
L5087a4:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5277606u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5277607u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r1,5277608u);
ST(u32,4,(4u+r0),r1,5277610u);
ST(u32,4,(8u+r0),r1,5277613u);
ST(u32,4,(12u+r0),r1,5277616u);
{u32 x=LD(u32,4,r4,5277619u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5277620u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5277621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5087c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277632u:goto L5087c0;
default:goto out_flags;}
L5087c0:steps+=15;
r2=LD(u32,4,(0u+r1),5277632u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5277634u);r4=p;}
r6=LD(u32,4,(4u+r1),5277635u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5277638u);r4=p;}
r7=LD(u32,4,(8u+r1),5277639u);
r1=LD(u32,4,(12u+r1),5277642u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r0),r7,5277647u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5277652u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,5277653u);
ST(u32,4,(0u+r0),r2,5277656u);
ST(u32,4,(12u+r0),r1,5277658u);
{u32 x=LD(u32,4,r4,5277661u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5277662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277712u:goto L508810;
default:goto out_flags;}
L508810:steps+=1;
{pc=5284784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277728u:goto L508820;
default:goto out_flags;}
L508820:steps+=4;
r2=LD(u32,4,(4u+r1),5277728u);
ST(u32,4,(4u+r0),r2,5277731u);
ST(u32,4,(0u+r0),r1,5277734u);
{pc=LD(u32,4,r4,5277736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277744u:goto L508830;
case 5277776u:goto L508850;
case 5277781u:goto L508855;
case 5277797u:goto L508865;
case 5277801u:goto L508869;
case 5277804u:goto L50886c;
case 5277810u:goto L508872;
case 5277824u:goto L508880;
case 5277831u:goto L508887;
case 5277851u:goto L50889b;
case 5277875u:goto L5088b3;
case 5277884u:goto L5088bc;
case 5277891u:goto L5088c3;
case 5277901u:goto L5088cd;
case 5277921u:goto L5088e1;
case 5277945u:goto L5088f9;
default:goto out_flags;}
L508830:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5277744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5277753u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5277756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5277757u);r4=p;}
r7=LD(u32,4,(4u+r2),5277758u);
r0=LD(u32,4,(4u+r7),5277761u);
{u32 x=LD(u8,1,(17u+r0),5277764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r1>>0)&255u),5277770u);
if(!zf)goto L508872;
L508850:steps+=2;
r1=LD(u32,4,(12u+r5),5277776u);
r6=LD(u32,4,(0u+r1),5277779u);
L508855:steps+=6;
{u32 x=r6,y=(LD(u32,4,(12u+r0),5277781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),5277791u);
if(zf)goto L508869;
L508865:steps+=2;
r0=LD(u32,4,(0u+r0),5277797u);
goto L50886c;
L508869:steps+=1;
r0=LD(u32,4,(8u+r0),5277801u);
L50886c:steps+=2;
{u32 x=LD(u8,1,(17u+r0),5277804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5277781u;goto out_flags;}goto L508855;}
L508872:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5277814u);
ST(u32,4,(16u+r4),r2,5277818u);
if(zf)goto L5088c3;
L508880:steps+=3;
r0=LD(u32,4,(4u+r2),5277824u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5277827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5088b3;
L508887:steps+=8;
r1=LD(u32,4,(12u+r5),5277831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277834u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5277835u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277843u);r4=p;}
r7=r2;
{u32 t=5284064u,p=r4-4;ST(u32,4,p,5277851u,5277846u);r4=p;pc=t;goto out;}
L50889b:steps+=11;
r1=LD(u32,4,(0u+r0),5277851u);
r2=LD(u32,4,(4u+r0),5277853u);
ST(u32,4,(4u+r3),r2,5277856u);
ST(u8,1,(8u+r3),1u,5277859u);
ST(u32,4,(0u+r3),r1,5277863u);
r0=r3;
{u32 x=LD(u32,4,r4,5277867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5277868u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5277871u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5277872u);r4+=12;goto out;}
L5088b3:steps+=2;
r6=(16u+r4);
{u32 t=5299952u,p=r4-4;ST(u32,4,p,5277884u,5277879u);r4=p;pc=t;goto out;}
L5088bc:steps+=2;
r0=LD(u32,4,(20u+r4),5277884u);
r2=LD(u32,4,(8u+r5),5277888u);
L5088c3:steps+=4;
r6=LD(u32,4,(12u+r0),5277891u);
r1=LD(u32,4,(12u+r5),5277894u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),5277897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5088f9;
L5088cd:steps+=8;
r0=LD(u32,4,(12u+r4),5277901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277905u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277906u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277911u);r4=p;}
r1=r7;
r7=r2;
{u32 t=5284064u,p=r4-4;ST(u32,4,p,5277921u,5277916u);r4=p;pc=t;goto out;}
L5088e1:steps+=11;
r2=LD(u32,4,(0u+r0),5277921u);
r0=LD(u32,4,(4u+r0),5277923u);
ST(u32,4,(4u+r3),r0,5277926u);
ST(u32,4,(0u+r3),r2,5277929u);
ST(u8,1,(8u+r3),1u,5277931u);
r0=r3;
{u32 x=LD(u32,4,r4,5277937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5277938u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5277941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5277942u);r4+=12;goto out;}
L5088f9:steps+=10;
r1=LD(u32,4,(16u+r4),5277945u);
{u32 x=LD(u32,4,r4,5277949u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r0,5277950u);
ST(u8,1,(8u+r3),0u,5277953u);
ST(u32,4,(0u+r3),r1,5277957u);
r0=r3;
{u32 x=LD(u32,4,r4,5277961u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5277964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5277965u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277968u:goto L508910;
case 5278021u:goto L508945;
case 5278056u:goto L508968;
case 5278074u:goto L50897a;
case 5278097u:goto L508991;
case 5278112u:goto L5089a0;
case 5278120u:goto L5089a8;
case 5278125u:goto L5089ad;
case 5278134u:goto L5089b6;
case 5278138u:goto L5089ba;
case 5278149u:goto L5089c5;
case 5278158u:goto L5089ce;
case 5278161u:goto L5089d1;
case 5278169u:goto L5089d9;
case 5278174u:goto L5089de;
case 5278178u:goto L5089e2;
case 5278182u:goto L5089e6;
case 5278185u:goto L5089e9;
case 5278196u:goto L5089f4;
case 5278202u:goto L5089fa;
case 5278206u:goto L5089fe;
case 5278213u:goto L508a05;
case 5278215u:goto L508a07;
case 5278227u:goto L508a13;
case 5278233u:goto L508a19;
case 5278240u:goto L508a20;
case 5278247u:goto L508a27;
case 5278252u:goto L508a2c;
case 5278264u:goto L508a38;
case 5278268u:goto L508a3c;
case 5278277u:goto L508a45;
case 5278280u:goto L508a48;
case 5278294u:goto L508a56;
case 5278302u:goto L508a5e;
case 5278307u:goto L508a63;
case 5278314u:goto L508a6a;
case 5278318u:goto L508a6e;
case 5278321u:goto L508a71;
case 5278339u:goto L508a83;
case 5278354u:goto L508a92;
case 5278366u:goto L508a9e;
case 5278368u:goto L508aa0;
case 5278377u:goto L508aa9;
case 5278383u:goto L508aaf;
case 5278392u:goto L508ab8;
case 5278407u:goto L508ac7;
case 5278410u:goto L508aca;
case 5278416u:goto L508ad0;
case 5278423u:goto L508ad7;
case 5278431u:goto L508adf;
case 5278439u:goto L508ae7;
case 5278454u:goto L508af6;
case 5278457u:goto L508af9;
case 5278480u:goto L508b10;
case 5278482u:goto L508b12;
case 5278488u:goto L508b18;
case 5278503u:goto L508b27;
case 5278505u:goto L508b29;
case 5278511u:goto L508b2f;
case 5278519u:goto L508b37;
case 5278526u:goto L508b3e;
case 5278530u:goto L508b42;
case 5278547u:goto L508b53;
case 5278549u:goto L508b55;
case 5278556u:goto L508b5c;
case 5278572u:goto L508b6c;
case 5278574u:goto L508b6e;
case 5278596u:goto L508b84;
case 5278599u:goto L508b87;
case 5278609u:goto L508b91;
case 5278619u:goto L508b9b;
case 5278625u:goto L508ba1;
default:goto out_flags;}
L508910:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5277968u);r4=p;}
{u32 x=7829544u,p=r4-4;ST(u32,4,p,x,5277970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5277975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277981u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5277985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5277986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5277987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5277988u);r4=p;}
r0=LD(u32,4,(8474856u),5277989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277996u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5278001u);
r5=LD(u32,4,(104u+r4),5278007u);
r0=LD(u32,4,(116u+r4),5278011u);
{u32 x=LD(u8,1,(17u+r0),5278015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508991;
L508945:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5278021u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5278025u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5278034u);
ST(u32,4,(48u+r4),r6,5278042u);
ST(u8,1,(32u+r4),0u,5278046u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5278056u,5278051u);r4=p;pc=t;goto out;}
L508968:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278060u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5278065u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5278074u,5278069u);r4=p;pc=t;goto out;}
L50897a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5278074u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5278083u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5278084u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5278097u,5278092u);r4=p;pc=t;goto out;}
L508991:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5278103u);
{u32 t=5300080u,p=r4-4;ST(u32,4,p,5278112u,5278107u);r4=p;pc=t;goto out;}
L5089a0:steps+=3;
r0=LD(u32,4,(0u+r3),5278112u);
{u32 x=LD(u8,1,(17u+r0),5278114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5089ad;
L5089a8:steps+=2;
r7=LD(u32,4,(8u+r3),5278120u);
goto L5089c5;
L5089ad:steps+=3;
r2=LD(u32,4,(8u+r3),5278125u);
{u32 x=LD(u8,1,(17u+r2),5278128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5089ba;
L5089b6:steps+=2;
r7=r0;
goto L5089c5;
L5089ba:steps+=4;
r1=LD(u32,4,(116u+r4),5278138u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5278144u);
if(!zf)goto L508a2c;
L5089c5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5278149u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5278153u);
if(!zf)goto L5089d1;
L5089ce:steps+=1;
ST(u32,4,(4u+r7),r6,5278158u);
L5089d1:steps+=3;
r0=LD(u32,4,(4u+r5),5278161u);
{u32 x=LD(u32,4,(4u+r0),5278164u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5089de;
L5089d9:steps+=2;
ST(u32,4,(4u+r0),r7,5278169u);
goto L5089e9;
L5089de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5278174u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5089e6;
L5089e2:steps+=2;
ST(u32,4,(0u+r6),r7,5278178u);
goto L5089e9;
L5089e6:steps+=1;
ST(u32,4,(8u+r6),r7,5278182u);
L5089e9:steps+=4;
r3=LD(u32,4,(4u+r5),5278185u);
r0=LD(u32,4,(0u+r3),5278188u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5278190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508a07;
L5089f4:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5278196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5089fe;
L5089fa:steps+=2;
r0=r6;
goto L508a05;
L5089fe:steps+=2;
r0=r7;
{u32 t=5284640u,p=r4-4;ST(u32,4,p,5278213u,5278208u);r4=p;pc=t;goto out;}
L508a05:steps+=1;
ST(u32,4,(0u+r3),r0,5278213u);
L508a07:steps+=4;
r3=LD(u32,4,(4u+r5),5278215u);
r1=LD(u32,4,(104u+r4),5278218u);
{u32 x=LD(u32,4,(8u+r3),5278222u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508a83;
L508a13:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5278227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508a20;
L508a19:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5278235u);
goto L508a83;
L508a20:steps+=2;
r0=r7;
{u32 t=5284608u,p=r4-4;ST(u32,4,p,5278247u,5278242u);r4=p;pc=t;goto out;}
L508a27:steps+=2;
ST(u32,4,(8u+r3),r0,5278247u);
goto L508a83;
L508a2c:steps+=5;
ST(u32,4,(4u+r0),r1,5278252u);
r2=LD(u32,4,(0u+r3),5278255u);
ST(u32,4,(0u+r1),r2,5278257u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5278259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508a3c;
L508a38:steps+=2;
r6=r1;
goto L508a56;
L508a3c:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5278268u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5278272u);
if(!zf)goto L508a48;
L508a45:steps+=1;
ST(u32,4,(4u+r7),r6,5278277u);
L508a48:steps+=5;
ST(u32,4,(0u+r6),r7,5278280u);
r0=LD(u32,4,(8u+r3),5278282u);
ST(u32,4,(8u+r1),r0,5278285u);
r2=LD(u32,4,(8u+r3),5278288u);
ST(u32,4,(4u+r2),r1,5278291u);
L508a56:steps+=3;
r0=LD(u32,4,(4u+r5),5278294u);
{u32 x=LD(u32,4,(4u+r0),5278297u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508a63;
L508a5e:steps+=2;
ST(u32,4,(4u+r0),r1,5278302u);
goto L508a71;
L508a63:steps+=3;
r0=LD(u32,4,(4u+r3),5278307u);
{u32 x=LD(u32,4,(0u+r0),5278310u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508a6e;
L508a6a:steps+=2;
ST(u32,4,(0u+r0),r1,5278314u);
goto L508a71;
L508a6e:steps+=1;
ST(u32,4,(8u+r0),r1,5278318u);
L508a71:steps+=6;
r0=LD(u32,4,(4u+r3),5278321u);
ST(u32,4,(4u+r1),r0,5278324u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),5278327u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),5278330u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5278333u);
ST(u8,1,(16u+r3),((r0>>0)&255u),5278336u);
L508a83:steps+=4;
r0=LD(u32,4,(104u+r4),5278339u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),5278345u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b87;
L508a92:steps+=3;
r1=LD(u32,4,(4u+r5),5278354u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5278357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508b84;
L508a9e:steps+=1;
r7=r7;
L508aa0:steps+=2;
{u32 x=LD(u8,1,(16u+r7),5278368u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b84;
L508aa9:steps+=3;
r1=LD(u32,4,(0u+r6),5278377u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b12;
L508aaf:steps+=3;
r1=LD(u32,4,(8u+r6),5278383u);
{u32 x=LD(u8,1,(16u+r1),5278386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508aca;
L508ab8:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5278392u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5278395u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5278398u);
{u32 t=5284528u,p=r4-4;ST(u32,4,p,5278407u,5278402u);r4=p;pc=t;goto out;}
L508ac7:steps+=1;
r1=LD(u32,4,(8u+r6),5278407u);
L508aca:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5278410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b42;
L508ad0:steps+=3;
r2=LD(u32,4,(0u+r1),5278416u);
{u32 x=LD(u8,1,(16u+r2),5278418u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508adf;
L508ad7:steps+=3;
r0=LD(u32,4,(8u+r1),5278423u);
{u32 x=LD(u8,1,(16u+r0),5278426u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508b3e;
L508adf:steps+=3;
r2=LD(u32,4,(8u+r1),5278431u);
{u32 x=LD(u8,1,(16u+r2),5278434u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508af9;
L508ae7:steps+=5;
r0=LD(u32,4,(0u+r1),5278439u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5278441u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5278444u);r4=p;}
ST(u8,1,(16u+r1),0u,5278445u);
{u32 t=5284704u,p=r4-4;ST(u32,4,p,5278454u,5278449u);r4=p;pc=t;goto out;}
L508af6:steps+=1;
r1=LD(u32,4,(8u+r6),5278454u);
L508af9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5278457u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5278460u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5278463u);
r0=LD(u32,4,(8u+r1),5278466u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5278469u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5278472u);
{u32 t=5284528u,p=r4-4;ST(u32,4,p,5278480u,5278475u);r4=p;pc=t;goto out;}
L508b10:steps+=1;
goto L508b84;
L508b12:steps+=2;
{u32 x=LD(u8,1,(16u+r1),5278482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b29;
L508b18:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5278488u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5278491u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5278494u);
{u32 t=5284704u,p=r4-4;ST(u32,4,p,5278503u,5278498u);r4=p;pc=t;goto out;}
L508b27:steps+=1;
r1=LD(u32,4,(0u+r6),5278503u);
L508b29:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5278505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b42;
L508b2f:steps+=3;
r2=LD(u32,4,(8u+r1),5278511u);
{u32 x=LD(u8,1,(16u+r2),5278514u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b55;
L508b37:steps+=3;
r0=LD(u32,4,(0u+r1),5278519u);
{u32 x=LD(u8,1,(16u+r0),5278521u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b55;
L508b3e:steps+=1;
ST(u8,1,(16u+r1),0u,5278526u);
L508b42:steps+=5;
r1=LD(u32,4,(4u+r5),5278530u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5278535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5278538u);
if(!zf){if(steps>=X->end){pc=5278368u;goto out_flags;}goto L508aa0;}
L508b53:steps+=1;
goto L508b84;
L508b55:steps+=3;
r2=LD(u32,4,(0u+r1),5278549u);
{u32 x=LD(u8,1,(16u+r2),5278551u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b6e;
L508b5c:steps+=5;
r0=LD(u32,4,(8u+r1),5278556u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5278559u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5278562u);r4=p;}
ST(u8,1,(16u+r1),0u,5278563u);
{u32 t=5284528u,p=r4-4;ST(u32,4,p,5278572u,5278567u);r4=p;pc=t;goto out;}
L508b6c:steps+=1;
r1=LD(u32,4,(0u+r6),5278572u);
L508b6e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5278574u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5278577u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5278580u);
r0=LD(u32,4,(0u+r1),5278583u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5278585u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5278588u);
{u32 t=5284704u,p=r4-4;ST(u32,4,p,5278596u,5278591u);r4=p;pc=t;goto out;}
L508b84:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),5278596u);
L508b87:steps+=3;
r1=LD(u32,4,(104u+r4),5278599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5278603u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5278609u,5278604u);r4=p;pc=t;goto out;}
L508b91:steps+=4;
r0=LD(u32,4,(8u+r5),5278609u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L508ba1;
L508b9b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5278622u);
L508ba1:steps+=14;
r0=LD(u32,4,(108u+r4),5278625u);
r2=LD(u32,4,(112u+r4),5278629u);
r1=LD(u32,4,(116u+r4),5278633u);
ST(u32,4,(0u+r0),r2,5278637u);
ST(u32,4,(4u+r0),r1,5278639u);
r1=LD(u32,4,(88u+r4),5278642u);
ST(u32,4,(0u+X->fs),r1,5278646u);
{u32 x=LD(u32,4,r4,5278653u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5278654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5278655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5278656u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5278657u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5278661u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5278672u:goto L508bd0;
case 5278688u:goto L508be0;
case 5278690u:goto L508be2;
case 5278695u:goto L508be7;
case 5278700u:goto L508bec;
case 5278704u:goto L508bf0;
case 5278710u:goto L508bf6;
case 5278725u:goto L508c05;
case 5278732u:goto L508c0c;
case 5278751u:goto L508c1f;
case 5278817u:goto L508c61;
default:goto out_flags;}
L508bd0:steps+=6;
r2=LD(u32,4,(4u+r6),5278672u);
r1=LD(u32,4,(4u+r2),5278675u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r1),5278681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5278685u);r4=p;}
if(!zf)goto L508bf6;
L508be0:steps+=1;
r7=LD(u32,4,(0u+r3),5278688u);
L508be2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5278690u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508bec;
L508be7:steps+=2;
r1=LD(u32,4,(8u+r1),5278695u);
goto L508bf0;
L508bec:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5278702u);
L508bf0:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5278704u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5278690u;goto out_flags;}goto L508be2;}
L508bf6:steps+=5;
r1=LD(u32,4,(4u+r6),5278710u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5278715u);
ST(u32,4,(8u+r4),r6,5278719u);
if(zf)goto L508c1f;
L508c05:steps+=3;
r7=LD(u32,4,(0u+r3),5278725u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),5278727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508c1f;
L508c0c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5278736u);
r1=LD(u32,4,(4u+r1),5278738u);
ST(u32,4,(0u+r0),r2,5278741u);
ST(u32,4,(4u+r0),r1,5278743u);
{u32 x=LD(u32,4,r4,5278746u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5278750u);r4+=4;goto out;}
L508c1f:steps+=10;
ST(u32,4,(20u+r4),r1,5278751u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5278759u);
r2=LD(u32,4,(0u+r1),5278763u);
r1=LD(u32,4,(4u+r1),5278765u);
ST(u32,4,(0u+r0),r2,5278768u);
ST(u32,4,(4u+r0),r1,5278770u);
{u32 x=LD(u32,4,r4,5278773u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5278777u);r4+=4;goto out;}
L508c61:steps+=8;
r0=LD(u32,4,(8u+r0),5278817u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5278834u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5278848u:goto L508c80;
case 5278864u:goto L508c90;
case 5278871u:goto L508c97;
case 5278877u:goto L508c9d;
case 5278880u:goto L508ca0;
default:goto out_flags;}
L508c80:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5278850u);
ST(u32,4,(8u+r0),r1,5278853u);
ST(u32,4,(12u+r0),r1,5278856u);
{pc=LD(u32,4,r4,5278859u);r4+=4;goto out;}
L508c90:steps+=3;
r0=LD(u32,4,(4u+r6),5278864u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508ca0;
L508c97:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278871u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5278877u,5278872u);r4=p;pc=t;goto out;}
L508c9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L508ca0:steps+=4;
ST(u32,4,(4u+r6),0u,5278880u);
ST(u32,4,(8u+r6),0u,5278887u);
ST(u32,4,(12u+r6),0u,5278894u);
{pc=LD(u32,4,r4,5278901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5278912u:goto L508cc0;
case 5278942u:goto L508cde;
default:goto out_flags;}
L508cc0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5278912u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r0,5278920u);
ST(u32,4,(4u+r1),r0,5278922u);
ST(u32,4,(8u+r1),r0,5278925u);
r0=LD(u32,4,(24u+r4),5278928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278932u);r4=p;}
r0=LD(u32,4,(24u+r4),5278933u);
{u32 t=5285200u,p=r4-4;ST(u32,4,p,5278942u,5278937u);r4=p;pc=t;goto out;}
L508cde:steps+=2;
{u32 x=LD(u32,4,r4,5278942u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5278943u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5278960u:goto L508cf0;
case 5278967u:goto L508cf7;
case 5278968u:goto L508cf8;
case 5279024u:goto L508d30;
case 5279029u:goto L508d35;
default:goto out_flags;}
L508cf0:steps+=3;
r0=LD(u32,4,(4u+r1),5278960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508cf8;
L508cf7:steps+=1;
{pc=LD(u32,4,r4,5278967u);r4+=4;goto out;}
L508cf8:steps+=9;
r1=LD(u32,4,(8u+r1),5278968u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5278978u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5278978u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5278989u);r4+=4;goto out;}
L508d30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279029u,5279024u);r4=p;pc=t;goto out;}
L508d35:steps+=4;
r1=LD(u32,4,(4u+r6),5279029u);
r0=(0u+r7+(r7<<1));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,5279038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279040u:goto L508d40;
case 5279056u:goto L508d50;
case 5279061u:goto L508d55;
case 5279075u:goto L508d63;
case 5279080u:goto L508d68;
case 5279085u:goto L508d6d;
case 5279093u:goto L508d75;
case 5279098u:goto L508d7a;
default:goto out_flags;}
L508d40:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279044u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279047u);r4=p;}
r7=LD(u32,4,(8u+r6),5279048u);
{u32 x=LD(u32,4,(4u+r6),5279051u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L508d55;
L508d50:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279061u,5279056u);r4=p;pc=t;goto out;}
L508d55:steps+=5;
r0=(4294967284u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5279064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r6;
ST(u32,4,(16u+r4),r7,5279069u);
if(!(cf|zf))goto L508d68;
L508d63:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5279075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508d6d;
L508d68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279085u,5279080u);r4=p;pc=t;goto out;}
L508d6d:steps+=3;
r6=(4294967284u+r7);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5279088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508d7a;
L508d75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279098u,5279093u);r4=p;pc=t;goto out;}
L508d7a:steps+=6;
{u32 x=LD(u32,4,r4,5279098u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5279101u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5279102u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5279106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279120u:goto L508d90;
case 5279142u:goto L508da6;
case 5279147u:goto L508dab;
case 5279155u:goto L508db3;
case 5279160u:goto L508db8;
case 5279174u:goto L508dc6;
default:goto out_flags;}
L508d90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5279120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279130u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279133u);r4=p;}
r7=LD(u32,4,(8u+r3),5279134u);
{u32 x=LD(u32,4,(4u+r3),5279137u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L508dab;
L508da6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279147u,5279142u);r4=p;pc=t;goto out;}
L508dab:steps+=3;
r6=LD(u32,4,(4u+r3),5279147u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5279150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L508db8;
L508db3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279160u,5279155u);r4=p;pc=t;goto out;}
L508db8:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279162u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279163u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279168u);r4=p;}
{u32 t=5285424u,p=r4-4;ST(u32,4,p,5279174u,5279169u);r4=p;pc=t;goto out;}
L508dc6:steps+=6;
{u32 x=LD(u32,4,r4,5279174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5279175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5279176u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5279179u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5279180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279232u:goto L508e00;
default:goto out_flags;}
L508e00:steps+=1;
{pc=5286656u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279248u:goto L508e10;
default:goto out_flags;}
L508e10:steps+=5;
r2=LD(u32,4,(4u+r1),5279248u);
r2=LD(u32,4,(0u+r2),5279251u);
ST(u32,4,(4u+r0),r2,5279253u);
ST(u32,4,(0u+r0),r1,5279256u);
{pc=LD(u32,4,r4,5279258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279264u:goto L508e20;
default:goto out_flags;}
L508e20:steps+=4;
r2=LD(u32,4,(4u+r1),5279264u);
ST(u32,4,(4u+r0),r2,5279267u);
ST(u32,4,(0u+r0),r1,5279270u);
{pc=LD(u32,4,r4,5279272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279280u:goto L508e30;
case 5279312u:goto L508e50;
case 5279317u:goto L508e55;
case 5279333u:goto L508e65;
case 5279337u:goto L508e69;
case 5279340u:goto L508e6c;
case 5279346u:goto L508e72;
case 5279360u:goto L508e80;
case 5279367u:goto L508e87;
case 5279387u:goto L508e9b;
case 5279411u:goto L508eb3;
case 5279420u:goto L508ebc;
case 5279427u:goto L508ec3;
case 5279437u:goto L508ecd;
case 5279457u:goto L508ee1;
case 5279481u:goto L508ef9;
default:goto out_flags;}
L508e30:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5279280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5279289u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279293u);r4=p;}
r7=LD(u32,4,(4u+r2),5279294u);
r0=LD(u32,4,(4u+r7),5279297u);
{u32 x=LD(u8,1,(17u+r0),5279300u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r1>>0)&255u),5279306u);
if(!zf)goto L508e72;
L508e50:steps+=2;
r1=LD(u32,4,(12u+r5),5279312u);
r6=LD(u32,4,(0u+r1),5279315u);
L508e55:steps+=6;
{u32 x=r6,y=(LD(u32,4,(12u+r0),5279317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),5279327u);
if(zf)goto L508e69;
L508e65:steps+=2;
r0=LD(u32,4,(0u+r0),5279333u);
goto L508e6c;
L508e69:steps+=1;
r0=LD(u32,4,(8u+r0),5279337u);
L508e6c:steps+=2;
{u32 x=LD(u8,1,(17u+r0),5279340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5279317u;goto out_flags;}goto L508e55;}
L508e72:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5279350u);
ST(u32,4,(16u+r4),r2,5279354u);
if(zf)goto L508ec3;
L508e80:steps+=3;
r0=LD(u32,4,(4u+r2),5279360u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5279363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508eb3;
L508e87:steps+=8;
r1=LD(u32,4,(12u+r5),5279367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279370u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5279371u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279379u);r4=p;}
r7=r2;
{u32 t=5286160u,p=r4-4;ST(u32,4,p,5279387u,5279382u);r4=p;pc=t;goto out;}
L508e9b:steps+=11;
r1=LD(u32,4,(0u+r0),5279387u);
r2=LD(u32,4,(4u+r0),5279389u);
ST(u32,4,(4u+r3),r2,5279392u);
ST(u8,1,(8u+r3),1u,5279395u);
ST(u32,4,(0u+r3),r1,5279399u);
r0=r3;
{u32 x=LD(u32,4,r4,5279403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5279404u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5279407u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5279408u);r4+=12;goto out;}
L508eb3:steps+=2;
r6=(16u+r4);
{u32 t=5300192u,p=r4-4;ST(u32,4,p,5279420u,5279415u);r4=p;pc=t;goto out;}
L508ebc:steps+=2;
r0=LD(u32,4,(20u+r4),5279420u);
r2=LD(u32,4,(8u+r5),5279424u);
L508ec3:steps+=4;
r6=LD(u32,4,(12u+r0),5279427u);
r1=LD(u32,4,(12u+r5),5279430u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),5279433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508ef9;
L508ecd:steps+=8;
r0=LD(u32,4,(12u+r4),5279437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279442u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279447u);r4=p;}
r1=r7;
r7=r2;
{u32 t=5286160u,p=r4-4;ST(u32,4,p,5279457u,5279452u);r4=p;pc=t;goto out;}
L508ee1:steps+=11;
r2=LD(u32,4,(0u+r0),5279457u);
r0=LD(u32,4,(4u+r0),5279459u);
ST(u32,4,(4u+r3),r0,5279462u);
ST(u32,4,(0u+r3),r2,5279465u);
ST(u8,1,(8u+r3),1u,5279467u);
r0=r3;
{u32 x=LD(u32,4,r4,5279473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5279474u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5279477u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5279478u);r4+=12;goto out;}
L508ef9:steps+=10;
r1=LD(u32,4,(16u+r4),5279481u);
{u32 x=LD(u32,4,r4,5279485u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r0,5279486u);
ST(u8,1,(8u+r3),0u,5279489u);
ST(u32,4,(0u+r3),r1,5279493u);
r0=r3;
{u32 x=LD(u32,4,r4,5279497u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5279500u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5279501u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f508f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279504u:goto L508f10;
case 5279526u:goto L508f26;
case 5279568u:goto L508f50;
case 5279599u:goto L508f6f;
case 5279696u:goto L508fd0;
case 5279704u:goto L508fd8;
case 5279713u:goto L508fe1;
default:goto out_flags;}
L508f10:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5279504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279514u);r4=p;}
r0=(16u+r4);
r7=r6;
{u32 t=5286000u,p=r4-4;ST(u32,4,p,5279526u,5279521u);r4=p;pc=t;goto out;}
L508f26:steps+=13;
r3=LD(u32,4,(28u+r4),5279526u);
r1=LD(u32,4,(24u+r4),5279530u);
r2=LD(u32,4,(20u+r4),5279534u);
ST(u32,4,(12u+r4),0u,5279538u);
r0=LD(u32,4,(12u+r4),5279546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279550u);r4=p;}
r0=LD(u32,4,(20u+r4),5279551u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5279557u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279558u);r4=p;}
r7=(32u+r4);
{u32 t=5308688u,p=r4-4;ST(u32,4,p,5279568u,5279563u);r4=p;pc=t;goto out;}
L508f50:steps+=12;
r1=LD(u32,4,(44u+r4),5279568u);
r2=LD(u32,4,(40u+r4),5279572u);
r0=LD(u32,4,(36u+r4),5279576u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279584u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5279585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279586u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279591u);r4=p;}
r7=r6;
{u32 t=5285792u,p=r4-4;ST(u32,4,p,5279599u,5279594u);r4=p;pc=t;goto out;}
L508f6f:steps+=6;
r0=LD(u32,4,(12u+r4),5279599u);
{u32 x=LD(u32,4,r4,5279603u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5279604u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5279607u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5279608u);r4+=4;goto out;}
L508fd0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279696u);r4=p;}
r6=r0;
{u32 t=5293744u,p=r4-4;ST(u32,4,p,5279704u,5279699u);r4=p;pc=t;goto out;}
L508fd8:steps+=3;
r0=LD(u32,4,(4u+r6),5279704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279707u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5279713u,5279708u);r4=p;pc=t;goto out;}
L508fe1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5279716u);
{u32 x=LD(u32,4,r4,5279723u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5279724u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279744u:goto L509000;
case 5279755u:goto L50900b;
case 5279760u:goto L509010;
case 5279765u:goto L509015;
case 5279770u:goto L50901a;
default:goto out_flags;}
L509000:steps+=5;
r0=LD(u32,4,(4u+r7),5279744u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279747u);r4=p;}
r6=LD(u32,4,(4u+r0),5279748u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509010;
L50900b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279760u,5279755u);r4=p;pc=t;goto out;}
L509010:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5279760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50901a;
L509015:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279770u,5279765u);r4=p;pc=t;goto out;}
L50901a:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5279773u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5279774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279824u:goto L509050;
case 5279841u:goto L509061;
case 5279846u:goto L509066;
case 5279858u:goto L509072;
case 5279904u:goto L5090a0;
case 5279912u:goto L5090a8;
case 5279921u:goto L5090b1;
default:goto out_flags;}
L509050:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279827u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5279830u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279833u);r4=p;}
r6=LD(u32,4,(4u+r0),5279834u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509066;
L509061:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279846u,5279841u);r4=p;pc=t;goto out;}
L509066:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279847u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279852u);r4=p;}
{u32 t=5286832u,p=r4-4;ST(u32,4,p,5279858u,5279853u);r4=p;pc=t;goto out;}
L509072:steps+=4;
{u32 x=LD(u32,4,r4,5279858u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5279859u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5279863u);r4+=4;goto out;}
L5090a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279904u);r4=p;}
r6=r0;
{u32 t=5294176u,p=r4-4;ST(u32,4,p,5279912u,5279907u);r4=p;pc=t;goto out;}
L5090a8:steps+=3;
r0=LD(u32,4,(4u+r6),5279912u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279915u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5279921u,5279916u);r4=p;pc=t;goto out;}
L5090b1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5279924u);
{u32 x=LD(u32,4,r4,5279931u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5279932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5090c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279936u:goto L5090c0;
case 5279968u:goto L5090e0;
case 5279973u:goto L5090e5;
case 5279978u:goto L5090ea;
default:goto out_flags;}
L5090c0:steps+=2;
r0=LD(u32,4,(8u+r0),5279936u);
{pc=LD(u32,4,r4,5279939u);r4+=4;goto out;}
L5090e0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5279968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5090ea;
L5090e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5279978u,5279973u);r4=p;pc=t;goto out;}
L5090ea:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5279981u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5279982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280032u:goto L509120;
case 5280055u:goto L509137;
case 5280060u:goto L50913c;
case 5280072u:goto L509148;
case 5280090u:goto L50915a;
case 5280095u:goto L50915f;
default:goto out_flags;}
L509120:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5280032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5280041u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5280044u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280047u);r4=p;}
r6=LD(u32,4,(4u+r0),5280048u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50913c;
L509137:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5280060u,5280055u);r4=p;pc=t;goto out;}
L50913c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280060u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5280061u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280066u);r4=p;}
{u32 t=5287088u,p=r4-4;ST(u32,4,p,5280072u,5280067u);r4=p;pc=t;goto out;}
L509148:steps+=5;
{u32 x=LD(u32,4,r4,5280072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5280073u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5280076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5280077u);r4+=4;goto out;}
L50915a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5280095u,5280090u);r4=p;pc=t;goto out;}
L50915f:steps+=6;
r0=LD(u32,4,(4u+r7),5280095u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5280100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5280108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280112u:goto L509170;
case 5280138u:goto L50918a;
case 5280148u:goto L509194;
case 5280153u:goto L509199;
case 5280186u:goto L5091ba;
case 5280191u:goto L5091bf;
case 5280208u:goto L5091d0;
default:goto out_flags;}
L509170:steps+=3;
ST(u32,4,(0u+r0),0u,5280112u);
ST(u32,4,(4u+r0),0u,5280118u);
{pc=LD(u32,4,r4,5280125u);r4+=4;goto out;}
L50918a:steps+=4;
r0=LD(u32,4,(0u+r6),5280138u);
r1=LD(u32,4,(4u+r6),5280140u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5280143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509199;
L509194:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5280153u,5280148u);r4=p;pc=t;goto out;}
L509199:steps+=3;
r0=LD(u32,4,(4u+r6),5280153u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5280159u);r4+=4;goto out;}
L5091ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5280191u,5280186u);r4=p;pc=t;goto out;}
L5091bf:steps+=6;
r0=LD(u32,4,(4u+r7),5280191u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5280196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5280204u);r4+=4;goto out;}
L5091d0:steps+=4;
r0=r1;
ST(u32,4,(0u+r0),0u,5280210u);
ST(u32,4,(4u+r0),0u,5280216u);
{pc=LD(u32,4,r4,5280223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5091f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280240u:goto L5091f0;
case 5280251u:goto L5091fb;
case 5280255u:goto L5091ff;
case 5280257u:goto L509201;
case 5280276u:goto L509214;
case 5280280u:goto L509218;
case 5280282u:goto L50921a;
case 5280295u:goto L509227;
case 5280300u:goto L50922c;
case 5280303u:goto L50922f;
case 5280324u:goto L509244;
case 5280328u:goto L509248;
case 5280330u:goto L50924a;
case 5280345u:goto L509259;
case 5280358u:goto L509266;
case 5280378u:goto L50927a;
case 5280400u:goto L509290;
default:goto out_flags;}
L5091f0:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280240u;if(X->exec(X->cpu,4,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280242u;if(X->exec(X->cpu,24,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280244u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280244u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5091ff;
L5091fb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280251u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280251u;}LOAD_REGS;LOAD_FLAGS;
goto L509201;
L5091ff:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280255u;if(X->exec(X->cpu,4,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280255u;}LOAD_REGS;LOAD_FLAGS;
L509201:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280257u;if(X->exec(X->cpu,4,66666482368528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280260u;if(X->exec(X->cpu,18,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280262u;if(X->exec(X->cpu,4,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280265u;if(X->exec(X->cpu,18,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280267u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280269u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280269u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509218;
L509214:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280276u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280276u;}LOAD_REGS;LOAD_FLAGS;
goto L50921a;
L509218:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280280u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280280u;}LOAD_REGS;LOAD_FLAGS;
L50921a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280282u;if(X->exec(X->cpu,4,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280285u;if(X->exec(X->cpu,24,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280288u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280288u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50922c;
L509227:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280295u;if(X->exec(X->cpu,4,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280295u;}LOAD_REGS;LOAD_FLAGS;
goto L50922f;
L50922c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280300u;if(X->exec(X->cpu,4,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280300u;}LOAD_REGS;LOAD_FLAGS;
L50922f:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280303u;if(X->exec(X->cpu,4,66666482368536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280306u;if(X->exec(X->cpu,18,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280309u;if(X->exec(X->cpu,4,66391604461592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280312u;if(X->exec(X->cpu,18,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280315u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280317u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280317u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509248;
L509244:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280324u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280324u;}LOAD_REGS;LOAD_FLAGS;
goto L50924a;
L509248:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280328u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280328u;}LOAD_REGS;LOAD_FLAGS;
L50924a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280330u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5280330u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280332u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280334u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280334u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280336u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280336u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280338u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280338u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50927a;
L509259:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280345u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5280345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280347u;if(X->exec(X->cpu,32,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280349u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280349u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280351u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280351u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L509290;
L509266:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280358u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280358u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280362u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5280362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280364u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280366u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280369u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5280369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280371u;if(X->exec(X->cpu,5,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280374u;if(X->exec(X->cpu,5,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280374u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5280377u);r4+=4;goto out;}
L50927a:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280378u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280378u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280382u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280384u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280384u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280386u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280388u;if(X->exec(X->cpu,30,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280388u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280390u;if(X->exec(X->cpu,30,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280390u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280393u;if(X->exec(X->cpu,30,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280393u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280396u;if(X->exec(X->cpu,5,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280396u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5280399u);r4+=4;goto out;}
L509290:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280400u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280400u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280404u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280406u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280408u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280410u;if(X->exec(X->cpu,30,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280412u;if(X->exec(X->cpu,30,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280415u;if(X->exec(X->cpu,30,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280418u;if(X->exec(X->cpu,5,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280418u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5280421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5092b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280432u:goto L5092b0;
case 5280439u:goto L5092b7;
case 5280442u:goto L5092ba;
default:goto out_flags;}
L5092b0:steps+=3;
r1=LD(u32,4,(4u+r0),5280432u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5092ba;
L5092b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5280441u);r4+=4;goto out;}
L5092ba:steps+=4;
r0=LD(u32,4,(8u+r0),5280442u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5280450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5092d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280464u:goto L5092d0;
case 5280471u:goto L5092d7;
case 5280483u:goto L5092e3;
case 5280488u:goto L5092e8;
default:goto out_flags;}
L5092d0:steps+=3;
r1=LD(u32,4,(4u+r6),5280464u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5092e3;
L5092d7:steps+=5;
r0=LD(u32,4,(8u+r6),5280471u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5092e8;
L5092e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5280488u,5280483u);r4=p;pc=t;goto out;}
L5092e8:steps+=3;
r0=LD(u32,4,(4u+r6),5280488u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,5280494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5092f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280496u:goto L5092f0;
case 5280503u:goto L5092f7;
case 5280515u:goto L509303;
case 5280520u:goto L509308;
default:goto out_flags;}
L5092f0:steps+=3;
r1=LD(u32,4,(4u+r6),5280496u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509303;
L5092f7:steps+=5;
r0=LD(u32,4,(8u+r6),5280503u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L509308;
L509303:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5280520u,5280515u);r4=p;pc=t;goto out;}
L509308:steps+=3;
r0=LD(u32,4,(4u+r6),5280520u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,5280526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280528u:goto L509310;
case 5280545u:goto L509321;
case 5280549u:goto L509325;
case 5280557u:goto L50932d;
case 5280561u:goto L509331;
case 5280573u:goto L50933d;
case 5280591u:goto L50934f;
case 5280598u:goto L509356;
case 5280603u:goto L50935b;
case 5280618u:goto L50936a;
default:goto out_flags;}
L509310:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5280528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),5280534u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280542u);r4=p;}
if(!zf)goto L509325;
L509321:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L50932d;
L509325:steps+=3;
r2=LD(u32,4,(8u+r6),5280549u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L50932d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50934f;
L509331:steps+=5;
r0=LD(u32,4,(12u+r6),5280561u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50934f;
L50933d:steps+=9;
r0=LD(u32,4,(8u+r6),5280573u);
r1=LD(u32,4,(0u+r3),5280576u);
ST(u32,4,(0u+r0),r1,5280578u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5280583u);
{u32 x=LD(u32,4,r4,5280586u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5280589u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5280590u);r4+=4;goto out;}
L50934f:steps+=3;
r7=LD(u32,4,(8u+r6),5280591u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50935b;
L509356:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5280603u,5280598u);r4=p;pc=t;goto out;}
L50935b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5280605u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5280610u);r4=p;}
r0=r6;
{u32 t=5287680u,p=r4-4;ST(u32,4,p,5280618u,5280613u);r4=p;pc=t;goto out;}
L50936a:steps+=4;
{u32 x=LD(u32,4,r4,5280618u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5280621u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5280622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280624u:goto L509370;
default:goto out_flags;}
L509370:steps+=5;
r2=LD(u32,4,(4u+r1),5280624u);
r2=LD(u32,4,(0u+r2),5280627u);
ST(u32,4,(4u+r0),r2,5280629u);
ST(u32,4,(0u+r0),r1,5280632u);
{pc=LD(u32,4,r4,5280634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280640u:goto L509380;
default:goto out_flags;}
L509380:steps+=4;
r2=LD(u32,4,(4u+r1),5280640u);
ST(u32,4,(4u+r0),r2,5280643u);
ST(u32,4,(0u+r0),r1,5280646u);
{pc=LD(u32,4,r4,5280648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280656u:goto L509390;
case 5280693u:goto L5093b5;
case 5280704u:goto L5093c0;
case 5280709u:goto L5093c5;
case 5280712u:goto L5093c8;
case 5280727u:goto L5093d7;
case 5280740u:goto L5093e4;
case 5280744u:goto L5093e8;
case 5280747u:goto L5093eb;
case 5280753u:goto L5093f1;
case 5280757u:goto L5093f5;
case 5280771u:goto L509403;
case 5280778u:goto L50940a;
case 5280795u:goto L50941b;
case 5280822u:goto L509436;
case 5280831u:goto L50943f;
case 5280835u:goto L509443;
case 5280847u:goto L50944f;
case 5280852u:goto L509454;
case 5280855u:goto L509457;
case 5280868u:goto L509464;
case 5280872u:goto L509468;
case 5280894u:goto L50947e;
case 5280921u:goto L509499;
default:goto out_flags;}
L509390:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5280659u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5280663u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5280664u);r4=p;}
r5=LD(u32,4,(28u+r4),5280665u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280670u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5280673u);
r6=LD(u32,4,(4u+r0),5280676u);
{u32 x=LD(u8,1,(45u+r6),5280679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5280687u);
if(!zf)goto L5093f5;
L5093b5:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5280693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5280697u);
r3=r6;
if(cf)goto L5093c5;
L5093c0:steps+=2;
r0=LD(u32,4,(16u+r6),5280704u);
goto L5093c8;
L5093c5:steps+=1;
r0=(16u+r6);
L5093c8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5280712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280713u);r4=p;}
r0=LD(u32,4,(20u+r7),5280714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280717u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5280718u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5280727u,5280722u);r4=p;pc=t;goto out;}
L5093d7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5280734u);
if(zf)goto L5093e8;
L5093e4:steps+=2;
r6=LD(u32,4,(0u+r6),5280740u);
goto L5093eb;
L5093e8:steps+=1;
r6=LD(u32,4,(8u+r6),5280744u);
L5093eb:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5280747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5280693u;goto out_flags;}goto L5093b5;}
L5093f1:steps+=1;
r2=LD(u32,4,(32u+r4),5280753u);
L5093f5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5280761u);
ST(u32,4,(16u+r4),r2,5280765u);
if(zf)goto L509443;
L509403:steps+=3;
r1=LD(u32,4,(4u+r2),5280771u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5280774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509436;
L50940a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280778u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5280779u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280785u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5288000u,p=r4-4;ST(u32,4,p,5280795u,5280790u);r4=p;pc=t;goto out;}
L50941b:steps+=12;
r1=LD(u32,4,(0u+r0),5280795u);
r2=LD(u32,4,(4u+r0),5280797u);
ST(u32,4,(0u+r5),r1,5280800u);
ST(u32,4,(4u+r5),r2,5280803u);
ST(u8,1,(8u+r5),1u,5280806u);
r0=r5;
{u32 x=LD(u32,4,r4,5280812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5280813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5280814u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5280815u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5280819u);r4+=12;goto out;}
L509436:steps+=2;
r6=(16u+r4);
{u32 t=5301584u,p=r4-4;ST(u32,4,p,5280831u,5280826u);r4=p;pc=t;goto out;}
L50943f:steps+=1;
r6=LD(u32,4,(20u+r4),5280831u);
L509443:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5280835u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5280839u);
r1=(12u+r6);
if(cf)goto L509454;
L50944f:steps+=2;
r0=LD(u32,4,(4u+r7),5280847u);
goto L509457;
L509454:steps+=1;
r0=(4u+r7);
L509457:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5280855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280856u);r4=p;}
r0=LD(u32,4,(20u+r1),5280857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280860u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5280861u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5280868u,5280863u);r4=p;pc=t;goto out;}
L509464:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L509499;
L509468:steps+=8;
r1=LD(u32,4,(36u+r4),5280872u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280876u);r4=p;}
r7=LD(u32,4,(36u+r4),5280877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5280881u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5280886u);r4=p;}
r1=r3;
{u32 t=5288000u,p=r4-4;ST(u32,4,p,5280894u,5280889u);r4=p;pc=t;goto out;}
L50947e:steps+=12;
r1=LD(u32,4,(0u+r0),5280894u);
r2=LD(u32,4,(4u+r0),5280896u);
ST(u32,4,(0u+r5),r1,5280899u);
ST(u32,4,(4u+r5),r2,5280902u);
ST(u8,1,(8u+r5),1u,5280905u);
r0=r5;
{u32 x=LD(u32,4,r4,5280911u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5280912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5280913u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5280914u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5280918u);r4+=12;goto out;}
L509499:steps+=11;
r0=LD(u32,4,(16u+r4),5280921u);
{u32 x=LD(u32,4,r4,5280925u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5280926u);
ST(u32,4,(0u+r5),r0,5280929u);
{u32 x=LD(u32,4,r4,5280932u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5280933u);
r0=r5;
{u32 x=LD(u32,4,r4,5280939u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5280940u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5280944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5094c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280960u:goto L5094c0;
case 5281009u:goto L5094f1;
case 5281044u:goto L509514;
case 5281062u:goto L509526;
case 5281085u:goto L50953d;
case 5281096u:goto L509548;
case 5281105u:goto L509551;
case 5281110u:goto L509556;
case 5281119u:goto L50955f;
case 5281123u:goto L509563;
case 5281134u:goto L50956e;
case 5281143u:goto L509577;
case 5281146u:goto L50957a;
case 5281158u:goto L509586;
case 5281163u:goto L50958b;
case 5281167u:goto L50958f;
case 5281171u:goto L509593;
case 5281174u:goto L509596;
case 5281181u:goto L50959d;
case 5281187u:goto L5095a3;
case 5281191u:goto L5095a7;
case 5281198u:goto L5095ae;
case 5281202u:goto L5095b2;
case 5281204u:goto L5095b4;
case 5281212u:goto L5095bc;
case 5281218u:goto L5095c2;
case 5281225u:goto L5095c9;
case 5281232u:goto L5095d0;
case 5281241u:goto L5095d9;
case 5281254u:goto L5095e6;
case 5281258u:goto L5095ea;
case 5281267u:goto L5095f3;
case 5281270u:goto L5095f6;
case 5281284u:goto L509604;
case 5281296u:goto L509610;
case 5281301u:goto L509615;
case 5281308u:goto L50961c;
case 5281312u:goto L509620;
case 5281315u:goto L509623;
case 5281337u:goto L509639;
case 5281348u:goto L509644;
case 5281360u:goto L509650;
case 5281369u:goto L509659;
case 5281375u:goto L50965f;
case 5281384u:goto L509668;
case 5281399u:goto L509677;
case 5281406u:goto L50967e;
case 5281412u:goto L509684;
case 5281419u:goto L50968b;
case 5281427u:goto L509693;
case 5281435u:goto L50969b;
case 5281450u:goto L5096aa;
case 5281457u:goto L5096b1;
case 5281480u:goto L5096c8;
case 5281482u:goto L5096ca;
case 5281488u:goto L5096d0;
case 5281503u:goto L5096df;
case 5281509u:goto L5096e5;
case 5281515u:goto L5096eb;
case 5281523u:goto L5096f3;
case 5281530u:goto L5096fa;
case 5281534u:goto L5096fe;
case 5281551u:goto L50970f;
case 5281553u:goto L509711;
case 5281560u:goto L509718;
case 5281576u:goto L509728;
case 5281582u:goto L50972e;
case 5281604u:goto L509744;
case 5281607u:goto L509747;
case 5281613u:goto L50974d;
case 5281622u:goto L509756;
case 5281625u:goto L509759;
case 5281649u:goto L509771;
case 5281663u:goto L50977f;
case 5281669u:goto L509785;
default:goto out_flags;}
L5094c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5280960u);r4=p;}
{u32 x=7829496u,p=r4-4;ST(u32,4,p,x,5280962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5280967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280973u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5280977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5280978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280980u);r4=p;}
r0=LD(u32,4,(8474856u),5280981u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280988u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5280993u);
r0=LD(u32,4,(116u+r4),5280999u);
{u32 x=LD(u8,1,(45u+r0),5281003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50953d;
L5094f1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5281009u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5281013u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5281022u);
ST(u32,4,(48u+r4),r6,5281030u);
ST(u8,1,(32u+r4),0u,5281034u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5281044u,5281039u);r4=p;pc=t;goto out;}
L509514:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281048u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5281053u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5281062u,5281057u);r4=p;pc=t;goto out;}
L509526:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5281062u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5281071u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5281072u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5281085u,5281080u);r4=p;pc=t;goto out;}
L50953d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5297552u,p=r4-4;ST(u32,4,p,5281096u,5281091u);r4=p;pc=t;goto out;}
L509548:steps+=3;
r0=LD(u32,4,(0u+r5),5281096u);
{u32 x=LD(u8,1,(45u+r0),5281099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509556;
L509551:steps+=2;
r7=LD(u32,4,(8u+r5),5281105u);
goto L50956e;
L509556:steps+=3;
r2=LD(u32,4,(8u+r5),5281110u);
{u32 x=LD(u8,1,(45u+r2),5281113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509563;
L50955f:steps+=2;
r7=r0;
goto L50956e;
L509563:steps+=4;
r1=LD(u32,4,(116u+r4),5281123u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5281129u);
if(!zf)goto L5095d9;
L50956e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5281134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5281138u);
if(!zf)goto L50957a;
L509577:steps+=1;
ST(u32,4,(4u+r7),r6,5281143u);
L50957a:steps+=4;
r2=LD(u32,4,(104u+r4),5281146u);
r0=LD(u32,4,(4u+r2),5281150u);
{u32 x=LD(u32,4,(4u+r0),5281153u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50958b;
L509586:steps+=2;
ST(u32,4,(4u+r0),r7,5281158u);
goto L509596;
L50958b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5281163u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509593;
L50958f:steps+=2;
ST(u32,4,(0u+r6),r7,5281167u);
goto L509596;
L509593:steps+=1;
ST(u32,4,(8u+r6),r7,5281171u);
L509596:steps+=3;
r3=LD(u32,4,(4u+r2),5281174u);
{u32 x=LD(u32,4,(0u+r3),5281177u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5095b4;
L50959d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5281181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5095a7;
L5095a3:steps+=2;
r0=r6;
goto L5095b2;
L5095a7:steps+=2;
r0=r7;
{u32 t=5288576u,p=r4-4;ST(u32,4,p,5281198u,5281193u);r4=p;pc=t;goto out;}
L5095ae:steps+=1;
r2=LD(u32,4,(104u+r4),5281198u);
L5095b2:steps+=1;
ST(u32,4,(0u+r3),r0,5281202u);
L5095b4:steps+=3;
r3=LD(u32,4,(4u+r2),5281204u);
{u32 x=LD(u32,4,(8u+r3),5281207u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509639;
L5095bc:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5281212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5095c9;
L5095c2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5281220u);
goto L509639;
L5095c9:steps+=2;
r0=r7;
{u32 t=5288544u,p=r4-4;ST(u32,4,p,5281232u,5281227u);r4=p;pc=t;goto out;}
L5095d0:steps+=3;
r2=LD(u32,4,(104u+r4),5281232u);
ST(u32,4,(8u+r3),r0,5281236u);
goto L509639;
L5095d9:steps+=5;
ST(u32,4,(4u+r0),r1,5281241u);
r0=LD(u32,4,(0u+r5),5281244u);
ST(u32,4,(0u+r1),r0,5281247u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5281249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5095ea;
L5095e6:steps+=2;
r6=r1;
goto L509604;
L5095ea:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5281258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5281262u);
if(!zf)goto L5095f6;
L5095f3:steps+=1;
ST(u32,4,(4u+r7),r6,5281267u);
L5095f6:steps+=5;
ST(u32,4,(0u+r6),r7,5281270u);
r2=LD(u32,4,(8u+r5),5281272u);
ST(u32,4,(8u+r1),r2,5281275u);
r0=LD(u32,4,(8u+r5),5281278u);
ST(u32,4,(4u+r0),r1,5281281u);
L509604:steps+=4;
r2=LD(u32,4,(104u+r4),5281284u);
r0=LD(u32,4,(4u+r2),5281288u);
{u32 x=LD(u32,4,(4u+r0),5281291u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509615;
L509610:steps+=2;
ST(u32,4,(4u+r0),r1,5281296u);
goto L509623;
L509615:steps+=3;
r0=LD(u32,4,(4u+r5),5281301u);
{u32 x=LD(u32,4,(0u+r0),5281304u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509620;
L50961c:steps+=2;
ST(u32,4,(0u+r0),r1,5281308u);
goto L509623;
L509620:steps+=1;
ST(u32,4,(8u+r0),r1,5281312u);
L509623:steps+=7;
r0=LD(u32,4,(4u+r5),5281315u);
ST(u32,4,(4u+r1),r0,5281318u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5281321u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5281324u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5281327u);
r2=LD(u32,4,(104u+r4),5281330u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5281334u);
L509639:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5281339u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509747;
L509644:steps+=3;
r0=LD(u32,4,(4u+r2),5281348u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5281351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509744;
L509650:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5281360u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509744;
L509659:steps+=3;
r1=LD(u32,4,(0u+r6),5281369u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5096ca;
L50965f:steps+=3;
r1=LD(u32,4,(8u+r6),5281375u);
{u32 x=LD(u8,1,(44u+r1),5281378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50967e;
L509668:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5281384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281387u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5281390u);
{u32 t=5288464u,p=r4-4;ST(u32,4,p,5281399u,5281394u);r4=p;pc=t;goto out;}
L509677:steps+=2;
r1=LD(u32,4,(8u+r6),5281399u);
r2=LD(u32,4,(104u+r4),5281402u);
L50967e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5281406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5096fe;
L509684:steps+=3;
r0=LD(u32,4,(0u+r1),5281412u);
{u32 x=LD(u8,1,(44u+r0),5281414u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509693;
L50968b:steps+=3;
r0=LD(u32,4,(8u+r1),5281419u);
{u32 x=LD(u8,1,(44u+r0),5281422u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5096fa;
L509693:steps+=3;
r0=LD(u32,4,(8u+r1),5281427u);
{u32 x=LD(u8,1,(44u+r0),5281430u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5096b1;
L50969b:steps+=5;
r0=LD(u32,4,(0u+r1),5281435u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5281437u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281440u);r4=p;}
ST(u8,1,(44u+r1),0u,5281441u);
{u32 t=5288640u,p=r4-4;ST(u32,4,p,5281450u,5281445u);r4=p;pc=t;goto out;}
L5096aa:steps+=2;
r1=LD(u32,4,(8u+r6),5281450u);
r2=LD(u32,4,(104u+r4),5281453u);
L5096b1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5281457u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5281460u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5281463u);
r1=LD(u32,4,(8u+r1),5281466u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5281469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281472u);r4=p;}
r1=r6;
{u32 t=5288464u,p=r4-4;ST(u32,4,p,5281480u,5281475u);r4=p;pc=t;goto out;}
L5096c8:steps+=1;
goto L509744;
L5096ca:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5281482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5096e5;
L5096d0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5281488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281491u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5281494u);
{u32 t=5288640u,p=r4-4;ST(u32,4,p,5281503u,5281498u);r4=p;pc=t;goto out;}
L5096df:steps+=2;
r1=LD(u32,4,(0u+r6),5281503u);
r2=LD(u32,4,(104u+r4),5281505u);
L5096e5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5281509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5096fe;
L5096eb:steps+=3;
r0=LD(u32,4,(8u+r1),5281515u);
{u32 x=LD(u8,1,(44u+r0),5281518u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509711;
L5096f3:steps+=3;
r0=LD(u32,4,(0u+r1),5281523u);
{u32 x=LD(u8,1,(44u+r0),5281525u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509711;
L5096fa:steps+=1;
ST(u8,1,(44u+r1),0u,5281530u);
L5096fe:steps+=5;
r1=LD(u32,4,(4u+r2),5281534u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5281539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5281542u);
if(!zf){if(steps>=X->end){pc=5281360u;goto out_flags;}goto L509650;}
L50970f:steps+=1;
goto L509744;
L509711:steps+=3;
r0=LD(u32,4,(0u+r1),5281553u);
{u32 x=LD(u8,1,(44u+r0),5281555u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50972e;
L509718:steps+=5;
r0=LD(u32,4,(8u+r1),5281560u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5281563u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281566u);r4=p;}
ST(u8,1,(44u+r1),0u,5281567u);
{u32 t=5288464u,p=r4-4;ST(u32,4,p,5281576u,5281571u);r4=p;pc=t;goto out;}
L509728:steps+=2;
r1=LD(u32,4,(0u+r6),5281576u);
r2=LD(u32,4,(104u+r4),5281578u);
L50972e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5281582u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5281585u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5281588u);
r1=LD(u32,4,(0u+r1),5281591u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5281593u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281596u);r4=p;}
r1=r6;
{u32 t=5288640u,p=r4-4;ST(u32,4,p,5281604u,5281599u);r4=p;pc=t;goto out;}
L509744:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5281604u);
L509747:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5281607u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L509759;
L50974d:steps+=3;
r2=LD(u32,4,(16u+r5),5281613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5281622u,5281617u);r4=p;pc=t;goto out;}
L509756:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L509759:steps+=5;
ST(u32,4,(36u+r5),15u,5281625u);
ST(u32,4,(32u+r5),0u,5281632u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5281639u);r4=p;}
ST(u8,1,(16u+r5),0u,5281640u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5281649u,5281644u);r4=p;pc=t;goto out;}
L509771:steps+=5;
r1=LD(u32,4,(108u+r4),5281649u);
r0=LD(u32,4,(8u+r1),5281653u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L509785;
L50977f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5281666u);
L509785:steps+=14;
r0=LD(u32,4,(108u+r4),5281669u);
r1=LD(u32,4,(112u+r4),5281673u);
r2=LD(u32,4,(116u+r4),5281677u);
ST(u32,4,(0u+r0),r1,5281681u);
ST(u32,4,(4u+r0),r2,5281683u);
r1=LD(u32,4,(88u+r4),5281686u);
ST(u32,4,(0u+X->fs),r1,5281690u);
{u32 x=LD(u32,4,r4,5281697u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5281698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5281699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5281700u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5281701u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5281705u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
