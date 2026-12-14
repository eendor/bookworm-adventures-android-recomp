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
u32 a2_f58a040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5808192u:goto L58a040;
case 5808276u:goto L58a094;
case 5808284u:goto L58a09c;
case 5808292u:goto L58a0a4;
case 5808306u:goto L58a0b2;
case 5808314u:goto L58a0ba;
case 5808324u:goto L58a0c4;
case 5808367u:goto L58a0ef;
case 5808403u:goto L58a113;
case 5808431u:goto L58a12f;
case 5808438u:goto L58a136;
case 5808465u:goto L58a151;
case 5808472u:goto L58a158;
case 5808499u:goto L58a173;
case 5808506u:goto L58a17a;
case 5808533u:goto L58a195;
case 5808540u:goto L58a19c;
case 5808567u:goto L58a1b7;
case 5808574u:goto L58a1be;
case 5808601u:goto L58a1d9;
case 5808608u:goto L58a1e0;
case 5808635u:goto L58a1fb;
case 5808642u:goto L58a202;
case 5808697u:goto L58a239;
case 5808704u:goto L58a240;
case 5808724u:goto L58a254;
case 5808763u:goto L58a27b;
case 5808770u:goto L58a282;
case 5808816u:goto L58a2b0;
case 5808823u:goto L58a2b7;
case 5808869u:goto L58a2e5;
case 5808876u:goto L58a2ec;
case 5808922u:goto L58a31a;
case 5808929u:goto L58a321;
case 5808975u:goto L58a34f;
case 5808982u:goto L58a356;
case 5809028u:goto L58a384;
case 5809035u:goto L58a38b;
case 5809084u:goto L58a3bc;
case 5809091u:goto L58a3c3;
case 5809129u:goto L58a3e9;
case 5809166u:goto L58a40e;
case 5809173u:goto L58a415;
case 5809215u:goto L58a43f;
case 5809222u:goto L58a446;
case 5809260u:goto L58a46c;
case 5809267u:goto L58a473;
case 5809309u:goto L58a49d;
case 5809316u:goto L58a4a4;
case 5809354u:goto L58a4ca;
case 5809361u:goto L58a4d1;
case 5809403u:goto L58a4fb;
case 5809410u:goto L58a502;
case 5809448u:goto L58a528;
case 5809455u:goto L58a52f;
case 5809497u:goto L58a559;
case 5809504u:goto L58a560;
case 5809542u:goto L58a586;
case 5809549u:goto L58a58d;
case 5809591u:goto L58a5b7;
case 5809598u:goto L58a5be;
case 5809636u:goto L58a5e4;
case 5809643u:goto L58a5eb;
case 5809685u:goto L58a615;
case 5809692u:goto L58a61c;
case 5809736u:goto L58a648;
case 5809774u:goto L58a66e;
case 5809783u:goto L58a677;
case 5809790u:goto L58a67e;
case 5809811u:goto L58a693;
case 5809818u:goto L58a69a;
case 5809842u:goto L58a6b2;
case 5809853u:goto L58a6bd;
case 5810017u:goto L58a761;
case 5810066u:goto L58a792;
case 5810073u:goto L58a799;
case 5810107u:goto L58a7bb;
case 5810114u:goto L58a7c2;
case 5810148u:goto L58a7e4;
case 5810155u:goto L58a7eb;
case 5810186u:goto L58a80a;
case 5810193u:goto L58a811;
case 5810224u:goto L58a830;
case 5810231u:goto L58a837;
case 5810256u:goto L58a850;
case 5810263u:goto L58a857;
case 5810310u:goto L58a886;
case 5810320u:goto L58a890;
case 5810352u:goto L58a8b0;
case 5810364u:goto L58a8bc;
case 5810366u:goto L58a8be;
case 5810468u:goto L58a924;
case 5810584u:goto L58a998;
case 5810592u:goto L58a9a0;
case 5810678u:goto L58a9f6;
case 5810786u:goto L58aa62;
case 5810791u:goto L58aa67;
case 5810797u:goto L58aa6d;
case 5810808u:goto L58aa78;
case 5810976u:goto L58ab20;
case 5811028u:goto L58ab54;
case 5811035u:goto L58ab5b;
case 5811066u:goto L58ab7a;
case 5811073u:goto L58ab81;
case 5811104u:goto L58aba0;
case 5811111u:goto L58aba7;
case 5811142u:goto L58abc6;
case 5811149u:goto L58abcd;
case 5811180u:goto L58abec;
case 5811187u:goto L58abf3;
case 5811212u:goto L58ac0c;
case 5811219u:goto L58ac13;
case 5811262u:goto L58ac3e;
case 5811264u:goto L58ac40;
case 5811298u:goto L58ac62;
case 5811310u:goto L58ac6e;
case 5811312u:goto L58ac70;
case 5811420u:goto L58acdc;
case 5811549u:goto L58ad5d;
case 5811561u:goto L58ad69;
case 5811636u:goto L58adb4;
case 5811747u:goto L58ae23;
case 5811768u:goto L58ae38;
case 5811801u:goto L58ae59;
case 5811833u:goto L58ae79;
case 5811840u:goto L58ae80;
case 5811864u:goto L58ae98;
case 5811880u:goto L58aea8;
case 5811891u:goto L58aeb3;
case 5812056u:goto L58af58;
case 5812105u:goto L58af89;
case 5812112u:goto L58af90;
case 5812143u:goto L58afaf;
case 5812150u:goto L58afb6;
case 5812181u:goto L58afd5;
case 5812188u:goto L58afdc;
case 5812219u:goto L58affb;
case 5812226u:goto L58b002;
case 5812257u:goto L58b021;
case 5812264u:goto L58b028;
case 5812289u:goto L58b041;
case 5812296u:goto L58b048;
case 5812343u:goto L58b077;
case 5812352u:goto L58b080;
case 5812384u:goto L58b0a0;
case 5812396u:goto L58b0ac;
case 5812398u:goto L58b0ae;
case 5812497u:goto L58b111;
case 5812613u:goto L58b185;
case 5812621u:goto L58b18d;
case 5812704u:goto L58b1e0;
case 5812812u:goto L58b24c;
case 5812819u:goto L58b253;
case 5812825u:goto L58b259;
case 5812836u:goto L58b264;
case 5813001u:goto L58b309;
case 5813050u:goto L58b33a;
case 5813057u:goto L58b341;
case 5813088u:goto L58b360;
case 5813095u:goto L58b367;
case 5813126u:goto L58b386;
case 5813133u:goto L58b38d;
case 5813164u:goto L58b3ac;
case 5813171u:goto L58b3b3;
case 5813202u:goto L58b3d2;
case 5813209u:goto L58b3d9;
case 5813234u:goto L58b3f2;
case 5813241u:goto L58b3f9;
case 5813284u:goto L58b424;
case 5813318u:goto L58b446;
case 5813330u:goto L58b452;
case 5813332u:goto L58b454;
case 5813440u:goto L58b4c0;
case 5813575u:goto L58b547;
case 5813587u:goto L58b553;
case 5813662u:goto L58b59e;
case 5813770u:goto L58b60a;
default:goto out_flags;}
L58a040:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5808192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5808204u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(100u+r4),r0,5808210u);
r0=LD(u32,4,(20u+r5),5808214u);
r1=LD(u32,4,(16u+r0),5808217u);
r2=LD(u32,4,(20u+r0),5808220u);
r0=LD(u32,4,(0u+r0),5808223u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5808226u);r4=p;}
ST(u32,4,(244u+r4),r0,5808227u);
r0=LD(u32,4,(8u+r5),5808234u);
ST(u32,4,(240u+r4),r1,5808237u);
ST(u32,4,(248u+r4),r2,5808244u);
r2=LD(u32,4,(4u+r0),5808251u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5808254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808260u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(44u+r4),r1,5808266u);
ST(u32,4,(116u+r4),r7,5808270u);
if(((sf^of)|zf))goto L58a09c;
L58a094:steps+=3;
r6=r1;
ST(u32,4,(44u+r4),r0,5808278u);
r1=r0;
L58a09c:steps+=3;
r0=LD(u32,4,(4u+r1),5808284u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5808287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58a0b2;
L58a0a4:steps+=4;
ST(u32,4,(44u+r4),r7,5808292u);
ST(u32,4,(116u+r4),r1,5808296u);
r7=r1;
r1=LD(u32,4,(44u+r4),5808302u);
L58a0b2:steps+=3;
r2=LD(u32,4,(4u+r6),5808306u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5808309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58a0c4;
L58a0ba:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(44u+r4),r0,5808318u);
r1=r0;
L58a0c4:steps+=10;
r0=LD(u32,4,(4u+r6),5808324u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5808333u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,5808350u);
ST(u32,4,(240u+r4),r7,5808354u);
if(zf)goto L58b60a;
L58a0ef:steps+=12;
r1=LD(u32,4,(4u+r1),5808367u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(104u+r4),r1,5808379u);
r1=LD(u32,4,(4u+r6),5808383u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808390u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5808391u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5808396u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5808403u,5808398u);r4=p;pc=t;goto out;}
L58a113:steps+=13;
r1=LD(u32,4,(0u+r6),5808403u);
r7=r0;
r0=LD(u32,4,(116u+r4),5808407u);
r0=LD(u32,4,(0u+r0),5808411u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808415u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808421u);r4=p;}
ST(u32,4,(36u+r4),r1,5808422u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808431u,5808426u);r4=p;pc=t;goto out;}
L58a12f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808438u,5808433u);r4=p;pc=t;goto out;}
L58a136:steps+=10;
r1=LD(u32,4,(116u+r4),5808438u);
ST(u32,4,(236u+r4),r0,5808442u);
r0=LD(u32,4,(8u+r1),5808449u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5808452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808455u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808457u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808459u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808465u,5808460u);r4=p;pc=t;goto out;}
L58a151:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808472u,5808467u);r4=p;pc=t;goto out;}
L58a158:steps+=10;
r2=LD(u32,4,(116u+r4),5808472u);
ST(u32,4,(220u+r4),r0,5808476u);
r0=LD(u32,4,(12u+r2),5808483u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5808486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808489u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808491u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808493u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808499u,5808494u);r4=p;pc=t;goto out;}
L58a173:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808506u,5808501u);r4=p;pc=t;goto out;}
L58a17a:steps+=10;
ST(u32,4,(232u+r4),r0,5808506u);
r0=LD(u32,4,(116u+r4),5808513u);
r0=LD(u32,4,(16u+r0),5808517u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5808520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808523u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808525u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808527u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808533u,5808528u);r4=p;pc=t;goto out;}
L58a195:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808540u,5808535u);r4=p;pc=t;goto out;}
L58a19c:steps+=10;
r1=LD(u32,4,(116u+r4),5808540u);
ST(u32,4,(228u+r4),r0,5808544u);
r0=LD(u32,4,(20u+r1),5808551u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5808554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808557u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808559u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808561u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808567u,5808562u);r4=p;pc=t;goto out;}
L58a1b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808574u,5808569u);r4=p;pc=t;goto out;}
L58a1be:steps+=10;
r2=LD(u32,4,(116u+r4),5808574u);
ST(u32,4,(212u+r4),r0,5808578u);
r0=LD(u32,4,(24u+r2),5808585u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5808588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808591u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808595u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808601u,5808596u);r4=p;pc=t;goto out;}
L58a1d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808608u,5808603u);r4=p;pc=t;goto out;}
L58a1e0:steps+=10;
ST(u32,4,(216u+r4),r0,5808608u);
r0=LD(u32,4,(116u+r4),5808615u);
r0=LD(u32,4,(28u+r0),5808619u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5808622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808625u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808627u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808629u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808635u,5808630u);r4=p;pc=t;goto out;}
L58a1fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808642u,5808637u);r4=p;pc=t;goto out;}
L58a202:steps+=18;
r1=LD(u32,4,(44u+r4),5808642u);
ST(u32,4,(224u+r4),r0,5808646u);
r0=LD(u32,4,(4u+r1),5808653u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5808656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(236u+r4),5808662u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808672u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5808673u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808675u);r4=p;}
ST(u32,4,(112u+r4),r1,5808676u);
ST(u32,4,(116u+r4),r7,5808680u);
ST(u32,4,(72u+r4),r0,5808684u);
ST(u32,4,(76u+r4),r2,5808688u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808697u,5808692u);r4=p;pc=t;goto out;}
L58a239:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808704u,5808699u);r4=p;pc=t;goto out;}
L58a240:steps+=5;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5808704u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5808708u);
{u32 x=LD(u32,4,(0u+r2),5808712u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5808714u);
if(zf)goto L58b60a;
L58a254:steps+=14;
r0=LD(u32,4,(120u+r4),5808724u);
r1=LD(u32,4,(56u+r4),5808728u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5808735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808741u);r4=p;}
r7=r0;
r0=LD(u32,4,(64u+r4),5808744u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5808750u);r4=p;}
ST(u32,4,(276u+r4),r3,5808751u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808763u,5808758u);r4=p;pc=t;goto out;}
L58a27b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808770u,5808765u);r4=p;pc=t;goto out;}
L58a282:steps+=13;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5808770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5808774u);
ST(u32,4,(52u+r4),r0,5808777u);
r0=LD(u32,4,(220u+r4),5808781u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808790u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808792u);r4=p;}
ST(u32,4,(176u+r4),r0,5808793u);
ST(u32,4,(180u+r4),r2,5808800u);
ST(u32,4,(44u+r4),r1,5808807u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808816u,5808811u);r4=p;pc=t;goto out;}
L58a2b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808823u,5808818u);r4=p;pc=t;goto out;}
L58a2b7:steps+=13;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5808823u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5808827u);
ST(u32,4,(68u+r4),r0,5808830u);
r0=LD(u32,4,(232u+r4),5808834u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808843u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808845u);r4=p;}
ST(u32,4,(184u+r4),r0,5808846u);
ST(u32,4,(188u+r4),r2,5808853u);
ST(u32,4,(56u+r4),r1,5808860u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808869u,5808864u);r4=p;pc=t;goto out;}
L58a2e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808876u,5808871u);r4=p;pc=t;goto out;}
L58a2ec:steps+=13;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5808876u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5808880u);
ST(u32,4,(76u+r4),r0,5808883u);
r0=LD(u32,4,(228u+r4),5808887u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808898u);r4=p;}
ST(u32,4,(168u+r4),r0,5808899u);
ST(u32,4,(172u+r4),r2,5808906u);
ST(u32,4,(48u+r4),r1,5808913u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808922u,5808917u);r4=p;pc=t;goto out;}
L58a31a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808929u,5808924u);r4=p;pc=t;goto out;}
L58a321:steps+=13;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5808929u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r6),5808933u);
ST(u32,4,(72u+r4),r0,5808936u);
r0=LD(u32,4,(212u+r4),5808940u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808948u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808949u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808951u);r4=p;}
ST(u32,4,(152u+r4),r0,5808952u);
ST(u32,4,(156u+r4),r2,5808959u);
ST(u32,4,(40u+r4),r1,5808966u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5808975u,5808970u);r4=p;pc=t;goto out;}
L58a34f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5808982u,5808977u);r4=p;pc=t;goto out;}
L58a356:steps+=13;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5808982u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5808986u);
r0=LD(u32,4,(216u+r4),5808990u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5808998u);
r1=LD(u32,4,(24u+r6),5809005u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5809009u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809011u);r4=p;}
ST(u32,4,(148u+r4),r2,5809012u);
ST(u32,4,(52u+r4),r1,5809019u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809028u,5809023u);r4=p;pc=t;goto out;}
L58a384:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809035u,5809030u);r4=p;pc=t;goto out;}
L58a38b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5809035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r6),5809039u);
ST(u32,4,(88u+r4),r0,5809042u);
r0=LD(u32,4,(224u+r4),5809046u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809054u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5809055u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809057u);r4=p;}
ST(u32,4,(216u+r4),r0,5809058u);
ST(u32,4,(220u+r4),r2,5809065u);
ST(u32,4,(140u+r4),r6,5809072u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809084u,5809079u);r4=p;pc=t;goto out;}
L58a3bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809091u,5809086u);r4=p;pc=t;goto out;}
L58a3c3:steps+=12;
r2=LD(u32,4,(44u+r4),5809091u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5809097u);
r0=LD(u32,4,(0u+r2),5809101u);
ST(u32,4,(148u+r4),r0,5809103u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5809110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809116u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5809117u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5809122u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5809129u,5809124u);r4=p;pc=t;goto out;}
L58a3e9:steps+=11;
r1=LD(u32,4,(96u+r4),5809129u);
r6=r0;
r0=LD(u32,4,(100u+r4),5809135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809139u);r4=p;}
r0=LD(u32,4,(164u+r4),5809140u);
ST(u32,4,(64u+r4),r2,5809147u);
r2=LD(u32,4,(168u+r4),5809151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809158u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809160u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809166u,5809161u);r4=p;pc=t;goto out;}
L58a40e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809173u,5809168u);r4=p;pc=t;goto out;}
L58a415:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),5809175u);
r1=r0;
r0=LD(u32,4,(8u+r2),5809181u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),5809191u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5809202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809208u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809209u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809215u,5809210u);r4=p;pc=t;goto out;}
L58a43f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809222u,5809217u);r4=p;pc=t;goto out;}
L58a446:steps+=10;
r1=LD(u32,4,(96u+r4),5809222u);
r2=LD(u32,4,(172u+r4),5809226u);
ST(u32,4,(196u+r4),r0,5809233u);
r0=LD(u32,4,(100u+r4),5809240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809244u);r4=p;}
r0=LD(u32,4,(172u+r4),5809245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809254u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809260u,5809255u);r4=p;pc=t;goto out;}
L58a46c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809267u,5809262u);r4=p;pc=t;goto out;}
L58a473:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),5809269u);
r1=r0;
r0=LD(u32,4,(12u+r2),5809275u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5809285u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5809296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809303u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809309u,5809304u);r4=p;pc=t;goto out;}
L58a49d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809316u,5809311u);r4=p;pc=t;goto out;}
L58a4a4:steps+=10;
r1=LD(u32,4,(96u+r4),5809316u);
r2=LD(u32,4,(156u+r4),5809320u);
ST(u32,4,(192u+r4),r0,5809327u);
r0=LD(u32,4,(100u+r4),5809334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809338u);r4=p;}
r0=LD(u32,4,(156u+r4),5809339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809346u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809348u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809354u,5809349u);r4=p;pc=t;goto out;}
L58a4ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809361u,5809356u);r4=p;pc=t;goto out;}
L58a4d1:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),5809363u);
r1=r0;
r0=LD(u32,4,(16u+r2),5809369u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5809379u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5809390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809397u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809403u,5809398u);r4=p;pc=t;goto out;}
L58a4fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809410u,5809405u);r4=p;pc=t;goto out;}
L58a502:steps+=10;
r1=LD(u32,4,(96u+r4),5809410u);
r2=LD(u32,4,(140u+r4),5809414u);
ST(u32,4,(180u+r4),r0,5809421u);
r0=LD(u32,4,(100u+r4),5809428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809432u);r4=p;}
r0=LD(u32,4,(140u+r4),5809433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809442u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809448u,5809443u);r4=p;pc=t;goto out;}
L58a528:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809455u,5809450u);r4=p;pc=t;goto out;}
L58a52f:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),5809457u);
r1=r0;
r0=LD(u32,4,(20u+r2),5809463u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5809473u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5809484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809491u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809497u,5809492u);r4=p;pc=t;goto out;}
L58a559:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809504u,5809499u);r4=p;pc=t;goto out;}
L58a560:steps+=10;
r1=LD(u32,4,(96u+r4),5809504u);
r2=LD(u32,4,(132u+r4),5809508u);
ST(u32,4,(188u+r4),r0,5809515u);
r0=LD(u32,4,(100u+r4),5809522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809526u);r4=p;}
r0=LD(u32,4,(132u+r4),5809527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809534u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809536u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809542u,5809537u);r4=p;pc=t;goto out;}
L58a586:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809549u,5809544u);r4=p;pc=t;goto out;}
L58a58d:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),5809551u);
r1=r0;
r0=LD(u32,4,(24u+r2),5809557u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5809567u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5809578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809583u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809584u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809585u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809591u,5809586u);r4=p;pc=t;goto out;}
L58a5b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809598u,5809593u);r4=p;pc=t;goto out;}
L58a5be:steps+=10;
r1=LD(u32,4,(96u+r4),5809598u);
r2=LD(u32,4,(204u+r4),5809602u);
ST(u32,4,(184u+r4),r0,5809609u);
r0=LD(u32,4,(100u+r4),5809616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809620u);r4=p;}
r0=LD(u32,4,(204u+r4),5809621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809628u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809630u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809636u,5809631u);r4=p;pc=t;goto out;}
L58a5e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809643u,5809638u);r4=p;pc=t;goto out;}
L58a5eb:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),5809645u);
r1=r0;
r0=LD(u32,4,(28u+r2),5809651u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(124u+r4),5809661u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5809672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809677u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809678u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809679u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809685u,5809680u);r4=p;pc=t;goto out;}
L58a615:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809692u,5809687u);r4=p;pc=t;goto out;}
L58a61c:steps+=11;
r1=LD(u32,4,(120u+r4),5809692u);
r2=LD(u32,4,(12u+r5),5809696u);
ST(u32,4,(200u+r4),r0,5809699u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5809708u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(84u+r4),r0,5809716u);
r0=LD(u32,4,(104u+r4),5809720u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5809726u);
if(zf)goto L58ae23;
L58a648:steps+=12;
r0=LD(u32,4,(148u+r4),5809736u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5809743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5809747u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809752u);r4=p;}
r3=r2;
r2=LD(u32,4,(100u+r4),5809755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809759u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5809760u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5809765u);r4=p;}
r6=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5809774u,5809769u);r4=p;pc=t;goto out;}
L58a66e:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5809777u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809783u,5809778u);r4=p;pc=t;goto out;}
L58a677:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809790u,5809785u);r4=p;pc=t;goto out;}
L58a67e:steps+=8;
r1=LD(u32,4,(260u+r4),5809790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5809797u);r4=p;}
ST(u32,4,(16u+r4),r0,5809798u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5809803u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5809805u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5809811u,5809806u);r4=p;pc=t;goto out;}
L58a693:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5809818u,5809813u);r4=p;pc=t;goto out;}
L58a69a:steps+=7;
r2=LD(u32,4,(44u+r4),5809818u);
r1=r0;
r0=LD(u32,4,(0u+r2),5809824u);
r2=LD(u32,4,(108u+r4),5809826u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5809830u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58aa67;
L58a6b2:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5809842u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58ae23;
L58a6bd:steps+=32;
r0=LD(u32,4,(196u+r4),5809853u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5809861u);
r0=LD(u32,4,(192u+r4),5809868u);
ST(u32,4,(132u+r4),r2,5809875u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5809883u);
r0=LD(u32,4,(180u+r4),5809890u);
ST(u32,4,(140u+r4),r2,5809897u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5809905u);
r0=LD(u32,4,(188u+r4),5809912u);
ST(u32,4,(156u+r4),r2,5809919u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5809927u);
r0=LD(u32,4,(184u+r4),5809934u);
ST(u32,4,(172u+r4),r2,5809941u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5809949u);
r0=LD(u32,4,(200u+r4),5809956u);
ST(u32,4,(164u+r4),r2,5809963u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5809971u);
r0=LD(u32,4,(112u+r4),5809975u);
ST(u32,4,(60u+r4),r2,5809979u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(52u+r4),5809990u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r2,5810005u);
ST(u32,4,(28u+r4),r1,5810009u);
ST(u32,4,(40u+r4),r0,5810013u);
L58a761:steps+=15;
r3=LD(u32,4,(40u+r4),5810017u);
r1=LD(u32,4,(132u+r4),5810021u);
{u32 x=LD(u32,4,(48u+r4),5810028u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5810028u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5810041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),5810048u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810055u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5810059u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5810060u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5810066u,5810061u);r4=p;pc=t;goto out;}
L58a792:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5810073u,5810068u);r4=p;pc=t;goto out;}
L58a799:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5810073u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5810077u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810084u);r4=p;}
ST(u32,4,(152u+r4),r0,5810085u);
r0=LD(u32,4,(144u+r4),5810092u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5810101u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5810107u,5810102u);r4=p;pc=t;goto out;}
L58a7bb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5810114u,5810109u);r4=p;pc=t;goto out;}
L58a7c2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5810114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5810118u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810126u);r4=p;}
ST(u32,4,(128u+r4),r0,5810127u);
r0=LD(u32,4,(160u+r4),5810134u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5810141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810142u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5810148u,5810143u);r4=p;pc=t;goto out;}
L58a7e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5810155u,5810150u);r4=p;pc=t;goto out;}
L58a7eb:steps+=9;
r1=LD(u32,4,(172u+r4),5810155u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5810162u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5810166u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810174u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5810175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5810176u);r4=p;}
ST(u32,4,(52u+r4),r0,5810177u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5810186u,5810181u);r4=p;pc=t;goto out;}
L58a80a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5810193u,5810188u);r4=p;pc=t;goto out;}
L58a811:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5810193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),5810197u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810204u);r4=p;}
ST(u32,4,(28u+r4),r0,5810205u);
r0=LD(u32,4,(168u+r4),5810209u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810217u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5810218u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5810224u,5810219u);r4=p;pc=t;goto out;}
L58a830:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5810231u,5810226u);r4=p;pc=t;goto out;}
L58a837:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5810231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),5810235u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5810239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5810240u);r4=p;}
ST(u32,4,(40u+r4),r0,5810241u);
r0=LD(u32,4,(64u+r4),5810245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5810249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5810250u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5810256u,5810251u);r4=p;pc=t;goto out;}
L58a850:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5810263u,5810258u);r4=p;pc=t;goto out;}
L58a857:steps+=13;
r2=LD(u32,4,(84u+r4),5810263u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5810267u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(28u+r4),5810279u);
ST(u32,4,(16u+r4),r0,5810283u);
ST(u32,4,(20u+r4),r1,5810287u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58a9f6;
L58a886:steps+=1;
goto L58a890;
L58a890:steps+=8;
r1=LD(u32,4,(32u+r4),5810320u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(244u+r4),5810327u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5810343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58a8bc;
L58a8b0:steps+=3;
r1=LD(u32,4,(248u+r4),5810352u);
r3=LD(u32,4,(0u+r1+(r0<<2)),5810359u);
goto L58a8be;
L58a8bc:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58a8be:steps+=26;
r0=LD(u32,4,(120u+r4),5810366u);
r7=LD(u32,4,(24u+r4),5810370u);
r6=LD(u32,4,(148u+r4),5810374u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r3;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r3>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),5810417u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),5810433u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58a998;
L58a924:steps+=31;
r3=LD(u32,4,(0u+r0),5810468u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r3;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(124u+r4),r0,5810508u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),5810519u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(124u+r4),5810530u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(20u+r4),5810570u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,5810580u);
goto L58a9a0;
L58a998:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5810590u);
L58a9a0:steps+=16;
r0=LD(u32,4,(192u+r4),5810592u);
{u32 x=LD(u32,4,(120u+r4),5810599u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5810599u);}
r1=LD(u32,4,(196u+r4),5810603u);
{u32 x=LD(u32,4,(148u+r4),5810610u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5810610u);}
r0=LD(u32,4,(188u+r4),5810617u);
r1=LD(u32,4,(180u+r4),5810624u);
{u32 x=LD(u32,4,(24u+r4),5810631u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5810631u);}
{u32 x=LD(u32,4,(36u+r4),5810635u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5810635u);}
r0=LD(u32,4,(16u+r4),5810639u);
r1=LD(u32,4,(184u+r4),5810643u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5810650u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5810657u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5810657u);}
{u32 x=LD(u32,4,(32u+r4),5810662u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5810662u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5810668u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5810320u;goto out_flags;}goto L58a890;}
L58a9f6:steps+=21;
r0=LD(u32,4,(236u+r4),5810678u);
{u32 x=LD(u32,4,(52u+r4),5810685u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5810685u);}
{u32 x=LD(u32,4,(40u+r4),5810689u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5810689u);}
r2=LD(u32,4,(12u+r4),5810693u);
r0=LD(u32,4,(96u+r4),5810697u);
{u32 x=LD(u32,4,(28u+r4),5810701u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5810701u);}
{u32 x=LD(u32,4,(84u+r4),5810705u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5810705u);}
r1=LD(u32,4,(220u+r4),5810709u);
r2=LD(u32,4,(232u+r4),5810716u);
r0=LD(u32,4,(228u+r4),5810723u);
{u32 x=LD(u32,4,(68u+r4),5810730u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5810730u);}
{u32 x=LD(u32,4,(76u+r4),5810734u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5810734u);}
{u32 x=LD(u32,4,(72u+r4),5810738u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5810738u);}
r1=LD(u32,4,(212u+r4),5810742u);
r2=LD(u32,4,(216u+r4),5810749u);
r0=LD(u32,4,(224u+r4),5810756u);
{u32 x=LD(u32,4,(80u+r4),5810763u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5810763u);}
{u32 x=LD(u32,4,(88u+r4),5810767u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5810767u);}
{u32 x=LD(u32,4,(92u+r4),5810771u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5810771u);}
{u32 x=LD(u32,4,(48u+r4),5810775u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5810017u;goto out_flags;}goto L58a761;}
L58aa62:steps+=1;
goto L58ae23;
L58aa67:steps+=1;
if(((sf^of)|zf))goto L58ae23;
L58aa6d:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5810797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58ae23;
L58aa78:steps+=32;
r0=LD(u32,4,(196u+r4),5810808u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5810816u);
r0=LD(u32,4,(192u+r4),5810823u);
ST(u32,4,(132u+r4),r2,5810830u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5810838u);
r0=LD(u32,4,(180u+r4),5810845u);
ST(u32,4,(140u+r4),r2,5810852u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5810860u);
r0=LD(u32,4,(188u+r4),5810867u);
ST(u32,4,(156u+r4),r2,5810874u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5810882u);
r0=LD(u32,4,(184u+r4),5810889u);
ST(u32,4,(172u+r4),r2,5810896u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5810904u);
r0=LD(u32,4,(200u+r4),5810911u);
ST(u32,4,(164u+r4),r2,5810918u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,5810926u);
r2=LD(u32,4,(112u+r4),5810930u);
ST(u32,4,(56u+r4),r0,5810934u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(52u+r4),5810945u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,5810961u);
ST(u32,4,(120u+r4),r2,5810965u);
ST(u32,4,(148u+r4),r1,5810969u);
L58ab20:steps+=15;
r3=LD(u32,4,(148u+r4),5810976u);
r1=LD(u32,4,(128u+r4),5810983u);
{u32 x=LD(u32,4,(48u+r4),5810990u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5810990u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5811003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811010u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5811013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5811022u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5811028u,5811023u);r4=p;pc=t;goto out;}
L58ab54:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5811035u,5811030u);r4=p;pc=t;goto out;}
L58ab5b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5811035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5811039u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811047u);r4=p;}
ST(u32,4,(36u+r4),r0,5811048u);
r0=LD(u32,4,(144u+r4),5811052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811060u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5811066u,5811061u);r4=p;pc=t;goto out;}
L58ab7a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5811073u,5811068u);r4=p;pc=t;goto out;}
L58ab81:steps+=9;
r1=LD(u32,4,(156u+r4),5811073u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5811080u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5811084u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811091u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811092u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5811093u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811094u);r4=p;}
ST(u32,4,(56u+r4),r0,5811095u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5811104u,5811099u);r4=p;pc=t;goto out;}
L58aba0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5811111u,5811106u);r4=p;pc=t;goto out;}
L58aba7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5811111u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),5811115u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811122u);r4=p;}
ST(u32,4,(36u+r4),r0,5811123u);
r0=LD(u32,4,(176u+r4),5811127u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811135u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5811136u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5811142u,5811137u);r4=p;pc=t;goto out;}
L58abc6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5811149u,5811144u);r4=p;pc=t;goto out;}
L58abcd:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5811149u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5811153u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811161u);r4=p;}
ST(u32,4,(32u+r4),r0,5811162u);
r0=LD(u32,4,(168u+r4),5811166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811174u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5811180u,5811175u);r4=p;pc=t;goto out;}
L58abec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5811187u,5811182u);r4=p;pc=t;goto out;}
L58abf3:steps+=9;
r1=LD(u32,4,(60u+r4),5811187u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5811191u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5811195u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5811199u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5811200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5811201u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811202u);r4=p;}
ST(u32,4,(52u+r4),r0,5811203u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5811212u,5811207u);r4=p;pc=t;goto out;}
L58ac0c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5811219u,5811214u);r4=p;pc=t;goto out;}
L58ac13:steps+=12;
r2=LD(u32,4,(84u+r4),5811219u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5811223u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(120u+r4),5811235u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r1,5811245u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58adb4;
L58ac3e:steps+=1;
r7=r7;
L58ac40:steps+=9;
r1=LD(u32,4,(36u+r4),5811264u);
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(244u+r4),5811273u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(252u+r4),5811289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58ac6e;
L58ac62:steps+=3;
r1=LD(u32,4,(248u+r4),5811298u);
r3=LD(u32,4,(0u+r1+(r6<<2)),5811305u);
goto L58ac70;
L58ac6e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58ac70:steps+=27;
r7=LD(u32,4,(40u+r4),5811312u);
r1=r3;
r6=LD(u32,4,(28u+r4),5811318u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(16u+r4),r3,5811334u);
r7=((r3>>0)&255u);
r3=LD(u32,4,(24u+r4),5811341u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(32u+r4),5811351u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(16u+r4),5811369u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58ad5d;
L58acdc:steps+=34;
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r1,5811440u);
r1=LD(u32,4,(20u+r4),5811444u);
r3=LD(u32,4,(0u+r1),5811448u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5811466u);
r6=r3;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5811489u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),5811500u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(124u+r4),5811507u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(20u+r4),5811535u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,5811545u);
goto L58ad69;
L58ad5d:steps+=3;
r6=LD(u32,4,(20u+r4),5811549u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5811559u);
L58ad69:steps+=14;
r1=LD(u32,4,(196u+r4),5811561u);
{u32 x=LD(u32,4,(28u+r4),5811568u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5811568u);}
r1=LD(u32,4,(192u+r4),5811572u);
{u32 x=LD(u32,4,(40u+r4),5811579u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5811579u);}
r1=LD(u32,4,(180u+r4),5811583u);
{u32 x=LD(u32,4,(32u+r4),5811590u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5811590u);}
r1=LD(u32,4,(188u+r4),5811594u);
{u32 x=LD(u32,4,(24u+r4),5811601u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5811601u);}
r1=LD(u32,4,(184u+r4),5811605u);
{u32 x=LD(u32,4,(20u+r4),5811612u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5811612u);}
{u32 x=LD(u32,4,(36u+r4),5811617u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5811617u);}
{u32 x=r0,y=(LD(u32,4,(200u+r4),5811621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5811264u;goto out_flags;}goto L58ac40;}
L58adb4:steps+=21;
r0=LD(u32,4,(236u+r4),5811636u);
{u32 x=LD(u32,4,(52u+r4),5811643u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5811643u);}
{u32 x=LD(u32,4,(120u+r4),5811647u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5811647u);}
r2=LD(u32,4,(12u+r4),5811651u);
r0=LD(u32,4,(96u+r4),5811655u);
{u32 x=LD(u32,4,(148u+r4),5811659u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5811659u);}
{u32 x=LD(u32,4,(84u+r4),5811666u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5811666u);}
r1=LD(u32,4,(220u+r4),5811670u);
r2=LD(u32,4,(232u+r4),5811677u);
r0=LD(u32,4,(228u+r4),5811684u);
{u32 x=LD(u32,4,(68u+r4),5811691u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5811691u);}
{u32 x=LD(u32,4,(76u+r4),5811695u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5811695u);}
{u32 x=LD(u32,4,(72u+r4),5811699u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5811699u);}
r1=LD(u32,4,(212u+r4),5811703u);
r2=LD(u32,4,(216u+r4),5811710u);
r0=LD(u32,4,(224u+r4),5811717u);
{u32 x=LD(u32,4,(80u+r4),5811724u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5811724u);}
{u32 x=LD(u32,4,(88u+r4),5811728u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5811728u);}
{u32 x=LD(u32,4,(92u+r4),5811732u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5811732u);}
{u32 x=LD(u32,4,(48u+r4),5811736u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5810976u;goto out_flags;}goto L58ab20;}
L58ae23:steps+=4;
r0=LD(u32,4,(240u+r4),5811747u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5811754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5811758u);
if(zf)goto L58b60a;
L58ae38:steps+=12;
r0=LD(u32,4,(44u+r4),5811768u);
r7=LD(u32,4,(4u+r0),5811772u);
r6=LD(u32,4,(0u+r0),5811775u);
r3=LD(u32,4,(116u+r4),5811777u);
r0=LD(u32,4,(4u+r3),5811781u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811788u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5811789u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5811794u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5811801u,5811796u);r4=p;pc=t;goto out;}
L58ae59:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(240u+r4),r0,5811805u);
r0=LD(u32,4,(0u+r3),5811812u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5811817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811818u);r4=p;}
r0=LD(u32,4,(248u+r4),5811819u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5811826u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5811827u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5811833u,5811828u);r4=p;pc=t;goto out;}
L58ae79:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5811840u,5811835u);r4=p;pc=t;goto out;}
L58ae80:steps+=8;
r1=r0;
r0=LD(u32,4,(104u+r4),5811842u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5811851u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5811851u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),r1,5811853u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5811864u,5811859u);r4=p;pc=t;goto out;}
L58ae98:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),5811866u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58b253;
L58aea8:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5811880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58b60a;
L58aeb3:steps+=32;
r0=LD(u32,4,(196u+r4),5811891u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5811899u);
r0=LD(u32,4,(192u+r4),5811906u);
ST(u32,4,(132u+r4),r2,5811913u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5811921u);
r0=LD(u32,4,(180u+r4),5811928u);
ST(u32,4,(140u+r4),r2,5811935u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5811943u);
r0=LD(u32,4,(188u+r4),5811950u);
ST(u32,4,(156u+r4),r2,5811957u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5811965u);
r0=LD(u32,4,(184u+r4),5811972u);
ST(u32,4,(172u+r4),r2,5811979u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5811987u);
r0=LD(u32,4,(200u+r4),5811994u);
ST(u32,4,(164u+r4),r2,5812001u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5812015u);
r1=LD(u32,4,(52u+r4),5812019u);
ST(u32,4,(60u+r4),r2,5812023u);
r2=LD(u32,4,(112u+r4),5812027u);
ST(u32,4,(56u+r4),r0,5812031u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,5812048u);
ST(u32,4,(24u+r4),r1,5812052u);
L58af58:steps+=15;
r3=LD(u32,4,(24u+r4),5812056u);
{u32 x=LD(u32,4,(48u+r4),5812060u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5812060u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5812073u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),5812080u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812087u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),5812090u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5812098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812099u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5812105u,5812100u);r4=p;pc=t;goto out;}
L58af89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5812112u,5812107u);r4=p;pc=t;goto out;}
L58af90:steps+=9;
r1=LD(u32,4,(140u+r4),5812112u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5812119u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5812123u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5812132u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5812133u);r4=p;}
ST(u32,4,(124u+r4),r0,5812134u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5812143u,5812138u);r4=p;pc=t;goto out;}
L58afaf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5812150u,5812145u);r4=p;pc=t;goto out;}
L58afb6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5812150u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),5812154u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812161u);r4=p;}
ST(u32,4,(108u+r4),r0,5812162u);
r0=LD(u32,4,(160u+r4),5812166u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812174u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5812175u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5812181u,5812176u);r4=p;pc=t;goto out;}
L58afd5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5812188u,5812183u);r4=p;pc=t;goto out;}
L58afdc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5812188u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5812192u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812199u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812200u);r4=p;}
ST(u32,4,(36u+r4),r0,5812201u);
r0=LD(u32,4,(176u+r4),5812205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5812212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812213u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5812219u,5812214u);r4=p;pc=t;goto out;}
L58affb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5812226u,5812221u);r4=p;pc=t;goto out;}
L58b002:steps+=9;
r1=LD(u32,4,(164u+r4),5812226u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5812233u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),5812237u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812244u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5812246u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5812247u);r4=p;}
ST(u32,4,(56u+r4),r0,5812248u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5812257u,5812252u);r4=p;pc=t;goto out;}
L58b021:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5812264u,5812259u);r4=p;pc=t;goto out;}
L58b028:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5812264u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5812268u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5812272u);r4=p;}
ST(u32,4,(36u+r4),r0,5812273u);
r0=LD(u32,4,(64u+r4),5812277u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5812281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5812282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5812283u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5812289u,5812284u);r4=p;pc=t;goto out;}
L58b041:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5812296u,5812291u);r4=p;pc=t;goto out;}
L58b048:steps+=13;
r1=LD(u32,4,(84u+r4),5812296u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5812300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(20u+r4),r2,5812312u);
r2=LD(u32,4,(36u+r4),5812316u);
ST(u32,4,(16u+r4),r0,5812320u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58b1e0;
L58b077:steps+=1;
goto L58b080;
L58b080:steps+=8;
r1=LD(u32,4,(32u+r4),5812352u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(244u+r4),5812359u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5812375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58b0ac;
L58b0a0:steps+=3;
r1=LD(u32,4,(248u+r4),5812384u);
r3=LD(u32,4,(0u+r1+(r0<<2)),5812391u);
goto L58b0ae;
L58b0ac:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58b0ae:steps+=26;
r0=LD(u32,4,(40u+r4),5812398u);
r6=LD(u32,4,(108u+r4),5812402u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=((r3>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(28u+r4),5812415u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(104u+r4),5812446u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),5812462u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58b185;
L58b111:steps+=31;
r3=LD(u32,4,(0u+r0),5812497u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r3;
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(12u+r4),r0,5812537u);
r0=r3;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r4),5812548u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),5812559u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(20u+r4),5812599u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,5812609u);
goto L58b18d;
L58b185:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5812619u);
L58b18d:steps+=16;
r0=LD(u32,4,(192u+r4),5812621u);
{u32 x=LD(u32,4,(104u+r4),5812628u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5812628u);}
r1=LD(u32,4,(196u+r4),5812632u);
{u32 x=LD(u32,4,(108u+r4),5812639u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5812639u);}
r0=LD(u32,4,(188u+r4),5812643u);
r1=LD(u32,4,(180u+r4),5812650u);
{u32 x=LD(u32,4,(40u+r4),5812657u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5812657u);}
{u32 x=LD(u32,4,(28u+r4),5812661u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5812661u);}
r0=LD(u32,4,(16u+r4),5812665u);
r1=LD(u32,4,(184u+r4),5812669u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5812676u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5812683u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5812683u);}
{u32 x=LD(u32,4,(32u+r4),5812688u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5812688u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5812694u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5812352u;goto out_flags;}goto L58b080;}
L58b1e0:steps+=21;
r0=LD(u32,4,(236u+r4),5812704u);
{u32 x=LD(u32,4,(52u+r4),5812711u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5812711u);}
{u32 x=LD(u32,4,(24u+r4),5812715u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5812715u);}
r2=LD(u32,4,(124u+r4),5812719u);
r0=LD(u32,4,(96u+r4),5812723u);
{u32 x=LD(u32,4,(36u+r4),5812727u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5812727u);}
{u32 x=LD(u32,4,(84u+r4),5812731u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5812731u);}
r1=LD(u32,4,(220u+r4),5812735u);
r2=LD(u32,4,(232u+r4),5812742u);
r0=LD(u32,4,(228u+r4),5812749u);
{u32 x=LD(u32,4,(68u+r4),5812756u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5812756u);}
{u32 x=LD(u32,4,(76u+r4),5812760u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5812760u);}
{u32 x=LD(u32,4,(72u+r4),5812764u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5812764u);}
r1=LD(u32,4,(212u+r4),5812768u);
r2=LD(u32,4,(216u+r4),5812775u);
r0=LD(u32,4,(224u+r4),5812782u);
{u32 x=LD(u32,4,(80u+r4),5812789u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5812789u);}
{u32 x=LD(u32,4,(88u+r4),5812793u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5812793u);}
{u32 x=LD(u32,4,(92u+r4),5812797u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5812797u);}
{u32 x=LD(u32,4,(48u+r4),5812801u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5812056u;goto out_flags;}goto L58af58;}
L58b24c:steps+=6;
{u32 x=LD(u32,4,r4,5812812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5812813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5812814u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5812817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5812818u);r4+=4;goto out;}
L58b253:steps+=1;
if(((sf^of)|zf))goto L58b60a;
L58b259:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5812825u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58b60a;
L58b264:steps+=32;
r0=LD(u32,4,(196u+r4),5812836u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5812844u);
r0=LD(u32,4,(192u+r4),5812851u);
ST(u32,4,(132u+r4),r2,5812858u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5812866u);
r0=LD(u32,4,(180u+r4),5812873u);
ST(u32,4,(140u+r4),r2,5812880u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5812888u);
r0=LD(u32,4,(188u+r4),5812895u);
ST(u32,4,(156u+r4),r2,5812902u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5812910u);
r0=LD(u32,4,(184u+r4),5812917u);
ST(u32,4,(172u+r4),r2,5812924u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,5812932u);
r0=LD(u32,4,(200u+r4),5812939u);
ST(u32,4,(164u+r4),r2,5812946u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,5812954u);
r2=LD(u32,4,(112u+r4),5812958u);
ST(u32,4,(56u+r4),r0,5812962u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(52u+r4),5812973u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,5812989u);
ST(u32,4,(24u+r4),r2,5812993u);
ST(u32,4,(36u+r4),r1,5812997u);
L58b309:steps+=15;
r3=LD(u32,4,(36u+r4),5813001u);
r1=LD(u32,4,(128u+r4),5813005u);
{u32 x=LD(u32,4,(48u+r4),5813012u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5813012u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5813025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813032u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5813035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5813044u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5813050u,5813045u);r4=p;pc=t;goto out;}
L58b33a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5813057u,5813052u);r4=p;pc=t;goto out;}
L58b341:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5813057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5813061u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813069u);r4=p;}
ST(u32,4,(116u+r4),r0,5813070u);
r0=LD(u32,4,(144u+r4),5813074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5813081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813082u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5813088u,5813083u);r4=p;pc=t;goto out;}
L58b360:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5813095u,5813090u);r4=p;pc=t;goto out;}
L58b367:steps+=9;
r1=LD(u32,4,(156u+r4),5813095u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5813102u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5813106u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5813115u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5813116u);r4=p;}
ST(u32,4,(120u+r4),r0,5813117u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5813126u,5813121u);r4=p;pc=t;goto out;}
L58b386:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5813133u,5813128u);r4=p;pc=t;goto out;}
L58b38d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5813133u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),5813137u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813144u);r4=p;}
ST(u32,4,(32u+r4),r0,5813145u);
r0=LD(u32,4,(176u+r4),5813149u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813157u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5813158u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5813164u,5813159u);r4=p;pc=t;goto out;}
L58b3ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5813171u,5813166u);r4=p;pc=t;goto out;}
L58b3b3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5813171u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5813175u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813183u);r4=p;}
ST(u32,4,(48u+r4),r0,5813184u);
r0=LD(u32,4,(168u+r4),5813188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5813195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813196u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5813202u,5813197u);r4=p;pc=t;goto out;}
L58b3d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5813209u,5813204u);r4=p;pc=t;goto out;}
L58b3d9:steps+=9;
r1=LD(u32,4,(60u+r4),5813209u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5813213u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5813217u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813222u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5813223u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5813224u);r4=p;}
ST(u32,4,(48u+r4),r0,5813225u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5813234u,5813229u);r4=p;pc=t;goto out;}
L58b3f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5813241u,5813236u);r4=p;pc=t;goto out;}
L58b3f9:steps+=12;
r2=LD(u32,4,(84u+r4),5813241u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5813245u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(24u+r4),5813257u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(112u+r4),r1,5813267u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58b59e;
L58b424:steps+=9;
r1=LD(u32,4,(32u+r4),5813284u);
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(244u+r4),5813293u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(252u+r4),5813309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58b452;
L58b446:steps+=3;
r1=LD(u32,4,(248u+r4),5813318u);
r3=LD(u32,4,(0u+r1+(r6<<2)),5813325u);
goto L58b454;
L58b452:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58b454:steps+=27;
r7=LD(u32,4,(104u+r4),5813332u);
r1=r3;
r6=LD(u32,4,(108u+r4),5813338u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(12u+r4),r3,5813354u);
r7=((r3>>0)&255u);
r3=LD(u32,4,(40u+r4),5813361u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(28u+r4),5813371u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(12u+r4),5813389u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58b547;
L58b4c0:steps+=34;
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(240u+r4),r1,5813460u);
r1=LD(u32,4,(112u+r4),5813467u);
r3=LD(u32,4,(0u+r1),5813471u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5813489u);
r6=r3;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5813512u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),5813523u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(240u+r4),5813530u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(112u+r4),5813561u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,5813571u);
goto L58b553;
L58b547:steps+=3;
r6=LD(u32,4,(112u+r4),5813575u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5813585u);
L58b553:steps+=14;
r1=LD(u32,4,(196u+r4),5813587u);
{u32 x=LD(u32,4,(108u+r4),5813594u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5813594u);}
r1=LD(u32,4,(192u+r4),5813598u);
{u32 x=LD(u32,4,(104u+r4),5813605u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5813605u);}
r1=LD(u32,4,(180u+r4),5813609u);
{u32 x=LD(u32,4,(28u+r4),5813616u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5813616u);}
r1=LD(u32,4,(188u+r4),5813620u);
{u32 x=LD(u32,4,(40u+r4),5813627u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5813627u);}
r1=LD(u32,4,(184u+r4),5813631u);
{u32 x=LD(u32,4,(112u+r4),5813638u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5813638u);}
{u32 x=LD(u32,4,(32u+r4),5813643u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5813643u);}
{u32 x=r0,y=(LD(u32,4,(200u+r4),5813647u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5813284u;goto out_flags;}goto L58b424;}
L58b59e:steps+=21;
r0=LD(u32,4,(236u+r4),5813662u);
{u32 x=LD(u32,4,(52u+r4),5813669u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5813669u);}
{u32 x=LD(u32,4,(24u+r4),5813673u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5813673u);}
r2=LD(u32,4,(124u+r4),5813677u);
r0=LD(u32,4,(96u+r4),5813681u);
{u32 x=LD(u32,4,(36u+r4),5813685u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5813685u);}
{u32 x=LD(u32,4,(84u+r4),5813689u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5813689u);}
r1=LD(u32,4,(220u+r4),5813693u);
r2=LD(u32,4,(232u+r4),5813700u);
r0=LD(u32,4,(228u+r4),5813707u);
{u32 x=LD(u32,4,(68u+r4),5813714u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5813714u);}
{u32 x=LD(u32,4,(76u+r4),5813718u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5813718u);}
{u32 x=LD(u32,4,(72u+r4),5813722u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5813722u);}
r1=LD(u32,4,(212u+r4),5813726u);
r2=LD(u32,4,(216u+r4),5813733u);
r0=LD(u32,4,(224u+r4),5813740u);
{u32 x=LD(u32,4,(80u+r4),5813747u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5813747u);}
{u32 x=LD(u32,4,(88u+r4),5813751u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5813751u);}
{u32 x=LD(u32,4,(92u+r4),5813755u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5813755u);}
{u32 x=LD(u32,4,(48u+r4),5813759u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5813001u;goto out_flags;}goto L58b309;}
L58b60a:steps+=6;
{u32 x=LD(u32,4,r4,5813770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5813771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5813772u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5813775u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5813776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f58b620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5813792u:goto L58b620;
case 5813876u:goto L58b674;
case 5813884u:goto L58b67c;
case 5813892u:goto L58b684;
case 5813909u:goto L58b695;
case 5813917u:goto L58b69d;
case 5813925u:goto L58b6a5;
case 5813965u:goto L58b6cd;
case 5814008u:goto L58b6f8;
case 5814039u:goto L58b717;
case 5814046u:goto L58b71e;
case 5814076u:goto L58b73c;
case 5814083u:goto L58b743;
case 5814113u:goto L58b761;
case 5814120u:goto L58b768;
case 5814150u:goto L58b786;
case 5814157u:goto L58b78d;
case 5814187u:goto L58b7ab;
case 5814194u:goto L58b7b2;
case 5814224u:goto L58b7d0;
case 5814231u:goto L58b7d7;
case 5814261u:goto L58b7f5;
case 5814268u:goto L58b7fc;
case 5814324u:goto L58b834;
case 5814331u:goto L58b83b;
case 5814360u:goto L58b858;
case 5814400u:goto L58b880;
case 5814407u:goto L58b887;
case 5814462u:goto L58b8be;
case 5814469u:goto L58b8c5;
case 5814519u:goto L58b8f7;
case 5814526u:goto L58b8fe;
case 5814576u:goto L58b930;
case 5814583u:goto L58b937;
case 5814636u:goto L58b96c;
case 5814643u:goto L58b973;
case 5814696u:goto L58b9a8;
case 5814703u:goto L58b9af;
case 5814756u:goto L58b9e4;
case 5814763u:goto L58b9eb;
case 5814795u:goto L58ba0b;
case 5814835u:goto L58ba33;
case 5814842u:goto L58ba3a;
case 5814887u:goto L58ba67;
case 5814894u:goto L58ba6e;
case 5814932u:goto L58ba94;
case 5814939u:goto L58ba9b;
case 5814984u:goto L58bac8;
case 5814991u:goto L58bacf;
case 5815029u:goto L58baf5;
case 5815036u:goto L58bafc;
case 5815081u:goto L58bb29;
case 5815088u:goto L58bb30;
case 5815126u:goto L58bb56;
case 5815133u:goto L58bb5d;
case 5815178u:goto L58bb8a;
case 5815185u:goto L58bb91;
case 5815223u:goto L58bbb7;
case 5815230u:goto L58bbbe;
case 5815275u:goto L58bbeb;
case 5815282u:goto L58bbf2;
case 5815320u:goto L58bc18;
case 5815327u:goto L58bc1f;
case 5815372u:goto L58bc4c;
case 5815379u:goto L58bc53;
case 5815429u:goto L58bc85;
case 5815464u:goto L58bca8;
case 5815473u:goto L58bcb1;
case 5815480u:goto L58bcb8;
case 5815502u:goto L58bcce;
case 5815509u:goto L58bcd5;
case 5815536u:goto L58bcf0;
case 5815547u:goto L58bcfb;
case 5815696u:goto L58bd90;
case 5815744u:goto L58bdc0;
case 5815751u:goto L58bdc7;
case 5815782u:goto L58bde6;
case 5815789u:goto L58bded;
case 5815820u:goto L58be0c;
case 5815827u:goto L58be13;
case 5815861u:goto L58be35;
case 5815868u:goto L58be3c;
case 5815902u:goto L58be5e;
case 5815909u:goto L58be65;
case 5815940u:goto L58be84;
case 5815947u:goto L58be8b;
case 5815994u:goto L58beba;
case 5816032u:goto L58bee0;
case 5816053u:goto L58bef5;
case 5816062u:goto L58befe;
case 5816090u:goto L58bf1a;
case 5816103u:goto L58bf27;
case 5816111u:goto L58bf2f;
case 5816118u:goto L58bf36;
case 5816132u:goto L58bf44;
case 5816140u:goto L58bf4c;
case 5816153u:goto L58bf59;
case 5816166u:goto L58bf66;
case 5816174u:goto L58bf6e;
case 5816191u:goto L58bf7f;
case 5816201u:goto L58bf89;
case 5816203u:goto L58bf8b;
case 5816437u:goto L58c075;
case 5816684u:goto L58c16c;
case 5816708u:goto L58c184;
case 5816796u:goto L58c1dc;
case 5816807u:goto L58c1e7;
case 5816907u:goto L58c24b;
case 5816914u:goto L58c252;
case 5817043u:goto L58c2d3;
case 5817048u:goto L58c2d8;
case 5817054u:goto L58c2de;
case 5817065u:goto L58c2e9;
case 5817216u:goto L58c380;
case 5817267u:goto L58c3b3;
case 5817274u:goto L58c3ba;
case 5817305u:goto L58c3d9;
case 5817312u:goto L58c3e0;
case 5817343u:goto L58c3ff;
case 5817350u:goto L58c406;
case 5817384u:goto L58c428;
case 5817391u:goto L58c42f;
case 5817425u:goto L58c451;
case 5817432u:goto L58c458;
case 5817460u:goto L58c474;
case 5817467u:goto L58c47b;
case 5817517u:goto L58c4ad;
case 5817552u:goto L58c4d0;
case 5817570u:goto L58c4e2;
case 5817579u:goto L58c4eb;
case 5817610u:goto L58c50a;
case 5817623u:goto L58c517;
case 5817631u:goto L58c51f;
case 5817638u:goto L58c526;
case 5817652u:goto L58c534;
case 5817660u:goto L58c53c;
case 5817673u:goto L58c549;
case 5817686u:goto L58c556;
case 5817694u:goto L58c55e;
case 5817711u:goto L58c56f;
case 5817721u:goto L58c579;
case 5817723u:goto L58c57b;
case 5817960u:goto L58c668;
case 5818207u:goto L58c75f;
case 5818231u:goto L58c777;
case 5818319u:goto L58c7cf;
case 5818330u:goto L58c7da;
case 5818427u:goto L58c83b;
case 5818434u:goto L58c842;
case 5818563u:goto L58c8c3;
case 5818584u:goto L58c8d8;
case 5818624u:goto L58c900;
case 5818650u:goto L58c91a;
case 5818657u:goto L58c921;
case 5818689u:goto L58c941;
case 5818708u:goto L58c954;
case 5818719u:goto L58c95f;
case 5818883u:goto L58ca03;
case 5818931u:goto L58ca33;
case 5818938u:goto L58ca3a;
case 5818972u:goto L58ca5c;
case 5818979u:goto L58ca63;
case 5819010u:goto L58ca82;
case 5819017u:goto L58ca89;
case 5819051u:goto L58caab;
case 5819058u:goto L58cab2;
case 5819092u:goto L58cad4;
case 5819099u:goto L58cadb;
case 5819127u:goto L58caf7;
case 5819134u:goto L58cafe;
case 5819181u:goto L58cb2d;
case 5819216u:goto L58cb50;
case 5819237u:goto L58cb65;
case 5819246u:goto L58cb6e;
case 5819274u:goto L58cb8a;
case 5819287u:goto L58cb97;
case 5819295u:goto L58cb9f;
case 5819302u:goto L58cba6;
case 5819316u:goto L58cbb4;
case 5819324u:goto L58cbbc;
case 5819341u:goto L58cbcd;
case 5819358u:goto L58cbde;
case 5819366u:goto L58cbe6;
case 5819381u:goto L58cbf5;
case 5819395u:goto L58cc03;
case 5819397u:goto L58cc05;
case 5819628u:goto L58ccec;
case 5819875u:goto L58cde3;
case 5819899u:goto L58cdfb;
case 5819987u:goto L58ce53;
case 5819998u:goto L58ce5e;
case 5820107u:goto L58cecb;
case 5820114u:goto L58ced2;
case 5820239u:goto L58cf4f;
case 5820246u:goto L58cf56;
case 5820252u:goto L58cf5c;
case 5820263u:goto L58cf67;
case 5820432u:goto L58d010;
case 5820480u:goto L58d040;
case 5820487u:goto L58d047;
case 5820521u:goto L58d069;
case 5820528u:goto L58d070;
case 5820559u:goto L58d08f;
case 5820566u:goto L58d096;
case 5820600u:goto L58d0b8;
case 5820607u:goto L58d0bf;
case 5820641u:goto L58d0e1;
case 5820648u:goto L58d0e8;
case 5820676u:goto L58d104;
case 5820683u:goto L58d10b;
case 5820730u:goto L58d13a;
case 5820757u:goto L58d155;
case 5820778u:goto L58d16a;
case 5820787u:goto L58d173;
case 5820815u:goto L58d18f;
case 5820828u:goto L58d19c;
case 5820836u:goto L58d1a4;
case 5820843u:goto L58d1ab;
case 5820857u:goto L58d1b9;
case 5820865u:goto L58d1c1;
case 5820878u:goto L58d1ce;
case 5820894u:goto L58d1de;
case 5820905u:goto L58d1e9;
case 5820922u:goto L58d1fa;
case 5820932u:goto L58d204;
case 5820934u:goto L58d206;
case 5821176u:goto L58d2f8;
case 5821426u:goto L58d3f2;
case 5821450u:goto L58d40a;
case 5821538u:goto L58d462;
case 5821549u:goto L58d46d;
case 5821652u:goto L58d4d4;
case 5821659u:goto L58d4db;
case 5821784u:goto L58d558;
default:goto out_flags;}
L58b620:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5813792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5813804u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(144u+r4),r0,5813810u);
r0=LD(u32,4,(20u+r5),5813817u);
r1=LD(u32,4,(16u+r0),5813820u);
r2=LD(u32,4,(20u+r0),5813823u);
r0=LD(u32,4,(0u+r0),5813826u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5813828u);r4=p;}
ST(u32,4,(56u+r4),r0,5813829u);
r0=LD(u32,4,(8u+r5),5813833u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5813836u);r4=p;}
r6=LD(u32,4,(4u+r0),5813837u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),5813840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r1,5813843u);
r1=(32u+r0);
ST(u32,4,(120u+r4),r2,5813853u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5813860u);r4=p;}
r7=r0;
ST(u32,4,(72u+r4),r1,5813863u);
ST(u32,4,(164u+r4),r2,5813867u);
if(((sf^of)|zf))goto L58b67c;
L58b674:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(72u+r4),r0,5813880u);
L58b67c:steps+=3;
r0=LD(u32,4,(4u+r1),5813884u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5813887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58b695;
L58b684:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(72u+r4),r1,5813896u);
r2=r0;
ST(u32,4,(164u+r4),r0,5813902u);
L58b695:steps+=3;
r0=LD(u32,4,(4u+r7),5813909u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5813912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58b6a5;
L58b69d:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(72u+r4),r0,5813921u);
L58b6a5:steps+=10;
r0=LD(u32,4,(4u+r7),5813925u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5813934u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,5813951u);
ST(u32,4,(80u+r4),r2,5813955u);
if(zf)goto L58d558;
L58b6cd:steps+=13;
r1=LD(u32,4,(72u+r4),5813965u);
r1=LD(u32,4,(4u+r1),5813969u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,5813981u);
r1=LD(u32,4,(4u+r7),5813988u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5813994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5813995u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5813996u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5814001u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5814008u,5814003u);r4=p;pc=t;goto out;}
L58b6f8:steps+=13;
r1=LD(u32,4,(0u+r7),5814008u);
r3=r2;
r2=LD(u32,4,(164u+r4),5814012u);
r6=r0;
r0=LD(u32,4,(0u+r2),5814021u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814023u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814027u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814029u);r4=p;}
ST(u32,4,(32u+r4),r1,5814030u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814039u,5814034u);r4=p;pc=t;goto out;}
L58b717:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814046u,5814041u);r4=p;pc=t;goto out;}
L58b71e:steps+=10;
ST(u32,4,(272u+r4),r0,5814046u);
r0=LD(u32,4,(164u+r4),5814053u);
r0=LD(u32,4,(8u+r0),5814060u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),5814063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814066u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814068u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814070u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814076u,5814071u);r4=p;pc=t;goto out;}
L58b73c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814083u,5814078u);r4=p;pc=t;goto out;}
L58b743:steps+=10;
r1=LD(u32,4,(164u+r4),5814083u);
ST(u32,4,(284u+r4),r0,5814090u);
r0=LD(u32,4,(12u+r1),5814097u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),5814100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814103u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814105u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814106u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814107u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814113u,5814108u);r4=p;pc=t;goto out;}
L58b761:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814120u,5814115u);r4=p;pc=t;goto out;}
L58b768:steps+=10;
r2=LD(u32,4,(164u+r4),5814120u);
ST(u32,4,(280u+r4),r0,5814127u);
r0=LD(u32,4,(16u+r2),5814134u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),5814137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814140u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814142u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814143u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814144u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814150u,5814145u);r4=p;pc=t;goto out;}
L58b786:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814157u,5814152u);r4=p;pc=t;goto out;}
L58b78d:steps+=10;
ST(u32,4,(260u+r4),r0,5814157u);
r0=LD(u32,4,(164u+r4),5814164u);
r0=LD(u32,4,(20u+r0),5814171u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5814174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814177u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814181u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814187u,5814182u);r4=p;pc=t;goto out;}
L58b7ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814194u,5814189u);r4=p;pc=t;goto out;}
L58b7b2:steps+=10;
r1=LD(u32,4,(164u+r4),5814194u);
ST(u32,4,(264u+r4),r0,5814201u);
r0=LD(u32,4,(24u+r1),5814208u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),5814211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814215u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814216u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814218u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814224u,5814219u);r4=p;pc=t;goto out;}
L58b7d0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814231u,5814226u);r4=p;pc=t;goto out;}
L58b7d7:steps+=10;
r2=LD(u32,4,(164u+r4),5814231u);
ST(u32,4,(268u+r4),r0,5814238u);
r0=LD(u32,4,(28u+r2),5814245u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),5814248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814251u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814253u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814255u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814261u,5814256u);r4=p;pc=t;goto out;}
L58b7f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814268u,5814263u);r4=p;pc=t;goto out;}
L58b7fc:steps+=18;
ST(u32,4,(276u+r4),r0,5814268u);
r0=LD(u32,4,(72u+r4),5814275u);
r0=LD(u32,4,(4u+r0),5814279u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5814282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(272u+r4),5814288u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814297u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814299u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814303u);r4=p;}
ST(u32,4,(104u+r4),r1,5814304u);
ST(u32,4,(108u+r4),r3,5814308u);
ST(u32,4,(164u+r4),r2,5814312u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814324u,5814319u);r4=p;pc=t;goto out;}
L58b834:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814331u,5814326u);r4=p;pc=t;goto out;}
L58b83b:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5814331u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5814335u);
r1=LD(u32,4,(0u+r1),5814339u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r0,5814343u);
ST(u32,4,(84u+r4),r1,5814350u);
if(zf)goto L58d558;
L58b858:steps+=13;
r0=LD(u32,4,(76u+r4),5814360u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5814367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814371u);r4=p;}
r3=r0;
ST(u32,4,(120u+r4),r2,5814374u);
r2=LD(u32,4,(152u+r4),5814378u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814385u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5814387u);r4=p;}
ST(u32,4,(128u+r4),r3,5814388u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814400u,5814395u);r4=p;pc=t;goto out;}
L58b880:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814407u,5814402u);r4=p;pc=t;goto out;}
L58b887:steps+=15;
r1=LD(u32,4,(8u+r7),5814407u);
r6=r0;
r0=LD(u32,4,(284u+r4),5814412u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5814419u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,5814423u);
r1=LD(u32,4,(116u+r4),5814427u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814433u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814435u);r4=p;}
ST(u32,4,(220u+r4),r6,5814436u);
ST(u32,4,(200u+r4),r0,5814443u);
ST(u32,4,(204u+r4),r2,5814450u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814462u,5814457u);r4=p;pc=t;goto out;}
L58b8be:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814469u,5814464u);r4=p;pc=t;goto out;}
L58b8c5:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5814469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),5814473u);
ST(u32,4,(108u+r4),r0,5814476u);
r0=LD(u32,4,(280u+r4),5814480u);
ST(u32,4,(40u+r4),r1,5814487u);
r1=LD(u32,4,(116u+r4),5814491u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814497u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814499u);r4=p;}
ST(u32,4,(208u+r4),r0,5814500u);
ST(u32,4,(212u+r4),r2,5814507u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814519u,5814514u);r4=p;pc=t;goto out;}
L58b8f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814526u,5814521u);r4=p;pc=t;goto out;}
L58b8fe:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5814526u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),5814530u);
ST(u32,4,(120u+r4),r0,5814533u);
r0=LD(u32,4,(260u+r4),5814537u);
ST(u32,4,(48u+r4),r1,5814544u);
r1=LD(u32,4,(116u+r4),5814548u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814553u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814554u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814556u);r4=p;}
ST(u32,4,(192u+r4),r0,5814557u);
ST(u32,4,(196u+r4),r2,5814564u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814576u,5814571u);r4=p;pc=t;goto out;}
L58b930:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814583u,5814578u);r4=p;pc=t;goto out;}
L58b937:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5814583u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),5814587u);
ST(u32,4,(128u+r4),r0,5814590u);
r0=LD(u32,4,(264u+r4),5814597u);
ST(u32,4,(52u+r4),r1,5814604u);
r1=LD(u32,4,(116u+r4),5814608u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814613u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814614u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814616u);r4=p;}
ST(u32,4,(184u+r4),r0,5814617u);
ST(u32,4,(188u+r4),r2,5814624u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814636u,5814631u);r4=p;pc=t;goto out;}
L58b96c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814643u,5814638u);r4=p;pc=t;goto out;}
L58b973:steps+=14;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5814643u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),5814647u);
ST(u32,4,(136u+r4),r0,5814650u);
r0=LD(u32,4,(268u+r4),5814657u);
ST(u32,4,(36u+r4),r1,5814664u);
r1=LD(u32,4,(116u+r4),5814668u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814673u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814674u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814676u);r4=p;}
ST(u32,4,(264u+r4),r0,5814677u);
ST(u32,4,(268u+r4),r2,5814684u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814696u,5814691u);r4=p;pc=t;goto out;}
L58b9a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814703u,5814698u);r4=p;pc=t;goto out;}
L58b9af:steps+=14;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5814703u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5814707u);
r7=LD(u32,4,(28u+r7),5814711u);
ST(u32,4,(140u+r4),r0,5814714u);
r0=LD(u32,4,(276u+r4),5814721u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814729u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814732u);r4=p;}
ST(u32,4,(240u+r4),r0,5814733u);
ST(u32,4,(244u+r4),r2,5814740u);
ST(u32,4,(84u+r4),r7,5814747u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814756u,5814751u);r4=p;pc=t;goto out;}
L58b9e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814763u,5814758u);r4=p;pc=t;goto out;}
L58b9eb:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5814765u);
r0=LD(u32,4,(84u+r4),5814769u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),5814773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814782u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5814783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5814788u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5814795u,5814790u);r4=p;pc=t;goto out;}
L58ba0b:steps+=11;
r1=LD(u32,4,(188u+r4),5814795u);
ST(u32,4,(148u+r4),r2,5814802u);
r2=LD(u32,4,(92u+r4),5814809u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814813u);r4=p;}
r2=LD(u32,4,(188u+r4),5814814u);
r7=r0;
r0=LD(u32,4,(92u+r4),5814823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814829u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814835u,5814830u);r4=p;pc=t;goto out;}
L58ba33:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814842u,5814837u);r4=p;pc=t;goto out;}
L58ba3a:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5814844u);
r1=r0;
r0=LD(u32,4,(8u+r2),5814850u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5814860u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),5814871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814878u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814879u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814880u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814881u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814887u,5814882u);r4=p;pc=t;goto out;}
L58ba67:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814894u,5814889u);r4=p;pc=t;goto out;}
L58ba6e:steps+=10;
r1=LD(u32,4,(88u+r4),5814894u);
ST(u32,4,(200u+r4),r0,5814898u);
r0=LD(u32,4,(92u+r4),5814905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814909u);r4=p;}
r2=LD(u32,4,(200u+r4),5814910u);
r0=LD(u32,4,(196u+r4),5814917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5814926u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814932u,5814927u);r4=p;pc=t;goto out;}
L58ba94:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814939u,5814934u);r4=p;pc=t;goto out;}
L58ba9b:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5814941u);
r1=r0;
r0=LD(u32,4,(12u+r2),5814947u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5814957u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),5814968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5814975u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5814976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5814977u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5814978u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5814984u,5814979u);r4=p;pc=t;goto out;}
L58bac8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5814991u,5814986u);r4=p;pc=t;goto out;}
L58bacf:steps+=10;
r1=LD(u32,4,(88u+r4),5814991u);
r2=LD(u32,4,(180u+r4),5814995u);
ST(u32,4,(240u+r4),r0,5815002u);
r0=LD(u32,4,(92u+r4),5815009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815013u);r4=p;}
r0=LD(u32,4,(180u+r4),5815014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815021u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815023u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815029u,5815024u);r4=p;pc=t;goto out;}
L58baf5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815036u,5815031u);r4=p;pc=t;goto out;}
L58bafc:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5815038u);
r1=r0;
r0=LD(u32,4,(16u+r2),5815044u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5815054u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),5815065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815074u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815075u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815081u,5815076u);r4=p;pc=t;goto out;}
L58bb29:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815088u,5815083u);r4=p;pc=t;goto out;}
L58bb30:steps+=10;
r1=LD(u32,4,(88u+r4),5815088u);
r2=LD(u32,4,(172u+r4),5815092u);
ST(u32,4,(236u+r4),r0,5815099u);
r0=LD(u32,4,(92u+r4),5815106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815110u);r4=p;}
r0=LD(u32,4,(172u+r4),5815111u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815118u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815120u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815126u,5815121u);r4=p;pc=t;goto out;}
L58bb56:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815133u,5815128u);r4=p;pc=t;goto out;}
L58bb5d:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5815135u);
r1=r0;
r0=LD(u32,4,(20u+r2),5815141u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5815151u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),5815162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815172u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815178u,5815173u);r4=p;pc=t;goto out;}
L58bb8a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815185u,5815180u);r4=p;pc=t;goto out;}
L58bb91:steps+=10;
r1=LD(u32,4,(88u+r4),5815185u);
r2=LD(u32,4,(252u+r4),5815189u);
ST(u32,4,(212u+r4),r0,5815196u);
r0=LD(u32,4,(92u+r4),5815203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815207u);r4=p;}
r0=LD(u32,4,(252u+r4),5815208u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815217u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815223u,5815218u);r4=p;pc=t;goto out;}
L58bbb7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815230u,5815225u);r4=p;pc=t;goto out;}
L58bbbe:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5815232u);
r1=r0;
r0=LD(u32,4,(24u+r2),5815238u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5815248u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),5815259u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815269u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815275u,5815270u);r4=p;pc=t;goto out;}
L58bbeb:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815282u,5815277u);r4=p;pc=t;goto out;}
L58bbf2:steps+=10;
r1=LD(u32,4,(88u+r4),5815282u);
r2=LD(u32,4,(228u+r4),5815286u);
ST(u32,4,(244u+r4),r0,5815293u);
r0=LD(u32,4,(92u+r4),5815300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815304u);r4=p;}
r0=LD(u32,4,(228u+r4),5815305u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815314u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815320u,5815315u);r4=p;pc=t;goto out;}
L58bc18:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815327u,5815322u);r4=p;pc=t;goto out;}
L58bc1f:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),5815329u);
r1=r0;
r0=LD(u32,4,(28u+r2),5815335u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),5815345u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(148u+r4),5815356u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815364u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815365u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815366u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815372u,5815367u);r4=p;pc=t;goto out;}
L58bc4c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815379u,5815374u);r4=p;pc=t;goto out;}
L58bc53:steps+=11;
r1=LD(u32,4,(76u+r4),5815379u);
r2=LD(u32,4,(12u+r5),5815383u);
ST(u32,4,(220u+r4),r0,5815386u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(156u+r4),5815395u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(100u+r4),r0,5815406u);
r0=LD(u32,4,(160u+r4),5815410u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5815419u);
if(zf)goto L58c8c3;
L58bc85:steps+=12;
r0=LD(u32,4,(84u+r4),5815429u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5815433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),5815437u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815442u);r4=p;}
r3=r2;
r2=LD(u32,4,(92u+r4),5815445u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815449u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5815450u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5815455u);r4=p;}
r7=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5815464u,5815459u);r4=p;pc=t;goto out;}
L58bca8:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815465u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815467u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815473u,5815468u);r4=p;pc=t;goto out;}
L58bcb1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815480u,5815475u);r4=p;pc=t;goto out;}
L58bcb8:steps+=9;
r1=LD(u32,4,(116u+r4),5815480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815484u);r4=p;}
r1=LD(u32,4,(116u+r4),5815485u);
ST(u32,4,(32u+r4),r0,5815489u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815494u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815496u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815502u,5815497u);r4=p;pc=t;goto out;}
L58bcce:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815509u,5815504u);r4=p;pc=t;goto out;}
L58bcd5:steps+=7;
r2=LD(u32,4,(72u+r4),5815509u);
r1=r0;
r0=LD(u32,4,(0u+r2),5815515u);
r2=LD(u32,4,(152u+r4),5815517u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5815524u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58c2d8;
L58bcf0:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5815536u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58c8c3;
L58bcfb:steps+=29;
r0=LD(u32,4,(200u+r4),5815547u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5815555u);
r0=LD(u32,4,(240u+r4),5815562u);
ST(u32,4,(172u+r4),r2,5815569u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5815577u);
r0=LD(u32,4,(236u+r4),5815584u);
ST(u32,4,(180u+r4),r2,5815591u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5815599u);
r0=LD(u32,4,(212u+r4),5815606u);
ST(u32,4,(196u+r4),r2,5815613u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5815621u);
r0=LD(u32,4,(244u+r4),5815628u);
ST(u32,4,(188u+r4),r2,5815635u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5815643u);
r0=LD(u32,4,(220u+r4),5815650u);
ST(u32,4,(148u+r4),r2,5815657u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5815665u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(116u+r4),r2,5815681u);
ST(u32,4,(44u+r4),r1,5815685u);
ST(u32,4,(40u+r4),r0,5815689u);
r1=(0u+r1);
L58bd90:steps+=15;
r0=LD(u32,4,(40u+r4),5815696u);
r1=LD(u32,4,(172u+r4),5815700u);
{u32 x=LD(u32,4,(56u+r4),5815707u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5815707u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5815717u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),5815726u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815733u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815736u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815737u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815738u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815744u,5815739u);r4=p;pc=t;goto out;}
L58bdc0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815751u,5815746u);r4=p;pc=t;goto out;}
L58bdc7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5815751u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),5815755u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815762u);r4=p;}
ST(u32,4,(80u+r4),r0,5815763u);
r0=LD(u32,4,(184u+r4),5815767u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815776u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815782u,5815777u);r4=p;pc=t;goto out;}
L58bde6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815789u,5815784u);r4=p;pc=t;goto out;}
L58bded:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5815789u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5815793u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815801u);r4=p;}
ST(u32,4,(44u+r4),r0,5815802u);
r0=LD(u32,4,(200u+r4),5815806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815814u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815820u,5815815u);r4=p;pc=t;goto out;}
L58be0c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815827u,5815822u);r4=p;pc=t;goto out;}
L58be13:steps+=9;
r1=LD(u32,4,(188u+r4),5815827u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),5815834u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5815841u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815850u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815851u);r4=p;}
ST(u32,4,(68u+r4),r0,5815852u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815861u,5815856u);r4=p;pc=t;goto out;}
L58be35:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815868u,5815863u);r4=p;pc=t;goto out;}
L58be3c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),5815868u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5815875u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815882u);r4=p;}
ST(u32,4,(52u+r4),r0,5815883u);
r0=LD(u32,4,(152u+r4),5815887u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5815896u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815902u,5815897u);r4=p;pc=t;goto out;}
L58be5e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815909u,5815904u);r4=p;pc=t;goto out;}
L58be65:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5815909u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5815916u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5815920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5815921u);r4=p;}
ST(u32,4,(232u+r4),r0,5815922u);
r0=LD(u32,4,(120u+r4),5815929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5815933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5815934u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5815940u,5815935u);r4=p;pc=t;goto out;}
L58be84:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5815947u,5815942u);r4=p;pc=t;goto out;}
L58be8b:steps+=13;
r1=LD(u32,4,(20u+r4),5815947u);
r7=LD(u32,4,(100u+r4),5815951u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5815955u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(44u+r4),5815967u);
ST(u32,4,(16u+r4),r2,5815971u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58c252;
L58beba:steps+=6;
r6=LD(u32,4,(224u+r4),5815994u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r1,5816013u);
ST(u32,4,(224u+r4),r6,5816017u);
goto L58bee0;
L58bee0:steps+=5;
r2=LD(u32,4,(124u+r4),5816032u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,5816041u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5816053u,5816048u);r4=p;pc=t;goto out;}
L58bef5:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5816062u,5816057u);r4=p;pc=t;goto out;}
L58befe:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),5816067u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,5816075u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58bf27;
L58bf1a:steps+=4;
r0=LD(u32,4,(64u+r4),5816090u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5816094u);
ST(u32,4,(32u+r4),r0,5816097u);
goto L58bf2f;
L58bf27:steps+=1;
ST(u32,4,(32u+r4),0u,5816103u);
L58bf2f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58bf44;
L58bf36:steps+=4;
r0=LD(u32,4,(64u+r4),5816118u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5816122u);
ST(u32,4,(24u+r4),r0,5816126u);
goto L58bf4c;
L58bf44:steps+=1;
ST(u32,4,(24u+r4),0u,5816132u);
L58bf4c:steps+=4;
r0=LD(u32,4,(132u+r4),5816140u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58bf66;
L58bf59:steps+=4;
r2=LD(u32,4,(64u+r4),5816153u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5816157u);
ST(u32,4,(60u+r4),r2,5816160u);
goto L58bf6e;
L58bf66:steps+=1;
ST(u32,4,(60u+r4),0u,5816166u);
L58bf6e:steps+=4;
r2=LD(u32,4,(132u+r4),5816174u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),5816185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58bf89;
L58bf7f:steps+=3;
r2=LD(u32,4,(64u+r4),5816191u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5816195u);
goto L58bf8b;
L58bf89:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L58bf8b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(20u+r4),5816203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),5816218u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(84u+r4),r6,5816231u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5816254u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5816262u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),5816279u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(60u+r4),5816294u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(84u+r4),r1,5816321u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(60u+r4),5816338u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5816353u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5816368u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(208u+r4),r3,5816384u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(60u+r4),5816393u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(84u+r4),5816404u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5816411u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(208u+r4),5816416u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,5816424u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),5816433u);
L58c075:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(60u+r4),5816445u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),5816455u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5816469u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5816476u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(208u+r4),5816493u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),5816522u);
r7=LD(u32,4,(36u+r4),5816529u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5816541u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(48u+r4),5816549u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(76u+r4),5816592u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(52u+r4),5816610u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L58c16c:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c1dc;
L58c184:steps+=25;
r2=LD(u32,4,(16u+r4),5816708u);
r1=LD(u32,4,(0u+r2),5816712u);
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
r0=LD(u32,4,(16u+r4),5816782u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5816792u);
goto L58c1e7;
L58c1dc:steps+=3;
r1=LD(u32,4,(16u+r4),5816796u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5816805u);
L58c1e7:steps+=18;
r1=LD(u32,4,(236u+r4),5816807u);
r2=LD(u32,4,(200u+r4),5816814u);
{u32 x=LD(u32,4,(52u+r4),5816821u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5816821u);}
{u32 x=LD(u32,4,(76u+r4),5816825u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5816825u);}
r6=LD(u32,4,(224u+r4),5816829u);
r1=LD(u32,4,(68u+r4),5816836u);
r0=LD(u32,4,(240u+r4),5816840u);
r2=LD(u32,4,(212u+r4),5816847u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),5816854u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),5816861u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),5816868u);
{u32 x=LD(u32,4,(16u+r4),5816875u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5816875u);}
{u32 x=LD(u32,4,(36u+r4),5816880u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5816880u);}
{u32 x=LD(u32,4,(48u+r4),5816884u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5816884u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r6,5816890u);
ST(u32,4,(68u+r4),r1,5816897u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5816032u;goto out_flags;}goto L58bee0;}
L58c24b:steps+=1;
r6=LD(u32,4,(204u+r4),5816907u);
L58c252:steps+=24;
r0=LD(u32,4,(272u+r4),5816914u);
{u32 x=LD(u32,4,(40u+r4),5816921u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5816921u);}
r1=LD(u32,4,(284u+r4),5816925u);
r2=LD(u32,4,(280u+r4),5816932u);
{u32 x=LD(u32,4,(108u+r4),5816939u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5816939u);}
{u32 x=LD(u32,4,(120u+r4),5816943u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5816943u);}
r1=LD(u32,4,(264u+r4),5816947u);
r2=LD(u32,4,(268u+r4),5816954u);
{u32 x=LD(u32,4,(136u+r4),5816961u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5816961u);}
{u32 x=LD(u32,4,(140u+r4),5816968u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5816968u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),5816977u);
{u32 x=LD(u32,4,(44u+r4),5816981u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5816981u);}
r0=LD(u32,4,(156u+r4),5816985u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5816996u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5816996u);}
r0=LD(u32,4,(260u+r4),5817000u);
{u32 x=LD(u32,4,(128u+r4),5817007u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5817007u);}
r0=LD(u32,4,(276u+r4),5817014u);
{u32 x=LD(u32,4,(104u+r4),5817021u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5817021u);}
{u32 x=LD(u32,4,(56u+r4),5817025u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,5817030u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5815696u;goto out_flags;}goto L58bd90;}
L58c2d3:steps+=1;
goto L58c8c3;
L58c2d8:steps+=1;
if(((sf^of)|zf))goto L58c8c3;
L58c2de:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5817054u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58c8c3;
L58c2e9:steps+=29;
r0=LD(u32,4,(200u+r4),5817065u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5817073u);
r0=LD(u32,4,(240u+r4),5817080u);
ST(u32,4,(172u+r4),r2,5817087u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5817095u);
r0=LD(u32,4,(236u+r4),5817102u);
ST(u32,4,(180u+r4),r2,5817109u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5817117u);
r0=LD(u32,4,(212u+r4),5817124u);
ST(u32,4,(196u+r4),r2,5817131u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5817139u);
r0=LD(u32,4,(244u+r4),5817146u);
ST(u32,4,(188u+r4),r2,5817153u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5817161u);
r0=LD(u32,4,(220u+r4),5817168u);
ST(u32,4,(148u+r4),r2,5817175u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,5817183u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,5817199u);
ST(u32,4,(76u+r4),r2,5817203u);
ST(u32,4,(84u+r4),r1,5817207u);
goto L58c380;
L58c380:steps+=15;
r0=LD(u32,4,(84u+r4),5817216u);
r1=LD(u32,4,(168u+r4),5817220u);
{u32 x=LD(u32,4,(56u+r4),5817227u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5817227u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,5817237u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5817249u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),5817252u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817260u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5817261u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5817267u,5817262u);r4=p;pc=t;goto out;}
L58c3b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5817274u,5817269u);r4=p;pc=t;goto out;}
L58c3ba:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5817274u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5817278u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5817285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817286u);r4=p;}
ST(u32,4,(48u+r4),r0,5817287u);
r0=LD(u32,4,(184u+r4),5817291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5817298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817299u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5817305u,5817300u);r4=p;pc=t;goto out;}
L58c3d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5817312u,5817307u);r4=p;pc=t;goto out;}
L58c3e0:steps+=9;
r1=LD(u32,4,(196u+r4),5817312u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5817319u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),5817323u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5817330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5817332u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5817333u);r4=p;}
ST(u32,4,(64u+r4),r0,5817334u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5817343u,5817338u);r4=p;pc=t;goto out;}
L58c3ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5817350u,5817345u);r4=p;pc=t;goto out;}
L58c406:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5817350u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5817357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5817364u);r4=p;}
ST(u32,4,(56u+r4),r0,5817365u);
r0=LD(u32,4,(192u+r4),5817369u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5817378u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5817384u,5817379u);r4=p;pc=t;goto out;}
L58c428:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5817391u,5817386u);r4=p;pc=t;goto out;}
L58c42f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),5817391u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5817398u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5817405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817406u);r4=p;}
ST(u32,4,(44u+r4),r0,5817407u);
r0=LD(u32,4,(152u+r4),5817411u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5817418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5817419u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5817425u,5817420u);r4=p;pc=t;goto out;}
L58c451:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5817432u,5817427u);r4=p;pc=t;goto out;}
L58c458:steps+=9;
r1=LD(u32,4,(116u+r4),5817432u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5817436u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),5817443u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5817447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5817448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5817449u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5817450u);r4=p;}
ST(u32,4,(84u+r4),r0,5817451u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5817460u,5817455u);r4=p;pc=t;goto out;}
L58c474:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5817467u,5817462u);r4=p;pc=t;goto out;}
L58c47b:steps+=13;
r1=LD(u32,4,(248u+r4),5817467u);
r7=LD(u32,4,(100u+r4),5817474u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5817478u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(76u+r4),5817490u);
ST(u32,4,(60u+r4),r2,5817494u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58c842;
L58c4ad:steps+=6;
r6=LD(u32,4,(68u+r4),5817517u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,5817533u);
ST(u32,4,(208u+r4),r6,5817537u);
goto L58c4d0;
L58c4d0:steps+=5;
r2=LD(u32,4,(124u+r4),5817552u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(88u+r4),r7,5817561u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5817570u,5817565u);r4=p;pc=t;goto out;}
L58c4e2:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5817579u,5817574u);r4=p;pc=t;goto out;}
L58c4eb:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),5817584u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(248u+r4),r0,5817592u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c517;
L58c50a:steps+=4;
r0=LD(u32,4,(64u+r4),5817610u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5817614u);
ST(u32,4,(32u+r4),r0,5817617u);
goto L58c51f;
L58c517:steps+=1;
ST(u32,4,(32u+r4),0u,5817623u);
L58c51f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c534;
L58c526:steps+=4;
r0=LD(u32,4,(64u+r4),5817638u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5817642u);
ST(u32,4,(24u+r4),r0,5817646u);
goto L58c53c;
L58c534:steps+=1;
ST(u32,4,(24u+r4),0u,5817652u);
L58c53c:steps+=4;
r0=LD(u32,4,(132u+r4),5817660u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c556;
L58c549:steps+=4;
r2=LD(u32,4,(64u+r4),5817673u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5817677u);
ST(u32,4,(16u+r4),r2,5817680u);
goto L58c55e;
L58c556:steps+=1;
ST(u32,4,(16u+r4),0u,5817686u);
L58c55e:steps+=4;
r2=LD(u32,4,(132u+r4),5817694u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),5817705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c579;
L58c56f:steps+=3;
r2=LD(u32,4,(64u+r4),5817711u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5817715u);
goto L58c57b;
L58c579:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L58c57b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),5817723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),5817741u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,5817754u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5817777u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),5817785u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),5817802u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),5817817u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,5817844u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5817861u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5817876u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5817891u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,5817907u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),5817916u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),5817927u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5817934u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),5817939u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,5817947u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),5817956u);
L58c668:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),5817968u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),5817978u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),5817992u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5817999u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),5818016u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),5818045u);
r7=LD(u32,4,(48u+r4),5818052u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5818064u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(36u+r4),5818072u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(40u+r4),5818115u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(52u+r4),5818133u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L58c75f:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58c7cf;
L58c777:steps+=25;
r2=LD(u32,4,(60u+r4),5818231u);
r1=LD(u32,4,(0u+r2),5818235u);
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
r0=LD(u32,4,(60u+r4),5818305u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5818315u);
goto L58c7da;
L58c7cf:steps+=3;
r1=LD(u32,4,(60u+r4),5818319u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5818328u);
L58c7da:steps+=18;
r1=LD(u32,4,(236u+r4),5818330u);
r2=LD(u32,4,(200u+r4),5818337u);
{u32 x=LD(u32,4,(52u+r4),5818344u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5818344u);}
{u32 x=LD(u32,4,(40u+r4),5818348u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5818348u);}
r6=LD(u32,4,(208u+r4),5818352u);
r1=LD(u32,4,(20u+r4),5818359u);
r0=LD(u32,4,(240u+r4),5818363u);
r2=LD(u32,4,(212u+r4),5818370u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),5818377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),5818384u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(88u+r4),5818391u);
{u32 x=LD(u32,4,(60u+r4),5818395u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5818395u);}
{u32 x=LD(u32,4,(48u+r4),5818400u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5818400u);}
{u32 x=LD(u32,4,(36u+r4),5818404u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5818404u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r6,5818410u);
ST(u32,4,(20u+r4),r1,5818417u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5817552u;goto out_flags;}goto L58c4d0;}
L58c83b:steps+=1;
r6=LD(u32,4,(204u+r4),5818427u);
L58c842:steps+=24;
r0=LD(u32,4,(272u+r4),5818434u);
{u32 x=LD(u32,4,(76u+r4),5818441u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5818441u);}
r1=LD(u32,4,(284u+r4),5818445u);
r2=LD(u32,4,(280u+r4),5818452u);
{u32 x=LD(u32,4,(108u+r4),5818459u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5818459u);}
{u32 x=LD(u32,4,(120u+r4),5818463u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5818463u);}
r1=LD(u32,4,(264u+r4),5818467u);
r2=LD(u32,4,(268u+r4),5818474u);
{u32 x=LD(u32,4,(136u+r4),5818481u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5818481u);}
{u32 x=LD(u32,4,(140u+r4),5818488u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5818488u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),5818497u);
{u32 x=LD(u32,4,(84u+r4),5818501u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5818501u);}
r0=LD(u32,4,(156u+r4),5818505u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5818516u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5818516u);}
r0=LD(u32,4,(260u+r4),5818520u);
{u32 x=LD(u32,4,(128u+r4),5818527u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5818527u);}
r0=LD(u32,4,(276u+r4),5818534u);
{u32 x=LD(u32,4,(104u+r4),5818541u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5818541u);}
{u32 x=LD(u32,4,(56u+r4),5818545u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,5818550u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5817216u;goto out_flags;}goto L58c380;}
L58c8c3:steps+=4;
r0=LD(u32,4,(80u+r4),5818563u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5818567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5818574u);
if(zf)goto L58d558;
L58c8d8:steps+=13;
r0=LD(u32,4,(72u+r4),5818584u);
r1=LD(u32,4,(4u+r0),5818588u);
r7=LD(u32,4,(0u+r0),5818591u);
r3=LD(u32,4,(164u+r4),5818593u);
r0=LD(u32,4,(4u+r3),5818600u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5818606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5818607u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5818608u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5818613u);r4=p;}
ST(u32,4,(104u+r4),r1,5818615u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5818624u,5818619u);r4=p;pc=t;goto out;}
L58c900:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(80u+r4),r0,5818628u);
r0=LD(u32,4,(0u+r3),5818632u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5818637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5818638u);r4=p;}
r0=LD(u32,4,(88u+r4),5818639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5818643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5818644u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5818650u,5818645u);r4=p;pc=t;goto out;}
L58c91a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5818657u,5818652u);r4=p;pc=t;goto out;}
L58c921:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),5818659u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(88u+r4),5818669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r1,5818673u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5818680u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5818680u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5818689u,5818684u);r4=p;pc=t;goto out;}
L58c941:steps+=5;
r1=r0;
r0=LD(u32,4,(152u+r4),5818691u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58cf56;
L58c954:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5818708u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58d558;
L58c95f:steps+=31;
r0=LD(u32,4,(200u+r4),5818719u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5818727u);
r0=LD(u32,4,(240u+r4),5818734u);
ST(u32,4,(172u+r4),r2,5818741u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5818749u);
r0=LD(u32,4,(236u+r4),5818756u);
ST(u32,4,(180u+r4),r2,5818763u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5818771u);
r0=LD(u32,4,(212u+r4),5818778u);
ST(u32,4,(196u+r4),r2,5818785u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5818793u);
r0=LD(u32,4,(244u+r4),5818800u);
ST(u32,4,(188u+r4),r2,5818807u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5818815u);
r0=LD(u32,4,(220u+r4),5818822u);
ST(u32,4,(148u+r4),r2,5818829u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,5818843u);
r2=LD(u32,4,(156u+r4),5818847u);
ST(u32,4,(112u+r4),r0,5818854u);
ST(u32,4,(36u+r4),r1,5818858u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(76u+r4),r0,5818875u);
ST(u32,4,(52u+r4),r1,5818879u);
L58ca03:steps+=15;
r0=LD(u32,4,(52u+r4),5818883u);
{u32 x=LD(u32,4,(56u+r4),5818887u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5818887u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5818897u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(172u+r4),5818906u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5818913u);r4=p;}
r7=r0;
r0=LD(u32,4,(172u+r4),5818916u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5818923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5818924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5818925u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5818931u,5818926u);r4=p;pc=t;goto out;}
L58ca33:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5818938u,5818933u);r4=p;pc=t;goto out;}
L58ca3a:steps+=9;
r1=LD(u32,4,(180u+r4),5818938u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5818945u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),5818949u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5818956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5818957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5818958u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5818959u);r4=p;}
ST(u32,4,(176u+r4),r0,5818960u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5818972u,5818967u);r4=p;pc=t;goto out;}
L58ca5c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5818979u,5818974u);r4=p;pc=t;goto out;}
L58ca63:steps+=9;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5818979u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5818983u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5818990u);r4=p;}
ST(u32,4,(48u+r4),r0,5818991u);
r0=LD(u32,4,(200u+r4),5818995u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5819002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5819003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5819004u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5819010u,5819005u);r4=p;pc=t;goto out;}
L58ca82:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5819017u,5819012u);r4=p;pc=t;goto out;}
L58ca89:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5819017u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5819024u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5819031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5819032u);r4=p;}
ST(u32,4,(48u+r4),r0,5819033u);
r0=LD(u32,4,(192u+r4),5819037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819044u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5819045u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5819051u,5819046u);r4=p;pc=t;goto out;}
L58caab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5819058u,5819053u);r4=p;pc=t;goto out;}
L58cab2:steps+=9;
r1=LD(u32,4,(148u+r4),5819058u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),5819065u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5819072u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5819079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5819080u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5819081u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5819082u);r4=p;}
ST(u32,4,(64u+r4),r0,5819083u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5819092u,5819087u);r4=p;pc=t;goto out;}
L58cad4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5819099u,5819094u);r4=p;pc=t;goto out;}
L58cadb:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5819099u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),5819106u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5819110u);r4=p;}
ST(u32,4,(92u+r4),r0,5819111u);
r0=LD(u32,4,(120u+r4),5819115u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5819119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5819120u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5819121u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5819127u,5819122u);r4=p;pc=t;goto out;}
L58caf7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5819134u,5819129u);r4=p;pc=t;goto out;}
L58cafe:steps+=13;
r1=LD(u32,4,(80u+r4),5819134u);
r7=LD(u32,4,(100u+r4),5819138u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5819142u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(36u+r4),5819154u);
ST(u32,4,(60u+r4),r2,5819158u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58ced2;
L58cb2d:steps+=6;
r6=LD(u32,4,(88u+r4),5819181u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(216u+r4),r1,5819197u);
ST(u32,4,(224u+r4),r6,5819204u);
goto L58cb50;
L58cb50:steps+=5;
r2=LD(u32,4,(124u+r4),5819216u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,5819225u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5819237u,5819232u);r4=p;pc=t;goto out;}
L58cb65:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5819246u,5819241u);r4=p;pc=t;goto out;}
L58cb6e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(132u+r4),5819251u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(88u+r4),r0,5819259u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58cb97;
L58cb8a:steps+=4;
r0=LD(u32,4,(64u+r4),5819274u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5819278u);
ST(u32,4,(32u+r4),r0,5819281u);
goto L58cb9f;
L58cb97:steps+=1;
ST(u32,4,(32u+r4),0u,5819287u);
L58cb9f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58cbb4;
L58cba6:steps+=4;
r0=LD(u32,4,(64u+r4),5819302u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5819306u);
ST(u32,4,(24u+r4),r0,5819310u);
goto L58cbbc;
L58cbb4:steps+=1;
ST(u32,4,(24u+r4),0u,5819316u);
L58cbbc:steps+=5;
r0=LD(u32,4,(132u+r4),5819324u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,5819335u);
if(!cf)goto L58cbde;
L58cbcd:steps+=5;
r2=LD(u32,4,(64u+r4),5819341u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5819345u);
r2=LD(u32,4,(124u+r4),5819348u);
ST(u32,4,(16u+r4),r0,5819352u);
goto L58cbe6;
L58cbde:steps+=1;
ST(u32,4,(16u+r4),0u,5819358u);
L58cbe6:steps+=4;
r0=LD(u32,4,(132u+r4),5819366u);
r0=(1u+r0+(r7<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58cc03;
L58cbf5:steps+=4;
r2=LD(u32,4,(64u+r4),5819381u);
r0=LD(u32,4,(80u+r4),5819385u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5819389u);
goto L58cc05;
L58cc03:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L58cc05:steps+=64;
{u32 x=r1,y=(LD(u32,4,(88u+r4),5819397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),5819412u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5819425u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),5819448u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5819456u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),5819473u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),5819488u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,5819515u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5819535u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5819550u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5819565u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r3,5819581u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),5819587u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),5819598u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),5819608u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),5819613u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(68u+r4),r7,5819618u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),5819624u);
L58ccec:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),5819636u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5819646u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),5819657u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),5819667u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),5819684u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(68u+r4),5819710u);
r7=LD(u32,4,(44u+r4),5819714u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5819726u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(48u+r4),5819737u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(160u+r4),5819780u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(40u+r4),5819801u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L58cde3:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58ce53;
L58cdfb:steps+=25;
r2=LD(u32,4,(60u+r4),5819899u);
r1=LD(u32,4,(0u+r2),5819903u);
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
r0=LD(u32,4,(60u+r4),5819973u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5819983u);
goto L58ce5e;
L58ce53:steps+=3;
r1=LD(u32,4,(60u+r4),5819987u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5819996u);
L58ce5e:steps+=18;
r1=LD(u32,4,(236u+r4),5819998u);
r2=LD(u32,4,(200u+r4),5820005u);
{u32 x=LD(u32,4,(40u+r4),5820012u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5820012u);}
{u32 x=LD(u32,4,(160u+r4),5820016u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5820016u);}
r6=LD(u32,4,(224u+r4),5820023u);
r1=LD(u32,4,(216u+r4),5820030u);
r0=LD(u32,4,(240u+r4),5820037u);
r2=LD(u32,4,(212u+r4),5820044u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),5820051u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),5820058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),5820065u);
{u32 x=LD(u32,4,(60u+r4),5820072u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5820072u);}
{u32 x=LD(u32,4,(44u+r4),5820077u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5820077u);}
{u32 x=LD(u32,4,(48u+r4),5820081u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5820081u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r6,5820087u);
ST(u32,4,(216u+r4),r1,5820094u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5819216u;goto out_flags;}goto L58cb50;}
L58cecb:steps+=1;
r6=LD(u32,4,(204u+r4),5820107u);
L58ced2:steps+=22;
r0=LD(u32,4,(272u+r4),5820114u);
{u32 x=LD(u32,4,(52u+r4),5820121u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5820121u);}
r1=LD(u32,4,(76u+r4),5820125u);
{u32 x=LD(u32,4,(100u+r4),5820129u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5820129u);}
r2=LD(u32,4,(284u+r4),5820133u);
r1=LD(u32,4,(260u+r4),5820140u);
{u32 x=LD(u32,4,(108u+r4),5820147u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5820147u);}
{u32 x=LD(u32,4,(128u+r4),5820151u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5820151u);}
r2=LD(u32,4,(264u+r4),5820158u);
r1=LD(u32,4,(276u+r4),5820165u);
{u32 x=LD(u32,4,(136u+r4),5820172u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5820172u);}
{u32 x=LD(u32,4,(104u+r4),5820179u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5820179u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(208u+r4),5820185u);
{u32 x=LD(u32,4,(36u+r4),5820192u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5820192u);}
r0=LD(u32,4,(280u+r4),5820196u);
{u32 x=LD(u32,4,(120u+r4),5820203u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5820203u);}
r0=LD(u32,4,(268u+r4),5820207u);
{u32 x=LD(u32,4,(140u+r4),5820214u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5820214u);}
{u32 x=LD(u32,4,(56u+r4),5820221u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,5820226u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5818883u;goto out_flags;}goto L58ca03;}
L58cf4f:steps+=6;
{u32 x=LD(u32,4,r4,5820239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5820240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5820241u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5820244u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5820245u);r4+=4;goto out;}
L58cf56:steps+=1;
if(((sf^of)|zf))goto L58d558;
L58cf5c:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5820252u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58d558;
L58cf67:steps+=32;
r0=LD(u32,4,(200u+r4),5820263u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5820271u);
r0=LD(u32,4,(240u+r4),5820278u);
ST(u32,4,(172u+r4),r2,5820285u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5820293u);
r0=LD(u32,4,(236u+r4),5820300u);
ST(u32,4,(180u+r4),r2,5820307u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5820315u);
r0=LD(u32,4,(212u+r4),5820322u);
ST(u32,4,(196u+r4),r2,5820329u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5820337u);
r0=LD(u32,4,(244u+r4),5820344u);
ST(u32,4,(188u+r4),r2,5820351u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5820359u);
r0=LD(u32,4,(220u+r4),5820366u);
ST(u32,4,(148u+r4),r2,5820373u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,5820381u);
r2=LD(u32,4,(156u+r4),5820385u);
ST(u32,4,(112u+r4),r0,5820392u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,5820415u);
ST(u32,4,(52u+r4),r2,5820419u);
ST(u32,4,(36u+r4),r1,5820423u);
goto L58d010;
L58d010:steps+=15;
r0=LD(u32,4,(36u+r4),5820432u);
r1=LD(u32,4,(168u+r4),5820436u);
{u32 x=LD(u32,4,(56u+r4),5820443u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5820443u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5820453u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(172u+r4),5820462u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5820470u);r4=p;}
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820474u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5820480u,5820475u);r4=p;pc=t;goto out;}
L58d040:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5820487u,5820482u);r4=p;pc=t;goto out;}
L58d047:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5820487u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),5820491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820498u);r4=p;}
ST(u32,4,(164u+r4),r0,5820499u);
r0=LD(u32,4,(180u+r4),5820506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820513u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820515u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5820521u,5820516u);r4=p;pc=t;goto out;}
L58d069:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5820528u,5820523u);r4=p;pc=t;goto out;}
L58d070:steps+=9;
r1=LD(u32,4,(196u+r4),5820528u);
r2=LD(u32,4,(192u+r4),5820535u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5820542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5820546u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820549u);r4=p;}
ST(u32,4,(60u+r4),r0,5820550u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5820559u,5820554u);r4=p;pc=t;goto out;}
L58d08f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5820566u,5820561u);r4=p;pc=t;goto out;}
L58d096:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),5820566u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5820573u);
ST(u32,4,(40u+r4),r0,5820580u);
r0=LD(u32,4,(188u+r4),5820584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5820592u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820594u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5820600u,5820595u);r4=p;pc=t;goto out;}
L58d0b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5820607u,5820602u);r4=p;pc=t;goto out;}
L58d0bf:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),5820607u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5820614u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820621u);r4=p;}
ST(u32,4,(52u+r4),r0,5820622u);
r0=LD(u32,4,(148u+r4),5820626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5820633u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820635u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5820641u,5820636u);r4=p;pc=t;goto out;}
L58d0e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5820648u,5820643u);r4=p;pc=t;goto out;}
L58d0e8:steps+=9;
r1=LD(u32,4,(116u+r4),5820648u);
r2=LD(u32,4,(112u+r4),5820652u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5820656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5820663u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5820664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5820665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5820666u);r4=p;}
ST(u32,4,(104u+r4),r0,5820667u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5820676u,5820671u);r4=p;pc=t;goto out;}
L58d104:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5820683u,5820678u);r4=p;pc=t;goto out;}
L58d10b:steps+=13;
r1=LD(u32,4,(80u+r4),5820683u);
r7=LD(u32,4,(100u+r4),5820687u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5820691u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(24u+r4),r2,5820703u);
r2=LD(u32,4,(52u+r4),5820707u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58d4db;
L58d13a:steps+=5;
r3=LD(u32,4,(88u+r4),5820730u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(224u+r4),r1,5820746u);
ST(u32,4,(68u+r4),r3,5820753u);
L58d155:steps+=5;
r7=LD(u32,4,(124u+r4),5820757u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(248u+r4),r2,5820766u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5820778u,5820773u);r4=p;pc=t;goto out;}
L58d16a:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5820787u,5820782u);r4=p;pc=t;goto out;}
L58d173:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(132u+r4),5820792u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(80u+r4),r0,5820800u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58d19c;
L58d18f:steps+=4;
r0=LD(u32,4,(64u+r4),5820815u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5820819u);
ST(u32,4,(32u+r4),r0,5820822u);
goto L58d1a4;
L58d19c:steps+=1;
ST(u32,4,(32u+r4),0u,5820828u);
L58d1a4:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58d1b9;
L58d1ab:steps+=4;
r0=LD(u32,4,(64u+r4),5820843u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5820847u);
ST(u32,4,(16u+r4),r0,5820851u);
goto L58d1c1;
L58d1b9:steps+=1;
ST(u32,4,(16u+r4),0u,5820857u);
L58d1c1:steps+=4;
r0=LD(u32,4,(132u+r4),5820865u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58d1de;
L58d1ce:steps+=4;
r7=LD(u32,4,(64u+r4),5820878u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5820882u);
ST(u32,4,(156u+r4),r7,5820885u);
goto L58d1e9;
L58d1de:steps+=1;
ST(u32,4,(156u+r4),0u,5820894u);
L58d1e9:steps+=4;
r7=LD(u32,4,(132u+r4),5820905u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(124u+r4),5820916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58d204;
L58d1fa:steps+=3;
r2=LD(u32,4,(64u+r4),5820922u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5820926u);
goto L58d206;
L58d204:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L58d206:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),5820934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5820949u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,5820962u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),r6,5820973u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),5820992u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5820997u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),5821014u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(156u+r4),5821024u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,5821054u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(156u+r4),5821074u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5821092u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5821110u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r3,5821126u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(156u+r4),5821132u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(152u+r4),5821146u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),5821156u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),5821161u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,5821166u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),5821172u);
L58d2f8:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(156u+r4),5821184u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5821197u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),5821208u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),5821218u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),5821235u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),5821261u);
r7=LD(u32,4,(44u+r4),5821265u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5821277u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(48u+r4),5821288u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(160u+r4),5821331u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(40u+r4),5821352u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L58d3f2:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58d462;
L58d40a:steps+=25;
r2=LD(u32,4,(24u+r4),5821450u);
r1=LD(u32,4,(0u+r2),5821454u);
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
r0=LD(u32,4,(24u+r4),5821524u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5821534u);
goto L58d46d;
L58d462:steps+=3;
r1=LD(u32,4,(24u+r4),5821538u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5821547u);
L58d46d:steps+=18;
r2=LD(u32,4,(200u+r4),5821549u);
{u32 x=LD(u32,4,(160u+r4),5821556u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5821556u);}
r1=LD(u32,4,(236u+r4),5821563u);
{u32 x=LD(u32,4,(40u+r4),5821570u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5821570u);}
r2=LD(u32,4,(212u+r4),5821574u);
r3=LD(u32,4,(68u+r4),5821581u);
r1=LD(u32,4,(224u+r4),5821585u);
{u32 x=LD(u32,4,(48u+r4),5821592u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5821592u);}
r0=LD(u32,4,(240u+r4),5821596u);
{u32 x=r3,y=(LD(u32,4,(244u+r4),5821603u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(220u+r4),5821610u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),5821617u);
{u32 x=LD(u32,4,(24u+r4),5821624u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5821624u);}
{u32 x=LD(u32,4,(44u+r4),5821629u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5821629u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r3,5821635u);
ST(u32,4,(224u+r4),r1,5821639u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5820757u;goto out_flags;}goto L58d155;}
L58d4d4:steps+=1;
r6=LD(u32,4,(204u+r4),5821652u);
L58d4db:steps+=22;
r0=LD(u32,4,(272u+r4),5821659u);
{u32 x=LD(u32,4,(52u+r4),5821666u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5821666u);}
r1=LD(u32,4,(76u+r4),5821670u);
{u32 x=LD(u32,4,(100u+r4),5821674u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5821674u);}
r2=LD(u32,4,(284u+r4),5821678u);
r1=LD(u32,4,(260u+r4),5821685u);
{u32 x=LD(u32,4,(108u+r4),5821692u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5821692u);}
{u32 x=LD(u32,4,(128u+r4),5821696u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,5821696u);}
r2=LD(u32,4,(264u+r4),5821703u);
r1=LD(u32,4,(276u+r4),5821710u);
{u32 x=LD(u32,4,(136u+r4),5821717u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5821717u);}
{u32 x=LD(u32,4,(104u+r4),5821724u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5821724u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(208u+r4),5821730u);
{u32 x=LD(u32,4,(36u+r4),5821737u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5821737u);}
r0=LD(u32,4,(280u+r4),5821741u);
{u32 x=LD(u32,4,(120u+r4),5821748u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5821748u);}
r0=LD(u32,4,(268u+r4),5821752u);
{u32 x=LD(u32,4,(140u+r4),5821759u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5821759u);}
{u32 x=LD(u32,4,(56u+r4),5821766u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r6,5821771u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5820432u;goto out_flags;}goto L58d010;}
L58d558:steps+=6;
{u32 x=LD(u32,4,r4,5821784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5821785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5821786u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5821789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5821790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f58d560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5821792u:goto L58d560;
case 5821876u:goto L58d5b4;
case 5821884u:goto L58d5bc;
case 5821892u:goto L58d5c4;
case 5821906u:goto L58d5d2;
case 5821914u:goto L58d5da;
case 5821924u:goto L58d5e4;
case 5822131u:goto L58d6b3;
case 5822167u:goto L58d6d7;
case 5822195u:goto L58d6f3;
case 5822202u:goto L58d6fa;
case 5822235u:goto L58d71b;
case 5822242u:goto L58d722;
case 5822275u:goto L58d743;
case 5822282u:goto L58d74a;
case 5822315u:goto L58d76b;
case 5822322u:goto L58d772;
case 5822352u:goto L58d790;
case 5822359u:goto L58d797;
case 5822392u:goto L58d7b8;
case 5822399u:goto L58d7bf;
case 5822432u:goto L58d7e0;
case 5822439u:goto L58d7e7;
case 5822493u:goto L58d81d;
case 5822500u:goto L58d824;
case 5822526u:goto L58d83e;
case 5822564u:goto L58d864;
case 5822571u:goto L58d86b;
case 5822610u:goto L58d892;
case 5822617u:goto L58d899;
case 5822656u:goto L58d8c0;
case 5822663u:goto L58d8c7;
case 5822702u:goto L58d8ee;
case 5822709u:goto L58d8f5;
case 5822748u:goto L58d91c;
case 5822755u:goto L58d923;
case 5822794u:goto L58d94a;
case 5822801u:goto L58d951;
case 5822840u:goto L58d978;
case 5822847u:goto L58d97f;
case 5822878u:goto L58d99e;
case 5822913u:goto L58d9c1;
case 5822920u:goto L58d9c8;
case 5822966u:goto L58d9f6;
case 5822973u:goto L58d9fd;
case 5823007u:goto L58da1f;
case 5823014u:goto L58da26;
case 5823060u:goto L58da54;
case 5823067u:goto L58da5b;
case 5823101u:goto L58da7d;
case 5823108u:goto L58da84;
case 5823154u:goto L58dab2;
case 5823161u:goto L58dab9;
case 5823195u:goto L58dadb;
case 5823202u:goto L58dae2;
case 5823248u:goto L58db10;
case 5823255u:goto L58db17;
case 5823289u:goto L58db39;
case 5823296u:goto L58db40;
case 5823342u:goto L58db6e;
case 5823349u:goto L58db75;
case 5823383u:goto L58db97;
case 5823390u:goto L58db9e;
case 5823436u:goto L58dbcc;
case 5823443u:goto L58dbd3;
case 5823487u:goto L58dbff;
case 5823522u:goto L58dc22;
case 5823535u:goto L58dc2f;
case 5823542u:goto L58dc36;
case 5823563u:goto L58dc4b;
case 5823570u:goto L58dc52;
case 5823594u:goto L58dc6a;
case 5823605u:goto L58dc75;
case 5823763u:goto L58dd13;
case 5823812u:goto L58dd44;
case 5823819u:goto L58dd4b;
case 5823850u:goto L58dd6a;
case 5823857u:goto L58dd71;
case 5823888u:goto L58dd90;
case 5823895u:goto L58dd97;
case 5823926u:goto L58ddb6;
case 5823933u:goto L58ddbd;
case 5823958u:goto L58ddd6;
case 5823965u:goto L58dddd;
case 5823990u:goto L58ddf6;
case 5823997u:goto L58ddfd;
case 5824044u:goto L58de2c;
case 5824048u:goto L58de30;
case 5824080u:goto L58de50;
case 5824092u:goto L58de5c;
case 5824094u:goto L58de5e;
case 5824213u:goto L58ded5;
case 5824342u:goto L58df56;
case 5824354u:goto L58df62;
case 5824437u:goto L58dfb5;
case 5824545u:goto L58e021;
case 5824550u:goto L58e026;
case 5824556u:goto L58e02c;
case 5824567u:goto L58e037;
case 5824726u:goto L58e0d6;
case 5824775u:goto L58e107;
case 5824782u:goto L58e10e;
case 5824813u:goto L58e12d;
case 5824820u:goto L58e134;
case 5824851u:goto L58e153;
case 5824858u:goto L58e15a;
case 5824889u:goto L58e179;
case 5824896u:goto L58e180;
case 5824921u:goto L58e199;
case 5824928u:goto L58e1a0;
case 5824953u:goto L58e1b9;
case 5824960u:goto L58e1c0;
case 5825010u:goto L58e1f2;
case 5825024u:goto L58e200;
case 5825056u:goto L58e220;
case 5825068u:goto L58e22c;
case 5825070u:goto L58e22e;
case 5825185u:goto L58e2a1;
case 5825305u:goto L58e319;
case 5825317u:goto L58e325;
case 5825406u:goto L58e37e;
case 5825514u:goto L58e3ea;
case 5825535u:goto L58e3ff;
case 5825568u:goto L58e420;
case 5825600u:goto L58e440;
case 5825607u:goto L58e447;
case 5825634u:goto L58e462;
case 5825650u:goto L58e472;
case 5825661u:goto L58e47d;
case 5825820u:goto L58e51c;
case 5825869u:goto L58e54d;
case 5825876u:goto L58e554;
case 5825907u:goto L58e573;
case 5825914u:goto L58e57a;
case 5825945u:goto L58e599;
case 5825952u:goto L58e5a0;
case 5825983u:goto L58e5bf;
case 5825990u:goto L58e5c6;
case 5826015u:goto L58e5df;
case 5826022u:goto L58e5e6;
case 5826047u:goto L58e5ff;
case 5826054u:goto L58e606;
case 5826101u:goto L58e635;
case 5826112u:goto L58e640;
case 5826144u:goto L58e660;
case 5826156u:goto L58e66c;
case 5826158u:goto L58e66e;
case 5826273u:goto L58e6e1;
case 5826393u:goto L58e759;
case 5826405u:goto L58e765;
case 5826488u:goto L58e7b8;
case 5826599u:goto L58e827;
case 5826606u:goto L58e82e;
case 5826612u:goto L58e834;
case 5826623u:goto L58e83f;
case 5826782u:goto L58e8de;
case 5826831u:goto L58e90f;
case 5826838u:goto L58e916;
case 5826869u:goto L58e935;
case 5826876u:goto L58e93c;
case 5826907u:goto L58e95b;
case 5826914u:goto L58e962;
case 5826945u:goto L58e981;
case 5826952u:goto L58e988;
case 5826977u:goto L58e9a1;
case 5826984u:goto L58e9a8;
case 5827009u:goto L58e9c1;
case 5827016u:goto L58e9c8;
case 5827059u:goto L58e9f3;
case 5827093u:goto L58ea15;
case 5827105u:goto L58ea21;
case 5827107u:goto L58ea23;
case 5827236u:goto L58eaa4;
case 5827371u:goto L58eb2b;
case 5827383u:goto L58eb37;
case 5827458u:goto L58eb82;
case 5827569u:goto L58ebf1;
default:goto out_flags;}
L58d560:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5821792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5821804u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,5821810u);
r0=LD(u32,4,(20u+r5),5821814u);
r1=LD(u32,4,(16u+r0),5821817u);
r2=LD(u32,4,(20u+r0),5821820u);
r0=LD(u32,4,(0u+r0),5821823u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5821825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5821826u);r4=p;}
ST(u32,4,(236u+r4),r0,5821827u);
r0=LD(u32,4,(8u+r5),5821834u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5821837u);r4=p;}
r7=LD(u32,4,(4u+r0),5821838u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5821841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r4),r1,5821844u);
r1=(32u+r0);
ST(u32,4,(244u+r4),r2,5821854u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(60u+r4),r1,5821866u);
ST(u32,4,(124u+r4),r2,5821870u);
if(((sf^of)|zf))goto L58d5bc;
L58d5b4:steps+=3;
r6=r1;
ST(u32,4,(60u+r4),r0,5821878u);
r1=r0;
L58d5bc:steps+=3;
r0=LD(u32,4,(4u+r1),5821884u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5821887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58d5d2;
L58d5c4:steps+=4;
ST(u32,4,(60u+r4),r2,5821892u);
ST(u32,4,(124u+r4),r1,5821896u);
r2=r1;
r1=LD(u32,4,(60u+r4),5821902u);
L58d5d2:steps+=3;
r0=LD(u32,4,(4u+r6),5821906u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5821909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58d5e4;
L58d5da:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(60u+r4),r0,5821918u);
r1=r0;
L58d5e4:steps+=61;
r0=LD(u32,4,(24u+r5),5821924u);
r7=LD(u32,4,(8u+r6),5821927u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5821930u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,5821936u);
r7=LD(u32,4,(4u+r0),5821939u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),5821942u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,5821949u);
r7=LD(u32,4,(8u+r0),5821952u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),5821955u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,5821962u);
r7=LD(u32,4,(12u+r0),5821965u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),5821968u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,5821975u);
r7=LD(u32,4,(8u+r1),5821978u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5821981u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,5821987u);
r7=LD(u32,4,(12u+r1),5821990u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5821993u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,5822000u);
r7=LD(u32,4,(16u+r1),5822003u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5822006u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,5822013u);
r7=LD(u32,4,(12u+r0),5822016u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),5822019u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,5822026u);
r7=LD(u32,4,(8u+r2),5822029u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5822032u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,5822038u);
r7=LD(u32,4,(12u+r2),5822041u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5822044u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,5822051u);
r7=LD(u32,4,(16u+r2),5822054u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5822057u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,5822064u);
r0=LD(u32,4,(12u+r0),5822067u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),5822070u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,5822077u);
r7=LD(u32,4,(4u+r6),5822080u);
ST(u32,4,(12u+r4),r0,5822083u);
r0=LD(u32,4,(4u+r2),5822087u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5822110u);
ST(u32,4,(116u+r4),r3,5822114u);
ST(u32,4,(232u+r4),r2,5822118u);
if(zf)goto L58ebf1;
L58d6b3:steps+=11;
r1=LD(u32,4,(4u+r1),5822131u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822138u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5822145u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5822153u);r4=p;}
ST(u32,4,(128u+r4),r1,5822155u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5822167u,5822162u);r4=p;pc=t;goto out;}
L58d6d7:steps+=13;
r1=LD(u32,4,(0u+r6),5822167u);
r7=r2;
r2=LD(u32,4,(124u+r4),5822171u);
r3=r0;
r0=LD(u32,4,(0u+r2),5822177u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822179u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822183u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822185u);r4=p;}
ST(u32,4,(32u+r4),r1,5822186u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822195u,5822190u);r4=p;pc=t;goto out;}
L58d6f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822202u,5822197u);r4=p;pc=t;goto out;}
L58d6fa:steps+=12;
r1=LD(u32,4,(8u+r6),5822202u);
ST(u32,4,(228u+r4),r0,5822205u);
r0=LD(u32,4,(124u+r4),5822212u);
r0=LD(u32,4,(8u+r0),5822216u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822219u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822223u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822225u);r4=p;}
ST(u32,4,(56u+r4),r1,5822226u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822235u,5822230u);r4=p;pc=t;goto out;}
L58d71b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822242u,5822237u);r4=p;pc=t;goto out;}
L58d722:steps+=12;
r2=LD(u32,4,(124u+r4),5822242u);
r1=LD(u32,4,(12u+r6),5822246u);
ST(u32,4,(212u+r4),r0,5822249u);
r0=LD(u32,4,(12u+r2),5822256u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822259u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822265u);r4=p;}
ST(u32,4,(52u+r4),r1,5822266u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822275u,5822270u);r4=p;pc=t;goto out;}
L58d743:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822282u,5822277u);r4=p;pc=t;goto out;}
L58d74a:steps+=12;
r1=LD(u32,4,(16u+r6),5822282u);
ST(u32,4,(224u+r4),r0,5822285u);
r0=LD(u32,4,(124u+r4),5822292u);
r0=LD(u32,4,(16u+r0),5822296u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822299u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822303u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822304u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822305u);r4=p;}
ST(u32,4,(44u+r4),r1,5822306u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822315u,5822310u);r4=p;pc=t;goto out;}
L58d76b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822322u,5822317u);r4=p;pc=t;goto out;}
L58d772:steps+=11;
r1=LD(u32,4,(20u+r6),5822322u);
ST(u32,4,(220u+r4),r0,5822325u);
r0=LD(u32,4,(12u+r4),5822332u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822336u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822342u);r4=p;}
ST(u32,4,(40u+r4),r1,5822343u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822352u,5822347u);r4=p;pc=t;goto out;}
L58d790:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822359u,5822354u);r4=p;pc=t;goto out;}
L58d797:steps+=12;
r2=LD(u32,4,(124u+r4),5822359u);
r1=LD(u32,4,(24u+r6),5822363u);
ST(u32,4,(204u+r4),r0,5822366u);
r0=LD(u32,4,(24u+r2),5822373u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822376u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822380u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822381u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822382u);r4=p;}
ST(u32,4,(48u+r4),r1,5822383u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822392u,5822387u);r4=p;pc=t;goto out;}
L58d7b8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822399u,5822394u);r4=p;pc=t;goto out;}
L58d7bf:steps+=12;
r6=LD(u32,4,(28u+r6),5822399u);
ST(u32,4,(208u+r4),r0,5822402u);
r0=LD(u32,4,(124u+r4),5822409u);
r0=LD(u32,4,(28u+r0),5822413u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822416u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822422u);r4=p;}
ST(u32,4,(80u+r4),r6,5822423u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822432u,5822427u);r4=p;pc=t;goto out;}
L58d7e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822439u,5822434u);r4=p;pc=t;goto out;}
L58d7e7:steps+=18;
r1=LD(u32,4,(60u+r4),5822439u);
r6=LD(u32,4,(20u+r4),5822443u);
ST(u32,4,(216u+r4),r0,5822447u);
r0=LD(u32,4,(4u+r1),5822454u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(228u+r4),5822462u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5822472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822473u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822475u);r4=p;}
ST(u32,4,(124u+r4),r1,5822476u);
ST(u32,4,(64u+r4),r0,5822480u);
ST(u32,4,(68u+r4),r2,5822484u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822493u,5822488u);r4=p;pc=t;goto out;}
L58d81d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822500u,5822495u);r4=p;pc=t;goto out;}
L58d824:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5822500u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),5822504u);
r1=LD(u32,4,(0u+r2),5822508u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,5822512u);
ST(u32,4,(120u+r4),r1,5822516u);
if(zf)goto L58ebf1;
L58d83e:steps+=14;
r0=LD(u32,4,(116u+r4),5822526u);
r1=LD(u32,4,(48u+r4),5822530u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822542u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),5822545u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5822549u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822550u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5822551u);r4=p;}
ST(u32,4,(268u+r4),r7,5822552u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822564u,5822559u);r4=p;pc=t;goto out;}
L58d864:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822571u,5822566u);r4=p;pc=t;goto out;}
L58d86b:steps+=11;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5822571u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822575u);r4=p;}
ST(u32,4,(60u+r4),r0,5822576u);
r0=LD(u32,4,(216u+r4),5822580u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5822588u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822590u);r4=p;}
ST(u32,4,(160u+r4),r0,5822591u);
ST(u32,4,(164u+r4),r2,5822598u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822610u,5822605u);r4=p;pc=t;goto out;}
L58d892:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822617u,5822612u);r4=p;pc=t;goto out;}
L58d899:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5822617u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822621u);r4=p;}
ST(u32,4,(72u+r4),r0,5822622u);
r0=LD(u32,4,(228u+r4),5822626u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5822634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822636u);r4=p;}
ST(u32,4,(168u+r4),r0,5822637u);
ST(u32,4,(172u+r4),r2,5822644u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822656u,5822651u);r4=p;pc=t;goto out;}
L58d8c0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822663u,5822658u);r4=p;pc=t;goto out;}
L58d8c7:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5822663u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822667u);r4=p;}
ST(u32,4,(84u+r4),r0,5822668u);
r0=LD(u32,4,(224u+r4),5822672u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5822680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822681u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822682u);r4=p;}
ST(u32,4,(152u+r4),r0,5822683u);
ST(u32,4,(156u+r4),r2,5822690u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822702u,5822697u);r4=p;pc=t;goto out;}
L58d8ee:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822709u,5822704u);r4=p;pc=t;goto out;}
L58d8f5:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5822709u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822713u);r4=p;}
ST(u32,4,(76u+r4),r0,5822714u);
r0=LD(u32,4,(208u+r4),5822718u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5822726u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822728u);r4=p;}
ST(u32,4,(144u+r4),r0,5822729u);
ST(u32,4,(148u+r4),r2,5822736u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822748u,5822743u);r4=p;pc=t;goto out;}
L58d91c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822755u,5822750u);r4=p;pc=t;goto out;}
L58d923:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5822755u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822759u);r4=p;}
ST(u32,4,(80u+r4),r0,5822760u);
r0=LD(u32,4,(212u+r4),5822764u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5822772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822774u);r4=p;}
ST(u32,4,(200u+r4),r0,5822775u);
ST(u32,4,(204u+r4),r2,5822782u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822794u,5822789u);r4=p;pc=t;goto out;}
L58d94a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822801u,5822796u);r4=p;pc=t;goto out;}
L58d951:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5822801u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822805u);r4=p;}
ST(u32,4,(88u+r4),r0,5822806u);
r0=LD(u32,4,(220u+r4),5822810u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5822818u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822820u);r4=p;}
ST(u32,4,(208u+r4),r0,5822821u);
ST(u32,4,(212u+r4),r2,5822828u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822840u,5822835u);r4=p;pc=t;goto out;}
L58d978:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822847u,5822842u);r4=p;pc=t;goto out;}
L58d97f:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5822847u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5822851u);
r0=LD(u32,4,(120u+r4),5822855u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5822859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822865u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5822866u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5822871u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5822878u,5822873u);r4=p;pc=t;goto out;}
L58d99e:steps+=10;
r1=LD(u32,4,(144u+r4),5822878u);
ST(u32,4,(52u+r4),r2,5822885u);
r2=LD(u32,4,(108u+r4),5822889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822893u);r4=p;}
ST(u32,4,(52u+r4),r0,5822894u);
r0=LD(u32,4,(152u+r4),5822898u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822905u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5822907u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822913u,5822908u);r4=p;pc=t;goto out;}
L58d9c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822920u,5822915u);r4=p;pc=t;goto out;}
L58d9c8:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),5822922u);
r1=r0;
r0=LD(u32,4,(8u+r2),5822928u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5822938u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5822947u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5822953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5822957u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5822958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5822959u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5822960u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5822966u,5822961u);r4=p;pc=t;goto out;}
L58d9f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5822973u,5822968u);r4=p;pc=t;goto out;}
L58d9fd:steps+=9;
r1=LD(u32,4,(108u+r4),5822973u);
r2=LD(u32,4,(156u+r4),5822977u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5822984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5822985u);r4=p;}
ST(u32,4,(172u+r4),r0,5822986u);
r0=LD(u32,4,(160u+r4),5822993u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823001u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823007u,5823002u);r4=p;pc=t;goto out;}
L58da1f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823014u,5823009u);r4=p;pc=t;goto out;}
L58da26:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),5823016u);
r1=r0;
r0=LD(u32,4,(12u+r2),5823022u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5823032u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5823041u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5823047u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823054u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823060u,5823055u);r4=p;pc=t;goto out;}
L58da54:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823067u,5823062u);r4=p;pc=t;goto out;}
L58da5b:steps+=9;
r1=LD(u32,4,(108u+r4),5823067u);
r2=LD(u32,4,(140u+r4),5823071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5823079u);r4=p;}
ST(u32,4,(180u+r4),r0,5823080u);
r0=LD(u32,4,(144u+r4),5823087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823095u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823101u,5823096u);r4=p;pc=t;goto out;}
L58da7d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823108u,5823103u);r4=p;pc=t;goto out;}
L58da84:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),5823110u);
r1=r0;
r0=LD(u32,4,(16u+r2),5823116u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),5823126u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5823135u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5823141u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823148u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823154u,5823149u);r4=p;pc=t;goto out;}
L58dab2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823161u,5823156u);r4=p;pc=t;goto out;}
L58dab9:steps+=9;
r1=LD(u32,4,(108u+r4),5823161u);
r2=LD(u32,4,(132u+r4),5823165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823172u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5823173u);r4=p;}
ST(u32,4,(176u+r4),r0,5823174u);
r0=LD(u32,4,(136u+r4),5823181u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823188u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823189u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823195u,5823190u);r4=p;pc=t;goto out;}
L58dadb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823202u,5823197u);r4=p;pc=t;goto out;}
L58dae2:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),5823204u);
r1=r0;
r0=LD(u32,4,(20u+r2),5823210u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5823220u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5823229u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5823235u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823242u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823248u,5823243u);r4=p;pc=t;goto out;}
L58db10:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823255u,5823250u);r4=p;pc=t;goto out;}
L58db17:steps+=9;
r1=LD(u32,4,(108u+r4),5823255u);
r2=LD(u32,4,(188u+r4),5823259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5823267u);r4=p;}
ST(u32,4,(188u+r4),r0,5823268u);
r0=LD(u32,4,(192u+r4),5823275u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823283u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823289u,5823284u);r4=p;pc=t;goto out;}
L58db39:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823296u,5823291u);r4=p;pc=t;goto out;}
L58db40:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),5823298u);
r1=r0;
r0=LD(u32,4,(24u+r2),5823304u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5823314u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5823323u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5823329u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823336u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823342u,5823337u);r4=p;pc=t;goto out;}
L58db6e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823349u,5823344u);r4=p;pc=t;goto out;}
L58db75:steps+=9;
r1=LD(u32,4,(108u+r4),5823349u);
r2=LD(u32,4,(196u+r4),5823353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5823361u);r4=p;}
ST(u32,4,(184u+r4),r0,5823362u);
r0=LD(u32,4,(200u+r4),5823369u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823377u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823383u,5823378u);r4=p;pc=t;goto out;}
L58db97:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823390u,5823385u);r4=p;pc=t;goto out;}
L58db9e:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),5823392u);
r1=r0;
r0=LD(u32,4,(28u+r2),5823398u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),5823408u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),5823417u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),5823423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823428u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823429u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823430u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823436u,5823431u);r4=p;pc=t;goto out;}
L58dbcc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823443u,5823438u);r4=p;pc=t;goto out;}
L58dbd3:steps+=11;
r1=LD(u32,4,(116u+r4),5823443u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),5823449u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,5823454u);
r0=LD(u32,4,(12u+r5),5823461u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(112u+r4),5823467u);
ST(u32,4,(88u+r4),r2,5823471u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5823477u);
if(zf)goto L58e3ea;
L58dbff:steps+=12;
r0=LD(u32,4,(120u+r4),5823487u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5823491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),5823495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823499u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5823501u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5823504u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5823511u);r4=p;}
ST(u32,4,(28u+r4),r0,5823513u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5823522u,5823517u);r4=p;pc=t;goto out;}
L58dc22:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823523u);r4=p;}
r0=LD(u32,4,(20u+r4),5823524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823529u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823535u,5823530u);r4=p;pc=t;goto out;}
L58dc2f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823542u,5823537u);r4=p;pc=t;goto out;}
L58dc36:steps+=8;
r1=LD(u32,4,(252u+r4),5823542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823549u);r4=p;}
ST(u32,4,(16u+r4),r0,5823550u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823557u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823563u,5823558u);r4=p;pc=t;goto out;}
L58dc4b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823570u,5823565u);r4=p;pc=t;goto out;}
L58dc52:steps+=7;
r2=LD(u32,4,(60u+r4),5823570u);
r1=r0;
r0=LD(u32,4,(0u+r2),5823576u);
r2=LD(u32,4,(100u+r4),5823578u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5823582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58e026;
L58dc6a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5823594u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58e3ea;
L58dc75:steps+=32;
r0=LD(u32,4,(164u+r4),5823605u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5823613u);
r0=LD(u32,4,(172u+r4),5823620u);
ST(u32,4,(132u+r4),r2,5823627u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5823635u);
r0=LD(u32,4,(168u+r4),5823642u);
ST(u32,4,(140u+r4),r2,5823649u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5823657u);
r0=LD(u32,4,(180u+r4),5823664u);
ST(u32,4,(156u+r4),r2,5823671u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5823679u);
r0=LD(u32,4,(176u+r4),5823686u);
ST(u32,4,(148u+r4),r2,5823693u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5823701u);
r0=LD(u32,4,(192u+r4),5823705u);
ST(u32,4,(108u+r4),r2,5823712u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5823717u);
r0=LD(u32,4,(96u+r4),5823721u);
ST(u32,4,(52u+r4),r2,5823725u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(56u+r4),5823736u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r2,5823751u);
ST(u32,4,(40u+r4),r1,5823755u);
ST(u32,4,(36u+r4),r0,5823759u);
L58dd13:steps+=15;
r3=LD(u32,4,(36u+r4),5823763u);
r1=LD(u32,4,(132u+r4),5823767u);
{u32 x=LD(u32,4,(44u+r4),5823774u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5823774u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5823787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),5823794u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823801u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823804u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823805u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823806u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823812u,5823807u);r4=p;pc=t;goto out;}
L58dd44:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823819u,5823814u);r4=p;pc=t;goto out;}
L58dd4b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5823819u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5823823u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823830u);r4=p;}
ST(u32,4,(120u+r4),r0,5823831u);
r0=LD(u32,4,(144u+r4),5823835u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823844u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823850u,5823845u);r4=p;pc=t;goto out;}
L58dd6a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823857u,5823852u);r4=p;pc=t;goto out;}
L58dd71:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5823857u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5823861u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823869u);r4=p;}
ST(u32,4,(72u+r4),r0,5823870u);
r0=LD(u32,4,(160u+r4),5823874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823881u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823882u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823888u,5823883u);r4=p;pc=t;goto out;}
L58dd90:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823895u,5823890u);r4=p;pc=t;goto out;}
L58dd97:steps+=9;
r1=LD(u32,4,(148u+r4),5823895u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),5823902u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),5823906u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823914u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823915u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823916u);r4=p;}
ST(u32,4,(48u+r4),r0,5823917u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823926u,5823921u);r4=p;pc=t;goto out;}
L58ddb6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823933u,5823928u);r4=p;pc=t;goto out;}
L58ddbd:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5823933u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),5823937u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823941u);r4=p;}
ST(u32,4,(28u+r4),r0,5823942u);
r0=LD(u32,4,(112u+r4),5823946u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823951u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5823952u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823958u,5823953u);r4=p;pc=t;goto out;}
L58ddd6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823965u,5823960u);r4=p;pc=t;goto out;}
L58dddd:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5823965u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5823969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5823973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5823974u);r4=p;}
ST(u32,4,(36u+r4),r0,5823975u);
r0=LD(u32,4,(56u+r4),5823979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5823983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5823984u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5823990u,5823985u);r4=p;pc=t;goto out;}
L58ddf6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5823997u,5823992u);r4=p;pc=t;goto out;}
L58ddfd:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5823997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5824001u);
r6=LD(u32,4,(40u+r4),5824005u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(20u+r4),r0,5824017u);
ST(u32,4,(16u+r4),r1,5824021u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58dfb5;
L58de2c:steps+=1;
r4=(0u+r4);
L58de30:steps+=8;
r2=LD(u32,4,(28u+r4),5824048u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(236u+r4),5824055u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),5824071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58de5c;
L58de50:steps+=3;
r1=LD(u32,4,(240u+r4),5824080u);
r3=LD(u32,4,(0u+r1+(r0<<2)),5824087u);
goto L58de5e;
L58de5c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58de5e:steps+=31;
r0=LD(u32,4,(24u+r5),5824094u);
r1=LD(u32,4,(4u+r0),5824097u);
r2=LD(u32,4,(0u+r0),5824100u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5824102u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),5824107u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5824110u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5824115u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5824156u);
r0=LD(u32,4,(8u+r0),5824159u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5824162u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58df56;
L58ded5:steps+=32;
r0=LD(u32,4,(16u+r4),5824213u);
r3=LD(u32,4,(0u+r0),5824217u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(184u+r4),r0,5824257u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(184u+r4),5824271u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(184u+r4),5824285u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5824328u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5824338u);
goto L58df62;
L58df56:steps+=3;
r2=LD(u32,4,(16u+r4),5824342u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5824352u);
L58df62:steps+=16;
r0=LD(u32,4,(164u+r4),5824354u);
{u32 x=LD(u32,4,(116u+r4),5824361u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5824361u);}
r0=LD(u32,4,(180u+r4),5824365u);
r1=LD(u32,4,(172u+r4),5824372u);
{u32 x=LD(u32,4,(24u+r4),5824379u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5824379u);}
{u32 x=LD(u32,4,(64u+r4),5824383u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5824383u);}
r0=LD(u32,4,(20u+r4),5824387u);
r2=LD(u32,4,(168u+r4),5824391u);
r1=LD(u32,4,(176u+r4),5824398u);
{u32 x=r0,y=(LD(u32,4,(192u+r4),5824405u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5824412u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5824412u);}
{u32 x=LD(u32,4,(32u+r4),5824417u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5824417u);}
{u32 x=LD(u32,4,(28u+r4),5824421u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5824421u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5824427u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5824048u;goto out_flags;}goto L58de30;}
L58dfb5:steps+=21;
r0=LD(u32,4,(228u+r4),5824437u);
{u32 x=LD(u32,4,(56u+r4),5824444u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5824444u);}
{u32 x=LD(u32,4,(36u+r4),5824448u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5824448u);}
r2=LD(u32,4,(12u+r4),5824452u);
r0=LD(u32,4,(120u+r4),5824456u);
{u32 x=LD(u32,4,(40u+r4),5824460u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5824460u);}
{u32 x=LD(u32,4,(88u+r4),5824464u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5824464u);}
r1=LD(u32,4,(212u+r4),5824468u);
r2=LD(u32,4,(224u+r4),5824475u);
r0=LD(u32,4,(220u+r4),5824482u);
{u32 x=LD(u32,4,(68u+r4),5824489u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5824489u);}
{u32 x=LD(u32,4,(80u+r4),5824493u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5824493u);}
{u32 x=LD(u32,4,(72u+r4),5824497u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5824497u);}
r1=LD(u32,4,(204u+r4),5824501u);
r2=LD(u32,4,(208u+r4),5824508u);
r0=LD(u32,4,(216u+r4),5824515u);
{u32 x=LD(u32,4,(76u+r4),5824522u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5824522u);}
{u32 x=LD(u32,4,(84u+r4),5824526u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5824526u);}
{u32 x=LD(u32,4,(92u+r4),5824530u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5824530u);}
{u32 x=LD(u32,4,(44u+r4),5824534u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5823763u;goto out_flags;}goto L58dd13;}
L58e021:steps+=1;
goto L58e3ea;
L58e026:steps+=1;
if(((sf^of)|zf))goto L58e3ea;
L58e02c:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5824556u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58e3ea;
L58e037:steps+=32;
r0=LD(u32,4,(164u+r4),5824567u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5824575u);
r0=LD(u32,4,(172u+r4),5824582u);
ST(u32,4,(132u+r4),r2,5824589u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5824597u);
r0=LD(u32,4,(168u+r4),5824604u);
ST(u32,4,(140u+r4),r2,5824611u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5824619u);
r0=LD(u32,4,(180u+r4),5824626u);
ST(u32,4,(156u+r4),r2,5824633u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5824641u);
r0=LD(u32,4,(176u+r4),5824648u);
ST(u32,4,(148u+r4),r2,5824655u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5824663u);
r0=LD(u32,4,(192u+r4),5824667u);
ST(u32,4,(108u+r4),r2,5824674u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5824679u);
r2=LD(u32,4,(96u+r4),5824683u);
ST(u32,4,(48u+r4),r0,5824687u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(56u+r4),5824698u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r0,5824714u);
ST(u32,4,(64u+r4),r2,5824718u);
ST(u32,4,(116u+r4),r1,5824722u);
L58e0d6:steps+=15;
r3=LD(u32,4,(116u+r4),5824726u);
r1=LD(u32,4,(128u+r4),5824730u);
{u32 x=LD(u32,4,(44u+r4),5824737u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5824737u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5824750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5824757u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5824760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5824767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5824768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5824769u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5824775u,5824770u);r4=p;pc=t;goto out;}
L58e107:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5824782u,5824777u);r4=p;pc=t;goto out;}
L58e10e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5824782u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5824786u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5824793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5824794u);r4=p;}
ST(u32,4,(48u+r4),r0,5824795u);
r0=LD(u32,4,(144u+r4),5824799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5824807u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5824813u,5824808u);r4=p;pc=t;goto out;}
L58e12d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5824820u,5824815u);r4=p;pc=t;goto out;}
L58e134:steps+=9;
r1=LD(u32,4,(156u+r4),5824820u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5824827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5824831u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5824838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5824839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5824840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824841u);r4=p;}
ST(u32,4,(52u+r4),r0,5824842u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5824851u,5824846u);r4=p;pc=t;goto out;}
L58e153:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5824858u,5824853u);r4=p;pc=t;goto out;}
L58e15a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5824858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5824862u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5824869u);r4=p;}
ST(u32,4,(32u+r4),r0,5824870u);
r0=LD(u32,4,(152u+r4),5824874u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5824881u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5824882u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5824883u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5824889u,5824884u);r4=p;pc=t;goto out;}
L58e179:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5824896u,5824891u);r4=p;pc=t;goto out;}
L58e180:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5824896u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5824900u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5824904u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5824905u);r4=p;}
ST(u32,4,(32u+r4),r0,5824906u);
r0=LD(u32,4,(112u+r4),5824910u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5824915u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5824921u,5824916u);r4=p;pc=t;goto out;}
L58e199:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5824928u,5824923u);r4=p;pc=t;goto out;}
L58e1a0:steps+=9;
r1=LD(u32,4,(52u+r4),5824928u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5824932u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),5824936u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5824940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5824941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5824942u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5824943u);r4=p;}
ST(u32,4,(48u+r4),r0,5824944u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5824953u,5824948u);r4=p;pc=t;goto out;}
L58e1b9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5824960u,5824955u);r4=p;pc=t;goto out;}
L58e1c0:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5824960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5824964u);
r6=LD(u32,4,(64u+r4),5824968u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(184u+r4),r0,5824980u);
ST(u32,4,(16u+r4),r1,5824987u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58e37e;
L58e1f2:steps+=1;
goto L58e200;
L58e200:steps+=8;
r2=LD(u32,4,(32u+r4),5825024u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(236u+r4),5825031u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),5825047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58e22c;
L58e220:steps+=3;
r1=LD(u32,4,(240u+r4),5825056u);
r3=LD(u32,4,(0u+r1+(r0<<2)),5825063u);
goto L58e22e;
L58e22c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58e22e:steps+=31;
r0=LD(u32,4,(24u+r5),5825070u);
r1=LD(u32,4,(4u+r0),5825073u);
r2=LD(u32,4,(0u+r0),5825076u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),5825078u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),5825083u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),5825086u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5825091u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5825132u);
r0=LD(u32,4,(8u+r0),5825135u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),5825138u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58e319;
L58e2a1:steps+=32;
r0=LD(u32,4,(16u+r4),5825185u);
r3=LD(u32,4,(0u+r0),5825189u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(20u+r4),r0,5825229u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5825240u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r4),5825251u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5825291u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5825301u);
goto L58e325;
L58e319:steps+=3;
r2=LD(u32,4,(16u+r4),5825305u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5825315u);
L58e325:steps+=16;
r0=LD(u32,4,(164u+r4),5825317u);
{u32 x=LD(u32,4,(40u+r4),5825324u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5825324u);}
r0=LD(u32,4,(180u+r4),5825328u);
r1=LD(u32,4,(172u+r4),5825335u);
{u32 x=LD(u32,4,(24u+r4),5825342u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5825342u);}
{u32 x=LD(u32,4,(36u+r4),5825346u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5825346u);}
r0=LD(u32,4,(184u+r4),5825350u);
r2=LD(u32,4,(168u+r4),5825357u);
r1=LD(u32,4,(176u+r4),5825364u);
{u32 x=r0,y=(LD(u32,4,(192u+r4),5825371u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5825378u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5825378u);}
{u32 x=LD(u32,4,(28u+r4),5825383u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5825383u);}
{u32 x=LD(u32,4,(32u+r4),5825387u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5825387u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r0,5825393u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5825024u;goto out_flags;}goto L58e200;}
L58e37e:steps+=21;
r0=LD(u32,4,(228u+r4),5825406u);
{u32 x=LD(u32,4,(56u+r4),5825413u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5825413u);}
{u32 x=LD(u32,4,(64u+r4),5825417u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5825417u);}
r2=LD(u32,4,(12u+r4),5825421u);
r0=LD(u32,4,(120u+r4),5825425u);
{u32 x=LD(u32,4,(116u+r4),5825429u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5825429u);}
{u32 x=LD(u32,4,(88u+r4),5825433u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5825433u);}
r1=LD(u32,4,(212u+r4),5825437u);
r2=LD(u32,4,(224u+r4),5825444u);
r0=LD(u32,4,(220u+r4),5825451u);
{u32 x=LD(u32,4,(68u+r4),5825458u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5825458u);}
{u32 x=LD(u32,4,(80u+r4),5825462u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5825462u);}
{u32 x=LD(u32,4,(72u+r4),5825466u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5825466u);}
r1=LD(u32,4,(204u+r4),5825470u);
r2=LD(u32,4,(208u+r4),5825477u);
r0=LD(u32,4,(216u+r4),5825484u);
{u32 x=LD(u32,4,(76u+r4),5825491u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5825491u);}
{u32 x=LD(u32,4,(84u+r4),5825495u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5825495u);}
{u32 x=LD(u32,4,(92u+r4),5825499u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5825499u);}
{u32 x=LD(u32,4,(44u+r4),5825503u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5824726u;goto out_flags;}goto L58e0d6;}
L58e3ea:steps+=4;
r0=LD(u32,4,(232u+r4),5825514u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5825521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5825525u);
if(zf)goto L58ebf1;
L58e3ff:steps+=12;
r0=LD(u32,4,(60u+r4),5825535u);
r7=LD(u32,4,(4u+r0),5825539u);
r6=LD(u32,4,(0u+r0),5825542u);
r3=LD(u32,4,(124u+r4),5825544u);
r0=LD(u32,4,(4u+r3),5825548u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825554u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825555u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5825556u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5825561u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5825568u,5825563u);r4=p;pc=t;goto out;}
L58e420:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(232u+r4),r0,5825572u);
r0=LD(u32,4,(0u+r3),5825579u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825585u);r4=p;}
r0=LD(u32,4,(240u+r4),5825586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5825594u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5825600u,5825595u);r4=p;pc=t;goto out;}
L58e440:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5825607u,5825602u);r4=p;pc=t;goto out;}
L58e447:steps+=8;
r1=r0;
r0=LD(u32,4,(112u+r4),5825609u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5825618u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5825618u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(184u+r4),r1,5825620u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5825634u,5825629u);r4=p;pc=t;goto out;}
L58e462:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),5825636u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58e82e;
L58e472:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5825650u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58ebf1;
L58e47d:steps+=32;
r0=LD(u32,4,(164u+r4),5825661u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5825669u);
r0=LD(u32,4,(172u+r4),5825676u);
ST(u32,4,(132u+r4),r2,5825683u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5825691u);
r0=LD(u32,4,(168u+r4),5825698u);
ST(u32,4,(140u+r4),r2,5825705u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5825713u);
r0=LD(u32,4,(180u+r4),5825720u);
ST(u32,4,(156u+r4),r2,5825727u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5825735u);
r0=LD(u32,4,(176u+r4),5825742u);
ST(u32,4,(148u+r4),r2,5825749u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5825757u);
r0=LD(u32,4,(192u+r4),5825761u);
ST(u32,4,(108u+r4),r2,5825768u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,5825779u);
r1=LD(u32,4,(56u+r4),5825783u);
ST(u32,4,(52u+r4),r2,5825787u);
r2=LD(u32,4,(96u+r4),5825791u);
ST(u32,4,(48u+r4),r0,5825795u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r0,5825812u);
ST(u32,4,(24u+r4),r1,5825816u);
L58e51c:steps+=15;
r3=LD(u32,4,(24u+r4),5825820u);
{u32 x=LD(u32,4,(44u+r4),5825824u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5825824u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5825837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),5825844u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5825851u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),5825854u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5825861u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825863u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5825869u,5825864u);r4=p;pc=t;goto out;}
L58e54d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5825876u,5825871u);r4=p;pc=t;goto out;}
L58e554:steps+=9;
r1=LD(u32,4,(140u+r4),5825876u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5825883u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5825887u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5825894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5825895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5825896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825897u);r4=p;}
ST(u32,4,(116u+r4),r0,5825898u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5825907u,5825902u);r4=p;pc=t;goto out;}
L58e573:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5825914u,5825909u);r4=p;pc=t;goto out;}
L58e57a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5825914u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),5825918u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5825925u);r4=p;}
ST(u32,4,(116u+r4),r0,5825926u);
r0=LD(u32,4,(160u+r4),5825930u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5825937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5825939u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5825945u,5825940u);r4=p;pc=t;goto out;}
L58e599:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5825952u,5825947u);r4=p;pc=t;goto out;}
L58e5a0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5825952u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5825956u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5825963u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5825964u);r4=p;}
ST(u32,4,(48u+r4),r0,5825965u);
r0=LD(u32,4,(152u+r4),5825969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5825976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5825977u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5825983u,5825978u);r4=p;pc=t;goto out;}
L58e5bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5825990u,5825985u);r4=p;pc=t;goto out;}
L58e5c6:steps+=9;
r1=LD(u32,4,(108u+r4),5825990u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5825994u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5825998u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5826004u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826005u);r4=p;}
ST(u32,4,(52u+r4),r0,5826006u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5826015u,5826010u);r4=p;pc=t;goto out;}
L58e5df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5826022u,5826017u);r4=p;pc=t;goto out;}
L58e5e6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5826022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),5826026u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826030u);r4=p;}
ST(u32,4,(32u+r4),r0,5826031u);
r0=LD(u32,4,(56u+r4),5826035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5826040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5826041u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5826047u,5826042u);r4=p;pc=t;goto out;}
L58e5ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5826054u,5826049u);r4=p;pc=t;goto out;}
L58e606:steps+=13;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5826054u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),5826058u);
r6=LD(u32,4,(32u+r4),5826062u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(20u+r4),r0,5826074u);
ST(u32,4,(16u+r4),r2,5826078u);
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58e7b8;
L58e635:steps+=1;
goto L58e640;
L58e640:steps+=8;
r1=LD(u32,4,(28u+r4),5826112u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(236u+r4),5826119u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(244u+r4),5826135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58e66c;
L58e660:steps+=3;
r2=LD(u32,4,(240u+r4),5826144u);
r3=LD(u32,4,(0u+r2+(r0<<2)),5826151u);
goto L58e66e;
L58e66c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58e66e:steps+=31;
r0=LD(u32,4,(24u+r5),5826158u);
r1=LD(u32,4,(4u+r0),5826161u);
r2=LD(u32,4,(0u+r0),5826164u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),5826166u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),5826171u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(100u+r4),5826174u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),5826179u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5826220u);
r0=LD(u32,4,(8u+r0),5826223u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5826226u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58e759;
L58e6e1:steps+=32;
r0=LD(u32,4,(16u+r4),5826273u);
r3=LD(u32,4,(0u+r0),5826277u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(12u+r4),r0,5826317u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r4),5826328u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),5826339u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5826379u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5826389u);
goto L58e765;
L58e759:steps+=3;
r2=LD(u32,4,(16u+r4),5826393u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5826403u);
L58e765:steps+=16;
r0=LD(u32,4,(164u+r4),5826405u);
{u32 x=LD(u32,4,(100u+r4),5826412u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5826412u);}
r0=LD(u32,4,(180u+r4),5826416u);
r1=LD(u32,4,(172u+r4),5826423u);
{u32 x=LD(u32,4,(36u+r4),5826430u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5826430u);}
{u32 x=LD(u32,4,(112u+r4),5826434u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5826434u);}
r0=LD(u32,4,(20u+r4),5826438u);
r2=LD(u32,4,(168u+r4),5826442u);
r1=LD(u32,4,(176u+r4),5826449u);
{u32 x=r0,y=(LD(u32,4,(192u+r4),5826456u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5826463u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5826463u);}
{u32 x=LD(u32,4,(40u+r4),5826468u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5826468u);}
{u32 x=LD(u32,4,(28u+r4),5826472u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5826472u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5826478u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5826112u;goto out_flags;}goto L58e640;}
L58e7b8:steps+=21;
r0=LD(u32,4,(228u+r4),5826488u);
{u32 x=LD(u32,4,(56u+r4),5826495u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5826495u);}
{u32 x=LD(u32,4,(24u+r4),5826499u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5826499u);}
r2=LD(u32,4,(184u+r4),5826503u);
r0=LD(u32,4,(120u+r4),5826510u);
{u32 x=LD(u32,4,(32u+r4),5826514u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5826514u);}
{u32 x=LD(u32,4,(88u+r4),5826518u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5826518u);}
r1=LD(u32,4,(212u+r4),5826522u);
r2=LD(u32,4,(224u+r4),5826529u);
r0=LD(u32,4,(220u+r4),5826536u);
{u32 x=LD(u32,4,(68u+r4),5826543u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5826543u);}
{u32 x=LD(u32,4,(80u+r4),5826547u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5826547u);}
{u32 x=LD(u32,4,(72u+r4),5826551u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5826551u);}
r1=LD(u32,4,(204u+r4),5826555u);
r2=LD(u32,4,(208u+r4),5826562u);
r0=LD(u32,4,(216u+r4),5826569u);
{u32 x=LD(u32,4,(76u+r4),5826576u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5826576u);}
{u32 x=LD(u32,4,(84u+r4),5826580u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5826580u);}
{u32 x=LD(u32,4,(92u+r4),5826584u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5826584u);}
{u32 x=LD(u32,4,(44u+r4),5826588u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5825820u;goto out_flags;}goto L58e51c;}
L58e827:steps+=6;
{u32 x=LD(u32,4,r4,5826599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5826600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5826601u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5826604u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5826605u);r4+=4;goto out;}
L58e82e:steps+=1;
if(((sf^of)|zf))goto L58ebf1;
L58e834:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5826612u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58ebf1;
L58e83f:steps+=32;
r0=LD(u32,4,(164u+r4),5826623u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5826631u);
r0=LD(u32,4,(172u+r4),5826638u);
ST(u32,4,(132u+r4),r2,5826645u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5826653u);
r0=LD(u32,4,(168u+r4),5826660u);
ST(u32,4,(140u+r4),r2,5826667u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5826675u);
r0=LD(u32,4,(180u+r4),5826682u);
ST(u32,4,(156u+r4),r2,5826689u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5826697u);
r0=LD(u32,4,(176u+r4),5826704u);
ST(u32,4,(148u+r4),r2,5826711u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5826719u);
r0=LD(u32,4,(192u+r4),5826723u);
ST(u32,4,(108u+r4),r2,5826730u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5826735u);
r2=LD(u32,4,(96u+r4),5826739u);
ST(u32,4,(48u+r4),r0,5826743u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(56u+r4),5826754u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(120u+r4),r0,5826770u);
ST(u32,4,(32u+r4),r2,5826774u);
ST(u32,4,(64u+r4),r1,5826778u);
L58e8de:steps+=15;
r3=LD(u32,4,(64u+r4),5826782u);
r1=LD(u32,4,(128u+r4),5826786u);
{u32 x=LD(u32,4,(44u+r4),5826793u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5826793u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5826806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826813u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5826816u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5826824u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5826825u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5826831u,5826826u);r4=p;pc=t;goto out;}
L58e90f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5826838u,5826833u);r4=p;pc=t;goto out;}
L58e916:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5826838u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5826842u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826850u);r4=p;}
ST(u32,4,(120u+r4),r0,5826851u);
r0=LD(u32,4,(144u+r4),5826855u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5826863u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5826869u,5826864u);r4=p;pc=t;goto out;}
L58e935:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5826876u,5826871u);r4=p;pc=t;goto out;}
L58e93c:steps+=9;
r1=LD(u32,4,(156u+r4),5826876u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5826883u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5826887u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5826896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826897u);r4=p;}
ST(u32,4,(56u+r4),r0,5826898u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5826907u,5826902u);r4=p;pc=t;goto out;}
L58e95b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5826914u,5826909u);r4=p;pc=t;goto out;}
L58e962:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5826914u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5826918u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826925u);r4=p;}
ST(u32,4,(40u+r4),r0,5826926u);
r0=LD(u32,4,(152u+r4),5826930u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5826938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5826939u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5826945u,5826940u);r4=p;pc=t;goto out;}
L58e981:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5826952u,5826947u);r4=p;pc=t;goto out;}
L58e988:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5826952u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),5826956u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826961u);r4=p;}
ST(u32,4,(36u+r4),r0,5826962u);
r0=LD(u32,4,(112u+r4),5826966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5826971u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5826977u,5826972u);r4=p;pc=t;goto out;}
L58e9a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5826984u,5826979u);r4=p;pc=t;goto out;}
L58e9a8:steps+=9;
r1=LD(u32,4,(52u+r4),5826984u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5826988u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),5826992u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5826996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5826997u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5826998u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5826999u);r4=p;}
ST(u32,4,(40u+r4),r0,5827000u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5827009u,5827004u);r4=p;pc=t;goto out;}
L58e9c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5827016u,5827011u);r4=p;pc=t;goto out;}
L58e9c8:steps+=12;
r2=LD(u32,4,(88u+r4),5827016u);
r6=LD(u32,4,(32u+r4),5827020u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5827024u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(96u+r4),r1,5827042u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58eb82;
L58e9f3:steps+=9;
r2=LD(u32,4,(24u+r4),5827059u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(236u+r4),5827068u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(244u+r4),5827084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58ea21;
L58ea15:steps+=3;
r2=LD(u32,4,(240u+r4),5827093u);
r3=LD(u32,4,(0u+r2+(r1<<2)),5827100u);
goto L58ea23;
L58ea21:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58ea23:steps+=32;
r7=LD(u32,4,(24u+r5),5827107u);
r1=LD(u32,4,(8u+r7),5827110u);
r2=LD(u32,4,(0u+r7),5827113u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r4),5827115u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(4u+r7),5827120u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(112u+r4),5827123u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),5827128u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(100u+r4),r3,5827136u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(100u+r4),5827149u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u8,1,(100u+r4),5827165u);
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5827184u);
r7=LD(u32,4,(12u+r7),5827187u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),5827190u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58eb2b;
L58eaa4:steps+=34;
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(232u+r4),r1,5827256u);
r1=LD(u32,4,(96u+r4),5827263u);
r3=LD(u32,4,(0u+r1),5827267u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5827285u);
r2=r3;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5827308u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),5827319u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(232u+r4),5827326u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5827357u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5827367u);
goto L58eb37;
L58eb2b:steps+=3;
r2=LD(u32,4,(96u+r4),5827371u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5827381u);
L58eb37:steps+=14;
r1=LD(u32,4,(164u+r4),5827383u);
{u32 x=LD(u32,4,(112u+r4),5827390u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5827390u);}
r2=LD(u32,4,(172u+r4),5827394u);
r1=LD(u32,4,(168u+r4),5827401u);
{u32 x=LD(u32,4,(40u+r4),5827408u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5827408u);}
{u32 x=LD(u32,4,(36u+r4),5827412u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5827412u);}
r2=LD(u32,4,(180u+r4),5827416u);
r1=LD(u32,4,(176u+r4),5827423u);
{u32 x=LD(u32,4,(96u+r4),5827430u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5827430u);}
{u32 x=LD(u32,4,(28u+r4),5827435u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5827435u);}
{u32 x=LD(u32,4,(24u+r4),5827439u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5827439u);}
{u32 x=r0,y=(LD(u32,4,(192u+r4),5827443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5827059u;goto out_flags;}goto L58e9f3;}
L58eb82:steps+=21;
r0=LD(u32,4,(228u+r4),5827458u);
{u32 x=LD(u32,4,(56u+r4),5827465u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5827465u);}
{u32 x=LD(u32,4,(32u+r4),5827469u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5827469u);}
r2=LD(u32,4,(184u+r4),5827473u);
r0=LD(u32,4,(120u+r4),5827480u);
{u32 x=LD(u32,4,(64u+r4),5827484u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5827484u);}
{u32 x=LD(u32,4,(88u+r4),5827488u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5827488u);}
r1=LD(u32,4,(212u+r4),5827492u);
r2=LD(u32,4,(224u+r4),5827499u);
r0=LD(u32,4,(220u+r4),5827506u);
{u32 x=LD(u32,4,(68u+r4),5827513u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5827513u);}
{u32 x=LD(u32,4,(80u+r4),5827517u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5827517u);}
{u32 x=LD(u32,4,(72u+r4),5827521u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5827521u);}
r1=LD(u32,4,(204u+r4),5827525u);
r2=LD(u32,4,(208u+r4),5827532u);
r0=LD(u32,4,(216u+r4),5827539u);
{u32 x=LD(u32,4,(76u+r4),5827546u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5827546u);}
{u32 x=LD(u32,4,(84u+r4),5827550u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5827550u);}
{u32 x=LD(u32,4,(92u+r4),5827554u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5827554u);}
{u32 x=LD(u32,4,(44u+r4),5827558u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5826782u;goto out_flags;}goto L58e8de;}
L58ebf1:steps+=6;
{u32 x=LD(u32,4,r4,5827569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5827570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5827571u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5827574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5827575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
