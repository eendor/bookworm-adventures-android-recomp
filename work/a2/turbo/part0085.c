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
u32 a2_f574ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5721840u:goto L574ef0;
case 5721922u:goto L574f42;
case 5721924u:goto L574f44;
case 5721930u:goto L574f4a;
case 5721932u:goto L574f4c;
case 5721938u:goto L574f52;
case 5721946u:goto L574f5a;
case 5721963u:goto L574f6b;
case 5721971u:goto L574f73;
case 5721981u:goto L574f7d;
case 5722188u:goto L57504c;
case 5722224u:goto L575070;
case 5722258u:goto L575092;
case 5722265u:goto L575099;
case 5722301u:goto L5750bd;
case 5722308u:goto L5750c4;
case 5722344u:goto L5750e8;
case 5722351u:goto L5750ef;
case 5722387u:goto L575113;
case 5722394u:goto L57511a;
case 5722424u:goto L575138;
case 5722431u:goto L57513f;
case 5722467u:goto L575163;
case 5722474u:goto L57516a;
case 5722510u:goto L57518e;
case 5722517u:goto L575195;
case 5722574u:goto L5751ce;
case 5722581u:goto L5751d5;
case 5722607u:goto L5751ef;
case 5722645u:goto L575215;
case 5722652u:goto L57521c;
case 5722691u:goto L575243;
case 5722698u:goto L57524a;
case 5722737u:goto L575271;
case 5722744u:goto L575278;
case 5722783u:goto L57529f;
case 5722790u:goto L5752a6;
case 5722829u:goto L5752cd;
case 5722836u:goto L5752d4;
case 5722875u:goto L5752fb;
case 5722882u:goto L575302;
case 5722921u:goto L575329;
case 5722928u:goto L575330;
case 5722959u:goto L57534f;
case 5722994u:goto L575372;
case 5723001u:goto L575379;
case 5723047u:goto L5753a7;
case 5723054u:goto L5753ae;
case 5723088u:goto L5753d0;
case 5723095u:goto L5753d7;
case 5723141u:goto L575405;
case 5723148u:goto L57540c;
case 5723182u:goto L57542e;
case 5723189u:goto L575435;
case 5723235u:goto L575463;
case 5723242u:goto L57546a;
case 5723276u:goto L57548c;
case 5723283u:goto L575493;
case 5723329u:goto L5754c1;
case 5723336u:goto L5754c8;
case 5723370u:goto L5754ea;
case 5723377u:goto L5754f1;
case 5723423u:goto L57551f;
case 5723430u:goto L575526;
case 5723464u:goto L575548;
case 5723471u:goto L57554f;
case 5723517u:goto L57557d;
case 5723524u:goto L575584;
case 5723574u:goto L5755b6;
case 5723609u:goto L5755d9;
case 5723622u:goto L5755e6;
case 5723629u:goto L5755ed;
case 5723650u:goto L575602;
case 5723657u:goto L575609;
case 5723681u:goto L575621;
case 5723692u:goto L57562c;
case 5723853u:goto L5756cd;
case 5723902u:goto L5756fe;
case 5723909u:goto L575705;
case 5723940u:goto L575724;
case 5723947u:goto L57572b;
case 5723978u:goto L57574a;
case 5723985u:goto L575751;
case 5724016u:goto L575770;
case 5724023u:goto L575777;
case 5724051u:goto L575793;
case 5724058u:goto L57579a;
case 5724083u:goto L5757b3;
case 5724090u:goto L5757ba;
case 5724137u:goto L5757e9;
case 5724169u:goto L575809;
case 5724181u:goto L575815;
case 5724183u:goto L575817;
case 5724309u:goto L575895;
case 5724561u:goto L575991;
case 5724563u:goto L575993;
case 5724571u:goto L57599b;
case 5724656u:goto L5759f0;
case 5724764u:goto L575a5c;
case 5724769u:goto L575a61;
case 5724775u:goto L575a67;
case 5724786u:goto L575a72;
case 5724948u:goto L575b14;
case 5724997u:goto L575b45;
case 5725004u:goto L575b4c;
case 5725035u:goto L575b6b;
case 5725042u:goto L575b72;
case 5725073u:goto L575b91;
case 5725080u:goto L575b98;
case 5725111u:goto L575bb7;
case 5725118u:goto L575bbe;
case 5725146u:goto L575bda;
case 5725153u:goto L575be1;
case 5725178u:goto L575bfa;
case 5725185u:goto L575c01;
case 5725235u:goto L575c33;
case 5725267u:goto L575c53;
case 5725279u:goto L575c5f;
case 5725281u:goto L575c61;
case 5725407u:goto L575cdf;
case 5725650u:goto L575dd2;
case 5725652u:goto L575dd4;
case 5725660u:goto L575ddc;
case 5725751u:goto L575e37;
case 5725859u:goto L575ea3;
case 5725883u:goto L575ebb;
case 5725919u:goto L575edf;
case 5725951u:goto L575eff;
case 5725958u:goto L575f06;
case 5725988u:goto L575f24;
case 5726004u:goto L575f34;
case 5726015u:goto L575f3f;
case 5726177u:goto L575fe1;
case 5726226u:goto L576012;
case 5726233u:goto L576019;
case 5726267u:goto L57603b;
case 5726274u:goto L576042;
case 5726305u:goto L576061;
case 5726312u:goto L576068;
case 5726343u:goto L576087;
case 5726350u:goto L57608e;
case 5726375u:goto L5760a7;
case 5726382u:goto L5760ae;
case 5726407u:goto L5760c7;
case 5726414u:goto L5760ce;
case 5726461u:goto L5760fd;
case 5726493u:goto L57611d;
case 5726505u:goto L576129;
case 5726507u:goto L57612b;
case 5726636u:goto L5761ac;
case 5726870u:goto L576296;
case 5726872u:goto L576298;
case 5726880u:goto L5762a0;
case 5726968u:goto L5762f8;
case 5727079u:goto L576367;
case 5727086u:goto L57636e;
case 5727092u:goto L576374;
case 5727103u:goto L57637f;
case 5727265u:goto L576421;
case 5727314u:goto L576452;
case 5727321u:goto L576459;
case 5727355u:goto L57647b;
case 5727362u:goto L576482;
case 5727393u:goto L5764a1;
case 5727400u:goto L5764a8;
case 5727431u:goto L5764c7;
case 5727438u:goto L5764ce;
case 5727466u:goto L5764ea;
case 5727473u:goto L5764f1;
case 5727498u:goto L57650a;
case 5727505u:goto L576511;
case 5727552u:goto L576540;
case 5727584u:goto L576560;
case 5727596u:goto L57656c;
case 5727598u:goto L57656e;
case 5727727u:goto L5765ef;
case 5727961u:goto L5766d9;
case 5727963u:goto L5766db;
case 5727971u:goto L5766e3;
case 5728059u:goto L57673b;
case 5728170u:goto L5767aa;
default:goto out_flags;}
L574ef0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5721840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5721852u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(224u+r4),r0,5721858u);
r0=LD(u32,4,(20u+r5),5721865u);
r1=LD(u32,4,(16u+r0),5721868u);
r2=LD(u32,4,(20u+r0),5721871u);
r0=LD(u32,4,(0u+r0),5721874u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5721876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5721877u);r4=p;}
ST(u32,4,(256u+r4),r0,5721878u);
r0=LD(u32,4,(8u+r5),5721885u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5721888u);r4=p;}
r7=LD(u32,4,(4u+r0),5721889u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5721892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r1,5721895u);
r1=(32u+r0);
ST(u32,4,(252u+r4),r2,5721905u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(64u+r4),r1,5721917u);
ST(u32,4,(164u+r4),r2,5721921u);
if(((sf^of)|zf))goto L574f52;
goto L574f4a;
L574f42:steps+=4;
{u32 x=r4,y=r0;r0=x;r4=y;}
{u32 x=((r0>>0)&255u),y=(164u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5721925u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5721925u);}
{u32 x=LD(u8,1,(8u+r6),5721927u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r6),z,5721927u);}
goto L574f4a;
L574f44:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5721924u;if(X->exec(X->cpu,55,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 5721924u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r0),5721925u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5721925u);}
{u32 x=LD(u8,1,(8u+r6),5721927u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r6),z,5721927u);}
L574f4a:steps+=1;
r6=r1;
L574f4c:steps+=2;
ST(u32,4,(64u+r4),r0,5721932u);
r1=r0;
L574f52:steps+=3;
r0=LD(u32,4,(4u+r1),5721938u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5721941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L574f6b;
L574f5a:steps+=4;
ST(u32,4,(64u+r4),r2,5721946u);
ST(u32,4,(164u+r4),r1,5721950u);
r2=r1;
r1=LD(u32,4,(64u+r4),5721959u);
L574f6b:steps+=3;
r0=LD(u32,4,(4u+r6),5721963u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5721966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L574f7d;
L574f73:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(64u+r4),r0,5721975u);
r1=r0;
L574f7d:steps+=61;
r0=LD(u32,4,(24u+r5),5721981u);
r7=LD(u32,4,(8u+r6),5721984u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5721987u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,5721993u);
r7=LD(u32,4,(4u+r0),5721996u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),5721999u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,5722006u);
r7=LD(u32,4,(8u+r0),5722009u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),5722012u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,5722019u);
r7=LD(u32,4,(12u+r0),5722022u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),5722025u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,5722032u);
r7=LD(u32,4,(8u+r1),5722035u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5722038u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,5722044u);
r7=LD(u32,4,(12u+r1),5722047u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5722050u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,5722057u);
r7=LD(u32,4,(16u+r1),5722060u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5722063u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,5722070u);
r7=LD(u32,4,(12u+r0),5722073u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),5722076u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,5722083u);
r7=LD(u32,4,(8u+r2),5722086u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),5722089u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,5722095u);
r7=LD(u32,4,(12u+r2),5722098u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),5722101u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,5722108u);
r7=LD(u32,4,(16u+r2),5722111u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),5722114u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,5722121u);
r0=LD(u32,4,(12u+r0),5722124u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),5722127u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,5722134u);
r7=LD(u32,4,(4u+r6),5722137u);
ST(u32,4,(20u+r4),r0,5722140u);
r0=LD(u32,4,(4u+r2),5722144u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5722167u);
ST(u32,4,(48u+r4),r3,5722171u);
ST(u32,4,(204u+r4),r2,5722175u);
if(zf)goto L5767aa;
L57504c:steps+=11;
r1=LD(u32,4,(4u+r1),5722188u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722195u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5722202u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5722210u);r4=p;}
ST(u32,4,(148u+r4),r1,5722212u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5722224u,5722219u);r4=p;pc=t;goto out;}
L575070:steps+=13;
r1=LD(u32,4,(0u+r6),5722224u);
r7=r2;
r2=LD(u32,4,(164u+r4),5722228u);
r3=r0;
r0=LD(u32,4,(0u+r2),5722237u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722239u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722245u);r4=p;}
ST(u32,4,(132u+r4),r1,5722246u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722258u,5722253u);r4=p;pc=t;goto out;}
L575092:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722265u,5722260u);r4=p;pc=t;goto out;}
L575099:steps+=12;
r1=LD(u32,4,(8u+r6),5722265u);
ST(u32,4,(228u+r4),r0,5722268u);
r0=LD(u32,4,(164u+r4),5722275u);
r0=LD(u32,4,(8u+r0),5722282u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722285u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722289u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722291u);r4=p;}
ST(u32,4,(40u+r4),r1,5722292u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722301u,5722296u);r4=p;pc=t;goto out;}
L5750bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722308u,5722303u);r4=p;pc=t;goto out;}
L5750c4:steps+=12;
r2=LD(u32,4,(164u+r4),5722308u);
r1=LD(u32,4,(12u+r6),5722315u);
ST(u32,4,(244u+r4),r0,5722318u);
r0=LD(u32,4,(12u+r2),5722325u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722328u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722332u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722334u);r4=p;}
ST(u32,4,(68u+r4),r1,5722335u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722344u,5722339u);r4=p;pc=t;goto out;}
L5750e8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722351u,5722346u);r4=p;pc=t;goto out;}
L5750ef:steps+=12;
r1=LD(u32,4,(16u+r6),5722351u);
ST(u32,4,(220u+r4),r0,5722354u);
r0=LD(u32,4,(164u+r4),5722361u);
r0=LD(u32,4,(16u+r0),5722368u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722371u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722377u);r4=p;}
ST(u32,4,(72u+r4),r1,5722378u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722387u,5722382u);r4=p;pc=t;goto out;}
L575113:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722394u,5722389u);r4=p;pc=t;goto out;}
L57511a:steps+=11;
r1=LD(u32,4,(20u+r6),5722394u);
ST(u32,4,(224u+r4),r0,5722397u);
r0=LD(u32,4,(20u+r4),5722404u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722408u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722412u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722414u);r4=p;}
ST(u32,4,(56u+r4),r1,5722415u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722424u,5722419u);r4=p;pc=t;goto out;}
L575138:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722431u,5722426u);r4=p;pc=t;goto out;}
L57513f:steps+=12;
r2=LD(u32,4,(164u+r4),5722431u);
r1=LD(u32,4,(24u+r6),5722438u);
ST(u32,4,(232u+r4),r0,5722441u);
r0=LD(u32,4,(24u+r2),5722448u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722451u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722455u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722457u);r4=p;}
ST(u32,4,(52u+r4),r1,5722458u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722467u,5722462u);r4=p;pc=t;goto out;}
L575163:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722474u,5722469u);r4=p;pc=t;goto out;}
L57516a:steps+=12;
r6=LD(u32,4,(28u+r6),5722474u);
ST(u32,4,(248u+r4),r0,5722477u);
r0=LD(u32,4,(164u+r4),5722484u);
r0=LD(u32,4,(28u+r0),5722491u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722494u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722500u);r4=p;}
ST(u32,4,(60u+r4),r6,5722501u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722510u,5722505u);r4=p;pc=t;goto out;}
L57518e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722517u,5722512u);r4=p;pc=t;goto out;}
L575195:steps+=18;
r1=LD(u32,4,(64u+r4),5722517u);
r6=LD(u32,4,(16u+r4),5722521u);
ST(u32,4,(216u+r4),r0,5722525u);
r0=LD(u32,4,(4u+r1),5722532u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(228u+r4),5722540u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5722550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722551u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722553u);r4=p;}
ST(u32,4,(140u+r4),r1,5722554u);
ST(u32,4,(88u+r4),r0,5722561u);
ST(u32,4,(92u+r4),r2,5722565u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722574u,5722569u);r4=p;pc=t;goto out;}
L5751ce:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722581u,5722576u);r4=p;pc=t;goto out;}
L5751d5:steps+=7;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5722581u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5722585u);
r1=LD(u32,4,(0u+r2),5722589u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5722593u);
ST(u32,4,(84u+r4),r1,5722597u);
if(zf)goto L5767aa;
L5751ef:steps+=14;
r0=LD(u32,4,(48u+r4),5722607u);
r1=LD(u32,4,(72u+r4),5722611u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722623u);r4=p;}
r6=r0;
r0=LD(u32,4,(80u+r4),5722626u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5722632u);r4=p;}
ST(u32,4,(228u+r4),r7,5722633u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722645u,5722640u);r4=p;pc=t;goto out;}
L575215:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722652u,5722647u);r4=p;pc=t;goto out;}
L57521c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5722652u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722656u);r4=p;}
ST(u32,4,(72u+r4),r0,5722657u);
r0=LD(u32,4,(248u+r4),5722661u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722671u);r4=p;}
ST(u32,4,(152u+r4),r0,5722672u);
ST(u32,4,(156u+r4),r2,5722679u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722691u,5722686u);r4=p;pc=t;goto out;}
L575243:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722698u,5722693u);r4=p;pc=t;goto out;}
L57524a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5722698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722702u);r4=p;}
ST(u32,4,(96u+r4),r0,5722703u);
r0=LD(u32,4,(224u+r4),5722707u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722715u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722717u);r4=p;}
ST(u32,4,(184u+r4),r0,5722718u);
ST(u32,4,(188u+r4),r2,5722725u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722737u,5722732u);r4=p;pc=t;goto out;}
L575271:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722744u,5722739u);r4=p;pc=t;goto out;}
L575278:steps+=11;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5722744u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722748u);r4=p;}
ST(u32,4,(116u+r4),r0,5722749u);
r0=LD(u32,4,(228u+r4),5722753u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722761u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722763u);r4=p;}
ST(u32,4,(168u+r4),r0,5722764u);
ST(u32,4,(172u+r4),r2,5722771u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722783u,5722778u);r4=p;pc=t;goto out;}
L57529f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722790u,5722785u);r4=p;pc=t;goto out;}
L5752a6:steps+=11;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5722790u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722794u);r4=p;}
ST(u32,4,(108u+r4),r0,5722795u);
r0=LD(u32,4,(236u+r4),5722799u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722807u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722809u);r4=p;}
ST(u32,4,(160u+r4),r0,5722810u);
ST(u32,4,(164u+r4),r2,5722817u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722829u,5722824u);r4=p;pc=t;goto out;}
L5752cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722836u,5722831u);r4=p;pc=t;goto out;}
L5752d4:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5722836u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722840u);r4=p;}
ST(u32,4,(112u+r4),r0,5722841u);
r0=LD(u32,4,(252u+r4),5722845u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722853u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722855u);r4=p;}
ST(u32,4,(280u+r4),r0,5722856u);
ST(u32,4,(284u+r4),r2,5722863u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722875u,5722870u);r4=p;pc=t;goto out;}
L5752fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722882u,5722877u);r4=p;pc=t;goto out;}
L575302:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5722882u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5722886u);r4=p;}
ST(u32,4,(92u+r4),r0,5722887u);
r0=LD(u32,4,(220u+r4),5722891u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5722899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722901u);r4=p;}
ST(u32,4,(288u+r4),r0,5722902u);
ST(u32,4,(292u+r4),r2,5722909u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722921u,5722916u);r4=p;pc=t;goto out;}
L575329:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5722928u,5722923u);r4=p;pc=t;goto out;}
L575330:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5722928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5722932u);
r0=LD(u32,4,(84u+r4),5722936u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5722940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722946u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5722947u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5722952u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5722959u,5722954u);r4=p;pc=t;goto out;}
L57534f:steps+=10;
r1=LD(u32,4,(136u+r4),5722959u);
ST(u32,4,(76u+r4),r2,5722966u);
r2=LD(u32,4,(124u+r4),5722970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5722974u);r4=p;}
ST(u32,4,(76u+r4),r0,5722975u);
r0=LD(u32,4,(144u+r4),5722979u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5722986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5722987u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5722988u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5722994u,5722989u);r4=p;pc=t;goto out;}
L575372:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723001u,5722996u);r4=p;pc=t;goto out;}
L575379:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5723003u);
r1=r0;
r0=LD(u32,4,(8u+r2),5723009u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5723019u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5723028u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5723034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723038u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723041u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723047u,5723042u);r4=p;pc=t;goto out;}
L5753a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723054u,5723049u);r4=p;pc=t;goto out;}
L5753ae:steps+=9;
r1=LD(u32,4,(124u+r4),5723054u);
r2=LD(u32,4,(172u+r4),5723058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723066u);r4=p;}
ST(u32,4,(200u+r4),r0,5723067u);
r0=LD(u32,4,(176u+r4),5723074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723082u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723088u,5723083u);r4=p;pc=t;goto out;}
L5753d0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723095u,5723090u);r4=p;pc=t;goto out;}
L5753d7:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5723097u);
r1=r0;
r0=LD(u32,4,(12u+r2),5723103u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5723113u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5723122u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5723128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723134u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723135u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723141u,5723136u);r4=p;pc=t;goto out;}
L575405:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723148u,5723143u);r4=p;pc=t;goto out;}
L57540c:steps+=9;
r1=LD(u32,4,(124u+r4),5723148u);
r2=LD(u32,4,(156u+r4),5723152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723159u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723160u);r4=p;}
ST(u32,4,(188u+r4),r0,5723161u);
r0=LD(u32,4,(160u+r4),5723168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723176u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723182u,5723177u);r4=p;pc=t;goto out;}
L57542e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723189u,5723184u);r4=p;pc=t;goto out;}
L575435:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5723191u);
r1=r0;
r0=LD(u32,4,(16u+r2),5723197u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),5723207u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5723216u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5723222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723228u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723229u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723235u,5723230u);r4=p;pc=t;goto out;}
L575463:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723242u,5723237u);r4=p;pc=t;goto out;}
L57546a:steps+=9;
r1=LD(u32,4,(124u+r4),5723242u);
r2=LD(u32,4,(148u+r4),5723246u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723254u);r4=p;}
ST(u32,4,(192u+r4),r0,5723255u);
r0=LD(u32,4,(152u+r4),5723262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723270u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723276u,5723271u);r4=p;pc=t;goto out;}
L57548c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723283u,5723278u);r4=p;pc=t;goto out;}
L575493:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5723285u);
r1=r0;
r0=LD(u32,4,(20u+r2),5723291u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),5723301u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5723310u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5723316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723323u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723329u,5723324u);r4=p;pc=t;goto out;}
L5754c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723336u,5723331u);r4=p;pc=t;goto out;}
L5754c8:steps+=9;
r1=LD(u32,4,(124u+r4),5723336u);
r2=LD(u32,4,(268u+r4),5723340u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723347u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723348u);r4=p;}
ST(u32,4,(204u+r4),r0,5723349u);
r0=LD(u32,4,(272u+r4),5723356u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723364u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723370u,5723365u);r4=p;pc=t;goto out;}
L5754ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723377u,5723372u);r4=p;pc=t;goto out;}
L5754f1:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5723379u);
r1=r0;
r0=LD(u32,4,(24u+r2),5723385u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5723395u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5723404u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5723410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723417u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723423u,5723418u);r4=p;pc=t;goto out;}
L57551f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723430u,5723425u);r4=p;pc=t;goto out;}
L575526:steps+=9;
r1=LD(u32,4,(124u+r4),5723430u);
r2=LD(u32,4,(276u+r4),5723434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723441u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723442u);r4=p;}
ST(u32,4,(196u+r4),r0,5723443u);
r0=LD(u32,4,(280u+r4),5723450u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723458u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723464u,5723459u);r4=p;pc=t;goto out;}
L575548:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723471u,5723466u);r4=p;pc=t;goto out;}
L57554f:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),5723473u);
r1=r0;
r0=LD(u32,4,(28u+r2),5723479u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5723489u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5723498u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5723504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723510u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723511u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723517u,5723512u);r4=p;pc=t;goto out;}
L57557d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723524u,5723519u);r4=p;pc=t;goto out;}
L575584:steps+=11;
r1=LD(u32,4,(48u+r4),5723524u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(236u+r4),5723530u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(200u+r4),r0,5723538u);
r0=LD(u32,4,(12u+r5),5723545u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(132u+r4),5723551u);
ST(u32,4,(100u+r4),r2,5723558u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5723564u);
if(zf)goto L575ea3;
L5755b6:steps+=12;
r0=LD(u32,4,(84u+r4),5723574u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5723578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5723582u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723586u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5723588u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5723591u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5723598u);r4=p;}
ST(u32,4,(36u+r4),r0,5723600u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5723609u,5723604u);r4=p;pc=t;goto out;}
L5755d9:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723610u);r4=p;}
r0=LD(u32,4,(28u+r4),5723611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723616u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723622u,5723617u);r4=p;pc=t;goto out;}
L5755e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723629u,5723624u);r4=p;pc=t;goto out;}
L5755ed:steps+=8;
r1=LD(u32,4,(212u+r4),5723629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723636u);r4=p;}
ST(u32,4,(24u+r4),r0,5723637u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723644u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723650u,5723645u);r4=p;pc=t;goto out;}
L575602:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723657u,5723652u);r4=p;pc=t;goto out;}
L575609:steps+=7;
r2=LD(u32,4,(64u+r4),5723657u);
r1=r0;
r0=LD(u32,4,(0u+r2),5723663u);
r2=LD(u32,4,(32u+r4),5723665u);
{u32 x=r1,y=(LD(u32,4,(116u+r4),5723669u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L575a61;
L575621:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5723681u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L575ea3;
L57562c:steps+=32;
r0=LD(u32,4,(192u+r4),5723692u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5723700u);
r0=LD(u32,4,(180u+r4),5723707u);
ST(u32,4,(148u+r4),r2,5723714u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5723722u);
r0=LD(u32,4,(184u+r4),5723729u);
ST(u32,4,(156u+r4),r2,5723736u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5723744u);
r0=LD(u32,4,(196u+r4),5723751u);
ST(u32,4,(172u+r4),r2,5723758u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5723766u);
r0=LD(u32,4,(188u+r4),5723773u);
ST(u32,4,(140u+r4),r2,5723780u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5723788u);
r0=LD(u32,4,(200u+r4),5723792u);
ST(u32,4,(124u+r4),r2,5723799u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5723804u);
r0=LD(u32,4,(236u+r4),5723808u);
ST(u32,4,(76u+r4),r2,5723815u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(68u+r4),5723826u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,5723841u);
ST(u32,4,(24u+r4),r1,5723845u);
ST(u32,4,(52u+r4),r0,5723849u);
L5756cd:steps+=15;
r3=LD(u32,4,(52u+r4),5723853u);
r1=LD(u32,4,(148u+r4),5723857u);
{u32 x=LD(u32,4,(60u+r4),5723864u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5723864u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5723877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(144u+r4),5723884u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723891u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723894u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723895u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723896u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723902u,5723897u);r4=p;pc=t;goto out;}
L5756fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723909u,5723904u);r4=p;pc=t;goto out;}
L575705:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5723909u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),5723913u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723920u);r4=p;}
ST(u32,4,(52u+r4),r0,5723921u);
r0=LD(u32,4,(160u+r4),5723925u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5723934u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723940u,5723935u);r4=p;pc=t;goto out;}
L575724:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723947u,5723942u);r4=p;pc=t;goto out;}
L57572b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5723947u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5723951u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5723958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5723959u);r4=p;}
ST(u32,4,(52u+r4),r0,5723960u);
r0=LD(u32,4,(176u+r4),5723964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5723971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5723972u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5723978u,5723973u);r4=p;pc=t;goto out;}
L57574a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5723985u,5723980u);r4=p;pc=t;goto out;}
L575751:steps+=9;
r1=LD(u32,4,(140u+r4),5723985u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5723992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),5723996u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5724003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5724004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5724005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5724006u);r4=p;}
ST(u32,4,(52u+r4),r0,5724007u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5724016u,5724011u);r4=p;pc=t;goto out;}
L575770:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5724023u,5724018u);r4=p;pc=t;goto out;}
L575777:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5724023u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5724027u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5724031u);r4=p;}
ST(u32,4,(44u+r4),r0,5724032u);
r0=LD(u32,4,(128u+r4),5724036u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5724043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724044u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5724045u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5724051u,5724046u);r4=p;pc=t;goto out;}
L575793:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5724058u,5724053u);r4=p;pc=t;goto out;}
L57579a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5724058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5724062u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5724066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5724067u);r4=p;}
ST(u32,4,(64u+r4),r0,5724068u);
r0=LD(u32,4,(80u+r4),5724072u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5724076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724077u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5724083u,5724078u);r4=p;pc=t;goto out;}
L5757b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5724090u,5724085u);r4=p;pc=t;goto out;}
L5757ba:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5724090u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5724094u);
r7=LD(u32,4,(24u+r4),5724098u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(16u+r4),r0,5724110u);
ST(u32,4,(28u+r4),r2,5724114u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5759f0;
L5757e9:steps+=8;
r1=LD(u32,4,(56u+r4),5724137u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5724144u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5724160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L575815;
L575809:steps+=3;
r1=LD(u32,4,(260u+r4),5724169u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5724176u);
goto L575817;
L575815:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L575817:steps+=32;
r3=LD(u32,4,(24u+r5),5724183u);
r1=LD(u32,4,(4u+r3),5724186u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5724189u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(0u+r3),5724194u);
ST(u32,4,(84u+r4),r0,5724196u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(48u+r4),5724200u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5724216u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5724219u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(84u+r4),5724224u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5724248u);
r3=LD(u32,4,(8u+r0),5724251u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5724254u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(84u+r4),5724259u);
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
if(!cf)goto L575993;
L575895:steps+=64;
r2=LD(u32,4,(0u+r2),5724309u);
ST(u32,4,(272u+r4),r2,5724311u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5724328u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(240u+r4),r2,5724347u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(272u+r4),5724361u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5724384u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5724410u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5724410u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r3,5724412u);
r3=r0;
r0=LD(u32,4,(28u+r4),5724421u);
r2=LD(u8,1,(0u+r0),5724425u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(240u+r4),5724428u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5724439u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5724460u;if(X->exec(X->cpu,1,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5724460u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5724497u);
r0=LD(u32,4,(0u+r0),5724501u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(240u+r4),5724508u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5724524u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5724531u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5724538u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5724538u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5724540u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5724559u);
L575991:steps+=1;
goto L57599b;
L575993:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5724569u);
L57599b:steps+=17;
r0=LD(u32,4,(180u+r4),5724571u);
{u32 x=LD(u32,4,(44u+r4),5724578u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5724578u);}
r1=LD(u32,4,(192u+r4),5724582u);
{u32 x=LD(u32,4,(48u+r4),5724589u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5724589u);}
r0=LD(u32,4,(196u+r4),5724593u);
r1=LD(u32,4,(184u+r4),5724600u);
{u32 x=LD(u32,4,(40u+r4),5724607u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5724607u);}
{u32 x=LD(u32,4,(36u+r4),5724611u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5724611u);}
r0=LD(u32,4,(16u+r4),5724615u);
r1=LD(u32,4,(188u+r4),5724619u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5724626u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5724633u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5724633u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5724642u);
ST(u32,4,(16u+r4),r0,5724646u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5724137u;goto out_flags;}goto L5757e9;}
L5759f0:steps+=21;
r0=LD(u32,4,(228u+r4),5724656u);
{u32 x=LD(u32,4,(68u+r4),5724663u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5724663u);}
{u32 x=LD(u32,4,(52u+r4),5724667u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5724667u);}
r2=LD(u32,4,(20u+r4),5724671u);
r0=LD(u32,4,(116u+r4),5724675u);
{u32 x=LD(u32,4,(24u+r4),5724679u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5724679u);}
{u32 x=LD(u32,4,(100u+r4),5724683u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5724683u);}
r1=LD(u32,4,(244u+r4),5724687u);
r2=LD(u32,4,(220u+r4),5724694u);
r0=LD(u32,4,(224u+r4),5724701u);
{u32 x=LD(u32,4,(92u+r4),5724708u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5724708u);}
{u32 x=LD(u32,4,(112u+r4),5724712u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5724712u);}
{u32 x=LD(u32,4,(104u+r4),5724716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5724716u);}
r1=LD(u32,4,(232u+r4),5724720u);
r2=LD(u32,4,(248u+r4),5724727u);
r0=LD(u32,4,(216u+r4),5724734u);
{u32 x=LD(u32,4,(108u+r4),5724741u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5724741u);}
{u32 x=LD(u32,4,(88u+r4),5724745u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5724745u);}
{u32 x=LD(u32,4,(96u+r4),5724749u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5724749u);}
{u32 x=LD(u32,4,(60u+r4),5724753u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5723853u;goto out_flags;}goto L5756cd;}
L575a5c:steps+=1;
goto L575ea3;
L575a61:steps+=1;
if(((sf^of)|zf))goto L575ea3;
L575a67:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5724775u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L575ea3;
L575a72:steps+=32;
r0=LD(u32,4,(192u+r4),5724786u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5724794u);
r0=LD(u32,4,(180u+r4),5724801u);
ST(u32,4,(148u+r4),r2,5724808u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5724816u);
r0=LD(u32,4,(184u+r4),5724823u);
ST(u32,4,(156u+r4),r2,5724830u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5724838u);
r0=LD(u32,4,(196u+r4),5724845u);
ST(u32,4,(172u+r4),r2,5724852u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5724860u);
r0=LD(u32,4,(188u+r4),5724867u);
ST(u32,4,(140u+r4),r2,5724874u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5724882u);
r0=LD(u32,4,(200u+r4),5724886u);
ST(u32,4,(124u+r4),r2,5724893u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,5724898u);
r2=LD(u32,4,(236u+r4),5724902u);
ST(u32,4,(72u+r4),r0,5724909u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),5724920u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5724936u);
ST(u32,4,(48u+r4),r2,5724940u);
ST(u32,4,(84u+r4),r1,5724944u);
L575b14:steps+=15;
r3=LD(u32,4,(84u+r4),5724948u);
r1=LD(u32,4,(144u+r4),5724952u);
{u32 x=LD(u32,4,(60u+r4),5724959u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5724959u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5724972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5724979u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),5724982u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5724989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5724990u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5724991u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5724997u,5724992u);r4=p;pc=t;goto out;}
L575b45:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5725004u,5724999u);r4=p;pc=t;goto out;}
L575b4c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5725004u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5725008u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725016u);r4=p;}
ST(u32,4,(60u+r4),r0,5725017u);
r0=LD(u32,4,(160u+r4),5725021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725029u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5725035u,5725030u);r4=p;pc=t;goto out;}
L575b6b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5725042u,5725037u);r4=p;pc=t;goto out;}
L575b72:steps+=9;
r1=LD(u32,4,(172u+r4),5725042u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5725049u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5725053u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725062u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725063u);r4=p;}
ST(u32,4,(72u+r4),r0,5725064u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5725073u,5725068u);r4=p;pc=t;goto out;}
L575b91:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5725080u,5725075u);r4=p;pc=t;goto out;}
L575b98:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5725080u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5725084u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725091u);r4=p;}
ST(u32,4,(44u+r4),r0,5725092u);
r0=LD(u32,4,(144u+r4),5725096u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725104u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725105u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5725111u,5725106u);r4=p;pc=t;goto out;}
L575bb7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5725118u,5725113u);r4=p;pc=t;goto out;}
L575bbe:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5725118u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5725122u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725127u);r4=p;}
ST(u32,4,(44u+r4),r0,5725128u);
r0=LD(u32,4,(128u+r4),5725132u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725140u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5725146u,5725141u);r4=p;pc=t;goto out;}
L575bda:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5725153u,5725148u);r4=p;pc=t;goto out;}
L575be1:steps+=9;
r1=LD(u32,4,(76u+r4),5725153u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5725157u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5725161u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5725165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5725166u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725167u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725168u);r4=p;}
ST(u32,4,(60u+r4),r0,5725169u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5725178u,5725173u);r4=p;pc=t;goto out;}
L575bfa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5725185u,5725180u);r4=p;pc=t;goto out;}
L575c01:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5725185u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5725189u);
r7=LD(u32,4,(48u+r4),5725193u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(240u+r4),r0,5725205u);
ST(u32,4,(28u+r4),r2,5725212u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L575e37;
L575c33:steps+=8;
r1=LD(u32,4,(44u+r4),5725235u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5725242u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5725258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L575c5f;
L575c53:steps+=3;
r1=LD(u32,4,(260u+r4),5725267u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5725274u);
goto L575c61;
L575c5f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L575c61:steps+=32;
r3=LD(u32,4,(24u+r5),5725281u);
r1=LD(u32,4,(4u+r3),5725284u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),5725287u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(0u+r3),5725292u);
ST(u32,4,(24u+r4),r0,5725294u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(52u+r4),5725298u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5725314u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),5725317u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(24u+r4),5725322u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5725346u);
r3=LD(u32,4,(8u+r0),5725349u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r4),5725352u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(24u+r4),5725357u);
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
if(!cf)goto L575dd4;
L575cdf:steps+=64;
r2=LD(u32,4,(0u+r2),5725407u);
ST(u32,4,(264u+r4),r2,5725409u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5725426u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(16u+r4),r2,5725445u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5725456u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5725479u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5725505u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5725505u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r3,5725507u);
r3=r0;
r0=LD(u32,4,(28u+r4),5725516u);
r2=LD(u8,1,(0u+r0),5725520u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5725523u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5725531u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5725552u;if(X->exec(X->cpu,1,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5725552u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5725589u);
r0=LD(u32,4,(0u+r0),5725593u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5725600u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5725613u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5725620u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5725627u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5725627u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5725629u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5725648u);
L575dd2:steps+=1;
goto L575ddc;
L575dd4:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5725658u);
L575ddc:steps+=17;
r0=LD(u32,4,(180u+r4),5725660u);
{u32 x=LD(u32,4,(56u+r4),5725667u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5725667u);}
r1=LD(u32,4,(192u+r4),5725671u);
{u32 x=LD(u32,4,(52u+r4),5725678u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5725678u);}
r0=LD(u32,4,(196u+r4),5725682u);
r1=LD(u32,4,(184u+r4),5725689u);
{u32 x=LD(u32,4,(36u+r4),5725696u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5725696u);}
{u32 x=LD(u32,4,(40u+r4),5725700u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5725700u);}
r0=LD(u32,4,(240u+r4),5725704u);
r1=LD(u32,4,(188u+r4),5725711u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5725718u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),5725725u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5725725u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5725734u);
ST(u32,4,(240u+r4),r0,5725738u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5725235u;goto out_flags;}goto L575c33;}
L575e37:steps+=21;
r0=LD(u32,4,(228u+r4),5725751u);
{u32 x=LD(u32,4,(68u+r4),5725758u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5725758u);}
{u32 x=LD(u32,4,(48u+r4),5725762u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5725762u);}
r2=LD(u32,4,(20u+r4),5725766u);
r0=LD(u32,4,(116u+r4),5725770u);
{u32 x=LD(u32,4,(84u+r4),5725774u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5725774u);}
{u32 x=LD(u32,4,(100u+r4),5725778u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5725778u);}
r1=LD(u32,4,(244u+r4),5725782u);
r2=LD(u32,4,(220u+r4),5725789u);
r0=LD(u32,4,(224u+r4),5725796u);
{u32 x=LD(u32,4,(92u+r4),5725803u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5725803u);}
{u32 x=LD(u32,4,(112u+r4),5725807u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5725807u);}
{u32 x=LD(u32,4,(104u+r4),5725811u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5725811u);}
r1=LD(u32,4,(232u+r4),5725815u);
r2=LD(u32,4,(248u+r4),5725822u);
r0=LD(u32,4,(216u+r4),5725829u);
{u32 x=LD(u32,4,(108u+r4),5725836u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5725836u);}
{u32 x=LD(u32,4,(88u+r4),5725840u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5725840u);}
{u32 x=LD(u32,4,(96u+r4),5725844u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5725844u);}
{u32 x=LD(u32,4,(60u+r4),5725848u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5724948u;goto out_flags;}goto L575b14;}
L575ea3:steps+=4;
r0=LD(u32,4,(204u+r4),5725859u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5725866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5725873u);
if(zf)goto L5767aa;
L575ebb:steps+=12;
r0=LD(u32,4,(64u+r4),5725883u);
r7=LD(u32,4,(4u+r0),5725887u);
r6=LD(u32,4,(0u+r0),5725890u);
r3=LD(u32,4,(164u+r4),5725892u);
r0=LD(u32,4,(4u+r3),5725899u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725905u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725906u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5725907u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5725912u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5725919u,5725914u);r4=p;pc=t;goto out;}
L575edf:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,5725923u);
r0=LD(u32,4,(0u+r3),5725930u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5725935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725936u);r4=p;}
r0=LD(u32,4,(212u+r4),5725937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5725944u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5725945u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5725951u,5725946u);r4=p;pc=t;goto out;}
L575eff:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5725958u,5725953u);r4=p;pc=t;goto out;}
L575f06:steps+=8;
r1=r0;
r0=LD(u32,4,(132u+r4),5725960u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5725972u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5725972u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r1,5725974u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5725988u,5725983u);r4=p;pc=t;goto out;}
L575f24:steps+=5;
r1=r0;
r0=LD(u32,4,(32u+r4),5725990u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L57636e;
L575f34:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5726004u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5767aa;
L575f3f:steps+=32;
r0=LD(u32,4,(192u+r4),5726015u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5726023u);
r0=LD(u32,4,(180u+r4),5726030u);
ST(u32,4,(148u+r4),r2,5726037u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5726045u);
r0=LD(u32,4,(184u+r4),5726052u);
ST(u32,4,(156u+r4),r2,5726059u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5726067u);
r0=LD(u32,4,(196u+r4),5726074u);
ST(u32,4,(172u+r4),r2,5726081u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5726089u);
r0=LD(u32,4,(188u+r4),5726096u);
ST(u32,4,(140u+r4),r2,5726103u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5726111u);
r0=LD(u32,4,(200u+r4),5726115u);
ST(u32,4,(124u+r4),r2,5726122u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5726133u);
r1=LD(u32,4,(68u+r4),5726137u);
ST(u32,4,(76u+r4),r2,5726141u);
r2=LD(u32,4,(236u+r4),5726145u);
ST(u32,4,(72u+r4),r0,5726152u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5726169u);
ST(u32,4,(44u+r4),r1,5726173u);
L575fe1:steps+=15;
r3=LD(u32,4,(44u+r4),5726177u);
{u32 x=LD(u32,4,(60u+r4),5726181u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5726181u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5726194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(148u+r4),5726201u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726208u);r4=p;}
r6=r0;
r0=LD(u32,4,(148u+r4),5726211u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726218u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726220u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5726226u,5726221u);r4=p;pc=t;goto out;}
L576012:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5726233u,5726228u);r4=p;pc=t;goto out;}
L576019:steps+=9;
r1=LD(u32,4,(156u+r4),5726233u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5726240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),5726244u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726253u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726254u);r4=p;}
ST(u32,4,(148u+r4),r0,5726255u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5726267u,5726262u);r4=p;pc=t;goto out;}
L57603b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5726274u,5726269u);r4=p;pc=t;goto out;}
L576042:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5726274u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),5726278u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726285u);r4=p;}
ST(u32,4,(28u+r4),r0,5726286u);
r0=LD(u32,4,(176u+r4),5726290u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726297u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726298u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726299u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5726305u,5726300u);r4=p;pc=t;goto out;}
L576061:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5726312u,5726307u);r4=p;pc=t;goto out;}
L576068:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5726312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),5726316u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726324u);r4=p;}
ST(u32,4,(60u+r4),r0,5726325u);
r0=LD(u32,4,(144u+r4),5726329u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726337u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5726343u,5726338u);r4=p;pc=t;goto out;}
L576087:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5726350u,5726345u);r4=p;pc=t;goto out;}
L57608e:steps+=9;
r1=LD(u32,4,(124u+r4),5726350u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5726354u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),5726358u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726364u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5726365u);r4=p;}
ST(u32,4,(72u+r4),r0,5726366u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5726375u,5726370u);r4=p;pc=t;goto out;}
L5760a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5726382u,5726377u);r4=p;pc=t;goto out;}
L5760ae:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5726382u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5726386u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5726390u);r4=p;}
ST(u32,4,(44u+r4),r0,5726391u);
r0=LD(u32,4,(80u+r4),5726395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5726399u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5726400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5726401u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5726407u,5726402u);r4=p;pc=t;goto out;}
L5760c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5726414u,5726409u);r4=p;pc=t;goto out;}
L5760ce:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5726414u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5726418u);
r7=LD(u32,4,(48u+r4),5726422u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(36u+r4),r0,5726434u);
ST(u32,4,(28u+r4),r2,5726438u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5762f8;
L5760fd:steps+=8;
r1=LD(u32,4,(40u+r4),5726461u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5726468u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5726484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L576129;
L57611d:steps+=3;
r1=LD(u32,4,(260u+r4),5726493u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5726500u);
goto L57612b;
L576129:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57612b:steps+=32;
r3=LD(u32,4,(24u+r5),5726507u);
r1=LD(u32,4,(4u+r3),5726510u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5726513u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(0u+r3),5726518u);
ST(u32,4,(32u+r4),r0,5726520u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(132u+r4),5726524u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5726543u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5726546u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(32u+r4),5726551u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5726575u);
r3=LD(u32,4,(8u+r0),5726578u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),5726581u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(32u+r4),5726586u);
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
if(!cf)goto L576298;
L5761ac:steps+=64;
r2=LD(u32,4,(0u+r2),5726636u);
ST(u32,4,(264u+r4),r2,5726638u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5726655u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(20u+r4),r2,5726674u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5726685u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5726708u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5726734u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5726734u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,5726736u);
r3=r0;
r0=LD(u32,4,(28u+r4),5726742u);
r2=LD(u8,1,(0u+r0),5726746u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5726749u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5726757u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5726778u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5726778u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5726812u);
r0=LD(u32,4,(0u+r0),5726816u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5726823u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5726836u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5726843u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5726847u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5726847u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5726849u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5726868u);
L576296:steps+=1;
goto L5762a0;
L576298:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5726878u);
L5762a0:steps+=17;
r1=LD(u32,4,(192u+r4),5726880u);
{u32 x=LD(u32,4,(132u+r4),5726887u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5726887u);}
r1=LD(u32,4,(180u+r4),5726894u);
{u32 x=LD(u32,4,(24u+r4),5726901u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5726901u);}
r1=LD(u32,4,(184u+r4),5726905u);
{u32 x=LD(u32,4,(52u+r4),5726912u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5726912u);}
r1=LD(u32,4,(196u+r4),5726916u);
r0=LD(u32,4,(36u+r4),5726923u);
{u32 x=LD(u32,4,(56u+r4),5726927u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5726927u);}
r1=LD(u32,4,(188u+r4),5726931u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5726938u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5726945u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5726945u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5726954u);
ST(u32,4,(36u+r4),r0,5726958u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5726461u;goto out_flags;}goto L5760fd;}
L5762f8:steps+=21;
r0=LD(u32,4,(228u+r4),5726968u);
{u32 x=LD(u32,4,(68u+r4),5726975u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5726975u);}
{u32 x=LD(u32,4,(44u+r4),5726979u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5726979u);}
r2=LD(u32,4,(208u+r4),5726983u);
r0=LD(u32,4,(116u+r4),5726990u);
{u32 x=LD(u32,4,(48u+r4),5726994u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5726994u);}
{u32 x=LD(u32,4,(100u+r4),5726998u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5726998u);}
r1=LD(u32,4,(244u+r4),5727002u);
r2=LD(u32,4,(220u+r4),5727009u);
r0=LD(u32,4,(224u+r4),5727016u);
{u32 x=LD(u32,4,(92u+r4),5727023u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5727023u);}
{u32 x=LD(u32,4,(112u+r4),5727027u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5727027u);}
{u32 x=LD(u32,4,(104u+r4),5727031u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5727031u);}
r1=LD(u32,4,(232u+r4),5727035u);
r2=LD(u32,4,(248u+r4),5727042u);
r0=LD(u32,4,(216u+r4),5727049u);
{u32 x=LD(u32,4,(108u+r4),5727056u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5727056u);}
{u32 x=LD(u32,4,(88u+r4),5727060u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5727060u);}
{u32 x=LD(u32,4,(96u+r4),5727064u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5727064u);}
{u32 x=LD(u32,4,(60u+r4),5727068u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5726177u;goto out_flags;}goto L575fe1;}
L576367:steps+=6;
{u32 x=LD(u32,4,r4,5727079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5727080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5727081u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5727084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5727085u);r4+=4;goto out;}
L57636e:steps+=1;
if(((sf^of)|zf))goto L5767aa;
L576374:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5727092u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5767aa;
L57637f:steps+=32;
r0=LD(u32,4,(192u+r4),5727103u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,5727111u);
r0=LD(u32,4,(180u+r4),5727118u);
ST(u32,4,(148u+r4),r2,5727125u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,5727133u);
r0=LD(u32,4,(184u+r4),5727140u);
ST(u32,4,(156u+r4),r2,5727147u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,5727155u);
r0=LD(u32,4,(196u+r4),5727162u);
ST(u32,4,(172u+r4),r2,5727169u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5727177u);
r0=LD(u32,4,(188u+r4),5727184u);
ST(u32,4,(140u+r4),r2,5727191u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5727199u);
r0=LD(u32,4,(200u+r4),5727203u);
ST(u32,4,(124u+r4),r2,5727210u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,5727215u);
r2=LD(u32,4,(236u+r4),5727219u);
ST(u32,4,(72u+r4),r0,5727226u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),5727237u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,5727253u);
ST(u32,4,(44u+r4),r2,5727257u);
ST(u32,4,(48u+r4),r1,5727261u);
L576421:steps+=15;
r3=LD(u32,4,(48u+r4),5727265u);
r1=LD(u32,4,(144u+r4),5727269u);
{u32 x=LD(u32,4,(60u+r4),5727276u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5727276u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5727289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5727296u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),5727299u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5727306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727307u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5727308u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5727314u,5727309u);r4=p;pc=t;goto out;}
L576452:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5727321u,5727316u);r4=p;pc=t;goto out;}
L576459:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),5727321u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),5727325u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5727332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5727333u);r4=p;}
ST(u32,4,(140u+r4),r0,5727334u);
r0=LD(u32,4,(160u+r4),5727341u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727349u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5727355u,5727350u);r4=p;pc=t;goto out;}
L57647b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5727362u,5727357u);r4=p;pc=t;goto out;}
L576482:steps+=9;
r1=LD(u32,4,(172u+r4),5727362u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5727369u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),5727373u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5727380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5727381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5727382u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727383u);r4=p;}
ST(u32,4,(40u+r4),r0,5727384u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5727393u,5727388u);r4=p;pc=t;goto out;}
L5764a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5727400u,5727395u);r4=p;pc=t;goto out;}
L5764a8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),5727400u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),5727404u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5727411u);r4=p;}
ST(u32,4,(56u+r4),r0,5727412u);
r0=LD(u32,4,(144u+r4),5727416u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5727423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727424u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5727425u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5727431u,5727426u);r4=p;pc=t;goto out;}
L5764c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5727438u,5727433u);r4=p;pc=t;goto out;}
L5764ce:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5727438u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),5727442u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5727446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5727447u);r4=p;}
ST(u32,4,(64u+r4),r0,5727448u);
r0=LD(u32,4,(128u+r4),5727452u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5727460u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5727466u,5727461u);r4=p;pc=t;goto out;}
L5764ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5727473u,5727468u);r4=p;pc=t;goto out;}
L5764f1:steps+=9;
r1=LD(u32,4,(76u+r4),5727473u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5727477u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5727481u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5727485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5727486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5727487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5727488u);r4=p;}
ST(u32,4,(56u+r4),r0,5727489u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5727498u,5727493u);r4=p;pc=t;goto out;}
L57650a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5727505u,5727500u);r4=p;pc=t;goto out;}
L576511:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5727505u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),5727509u);
r7=LD(u32,4,(44u+r4),5727513u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(36u+r4),r0,5727525u);
ST(u32,4,(28u+r4),r2,5727529u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57673b;
L576540:steps+=8;
r1=LD(u32,4,(40u+r4),5727552u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),5727559u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),5727575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57656c;
L576560:steps+=3;
r1=LD(u32,4,(260u+r4),5727584u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5727591u);
goto L57656e;
L57656c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57656e:steps+=32;
r3=LD(u32,4,(24u+r5),5727598u);
r1=LD(u32,4,(4u+r3),5727601u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5727604u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(0u+r3),5727609u);
ST(u32,4,(32u+r4),r0,5727611u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(132u+r4),5727615u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),5727634u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5727637u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(32u+r4),5727642u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),5727666u);
r3=LD(u32,4,(8u+r0),5727669u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),5727672u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(32u+r4),5727677u);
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
if(!cf)goto L5766db;
L5765ef:steps+=64;
r2=LD(u32,4,(0u+r2),5727727u);
ST(u32,4,(264u+r4),r2,5727729u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5727746u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(20u+r4),r2,5727765u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),5727776u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5727799u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5727825u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5727825u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,5727827u);
r3=r0;
r0=LD(u32,4,(28u+r4),5727833u);
r2=LD(u8,1,(0u+r0),5727837u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5727840u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5727848u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5727869u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5727869u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5727903u);
r0=LD(u32,4,(0u+r0),5727907u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5727914u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5727927u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5727934u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5727938u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5727938u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5727940u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5727959u);
L5766d9:steps+=1;
goto L5766e3;
L5766db:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5727969u);
L5766e3:steps+=17;
r1=LD(u32,4,(192u+r4),5727971u);
{u32 x=LD(u32,4,(132u+r4),5727978u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5727978u);}
r1=LD(u32,4,(180u+r4),5727985u);
{u32 x=LD(u32,4,(24u+r4),5727992u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5727992u);}
r1=LD(u32,4,(184u+r4),5727996u);
{u32 x=LD(u32,4,(52u+r4),5728003u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5728003u);}
r1=LD(u32,4,(196u+r4),5728007u);
r0=LD(u32,4,(36u+r4),5728014u);
{u32 x=LD(u32,4,(56u+r4),5728018u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5728018u);}
r1=LD(u32,4,(188u+r4),5728022u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),5728029u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5728036u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5728036u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5728045u);
ST(u32,4,(36u+r4),r0,5728049u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5727552u;goto out_flags;}goto L576540;}
L57673b:steps+=21;
r0=LD(u32,4,(228u+r4),5728059u);
{u32 x=LD(u32,4,(68u+r4),5728066u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5728066u);}
{u32 x=LD(u32,4,(44u+r4),5728070u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5728070u);}
r2=LD(u32,4,(208u+r4),5728074u);
r0=LD(u32,4,(116u+r4),5728081u);
{u32 x=LD(u32,4,(48u+r4),5728085u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5728085u);}
{u32 x=LD(u32,4,(100u+r4),5728089u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5728089u);}
r1=LD(u32,4,(244u+r4),5728093u);
r2=LD(u32,4,(220u+r4),5728100u);
r0=LD(u32,4,(224u+r4),5728107u);
{u32 x=LD(u32,4,(92u+r4),5728114u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5728114u);}
{u32 x=LD(u32,4,(112u+r4),5728118u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5728118u);}
{u32 x=LD(u32,4,(104u+r4),5728122u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5728122u);}
r1=LD(u32,4,(232u+r4),5728126u);
r2=LD(u32,4,(248u+r4),5728133u);
r0=LD(u32,4,(216u+r4),5728140u);
{u32 x=LD(u32,4,(108u+r4),5728147u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5728147u);}
{u32 x=LD(u32,4,(88u+r4),5728151u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5728151u);}
{u32 x=LD(u32,4,(96u+r4),5728155u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5728155u);}
{u32 x=LD(u32,4,(60u+r4),5728159u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5727265u;goto out_flags;}goto L576421;}
L5767aa:steps+=6;
{u32 x=LD(u32,4,r4,5728170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5728171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5728172u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5728175u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5728176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5767c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5728192u:goto L5767c0;
case 5728276u:goto L576814;
case 5728284u:goto L57681c;
case 5728292u:goto L576824;
case 5728306u:goto L576832;
case 5728314u:goto L57683a;
case 5728324u:goto L576844;
case 5728528u:goto L576910;
case 5728566u:goto L576936;
case 5728600u:goto L576958;
case 5728607u:goto L57695f;
case 5728644u:goto L576984;
case 5728651u:goto L57698b;
case 5728688u:goto L5769b0;
case 5728695u:goto L5769b7;
case 5728732u:goto L5769dc;
case 5728739u:goto L5769e3;
case 5728777u:goto L576a09;
case 5728784u:goto L576a10;
case 5728821u:goto L576a35;
case 5728828u:goto L576a3c;
case 5728865u:goto L576a61;
case 5728872u:goto L576a68;
case 5728922u:goto L576a9a;
case 5728929u:goto L576aa1;
case 5728950u:goto L576ab6;
case 5728991u:goto L576adf;
case 5728998u:goto L576ae6;
case 5729049u:goto L576b19;
case 5729056u:goto L576b20;
case 5729105u:goto L576b51;
case 5729112u:goto L576b58;
case 5729161u:goto L576b89;
case 5729168u:goto L576b90;
case 5729217u:goto L576bc1;
case 5729224u:goto L576bc8;
case 5729270u:goto L576bf6;
case 5729277u:goto L576bfd;
case 5729323u:goto L576c2b;
case 5729330u:goto L576c32;
case 5729362u:goto L576c52;
case 5729401u:goto L576c79;
case 5729408u:goto L576c80;
case 5729450u:goto L576caa;
case 5729457u:goto L576cb1;
case 5729495u:goto L576cd7;
case 5729502u:goto L576cde;
case 5729544u:goto L576d08;
case 5729551u:goto L576d0f;
case 5729589u:goto L576d35;
case 5729596u:goto L576d3c;
case 5729638u:goto L576d66;
case 5729645u:goto L576d6d;
case 5729683u:goto L576d93;
case 5729690u:goto L576d9a;
case 5729732u:goto L576dc4;
case 5729739u:goto L576dcb;
case 5729777u:goto L576df1;
case 5729784u:goto L576df8;
case 5729807u:goto L576e0f;
case 5729826u:goto L576e22;
case 5729833u:goto L576e29;
case 5729871u:goto L576e4f;
case 5729878u:goto L576e56;
case 5729920u:goto L576e80;
case 5729927u:goto L576e87;
case 5729977u:goto L576eb9;
case 5730010u:goto L576eda;
case 5730019u:goto L576ee3;
case 5730026u:goto L576eea;
case 5730054u:goto L576f06;
case 5730061u:goto L576f0d;
case 5730088u:goto L576f28;
case 5730099u:goto L576f33;
case 5730256u:goto L576fd0;
case 5730304u:goto L577000;
case 5730311u:goto L577007;
case 5730345u:goto L577029;
case 5730352u:goto L577030;
case 5730386u:goto L577052;
case 5730393u:goto L577059;
case 5730427u:goto L57707b;
case 5730434u:goto L577082;
case 5730465u:goto L5770a1;
case 5730472u:goto L5770a8;
case 5730500u:goto L5770c4;
case 5730507u:goto L5770cb;
case 5730554u:goto L5770fa;
case 5730592u:goto L577120;
case 5730616u:goto L577138;
case 5730625u:goto L577141;
case 5730653u:goto L57715d;
case 5730666u:goto L57716a;
case 5730674u:goto L577172;
case 5730681u:goto L577179;
case 5730695u:goto L577187;
case 5730703u:goto L57718f;
case 5730716u:goto L57719c;
case 5730729u:goto L5771a9;
case 5730737u:goto L5771b1;
case 5730757u:goto L5771c5;
case 5730767u:goto L5771cf;
case 5730769u:goto L5771d1;
case 5731000u:goto L5772b8;
case 5731175u:goto L577367;
case 5731238u:goto L5773a6;
case 5731291u:goto L5773db;
case 5731502u:goto L5774ae;
case 5731514u:goto L5774ba;
case 5731614u:goto L57751e;
case 5731621u:goto L577525;
case 5731750u:goto L5775a6;
case 5731755u:goto L5775ab;
case 5731761u:goto L5775b1;
case 5731772u:goto L5775bc;
case 5731920u:goto L577650;
case 5731971u:goto L577683;
case 5731978u:goto L57768a;
case 5732012u:goto L5776ac;
case 5732019u:goto L5776b3;
case 5732053u:goto L5776d5;
case 5732060u:goto L5776dc;
case 5732094u:goto L5776fe;
case 5732101u:goto L577705;
case 5732132u:goto L577724;
case 5732139u:goto L57772b;
case 5732164u:goto L577744;
case 5732171u:goto L57774b;
case 5732221u:goto L57777d;
case 5732256u:goto L5777a0;
case 5732277u:goto L5777b5;
case 5732286u:goto L5777be;
case 5732317u:goto L5777dd;
case 5732330u:goto L5777ea;
case 5732338u:goto L5777f2;
case 5732345u:goto L5777f9;
case 5732359u:goto L577807;
case 5732367u:goto L57780f;
case 5732380u:goto L57781c;
case 5732393u:goto L577829;
case 5732401u:goto L577831;
case 5732421u:goto L577845;
case 5732431u:goto L57784f;
case 5732433u:goto L577851;
case 5732672u:goto L577940;
case 5732913u:goto L577a31;
case 5732966u:goto L577a66;
case 5733177u:goto L577b39;
case 5733189u:goto L577b45;
case 5733286u:goto L577ba6;
case 5733293u:goto L577bad;
case 5733422u:goto L577c2e;
case 5733426u:goto L577c32;
case 5733447u:goto L577c47;
case 5733480u:goto L577c68;
case 5733506u:goto L577c82;
case 5733513u:goto L577c89;
case 5733542u:goto L577ca6;
case 5733561u:goto L577cb9;
case 5733572u:goto L577cc4;
case 5733736u:goto L577d68;
case 5733784u:goto L577d98;
case 5733791u:goto L577d9f;
case 5733828u:goto L577dc4;
case 5733835u:goto L577dcb;
case 5733869u:goto L577ded;
case 5733876u:goto L577df4;
case 5733910u:goto L577e16;
case 5733917u:goto L577e1d;
case 5733948u:goto L577e3c;
case 5733955u:goto L577e43;
case 5733980u:goto L577e5c;
case 5733987u:goto L577e63;
case 5734034u:goto L577e92;
case 5734064u:goto L577eb0;
case 5734088u:goto L577ec8;
case 5734097u:goto L577ed1;
case 5734125u:goto L577eed;
case 5734138u:goto L577efa;
case 5734146u:goto L577f02;
case 5734153u:goto L577f09;
case 5734167u:goto L577f17;
case 5734175u:goto L577f1f;
case 5734188u:goto L577f2c;
case 5734201u:goto L577f39;
case 5734209u:goto L577f41;
case 5734229u:goto L577f55;
case 5734239u:goto L577f5f;
case 5734241u:goto L577f61;
case 5734474u:goto L57804a;
case 5734718u:goto L57813e;
case 5734771u:goto L578173;
case 5734970u:goto L57823a;
case 5734982u:goto L578246;
case 5735085u:goto L5782ad;
case 5735092u:goto L5782b4;
case 5735214u:goto L57832e;
case 5735221u:goto L578335;
case 5735227u:goto L57833b;
case 5735238u:goto L578346;
case 5735408u:goto L5783f0;
case 5735456u:goto L578420;
case 5735463u:goto L578427;
case 5735500u:goto L57844c;
case 5735507u:goto L578453;
case 5735541u:goto L578475;
case 5735548u:goto L57847c;
case 5735582u:goto L57849e;
case 5735589u:goto L5784a5;
case 5735620u:goto L5784c4;
case 5735627u:goto L5784cb;
case 5735652u:goto L5784e4;
case 5735659u:goto L5784eb;
case 5735706u:goto L57851a;
case 5735744u:goto L578540;
case 5735768u:goto L578558;
case 5735777u:goto L578561;
case 5735805u:goto L57857d;
case 5735818u:goto L57858a;
case 5735826u:goto L578592;
case 5735833u:goto L578599;
case 5735847u:goto L5785a7;
case 5735855u:goto L5785af;
case 5735868u:goto L5785bc;
case 5735884u:goto L5785cc;
case 5735895u:goto L5785d7;
case 5735915u:goto L5785eb;
case 5735925u:goto L5785f5;
case 5735927u:goto L5785f7;
case 5736169u:goto L5786e9;
case 5736416u:goto L5787e0;
case 5736469u:goto L578815;
case 5736668u:goto L5788dc;
case 5736680u:goto L5788e8;
case 5736783u:goto L57894f;
case 5736790u:goto L578956;
case 5736912u:goto L5789d0;
default:goto out_flags;}
L5767c0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5728192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5728204u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(156u+r4),r0,5728210u);
r0=LD(u32,4,(20u+r5),5728217u);
r1=LD(u32,4,(16u+r0),5728220u);
r2=LD(u32,4,(20u+r0),5728223u);
r0=LD(u32,4,(0u+r0),5728226u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5728228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5728229u);r4=p;}
ST(u32,4,(76u+r4),r0,5728230u);
r0=LD(u32,4,(8u+r5),5728234u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5728237u);r4=p;}
ST(u32,4,(156u+r4),r1,5728238u);
r1=LD(u32,4,(4u+r0),5728245u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5728248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r0);
r3=(64u+r0);
ST(u32,4,(152u+r4),r2,5728257u);
r6=r0;
ST(u32,4,(48u+r4),r7,5728266u);
ST(u32,4,(84u+r4),r3,5728270u);
if(((sf^of)|zf))goto L57681c;
L576814:steps+=3;
r6=r7;
r7=r0;
ST(u32,4,(48u+r4),r0,5728280u);
L57681c:steps+=3;
r2=LD(u32,4,(4u+r7),5728284u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5728287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L576832;
L576824:steps+=5;
r0=r7;
r7=r3;
ST(u32,4,(48u+r4),r7,5728296u);
r3=r0;
ST(u32,4,(84u+r4),r0,5728302u);
L576832:steps+=3;
r0=LD(u32,4,(4u+r6),5728306u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5728309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L576844;
L57683a:steps+=4;
r0=r6;
r6=r7;
r7=r0;
ST(u32,4,(48u+r4),r7,5728320u);
L576844:steps+=61;
r0=LD(u32,4,(24u+r5),5728324u);
r1=LD(u32,4,(8u+r6),5728327u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5728330u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5728336u);
r2=LD(u32,4,(4u+r0),5728339u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5728342u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5728349u);
r1=LD(u32,4,(8u+r0),5728352u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),5728355u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5728362u);
r2=LD(u32,4,(12u+r0),5728365u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),5728368u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5728375u);
r1=LD(u32,4,(8u+r7),5728378u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5728381u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5728384u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5728390u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5728393u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5728397u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5728403u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5728406u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5728413u);
r2=LD(u32,4,(12u+r0),5728416u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),5728419u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5728426u);
r1=LD(u32,4,(8u+r3),5728429u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5728432u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5728435u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5728441u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5728444u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5728448u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5728454u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5728457u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5728464u);
r0=LD(u32,4,(12u+r0),5728467u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),5728470u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(44u+r4),r0,5728477u);
ST(u32,4,(20u+r3),r0,5728481u);
r0=LD(u32,4,(4u+r6),5728484u);
r1=(65535u+r0);
ST(u32,4,(24u+r4),r0,5728493u);
r0=LD(u32,4,(4u+r3),5728497u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r1,5728514u);
ST(u32,4,(28u+r4),r2,5728518u);
if(zf)goto L5789d0;
L576910:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5728528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r7),5728532u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728536u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728537u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5728544u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5728552u);r4=p;}
ST(u32,4,(176u+r4),r1,5728554u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5728566u,5728561u);r4=p;pc=t;goto out;}
L576936:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),5728568u);
ST(u32,4,(32u+r4),r0,5728570u);
r0=LD(u32,4,(0u+r3),5728574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728576u);r4=p;}
ST(u32,4,(40u+r4),r1,5728577u);
r1=LD(u32,4,(36u+r4),5728581u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,5728587u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728594u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728600u,5728595u);r4=p;pc=t;goto out;}
L576958:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728607u,5728602u);r4=p;pc=t;goto out;}
L57695f:steps+=13;
r1=LD(u32,4,(8u+r6),5728607u);
ST(u32,4,(264u+r4),r0,5728610u);
r0=LD(u32,4,(8u+r3),5728617u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5728622u);
r1=LD(u32,4,(36u+r4),5728626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728630u);r4=p;}
r1=LD(u32,4,(36u+r4),5728631u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728636u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728638u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728644u,5728639u);r4=p;pc=t;goto out;}
L576984:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728651u,5728646u);r4=p;pc=t;goto out;}
L57698b:steps+=13;
r1=LD(u32,4,(12u+r6),5728651u);
ST(u32,4,(284u+r4),r0,5728654u);
r0=LD(u32,4,(12u+r3),5728661u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r1,5728666u);
r1=LD(u32,4,(36u+r4),5728670u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728674u);r4=p;}
r1=LD(u32,4,(36u+r4),5728675u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728681u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728682u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728688u,5728683u);r4=p;pc=t;goto out;}
L5769b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728695u,5728690u);r4=p;pc=t;goto out;}
L5769b7:steps+=13;
r1=LD(u32,4,(16u+r6),5728695u);
ST(u32,4,(280u+r4),r0,5728698u);
r0=LD(u32,4,(16u+r3),5728705u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r1,5728710u);
r1=LD(u32,4,(36u+r4),5728714u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728718u);r4=p;}
r1=LD(u32,4,(36u+r4),5728719u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728724u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728725u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728726u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728732u,5728727u);r4=p;pc=t;goto out;}
L5769dc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728739u,5728734u);r4=p;pc=t;goto out;}
L5769e3:steps+=13;
r1=LD(u32,4,(20u+r6),5728739u);
ST(u32,4,(272u+r4),r0,5728742u);
r0=LD(u32,4,(44u+r4),5728749u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r1,5728755u);
r1=LD(u32,4,(36u+r4),5728759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728763u);r4=p;}
r1=LD(u32,4,(36u+r4),5728764u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728769u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728771u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728777u,5728772u);r4=p;pc=t;goto out;}
L576a09:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728784u,5728779u);r4=p;pc=t;goto out;}
L576a10:steps+=13;
r1=LD(u32,4,(24u+r6),5728784u);
ST(u32,4,(260u+r4),r0,5728787u);
r0=LD(u32,4,(24u+r3),5728794u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,5728799u);
r1=LD(u32,4,(36u+r4),5728803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728807u);r4=p;}
r1=LD(u32,4,(36u+r4),5728808u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728813u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728815u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728821u,5728816u);r4=p;pc=t;goto out;}
L576a35:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728828u,5728823u);r4=p;pc=t;goto out;}
L576a3c:steps+=13;
r6=LD(u32,4,(28u+r6),5728828u);
r1=LD(u32,4,(36u+r4),5728831u);
ST(u32,4,(268u+r4),r0,5728835u);
r0=LD(u32,4,(28u+r3),5728842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728845u);r4=p;}
r1=LD(u32,4,(36u+r4),5728846u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728853u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5728855u);r4=p;}
ST(u32,4,(104u+r4),r6,5728856u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728865u,5728860u);r4=p;pc=t;goto out;}
L576a61:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728872u,5728867u);r4=p;pc=t;goto out;}
L576a68:steps+=17;
ST(u32,4,(276u+r4),r0,5728872u);
r0=LD(u32,4,(4u+r7),5728879u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5728882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(264u+r4),5728889u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5728898u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5728900u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5728904u);r4=p;}
ST(u32,4,(120u+r4),r1,5728905u);
ST(u32,4,(124u+r4),r3,5728909u);
ST(u32,4,(52u+r4),r2,5728913u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728922u,5728917u);r4=p;pc=t;goto out;}
L576a9a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728929u,5728924u);r4=p;pc=t;goto out;}
L576aa1:steps+=5;
{u32 x=r0,y=(LD(u32,4,(20u+r4),5728929u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5728933u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r0,5728937u);
if(zf)goto L5789d0;
L576ab6:steps+=13;
r0=LD(u32,4,(92u+r4),5728950u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5728957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728962u);r4=p;}
r3=r0;
ST(u32,4,(136u+r4),r2,5728965u);
r2=LD(u32,4,(40u+r4),5728972u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5728976u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5728977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5728978u);r4=p;}
ST(u32,4,(144u+r4),r3,5728979u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5728991u,5728986u);r4=p;pc=t;goto out;}
L576adf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5728998u,5728993u);r4=p;pc=t;goto out;}
L576ae6:steps+=13;
r1=LD(u32,4,(132u+r4),5728998u);
r6=r0;
r0=LD(u32,4,(284u+r4),5729007u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5729014u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729019u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729020u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729022u);r4=p;}
ST(u32,4,(248u+r4),r6,5729023u);
ST(u32,4,(200u+r4),r0,5729030u);
ST(u32,4,(204u+r4),r2,5729037u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729049u,5729044u);r4=p;pc=t;goto out;}
L576b19:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729056u,5729051u);r4=p;pc=t;goto out;}
L576b20:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5729056u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5729060u);
ST(u32,4,(140u+r4),r0,5729067u);
r0=LD(u32,4,(280u+r4),5729074u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729082u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729085u);r4=p;}
ST(u32,4,(224u+r4),r0,5729086u);
ST(u32,4,(228u+r4),r2,5729093u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729105u,5729100u);r4=p;pc=t;goto out;}
L576b51:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729112u,5729107u);r4=p;pc=t;goto out;}
L576b58:steps+=12;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5729112u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5729116u);
ST(u32,4,(148u+r4),r0,5729123u);
r0=LD(u32,4,(272u+r4),5729130u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729138u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729139u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729141u);r4=p;}
ST(u32,4,(208u+r4),r0,5729142u);
ST(u32,4,(212u+r4),r2,5729149u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729161u,5729156u);r4=p;pc=t;goto out;}
L576b89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729168u,5729163u);r4=p;pc=t;goto out;}
L576b90:steps+=12;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5729168u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5729172u);
ST(u32,4,(144u+r4),r0,5729179u);
r0=LD(u32,4,(260u+r4),5729186u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729194u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729195u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729197u);r4=p;}
ST(u32,4,(192u+r4),r0,5729198u);
ST(u32,4,(196u+r4),r2,5729205u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729217u,5729212u);r4=p;pc=t;goto out;}
L576bc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729224u,5729219u);r4=p;pc=t;goto out;}
L576bc8:steps+=12;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5729224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5729228u);
ST(u32,4,(116u+r4),r0,5729235u);
r0=LD(u32,4,(268u+r4),5729239u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729247u);r4=p;}
ST(u32,4,(204u+r4),r0,5729248u);
ST(u32,4,(208u+r4),r2,5729255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729262u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729264u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729270u,5729265u);r4=p;pc=t;goto out;}
L576bf6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729277u,5729272u);r4=p;pc=t;goto out;}
L576bfd:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),5729277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),5729281u);
ST(u32,4,(112u+r4),r0,5729288u);
r0=LD(u32,4,(276u+r4),5729292u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729300u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729303u);r4=p;}
ST(u32,4,(256u+r4),r0,5729304u);
ST(u32,4,(260u+r4),r2,5729311u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729323u,5729318u);r4=p;pc=t;goto out;}
L576c2b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729330u,5729325u);r4=p;pc=t;goto out;}
L576c32:steps+=10;
{u32 x=r0,y=(LD(u32,4,(88u+r4),5729330u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5729334u);
r0=LD(u32,4,(0u+r7),5729338u);
{u32 x=r0,y=(LD(u32,4,(164u+r4),5729340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729349u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5729350u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5729355u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5729362u,5729357u);r4=p;pc=t;goto out;}
L576c52:steps+=11;
r1=LD(u32,4,(188u+r4),5729362u);
ST(u32,4,(36u+r4),r2,5729369u);
r2=LD(u32,4,(108u+r4),5729373u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729377u);r4=p;}
r2=LD(u32,4,(188u+r4),5729378u);
ST(u32,4,(36u+r4),r0,5729385u);
r0=LD(u32,4,(108u+r4),5729389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729394u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729395u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729401u,5729396u);r4=p;pc=t;goto out;}
L576c79:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729408u,5729403u);r4=p;pc=t;goto out;}
L576c80:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),5729410u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),5729422u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5729431u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5729437u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729442u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729444u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729450u,5729445u);r4=p;pc=t;goto out;}
L576caa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729457u,5729452u);r4=p;pc=t;goto out;}
L576cb1:steps+=10;
r1=LD(u32,4,(108u+r4),5729457u);
r2=LD(u32,4,(104u+r4),5729461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729465u);r4=p;}
r1=LD(u32,4,(212u+r4),5729466u);
ST(u32,4,(240u+r4),r0,5729473u);
r0=LD(u32,4,(216u+r4),5729480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729489u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729495u,5729490u);r4=p;pc=t;goto out;}
L576cd7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729502u,5729497u);r4=p;pc=t;goto out;}
L576cde:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),5729504u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(72u+r4),5729516u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5729525u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5729531u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729536u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729538u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729544u,5729539u);r4=p;pc=t;goto out;}
L576d08:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729551u,5729546u);r4=p;pc=t;goto out;}
L576d0f:steps+=10;
r1=LD(u32,4,(108u+r4),5729551u);
r2=LD(u32,4,(104u+r4),5729555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729559u);r4=p;}
r1=LD(u32,4,(196u+r4),5729560u);
ST(u32,4,(228u+r4),r0,5729567u);
r0=LD(u32,4,(200u+r4),5729574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729582u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729583u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729589u,5729584u);r4=p;pc=t;goto out;}
L576d35:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729596u,5729591u);r4=p;pc=t;goto out;}
L576d3c:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),5729598u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),5729610u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5729619u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5729625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729630u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729632u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729638u,5729633u);r4=p;pc=t;goto out;}
L576d66:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729645u,5729640u);r4=p;pc=t;goto out;}
L576d6d:steps+=10;
r1=LD(u32,4,(108u+r4),5729645u);
r2=LD(u32,4,(104u+r4),5729649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729653u);r4=p;}
r1=LD(u32,4,(180u+r4),5729654u);
ST(u32,4,(256u+r4),r0,5729661u);
r0=LD(u32,4,(184u+r4),5729668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729676u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729677u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729683u,5729678u);r4=p;pc=t;goto out;}
L576d93:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729690u,5729685u);r4=p;pc=t;goto out;}
L576d9a:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),5729692u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),5729704u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5729715u);
r0=LD(u32,4,(32u+r4),5729719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729724u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729725u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729726u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729732u,5729727u);r4=p;pc=t;goto out;}
L576dc4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729739u,5729734u);r4=p;pc=t;goto out;}
L576dcb:steps+=10;
r1=LD(u32,4,(108u+r4),5729739u);
r2=LD(u32,4,(104u+r4),5729743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729747u);r4=p;}
r1=LD(u32,4,(204u+r4),5729748u);
ST(u32,4,(224u+r4),r0,5729755u);
r0=LD(u32,4,(208u+r4),5729762u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729771u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729777u,5729772u);r4=p;pc=t;goto out;}
L576df1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729784u,5729779u);r4=p;pc=t;goto out;}
L576df8:steps+=11;
r1=r0;
r0=LD(u32,4,(24u+r7),5729786u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),5729798u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L576e0f:steps+=8;
r0=LD(u32,4,(32u+r4),5729807u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5729813u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729820u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729826u,5729821u);r4=p;pc=t;goto out;}
L576e22:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729833u,5729828u);r4=p;pc=t;goto out;}
L576e29:steps+=10;
r1=LD(u32,4,(108u+r4),5729833u);
r2=LD(u32,4,(104u+r4),5729837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729841u);r4=p;}
r1=LD(u32,4,(244u+r4),5729842u);
ST(u32,4,(260u+r4),r0,5729849u);
r0=LD(u32,4,(248u+r4),5729856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729865u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729871u,5729866u);r4=p;pc=t;goto out;}
L576e4f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729878u,5729873u);r4=p;pc=t;goto out;}
L576e56:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r7),5729880u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(88u+r4),5729892u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5729901u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),5729907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5729911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5729913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729914u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5729920u,5729915u);r4=p;pc=t;goto out;}
L576e80:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5729927u,5729922u);r4=p;pc=t;goto out;}
L576e87:steps+=11;
r1=LD(u32,4,(92u+r4),5729927u);
ST(u32,4,(228u+r4),r0,5729931u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(168u+r4),5729940u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),5729948u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(160u+r4),5729954u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5729963u);
ST(u32,4,(76u+r4),r0,5729967u);
if(zf)goto L577c32;
L576eb9:steps+=12;
r0=LD(u32,4,(0u+r7),5729977u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5729979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),5729983u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(108u+r4),5729990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5729994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5729995u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5729996u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5730001u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5730010u,5730005u);r4=p;pc=t;goto out;}
L576eda:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730011u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5730012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5730013u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5730019u,5730014u);r4=p;pc=t;goto out;}
L576ee3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5730026u,5730021u);r4=p;pc=t;goto out;}
L576eea:steps+=9;
r1=LD(u32,4,(132u+r4),5730026u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730033u);r4=p;}
r1=LD(u32,4,(132u+r4),5730034u);
ST(u32,4,(48u+r4),r0,5730041u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730046u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730048u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5730054u,5730049u);r4=p;pc=t;goto out;}
L576f06:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5730061u,5730056u);r4=p;pc=t;goto out;}
L576f0d:steps+=7;
r7=LD(u32,4,(48u+r4),5730061u);
r2=LD(u32,4,(164u+r4),5730065u);
r1=r0;
r0=LD(u32,4,(0u+r7),5730074u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5730076u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5775ab;
L576f28:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5730088u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L577c32;
L576f33:steps+=29;
r0=LD(u32,4,(236u+r4),5730099u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5730107u);
r0=LD(u32,4,(224u+r4),5730114u);
ST(u32,4,(180u+r4),r2,5730121u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5730129u);
r0=LD(u32,4,(252u+r4),5730136u);
ST(u32,4,(196u+r4),r2,5730143u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5730151u);
r0=LD(u32,4,(220u+r4),5730158u);
ST(u32,4,(212u+r4),r2,5730165u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5730173u);
r0=LD(u32,4,(256u+r4),5730180u);
ST(u32,4,(188u+r4),r2,5730187u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5730195u);
r0=LD(u32,4,(228u+r4),5730202u);
ST(u32,4,(132u+r4),r2,5730209u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,5730217u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(65535u+r6);
ST(u32,4,(32u+r4),r0,5730233u);
ST(u32,4,(52u+r4),r1,5730237u);
ST(u32,4,(72u+r4),r2,5730241u);
goto L576fd0;
L576fd0:steps+=15;
r0=LD(u32,4,(72u+r4),5730256u);
r1=LD(u32,4,(176u+r4),5730260u);
{u32 x=LD(u32,4,(76u+r4),5730267u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5730267u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5730277u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5730286u);r4=p;}
r7=r0;
r0=LD(u32,4,(184u+r4),5730289u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5730296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730297u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730298u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5730304u,5730299u);r4=p;pc=t;goto out;}
L577000:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5730311u,5730306u);r4=p;pc=t;goto out;}
L577007:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5730311u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5730318u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5730325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5730326u);r4=p;}
ST(u32,4,(96u+r4),r0,5730327u);
r0=LD(u32,4,(200u+r4),5730331u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730339u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5730345u,5730340u);r4=p;pc=t;goto out;}
L577029:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5730352u,5730347u);r4=p;pc=t;goto out;}
L577030:steps+=9;
r1=LD(u32,4,(212u+r4),5730352u);
{u32 x=r0,y=(LD(u32,4,(148u+r4),5730359u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),5730366u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5730373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5730374u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730376u);r4=p;}
ST(u32,4,(76u+r4),r0,5730377u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5730386u,5730381u);r4=p;pc=t;goto out;}
L577052:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5730393u,5730388u);r4=p;pc=t;goto out;}
L577059:steps+=9;
{u32 x=r0,y=(LD(u32,4,(144u+r4),5730393u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5730400u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5730407u);r4=p;}
ST(u32,4,(72u+r4),r0,5730408u);
r0=LD(u32,4,(192u+r4),5730412u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5730419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730420u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730421u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5730427u,5730422u);r4=p;pc=t;goto out;}
L57707b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5730434u,5730429u);r4=p;pc=t;goto out;}
L577082:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5730434u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),5730438u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5730445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5730446u);r4=p;}
ST(u32,4,(72u+r4),r0,5730447u);
r0=LD(u32,4,(136u+r4),5730451u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5730459u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5730465u,5730460u);r4=p;pc=t;goto out;}
L5770a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5730472u,5730467u);r4=p;pc=t;goto out;}
L5770a8:steps+=9;
r1=LD(u32,4,(36u+r4),5730472u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5730476u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),5730480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5730484u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5730485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5730486u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5730487u);r4=p;}
ST(u32,4,(256u+r4),r0,5730488u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5730500u,5730495u);r4=p;pc=t;goto out;}
L5770c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5730507u,5730502u);r4=p;pc=t;goto out;}
L5770cb:steps+=13;
r1=LD(u32,4,(16u+r4),5730507u);
r7=LD(u32,4,(124u+r4),5730511u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5730515u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(52u+r4),5730527u);
ST(u32,4,(100u+r4),r2,5730531u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L577525;
L5770fa:steps+=6;
r6=LD(u32,4,(240u+r4),5730554u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r1,5730573u);
ST(u32,4,(240u+r4),r6,5730577u);
goto L577120;
L577120:steps+=5;
r2=LD(u32,4,(152u+r4),5730592u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(200u+r4),r7,5730604u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5730616u,5730611u);r4=p;pc=t;goto out;}
L577138:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5730625u,5730620u);r4=p;pc=t;goto out;}
L577141:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(156u+r4),5730630u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(96u+r4),r0,5730638u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57716a;
L57715d:steps+=4;
r0=LD(u32,4,(80u+r4),5730653u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5730657u);
ST(u32,4,(24u+r4),r0,5730660u);
goto L577172;
L57716a:steps+=1;
ST(u32,4,(24u+r4),0u,5730666u);
L577172:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L577187;
L577179:steps+=4;
r0=LD(u32,4,(80u+r4),5730681u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5730685u);
ST(u32,4,(20u+r4),r0,5730689u);
goto L57718f;
L577187:steps+=1;
ST(u32,4,(20u+r4),0u,5730695u);
L57718f:steps+=4;
r0=LD(u32,4,(156u+r4),5730703u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5771a9;
L57719c:steps+=4;
r2=LD(u32,4,(80u+r4),5730716u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5730720u);
ST(u32,4,(56u+r4),r2,5730723u);
goto L5771b1;
L5771a9:steps+=1;
ST(u32,4,(56u+r4),0u,5730729u);
L5771b1:steps+=4;
r2=LD(u32,4,(156u+r4),5730737u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(152u+r4),5730748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5771cf;
L5771c5:steps+=3;
r2=LD(u32,4,(80u+r4),5730757u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5730761u);
goto L5771d1;
L5771cf:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5771d1:steps+=64;
{u32 x=r1,y=(LD(u32,4,(96u+r4),5730769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(24u+r4),5730784u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(92u+r4),r6,5730797u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),5730820u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(92u+r4),5730828u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(20u+r4),5730845u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(56u+r4),5730860u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,5730887u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(56u+r4),5730904u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5730919u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5730934u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(172u+r4),r3,5730950u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(56u+r4),5730959u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(92u+r4),5730970u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),5730977u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(172u+r4),5730982u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(96u+r4),r7,5730990u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5730996u);
L5772b8:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(56u+r4),5731008u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),5731018u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),5731029u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5731036u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(172u+r4),5731053u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5731082u);
r7=LD(u32,4,(24u+r5),5731086u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(92u+r4),5731097u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5731103u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5731106u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),5731129u);
r7=LD(u32,4,(12u+r7),5731131u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),5731134u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(64u+r4),5731139u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5731181u);
r7=LD(u32,4,(8u+r7),5731184u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5731187u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
goto L5773a6;
L577367:steps+=19;
{u32 x=LD(u32,4,(0u+r0),5731175u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5731175u);}
{u32 x=((r3>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),5731181u);
r7=LD(u32,4,(8u+r7),5731184u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5731187u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
L5773a6:steps+=13;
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
if(!cf)goto L5774ae;
L5773db:steps+=62;
r2=LD(u32,4,(100u+r4),5731291u);
r0=LD(u32,4,(0u+r2),5731295u);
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5731351u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5731351u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(100u+r4),5731353u);
ST(u32,4,(96u+r4),r6,5731357u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,5731366u);
r0=LD(u32,4,(0u+r2),5731373u);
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5731409u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5731409u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(172u+r4),5731411u);
r6=LD(u32,4,(100u+r4),5731418u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5731438u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(96u+r4),5731459u);
ST(u32,4,(172u+r4),r2,5731463u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5731474u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5731474u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(172u+r4),5731476u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5731498u);
goto L5774ba;
L5774ae:steps+=3;
r0=LD(u32,4,(100u+r4),5731502u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5731512u);
L5774ba:steps+=18;
r1=LD(u32,4,(236u+r4),5731514u);
{u32 x=LD(u32,4,(88u+r4),5731521u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5731521u);}
r1=LD(u32,4,(220u+r4),5731525u);
{u32 x=LD(u32,4,(64u+r4),5731532u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5731532u);}
r6=LD(u32,4,(240u+r4),5731536u);
r1=LD(u32,4,(16u+r4),5731543u);
r2=LD(u32,4,(224u+r4),5731547u);
r0=LD(u32,4,(252u+r4),5731554u);
{u32 x=r6,y=(LD(u32,4,(256u+r4),5731561u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5731568u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(200u+r4),5731575u);
{u32 x=LD(u32,4,(100u+r4),5731582u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5731582u);}
{u32 x=LD(u32,4,(60u+r4),5731587u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5731587u);}
{u32 x=LD(u32,4,(68u+r4),5731591u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5731591u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r6,5731597u);
ST(u32,4,(16u+r4),r1,5731604u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5730592u;goto out_flags;}goto L577120;}
L57751e:steps+=1;
r6=LD(u32,4,(232u+r4),5731614u);
L577525:steps+=24;
r0=LD(u32,4,(264u+r4),5731621u);
{u32 x=LD(u32,4,(72u+r4),5731628u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5731628u);}
r2=LD(u32,4,(44u+r4),5731632u);
{u32 x=LD(u32,4,(52u+r4),5731636u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5731636u);}
r1=LD(u32,4,(280u+r4),5731640u);
r2=LD(u32,4,(272u+r4),5731647u);
{u32 x=LD(u32,4,(148u+r4),5731654u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5731654u);}
{u32 x=LD(u32,4,(144u+r4),5731661u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5731661u);}
r1=LD(u32,4,(268u+r4),5731668u);
r2=LD(u32,4,(276u+r4),5731675u);
{u32 x=LD(u32,4,(112u+r4),5731682u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5731682u);}
{u32 x=LD(u32,4,(120u+r4),5731686u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5731686u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(168u+r4),5731692u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(124u+r4),5731703u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5731703u);}
r0=LD(u32,4,(284u+r4),5731707u);
{u32 x=LD(u32,4,(140u+r4),5731714u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5731714u);}
r0=LD(u32,4,(260u+r4),5731721u);
{u32 x=LD(u32,4,(116u+r4),5731728u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5731728u);}
{u32 x=LD(u32,4,(76u+r4),5731732u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5731737u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5730256u;goto out_flags;}goto L576fd0;}
L5775a6:steps+=1;
goto L577c2e;
L5775ab:steps+=1;
if(((sf^of)|zf))goto L577c32;
L5775b1:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5731761u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L577c32;
L5775bc:steps+=29;
r0=LD(u32,4,(236u+r4),5731772u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5731780u);
r0=LD(u32,4,(224u+r4),5731787u);
ST(u32,4,(180u+r4),r2,5731794u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5731802u);
r0=LD(u32,4,(252u+r4),5731809u);
ST(u32,4,(196u+r4),r2,5731816u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5731824u);
r0=LD(u32,4,(220u+r4),5731831u);
ST(u32,4,(212u+r4),r2,5731838u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5731846u);
r0=LD(u32,4,(256u+r4),5731853u);
ST(u32,4,(188u+r4),r2,5731860u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5731868u);
r0=LD(u32,4,(228u+r4),5731875u);
ST(u32,4,(132u+r4),r2,5731882u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,5731890u);
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5731906u);
ST(u32,4,(88u+r4),r0,5731910u);
ST(u32,4,(92u+r4),r1,5731914u);
r7=r7;
L577650:steps+=15;
r0=LD(u32,4,(92u+r4),5731920u);
r1=LD(u32,4,(180u+r4),5731924u);
{u32 x=LD(u32,4,(76u+r4),5731931u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5731931u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5731941u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(176u+r4),5731953u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5731960u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5731963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5731964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5731965u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5731971u,5731966u);r4=p;pc=t;goto out;}
L577683:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5731978u,5731973u);r4=p;pc=t;goto out;}
L57768a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5731978u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),5731985u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5731992u);r4=p;}
ST(u32,4,(76u+r4),r0,5731993u);
r0=LD(u32,4,(200u+r4),5731997u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5732004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732005u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732006u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5732012u,5732007u);r4=p;pc=t;goto out;}
L5776ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5732019u,5732014u);r4=p;pc=t;goto out;}
L5776b3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(148u+r4),5732019u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(212u+r4),5732026u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5732033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5732034u);r4=p;}
ST(u32,4,(72u+r4),r0,5732035u);
r0=LD(u32,4,(216u+r4),5732039u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5732046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732047u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5732053u,5732048u);r4=p;pc=t;goto out;}
L5776d5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5732060u,5732055u);r4=p;pc=t;goto out;}
L5776dc:steps+=9;
r1=LD(u32,4,(188u+r4),5732060u);
{u32 x=r0,y=(LD(u32,4,(144u+r4),5732067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),5732074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5732081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5732082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5732084u);r4=p;}
ST(u32,4,(84u+r4),r0,5732085u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5732094u,5732089u);r4=p;pc=t;goto out;}
L5776fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5732101u,5732096u);r4=p;pc=t;goto out;}
L577705:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5732101u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),5732105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5732112u);r4=p;}
ST(u32,4,(64u+r4),r0,5732113u);
r0=LD(u32,4,(136u+r4),5732117u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5732124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732125u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5732126u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5732132u,5732127u);r4=p;pc=t;goto out;}
L577724:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5732139u,5732134u);r4=p;pc=t;goto out;}
L57772b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5732139u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5732143u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5732147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5732148u);r4=p;}
ST(u32,4,(24u+r4),r0,5732149u);
r0=LD(u32,4,(40u+r4),5732153u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5732157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5732158u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5732164u,5732159u);r4=p;pc=t;goto out;}
L577744:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5732171u,5732166u);r4=p;pc=t;goto out;}
L57774b:steps+=13;
r1=LD(u32,4,(200u+r4),5732171u);
r7=LD(u32,4,(124u+r4),5732178u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5732182u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(88u+r4),5732194u);
ST(u32,4,(100u+r4),r2,5732198u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L577bad;
L57777d:steps+=6;
r3=LD(u32,4,(16u+r4),5732221u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(172u+r4),r1,5732237u);
ST(u32,4,(96u+r4),r3,5732244u);
goto L5777a0;
L5777a0:steps+=5;
r2=LD(u32,4,(152u+r4),5732256u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(104u+r4),r7,5732268u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5732277u,5732272u);r4=p;pc=t;goto out;}
L5777b5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5732286u,5732281u);r4=p;pc=t;goto out;}
L5777be:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(156u+r4),5732291u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(200u+r4),r0,5732299u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5777ea;
L5777dd:steps+=4;
r0=LD(u32,4,(80u+r4),5732317u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5732321u);
ST(u32,4,(24u+r4),r0,5732324u);
goto L5777f2;
L5777ea:steps+=1;
ST(u32,4,(24u+r4),0u,5732330u);
L5777f2:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L577807;
L5777f9:steps+=4;
r0=LD(u32,4,(80u+r4),5732345u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5732349u);
ST(u32,4,(56u+r4),r0,5732353u);
goto L57780f;
L577807:steps+=1;
ST(u32,4,(56u+r4),0u,5732359u);
L57780f:steps+=4;
r0=LD(u32,4,(156u+r4),5732367u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L577829;
L57781c:steps+=4;
r2=LD(u32,4,(80u+r4),5732380u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5732384u);
ST(u32,4,(20u+r4),r2,5732387u);
goto L577831;
L577829:steps+=1;
ST(u32,4,(20u+r4),0u,5732393u);
L577831:steps+=4;
r2=LD(u32,4,(156u+r4),5732401u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(152u+r4),5732412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57784f;
L577845:steps+=3;
r2=LD(u32,4,(80u+r4),5732421u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5732425u);
goto L577851;
L57784f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L577851:steps+=64;
{u32 x=r1,y=(LD(u32,4,(200u+r4),5732433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5732451u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5732464u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(200u+r4),r6,5732475u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5732497u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(200u+r4),5732502u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(56u+r4),5732522u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),5732532u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(52u+r4),r1,5732559u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),5732576u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5732591u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5732609u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(16u+r4),r3,5732625u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),5732631u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),5732642u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(56u+r4),5732649u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5732654u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(240u+r4),r7,5732659u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5732668u);
L577940:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),5732680u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),5732690u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5732704u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(56u+r4),5732711u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),5732728u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(240u+r4),5732754u);
r7=LD(u32,4,(24u+r5),5732761u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5732772u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5732778u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5732781u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),5732804u);
r7=LD(u32,4,(12u+r7),5732806u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),5732809u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(60u+r4),5732814u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5732856u);
r7=LD(u32,4,(8u+r7),5732859u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5732862u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
L577a31:steps+=13;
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
if(!cf)goto L577b39;
L577a66:steps+=62;
r2=LD(u32,4,(100u+r4),5732966u);
r0=LD(u32,4,(0u+r2),5732970u);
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5733026u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5733026u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(100u+r4),5733028u);
ST(u32,4,(16u+r4),r6,5733032u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5733041u);
r0=LD(u32,4,(0u+r2),5733048u);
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5733084u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5733084u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(200u+r4),5733086u);
r6=LD(u32,4,(100u+r4),5733093u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5733113u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),5733134u);
ST(u32,4,(200u+r4),r2,5733138u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5733149u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5733149u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(200u+r4),5733151u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5733173u);
goto L577b45;
L577b39:steps+=3;
r0=LD(u32,4,(100u+r4),5733177u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5733187u);
L577b45:steps+=18;
r1=LD(u32,4,(236u+r4),5733189u);
{u32 x=LD(u32,4,(72u+r4),5733196u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5733196u);}
r1=LD(u32,4,(220u+r4),5733200u);
{u32 x=LD(u32,4,(60u+r4),5733207u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5733207u);}
r3=LD(u32,4,(96u+r4),5733211u);
r1=LD(u32,4,(172u+r4),5733215u);
r2=LD(u32,4,(224u+r4),5733222u);
r0=LD(u32,4,(252u+r4),5733229u);
{u32 x=r3,y=(LD(u32,4,(256u+r4),5733236u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5733243u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(104u+r4),5733250u);
{u32 x=LD(u32,4,(100u+r4),5733254u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5733254u);}
{u32 x=LD(u32,4,(64u+r4),5733259u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5733259u);}
{u32 x=LD(u32,4,(68u+r4),5733263u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5733263u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,5733269u);
ST(u32,4,(172u+r4),r1,5733273u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5732256u;goto out_flags;}goto L5777a0;}
L577ba6:steps+=1;
r6=LD(u32,4,(232u+r4),5733286u);
L577bad:steps+=24;
r0=LD(u32,4,(264u+r4),5733293u);
{u32 x=LD(u32,4,(88u+r4),5733300u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5733300u);}
r2=LD(u32,4,(44u+r4),5733304u);
{u32 x=LD(u32,4,(92u+r4),5733308u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5733308u);}
r1=LD(u32,4,(280u+r4),5733312u);
r2=LD(u32,4,(272u+r4),5733319u);
{u32 x=LD(u32,4,(148u+r4),5733326u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5733326u);}
{u32 x=LD(u32,4,(144u+r4),5733333u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5733333u);}
r1=LD(u32,4,(268u+r4),5733340u);
r2=LD(u32,4,(276u+r4),5733347u);
{u32 x=LD(u32,4,(112u+r4),5733354u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5733354u);}
{u32 x=LD(u32,4,(120u+r4),5733358u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5733358u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(168u+r4),5733364u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(124u+r4),5733375u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5733375u);}
r0=LD(u32,4,(284u+r4),5733379u);
{u32 x=LD(u32,4,(140u+r4),5733386u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5733386u);}
r0=LD(u32,4,(260u+r4),5733393u);
{u32 x=LD(u32,4,(116u+r4),5733400u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5733400u);}
{u32 x=LD(u32,4,(76u+r4),5733404u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5733409u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5731920u;goto out_flags;}goto L577650;}
L577c2e:steps+=1;
r7=LD(u32,4,(48u+r4),5733422u);
L577c32:steps+=4;
r0=LD(u32,4,(28u+r4),5733426u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5733430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5733437u);
if(zf)goto L5789d0;
L577c47:steps+=12;
r1=LD(u32,4,(4u+r7),5733447u);
r3=LD(u32,4,(84u+r4),5733450u);
r0=LD(u32,4,(4u+r3),5733454u);
r7=LD(u32,4,(0u+r7),5733457u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733463u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5733464u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5733469u);r4=p;}
ST(u32,4,(120u+r4),r1,5733471u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5733480u,5733475u);r4=p;pc=t;goto out;}
L577c68:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(28u+r4),r0,5733484u);
r0=LD(u32,4,(0u+r3),5733488u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733494u);r4=p;}
r0=LD(u32,4,(36u+r4),5733495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733500u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5733506u,5733501u);r4=p;pc=t;goto out;}
L577c82:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5733513u,5733508u);r4=p;pc=t;goto out;}
L577c89:steps+=8;
r1=r0;
r0=LD(u32,4,(160u+r4),5733515u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(104u+r4),5733525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r1,5733529u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5733533u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5733533u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5733542u,5733537u);r4=p;pc=t;goto out;}
L577ca6:steps+=5;
r1=r0;
r0=LD(u32,4,(164u+r4),5733544u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L578335;
L577cb9:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5733561u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5789d0;
L577cc4:steps+=31;
r0=LD(u32,4,(236u+r4),5733572u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5733580u);
r0=LD(u32,4,(224u+r4),5733587u);
ST(u32,4,(180u+r4),r2,5733594u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5733602u);
r0=LD(u32,4,(252u+r4),5733609u);
ST(u32,4,(196u+r4),r2,5733616u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5733624u);
r0=LD(u32,4,(220u+r4),5733631u);
ST(u32,4,(212u+r4),r2,5733638u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5733646u);
r0=LD(u32,4,(256u+r4),5733653u);
ST(u32,4,(188u+r4),r2,5733660u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5733668u);
r0=LD(u32,4,(228u+r4),5733675u);
ST(u32,4,(132u+r4),r2,5733682u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,5733696u);
r2=LD(u32,4,(168u+r4),5733700u);
ST(u32,4,(32u+r4),r0,5733707u);
ST(u32,4,(60u+r4),r1,5733711u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(88u+r4),r0,5733728u);
ST(u32,4,(68u+r4),r1,5733732u);
L577d68:steps+=15;
r0=LD(u32,4,(68u+r4),5733736u);
{u32 x=LD(u32,4,(76u+r4),5733740u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5733740u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5733750u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(180u+r4),5733759u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733766u);r4=p;}
r7=r0;
r0=LD(u32,4,(180u+r4),5733769u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5733776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733778u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5733784u,5733779u);r4=p;pc=t;goto out;}
L577d98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5733791u,5733786u);r4=p;pc=t;goto out;}
L577d9f:steps+=9;
r1=LD(u32,4,(196u+r4),5733791u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),5733798u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),5733805u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5733813u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733814u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733815u);r4=p;}
ST(u32,4,(176u+r4),r0,5733816u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5733828u,5733823u);r4=p;pc=t;goto out;}
L577dc4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5733835u,5733830u);r4=p;pc=t;goto out;}
L577dcb:steps+=9;
{u32 x=r0,y=(LD(u32,4,(148u+r4),5733835u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),5733842u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733849u);r4=p;}
ST(u32,4,(56u+r4),r0,5733850u);
r0=LD(u32,4,(216u+r4),5733854u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5733861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733862u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733863u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5733869u,5733864u);r4=p;pc=t;goto out;}
L577ded:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5733876u,5733871u);r4=p;pc=t;goto out;}
L577df4:steps+=9;
{u32 x=r0,y=(LD(u32,4,(144u+r4),5733876u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),5733883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5733891u);r4=p;}
ST(u32,4,(80u+r4),r0,5733892u);
r0=LD(u32,4,(192u+r4),5733896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733904u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5733910u,5733905u);r4=p;pc=t;goto out;}
L577e16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5733917u,5733912u);r4=p;pc=t;goto out;}
L577e1d:steps+=9;
r1=LD(u32,4,(132u+r4),5733917u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),5733924u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(128u+r4),5733928u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733935u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5733936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733937u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5733938u);r4=p;}
ST(u32,4,(80u+r4),r0,5733939u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5733948u,5733943u);r4=p;pc=t;goto out;}
L577e3c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5733955u,5733950u);r4=p;pc=t;goto out;}
L577e43:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5733955u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5733959u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5733963u);r4=p;}
ST(u32,4,(108u+r4),r0,5733964u);
r0=LD(u32,4,(40u+r4),5733968u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5733972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5733973u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5733974u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5733980u,5733975u);r4=p;pc=t;goto out;}
L577e5c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5733987u,5733982u);r4=p;pc=t;goto out;}
L577e63:steps+=13;
r1=LD(u32,4,(28u+r4),5733987u);
r7=LD(u32,4,(124u+r4),5733991u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5733995u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(60u+r4),5734007u);
ST(u32,4,(48u+r4),r2,5734011u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5782b4;
L577e92:steps+=6;
r3=LD(u32,4,(104u+r4),5734034u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(240u+r4),r1,5734050u);
ST(u32,4,(16u+r4),r3,5734057u);
r1=(0u+r1);
L577eb0:steps+=5;
r2=LD(u32,4,(152u+r4),5734064u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(200u+r4),r7,5734076u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5734088u,5734083u);r4=p;pc=t;goto out;}
L577ec8:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5734097u,5734092u);r4=p;pc=t;goto out;}
L577ed1:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(156u+r4),5734102u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(28u+r4),r0,5734110u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L577efa;
L577eed:steps+=4;
r0=LD(u32,4,(80u+r4),5734125u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5734129u);
ST(u32,4,(24u+r4),r0,5734132u);
goto L577f02;
L577efa:steps+=1;
ST(u32,4,(24u+r4),0u,5734138u);
L577f02:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L577f17;
L577f09:steps+=4;
r0=LD(u32,4,(80u+r4),5734153u);
r0=LD(u32,4,(4u+r0+(r6<<2)),5734157u);
ST(u32,4,(56u+r4),r0,5734161u);
goto L577f1f;
L577f17:steps+=1;
ST(u32,4,(56u+r4),0u,5734167u);
L577f1f:steps+=4;
r0=LD(u32,4,(156u+r4),5734175u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L577f39;
L577f2c:steps+=4;
r2=LD(u32,4,(80u+r4),5734188u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5734192u);
ST(u32,4,(20u+r4),r2,5734195u);
goto L577f41;
L577f39:steps+=1;
ST(u32,4,(20u+r4),0u,5734201u);
L577f41:steps+=4;
r2=LD(u32,4,(156u+r4),5734209u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(152u+r4),5734220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L577f5f;
L577f55:steps+=3;
r2=LD(u32,4,(80u+r4),5734229u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5734233u);
goto L577f61;
L577f5f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L577f61:steps+=64;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5734241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5734256u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(104u+r4),r3,5734269u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5734280u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5734299u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),5734304u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(56u+r4),5734321u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),5734331u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(164u+r4),r1,5734358u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(20u+r4),5734378u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5734393u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5734411u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(84u+r4),r3,5734427u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(20u+r4),5734433u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(164u+r4),5734444u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(56u+r4),5734454u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5734459u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r7,5734464u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5734470u);
L57804a:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(20u+r4),5734482u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(44u+r4),5734492u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(164u+r4),5734503u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(56u+r4),5734513u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(84u+r4),5734530u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),5734556u);
r7=LD(u32,4,(24u+r5),5734560u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5734571u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5734580u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5734583u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),5734606u);
r7=LD(u32,4,(12u+r7),5734608u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5734611u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(64u+r4),5734619u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5734661u);
r7=LD(u32,4,(8u+r7),5734664u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5734667u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
L57813e:steps+=13;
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
if(!cf)goto L57823a;
L578173:steps+=62;
r2=LD(u32,4,(48u+r4),5734771u);
r0=LD(u32,4,(0u+r2),5734775u);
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5734831u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5734831u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(48u+r4),5734833u);
ST(u32,4,(84u+r4),r6,5734837u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5734846u);
r0=LD(u32,4,(0u+r2),5734850u);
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5734886u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5734886u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5734888u);
r6=LD(u32,4,(48u+r4),5734892u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5734912u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(84u+r4),5734933u);
ST(u32,4,(28u+r4),r2,5734937u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5734945u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5734945u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5734947u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5734966u);
goto L578246;
L57823a:steps+=3;
r0=LD(u32,4,(48u+r4),5734970u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5734980u);
L578246:steps+=18;
r1=LD(u32,4,(236u+r4),5734982u);
{u32 x=LD(u32,4,(160u+r4),5734989u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5734989u);}
r1=LD(u32,4,(220u+r4),5734996u);
{u32 x=LD(u32,4,(64u+r4),5735003u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5735003u);}
r3=LD(u32,4,(16u+r4),5735007u);
r1=LD(u32,4,(240u+r4),5735011u);
r2=LD(u32,4,(224u+r4),5735018u);
r0=LD(u32,4,(252u+r4),5735025u);
{u32 x=r3,y=(LD(u32,4,(256u+r4),5735032u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5735039u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(200u+r4),5735046u);
{u32 x=LD(u32,4,(48u+r4),5735053u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5735053u);}
{u32 x=LD(u32,4,(52u+r4),5735058u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5735058u);}
{u32 x=LD(u32,4,(72u+r4),5735062u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5735062u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5735068u);
ST(u32,4,(240u+r4),r1,5735072u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5734064u;goto out_flags;}goto L577eb0;}
L5782ad:steps+=1;
r6=LD(u32,4,(232u+r4),5735085u);
L5782b4:steps+=22;
r0=LD(u32,4,(264u+r4),5735092u);
{u32 x=LD(u32,4,(68u+r4),5735099u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5735099u);}
r2=LD(u32,4,(96u+r4),5735103u);
{u32 x=LD(u32,4,(60u+r4),5735107u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5735107u);}
r1=LD(u32,4,(284u+r4),5735111u);
r2=LD(u32,4,(280u+r4),5735118u);
{u32 x=LD(u32,4,(140u+r4),5735125u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5735125u);}
{u32 x=LD(u32,4,(148u+r4),5735132u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5735132u);}
r1=LD(u32,4,(260u+r4),5735139u);
r2=LD(u32,4,(268u+r4),5735146u);
{u32 x=LD(u32,4,(116u+r4),5735153u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5735153u);}
{u32 x=LD(u32,4,(112u+r4),5735157u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5735157u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),5735163u);
{u32 x=LD(u32,4,(124u+r4),5735167u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5735167u);}
r0=LD(u32,4,(272u+r4),5735171u);
{u32 x=LD(u32,4,(144u+r4),5735178u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5735178u);}
r0=LD(u32,4,(276u+r4),5735185u);
{u32 x=LD(u32,4,(120u+r4),5735192u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5735192u);}
{u32 x=LD(u32,4,(76u+r4),5735196u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5735201u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5733736u;goto out_flags;}goto L577d68;}
L57832e:steps+=6;
{u32 x=LD(u32,4,r4,5735214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5735215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5735216u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5735219u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5735220u);r4+=4;goto out;}
L578335:steps+=1;
if(((sf^of)|zf))goto L5789d0;
L57833b:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5735227u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5789d0;
L578346:steps+=32;
r0=LD(u32,4,(236u+r4),5735238u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,5735246u);
r0=LD(u32,4,(224u+r4),5735253u);
ST(u32,4,(180u+r4),r2,5735260u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,5735268u);
r0=LD(u32,4,(252u+r4),5735275u);
ST(u32,4,(196u+r4),r2,5735282u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,5735290u);
r0=LD(u32,4,(220u+r4),5735297u);
ST(u32,4,(212u+r4),r2,5735304u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,5735312u);
r0=LD(u32,4,(256u+r4),5735319u);
ST(u32,4,(188u+r4),r2,5735326u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5735334u);
r0=LD(u32,4,(228u+r4),5735341u);
ST(u32,4,(132u+r4),r2,5735348u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,5735356u);
r2=LD(u32,4,(168u+r4),5735360u);
ST(u32,4,(32u+r4),r0,5735367u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r0,5735390u);
ST(u32,4,(68u+r4),r2,5735394u);
ST(u32,4,(60u+r4),r1,5735398u);
r3=(0u+r3);
L5783f0:steps+=15;
r0=LD(u32,4,(60u+r4),5735408u);
r1=LD(u32,4,(176u+r4),5735412u);
{u32 x=LD(u32,4,(76u+r4),5735419u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5735419u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5735429u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735438u);r4=p;}
r7=r0;
r0=LD(u32,4,(184u+r4),5735441u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5735450u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5735456u,5735451u);r4=p;pc=t;goto out;}
L578420:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5735463u,5735458u);r4=p;pc=t;goto out;}
L578427:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),5735463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),5735470u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735478u);r4=p;}
ST(u32,4,(168u+r4),r0,5735479u);
r0=LD(u32,4,(200u+r4),5735486u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5735493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735494u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5735500u,5735495u);r4=p;pc=t;goto out;}
L57844c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5735507u,5735502u);r4=p;pc=t;goto out;}
L578453:steps+=9;
r1=LD(u32,4,(212u+r4),5735507u);
{u32 x=r0,y=(LD(u32,4,(148u+r4),5735514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),5735521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5735530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5735531u);r4=p;}
ST(u32,4,(68u+r4),r0,5735532u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5735541u,5735536u);r4=p;pc=t;goto out;}
L578475:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5735548u,5735543u);r4=p;pc=t;goto out;}
L57847c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(144u+r4),5735548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),5735555u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735562u);r4=p;}
ST(u32,4,(76u+r4),r0,5735563u);
r0=LD(u32,4,(192u+r4),5735567u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5735576u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5735582u,5735577u);r4=p;pc=t;goto out;}
L57849e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5735589u,5735584u);r4=p;pc=t;goto out;}
L5784a5:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5735589u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),5735593u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735601u);r4=p;}
ST(u32,4,(72u+r4),r0,5735602u);
r0=LD(u32,4,(136u+r4),5735606u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5735613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5735614u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5735620u,5735615u);r4=p;pc=t;goto out;}
L5784c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5735627u,5735622u);r4=p;pc=t;goto out;}
L5784cb:steps+=9;
r1=LD(u32,4,(36u+r4),5735627u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5735631u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),5735635u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5735639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5735640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5735641u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5735642u);r4=p;}
ST(u32,4,(120u+r4),r0,5735643u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5735652u,5735647u);r4=p;pc=t;goto out;}
L5784e4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5735659u,5735654u);r4=p;pc=t;goto out;}
L5784eb:steps+=13;
r1=LD(u32,4,(28u+r4),5735659u);
r7=LD(u32,4,(124u+r4),5735663u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5735667u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(48u+r4),r2,5735679u);
r2=LD(u32,4,(68u+r4),5735683u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L578956;
L57851a:steps+=6;
r3=LD(u32,4,(104u+r4),5735706u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(240u+r4),r1,5735722u);
ST(u32,4,(16u+r4),r3,5735729u);
goto L578540;
L578540:steps+=5;
r7=LD(u32,4,(152u+r4),5735744u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(200u+r4),r2,5735756u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5735768u,5735763u);r4=p;pc=t;goto out;}
L578558:steps+=3;
r6=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5735777u,5735772u);r4=p;pc=t;goto out;}
L578561:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),5735782u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r0,5735790u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57858a;
L57857d:steps+=4;
r0=LD(u32,4,(80u+r4),5735805u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5735809u);
ST(u32,4,(24u+r4),r0,5735812u);
goto L578592;
L57858a:steps+=1;
ST(u32,4,(24u+r4),0u,5735818u);
L578592:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5785a7;
L578599:steps+=4;
r0=LD(u32,4,(80u+r4),5735833u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5735837u);
ST(u32,4,(20u+r4),r0,5735841u);
goto L5785af;
L5785a7:steps+=1;
ST(u32,4,(20u+r4),0u,5735847u);
L5785af:steps+=4;
r0=LD(u32,4,(156u+r4),5735855u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5785cc;
L5785bc:steps+=4;
r7=LD(u32,4,(80u+r4),5735868u);
r7=LD(u32,4,(0u+r7+(r0<<2)),5735872u);
ST(u32,4,(168u+r4),r7,5735875u);
goto L5785d7;
L5785cc:steps+=1;
ST(u32,4,(168u+r4),0u,5735884u);
L5785d7:steps+=4;
r7=LD(u32,4,(156u+r4),5735895u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(152u+r4),5735906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5785f5;
L5785eb:steps+=3;
r2=LD(u32,4,(80u+r4),5735915u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5735919u);
goto L5785f7;
L5785f5:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5785f7:steps+=64;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5735927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5735942u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(104u+r4),r3,5735955u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5735966u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5735985u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),5735990u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(20u+r4),5736007u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(168u+r4),5736017u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(164u+r4),r1,5736047u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(168u+r4),5736067u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5736085u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5736103u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(84u+r4),r3,5736119u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(168u+r4),5736125u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(164u+r4),5736139u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),5736149u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5736154u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(44u+r4),r7,5736159u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),5736165u);
L5786e9:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(168u+r4),5736177u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(44u+r4),5736190u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(164u+r4),5736201u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),5736211u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(84u+r4),5736228u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(44u+r4),5736254u);
r7=LD(u32,4,(24u+r5),5736258u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),5736269u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5736278u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5736281u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),5736304u);
r7=LD(u32,4,(12u+r7),5736306u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),5736309u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(64u+r4),5736317u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
r7=LD(u32,4,(24u+r5),5736359u);
r7=LD(u32,4,(8u+r7),5736362u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5736365u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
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
L5787e0:steps+=13;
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
if(!cf)goto L5788dc;
L578815:steps+=62;
r2=LD(u32,4,(48u+r4),5736469u);
r0=LD(u32,4,(0u+r2),5736473u);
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5736529u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5736529u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(48u+r4),5736531u);
ST(u32,4,(84u+r4),r6,5736535u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5736544u);
r0=LD(u32,4,(0u+r2),5736548u);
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5736584u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5736584u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5736586u);
r6=LD(u32,4,(48u+r4),5736590u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5736610u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(84u+r4),5736631u);
ST(u32,4,(28u+r4),r2,5736635u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5736643u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5736643u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5736645u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5736664u);
goto L5788e8;
L5788dc:steps+=3;
r0=LD(u32,4,(48u+r4),5736668u);
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5736678u);
L5788e8:steps+=18;
r1=LD(u32,4,(236u+r4),5736680u);
{u32 x=LD(u32,4,(160u+r4),5736687u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,5736687u);}
r1=LD(u32,4,(220u+r4),5736694u);
{u32 x=LD(u32,4,(64u+r4),5736701u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5736701u);}
r2=LD(u32,4,(224u+r4),5736705u);
r3=LD(u32,4,(16u+r4),5736712u);
r1=LD(u32,4,(240u+r4),5736716u);
{u32 x=LD(u32,4,(52u+r4),5736723u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5736723u);}
r0=LD(u32,4,(252u+r4),5736727u);
{u32 x=r3,y=(LD(u32,4,(256u+r4),5736734u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),5736741u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(200u+r4),5736748u);
{u32 x=LD(u32,4,(48u+r4),5736755u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5736755u);}
{u32 x=LD(u32,4,(72u+r4),5736760u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5736760u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5736766u);
ST(u32,4,(240u+r4),r1,5736770u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5735744u;goto out_flags;}goto L578540;}
L57894f:steps+=1;
r6=LD(u32,4,(232u+r4),5736783u);
L578956:steps+=22;
r0=LD(u32,4,(264u+r4),5736790u);
{u32 x=LD(u32,4,(68u+r4),5736797u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5736797u);}
r2=LD(u32,4,(96u+r4),5736801u);
{u32 x=LD(u32,4,(60u+r4),5736805u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5736805u);}
r1=LD(u32,4,(284u+r4),5736809u);
r2=LD(u32,4,(280u+r4),5736816u);
{u32 x=LD(u32,4,(140u+r4),5736823u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5736823u);}
{u32 x=LD(u32,4,(148u+r4),5736830u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,5736830u);}
r1=LD(u32,4,(260u+r4),5736837u);
r2=LD(u32,4,(268u+r4),5736844u);
{u32 x=LD(u32,4,(116u+r4),5736851u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5736851u);}
{u32 x=LD(u32,4,(112u+r4),5736855u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5736855u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(88u+r4),5736861u);
{u32 x=LD(u32,4,(124u+r4),5736865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,5736865u);}
r0=LD(u32,4,(272u+r4),5736869u);
{u32 x=LD(u32,4,(144u+r4),5736876u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5736876u);}
r0=LD(u32,4,(276u+r4),5736883u);
{u32 x=LD(u32,4,(120u+r4),5736890u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5736890u);}
{u32 x=LD(u32,4,(76u+r4),5736894u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r6,5736899u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5735408u;goto out_flags;}goto L5783f0;}
L5789d0:steps+=6;
{u32 x=LD(u32,4,r4,5736912u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5736913u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5736914u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5736917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5736918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5789e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5736928u:goto L5789e0;
case 5737015u:goto L578a37;
case 5737023u:goto L578a3f;
case 5737031u:goto L578a47;
case 5737048u:goto L578a58;
case 5737056u:goto L578a60;
case 5737066u:goto L578a6a;
case 5737106u:goto L578a92;
case 5737142u:goto L578ab6;
case 5737177u:goto L578ad9;
case 5737184u:goto L578ae0;
case 5737218u:goto L578b02;
case 5737225u:goto L578b09;
case 5737259u:goto L578b2b;
case 5737266u:goto L578b32;
case 5737317u:goto L578b65;
case 5737324u:goto L578b6c;
case 5737342u:goto L578b7e;
case 5737374u:goto L578b9e;
case 5737381u:goto L578ba5;
case 5737437u:goto L578bdd;
case 5737444u:goto L578be4;
case 5737498u:goto L578c1a;
case 5737505u:goto L578c21;
case 5737532u:goto L578c3c;
case 5737565u:goto L578c5d;
case 5737572u:goto L578c64;
case 5737614u:goto L578c8e;
case 5737621u:goto L578c95;
case 5737656u:goto L578cb8;
case 5737663u:goto L578cbf;
case 5737705u:goto L578ce9;
case 5737712u:goto L578cf0;
case 5737756u:goto L578d1c;
case 5737789u:goto L578d3d;
case 5737798u:goto L578d46;
case 5737805u:goto L578d4d;
case 5737827u:goto L578d63;
case 5737834u:goto L578d6a;
case 5737858u:goto L578d82;
case 5737869u:goto L578d8d;
case 5737915u:goto L578dbb;
case 5737961u:goto L578de9;
case 5737968u:goto L578df0;
case 5738000u:goto L578e10;
case 5738007u:goto L578e17;
case 5738054u:goto L578e46;
case 5738092u:goto L578e6c;
case 5738104u:goto L578e78;
case 5738106u:goto L578e7a;
case 5738124u:goto L578e8c;
case 5738136u:goto L578e98;
case 5738375u:goto L578f87;
case 5738381u:goto L578f8d;
case 5738383u:goto L578f8f;
case 5738414u:goto L578fae;
case 5738418u:goto L578fb2;
case 5738491u:goto L578ffb;
case 5738496u:goto L579000;
case 5738502u:goto L579006;
case 5738513u:goto L579011;
case 5738559u:goto L57903f;
case 5738605u:goto L57906d;
case 5738612u:goto L579074;
case 5738644u:goto L579094;
case 5738651u:goto L57909b;
case 5738698u:goto L5790ca;
case 5738739u:goto L5790f3;
case 5738751u:goto L5790ff;
case 5738753u:goto L579101;
case 5738771u:goto L579113;
case 5738783u:goto L57911f;
case 5739013u:goto L579205;
case 5739019u:goto L57920b;
case 5739021u:goto L57920d;
case 5739052u:goto L57922c;
case 5739056u:goto L579230;
case 5739129u:goto L579279;
case 5739133u:goto L57927d;
case 5739151u:goto L57928f;
case 5739187u:goto L5792b3;
case 5739213u:goto L5792cd;
case 5739220u:goto L5792d4;
case 5739246u:goto L5792ee;
case 5739262u:goto L5792fe;
case 5739273u:goto L579309;
case 5739337u:goto L579349;
case 5739383u:goto L579377;
case 5739390u:goto L57937e;
case 5739422u:goto L57939e;
case 5739429u:goto L5793a5;
case 5739476u:goto L5793d4;
case 5739514u:goto L5793fa;
case 5739526u:goto L579406;
case 5739528u:goto L579408;
case 5739546u:goto L57941a;
case 5739558u:goto L579426;
case 5739789u:goto L57950d;
case 5739791u:goto L57950f;
case 5739797u:goto L579515;
case 5739799u:goto L579517;
case 5739830u:goto L579536;
case 5739896u:goto L579578;
case 5739903u:goto L57957f;
case 5739909u:goto L579585;
case 5739920u:goto L579590;
case 5739984u:goto L5795d0;
case 5740030u:goto L5795fe;
case 5740037u:goto L579605;
case 5740069u:goto L579625;
case 5740076u:goto L57962c;
case 5740123u:goto L57965b;
case 5740128u:goto L579660;
case 5740166u:goto L579686;
case 5740178u:goto L579692;
case 5740180u:goto L579694;
case 5740198u:goto L5796a6;
case 5740210u:goto L5796b2;
case 5740441u:goto L579799;
case 5740443u:goto L57979b;
case 5740449u:goto L5797a1;
case 5740451u:goto L5797a3;
case 5740482u:goto L5797c2;
case 5740548u:goto L579804;
default:goto out_flags;}
L5789e0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5736928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5736940u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(124u+r4),r0,5736946u);
r0=LD(u32,4,(20u+r5),5736950u);
r1=LD(u32,4,(16u+r0),5736953u);
r2=LD(u32,4,(20u+r0),5736956u);
r0=LD(u32,4,(0u+r0),5736959u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5736961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5736962u);r4=p;}
ST(u32,4,(144u+r4),r0,5736963u);
r0=LD(u32,4,(8u+r5),5736970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5736973u);r4=p;}
ST(u32,4,(152u+r4),r1,5736974u);
r1=LD(u32,4,(4u+r0),5736981u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5736984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r0);
ST(u32,4,(156u+r4),r2,5736990u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(100u+r4),r7,5737002u);
ST(u32,4,(128u+r4),r2,5737006u);
if(((sf^of)|zf))goto L578a3f;
L578a37:steps+=3;
r6=r7;
ST(u32,4,(100u+r4),r0,5737017u);
r7=r0;
L578a3f:steps+=3;
r0=LD(u32,4,(4u+r7),5737023u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5737026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L578a58;
L578a47:steps+=4;
ST(u32,4,(100u+r4),r2,5737031u);
ST(u32,4,(128u+r4),r7,5737035u);
r2=r7;
r7=LD(u32,4,(100u+r4),5737044u);
L578a58:steps+=3;
r1=LD(u32,4,(4u+r6),5737048u);
{u32 x=r1,y=(LD(u32,4,(4u+r7),5737051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L578a6a;
L578a60:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(100u+r4),r0,5737060u);
r7=r0;
L578a6a:steps+=10;
r0=LD(u32,4,(4u+r6),5737066u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5737075u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5737092u);
ST(u32,4,(28u+r4),r2,5737096u);
if(zf)goto L579804;
L578a92:steps+=12;
r1=LD(u32,4,(4u+r7),5737106u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,5737118u);
r1=LD(u32,4,(4u+r6),5737122u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737129u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5737130u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5737135u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5737142u,5737137u);r4=p;pc=t;goto out;}
L578ab6:steps+=14;
r3=r0;
r0=LD(u32,4,(128u+r4),5737144u);
r0=LD(u32,4,(0u+r0),5737151u);
r1=r2;
r2=LD(u32,4,(0u+r6),5737155u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737157u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5737160u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737167u);r4=p;}
ST(u32,4,(60u+r4),r1,5737168u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737177u,5737172u);r4=p;pc=t;goto out;}
L578ad9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737184u,5737179u);r4=p;pc=t;goto out;}
L578ae0:steps+=11;
r1=LD(u32,4,(128u+r4),5737184u);
ST(u32,4,(144u+r4),r0,5737191u);
r0=LD(u32,4,(24u+r1),5737198u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5737201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5737204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737208u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737210u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737212u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737218u,5737213u);r4=p;pc=t;goto out;}
L578b02:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737225u,5737220u);r4=p;pc=t;goto out;}
L578b09:steps+=11;
r2=LD(u32,4,(128u+r4),5737225u);
r1=LD(u32,4,(44u+r4),5737232u);
ST(u32,4,(132u+r4),r0,5737236u);
r0=LD(u32,4,(28u+r2),5737243u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5737246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737249u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737251u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737253u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737259u,5737254u);r4=p;pc=t;goto out;}
L578b2b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737266u,5737261u);r4=p;pc=t;goto out;}
L578b32:steps+=17;
ST(u32,4,(140u+r4),r0,5737266u);
r0=LD(u32,4,(4u+r7),5737273u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5737276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(144u+r4),5737282u);
ST(u32,4,(44u+r4),r2,5737289u);
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(44u+r4),5737296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737300u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737302u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737303u);r4=p;}
ST(u32,4,(56u+r4),r1,5737304u);
ST(u32,4,(108u+r4),r2,5737308u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737317u,5737312u);r4=p;pc=t;goto out;}
L578b65:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737324u,5737319u);r4=p;pc=t;goto out;}
L578b6c:steps+=5;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5737324u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),5737328u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5737332u);
if(zf)goto L579804;
L578b7e:steps+=12;
r0=LD(u32,4,(32u+r4),5737342u);
r1=LD(u32,4,(92u+r4),5737346u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5737353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737359u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737360u);r4=p;}
ST(u32,4,(88u+r4),r0,5737361u);
ST(u32,4,(92u+r4),r2,5737365u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737374u,5737369u);r4=p;pc=t;goto out;}
L578b9e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737381u,5737376u);r4=p;pc=t;goto out;}
L578ba5:steps+=16;
r1=LD(u32,4,(24u+r6),5737381u);
ST(u32,4,(16u+r4),r1,5737384u);
r1=LD(u32,4,(76u+r4),5737388u);
r3=r0;
r0=LD(u32,4,(132u+r4),5737394u);
{u32 x=r3,y=(LD(u32,4,(12u+r4),5737401u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737405u);r4=p;}
r1=LD(u32,4,(76u+r4),5737406u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737411u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737413u);r4=p;}
ST(u32,4,(120u+r4),r3,5737414u);
ST(u32,4,(136u+r4),r0,5737418u);
ST(u32,4,(140u+r4),r2,5737425u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737437u,5737432u);r4=p;pc=t;goto out;}
L578bdd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737444u,5737439u);r4=p;pc=t;goto out;}
L578be4:steps+=15;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5737444u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5737448u);
r6=LD(u32,4,(28u+r6),5737452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737455u);r4=p;}
r1=LD(u32,4,(76u+r4),5737456u);
ST(u32,4,(52u+r4),r0,5737460u);
r0=LD(u32,4,(144u+r4),5737464u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737474u);r4=p;}
ST(u32,4,(176u+r4),r0,5737475u);
ST(u32,4,(180u+r4),r2,5737482u);
ST(u32,4,(52u+r4),r6,5737489u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737498u,5737493u);r4=p;pc=t;goto out;}
L578c1a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737505u,5737500u);r4=p;pc=t;goto out;}
L578c21:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5737507u);
r0=LD(u32,4,(0u+r7),5737511u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5737513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737519u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5737520u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5737525u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5737532u,5737527u);r4=p;pc=t;goto out;}
L578c3c:steps+=11;
r1=LD(u32,4,(124u+r4),5737532u);
ST(u32,4,(92u+r4),r2,5737536u);
r2=LD(u32,4,(44u+r4),5737540u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737544u);r4=p;}
r2=LD(u32,4,(124u+r4),5737545u);
ST(u32,4,(92u+r4),r0,5737549u);
r0=LD(u32,4,(44u+r4),5737553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737558u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737559u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737565u,5737560u);r4=p;pc=t;goto out;}
L578c5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737572u,5737567u);r4=p;pc=t;goto out;}
L578c64:steps+=19;
r1=r0;
r0=LD(u32,4,(24u+r7),5737574u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5737586u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(88u+r4),5737595u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(92u+r4),5737601u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737607u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737608u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737614u,5737609u);r4=p;pc=t;goto out;}
L578c8e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737621u,5737616u);r4=p;pc=t;goto out;}
L578c95:steps+=10;
r1=LD(u32,4,(44u+r4),5737621u);
r2=LD(u32,4,(40u+r4),5737625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737629u);r4=p;}
r1=LD(u32,4,(164u+r4),5737630u);
ST(u32,4,(116u+r4),r0,5737637u);
r0=LD(u32,4,(168u+r4),5737641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737649u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737650u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737656u,5737651u);r4=p;pc=t;goto out;}
L578cb8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737663u,5737658u);r4=p;pc=t;goto out;}
L578cbf:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r7),5737665u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5737677u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(88u+r4),5737686u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(92u+r4),5737692u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737698u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737699u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737705u,5737700u);r4=p;pc=t;goto out;}
L578ce9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737712u,5737707u);r4=p;pc=t;goto out;}
L578cf0:steps+=11;
r1=LD(u32,4,(32u+r4),5737712u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(136u+r4),5737718u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(108u+r4),r0,5737726u);
r0=LD(u32,4,(12u+r5),5737730u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(68u+r4),5737736u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r2,5737742u);
ST(u32,4,(20u+r4),r0,5737746u);
if(zf)goto L57927d;
L578d1c:steps+=12;
r0=LD(u32,4,(0u+r7),5737756u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),5737758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5737762u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(44u+r4),5737769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737774u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5737775u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5737780u);r4=p;}
r7=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5737789u,5737784u);r4=p;pc=t;goto out;}
L578d3d:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737790u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5737791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737792u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737798u,5737793u);r4=p;pc=t;goto out;}
L578d46:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737805u,5737800u);r4=p;pc=t;goto out;}
L578d4d:steps+=9;
r1=LD(u32,4,(76u+r4),5737805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737809u);r4=p;}
r1=LD(u32,4,(76u+r4),5737810u);
ST(u32,4,(64u+r4),r0,5737814u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737819u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737821u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737827u,5737822u);r4=p;pc=t;goto out;}
L578d63:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737834u,5737829u);r4=p;pc=t;goto out;}
L578d6a:steps+=7;
r2=LD(u32,4,(100u+r4),5737834u);
r1=r0;
r0=LD(u32,4,(0u+r2),5737840u);
r2=LD(u32,4,(64u+r4),5737842u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),5737846u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L579000;
L578d82:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5737858u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L579279;
L578d8d:steps+=12;
r0=LD(u32,4,(112u+r4),5737869u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5737874u);
r0=LD(u32,4,(108u+r4),5737878u);
ST(u32,4,(76u+r4),r2,5737882u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5737887u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r3);
ST(u32,4,(44u+r4),r2,5737903u);
ST(u32,4,(16u+r4),r1,5737907u);
ST(u32,4,(32u+r4),r0,5737911u);
L578dbb:steps+=15;
r6=LD(u32,4,(32u+r4),5737915u);
r1=LD(u32,4,(76u+r4),5737919u);
{u32 x=LD(u32,4,(20u+r4),5737923u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5737923u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737939u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5737942u);r4=p;}
ST(u32,4,(180u+r4),r2,5737943u);
r2=LD(u32,4,(80u+r4),5737950u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737955u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5737961u,5737956u);r4=p;pc=t;goto out;}
L578de9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5737968u,5737963u);r4=p;pc=t;goto out;}
L578df0:steps+=10;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5737968u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5737972u);
r2=LD(u32,4,(40u+r4),5737976u);
ST(u32,4,(84u+r4),r0,5737980u);
r0=LD(u32,4,(172u+r4),5737984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5737992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737993u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737994u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5738000u,5737995u);r4=p;pc=t;goto out;}
L578e10:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5738007u,5738002u);r4=p;pc=t;goto out;}
L578e17:steps+=13;
r2=LD(u32,4,(56u+r4),5738007u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5738011u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r2+(r1<<2));
r2=LD(u32,4,(16u+r4),5738023u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5738040u);
ST(u32,4,(36u+r4),r7,5738044u);
if(((sf^of)|zf))goto L578fb2;
L578e46:steps+=10;
r6=LD(u32,4,(84u+r4),5738054u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(152u+r4),5738063u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(156u+r4),5738079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r2,5738086u);
if(!cf)goto L578e78;
L578e6c:steps+=3;
r6=LD(u32,4,(148u+r4),5738092u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5738099u);
goto L578e7a;
L578e78:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L578e7a:steps+=5;
r3=r1;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5738114u);
if((cf|zf))goto L578f8f;
L578e8c:steps+=2;
{u32 x=r3,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L578f87;
L578e98:steps+=64;
r0=LD(u32,4,(0u+r7),5738136u);
r6=r0;
ST(u32,4,(160u+r4),r0,5738140u);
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
ST(u32,4,(116u+r4),r2,5738196u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5738208u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5738223u;if(X->exec(X->cpu,1,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5738223u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(160u+r4),5738227u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(116u+r4),5738238u);
ST(u32,4,(120u+r4),r7,5738242u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,5738251u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5738267u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5738282u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5738282u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(160u+r4),5738284u);
r7=LD(u32,4,(36u+r4),5738291u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5738301u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5738319u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5738337u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5738348u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5738348u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5738350u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),5738367u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L578f8d;
L578f87:steps+=1;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L578f8d:steps+=1;
ST(u32,4,(0u+r7),r1,5738381u);
L578f8f:steps+=8;
r1=LD(u32,4,(112u+r4),5738383u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5738387u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(84u+r4),5738391u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5738391u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,5738400u);
ST(u32,4,(24u+r4),r0,5738404u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5738054u;goto out_flags;}goto L578e46;}
L578fae:steps+=1;
r3=LD(u32,4,(104u+r4),5738414u);
L578fb2:steps+=16;
r0=LD(u32,4,(144u+r4),5738418u);
{u32 x=LD(u32,4,(32u+r4),5738425u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5738425u);}
r2=LD(u32,4,(60u+r4),5738429u);
r1=LD(u32,4,(140u+r4),5738433u);
{u32 x=LD(u32,4,(16u+r4),5738440u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5738440u);}
{u32 x=LD(u32,4,(52u+r4),5738444u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5738444u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(136u+r4),5738450u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5738461u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5738461u);}
r0=LD(u32,4,(132u+r4),5738465u);
{u32 x=LD(u32,4,(48u+r4),5738472u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5738472u);}
{u32 x=LD(u32,4,(20u+r4),5738476u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,5738481u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5737915u;goto out_flags;}goto L578dbb;}
L578ffb:steps+=1;
goto L579279;
L579000:steps+=1;
if(((sf^of)|zf))goto L579279;
L579006:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5738502u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L579279;
L579011:steps+=12;
r0=LD(u32,4,(112u+r4),5738513u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5738518u);
r0=LD(u32,4,(108u+r4),5738522u);
ST(u32,4,(76u+r4),r2,5738526u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r2,5738531u);
r2=(65535u+r3);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,5738547u);
ST(u32,4,(84u+r4),r2,5738551u);
ST(u32,4,(12u+r4),r1,5738555u);
L57903f:steps+=15;
r6=LD(u32,4,(12u+r4),5738559u);
r1=LD(u32,4,(72u+r4),5738563u);
{u32 x=LD(u32,4,(20u+r4),5738567u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5738567u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5738583u);r4=p;}
r7=r0;
r0=LD(u32,4,(80u+r4),5738586u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5738590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5738591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5738592u);r4=p;}
ST(u32,4,(188u+r4),r2,5738593u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5738605u,5738600u);r4=p;pc=t;goto out;}
L57906d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5738612u,5738607u);r4=p;pc=t;goto out;}
L579074:steps+=10;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5738612u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),5738616u);
r1=LD(u32,4,(40u+r4),5738623u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5738627u);r4=p;}
ST(u32,4,(36u+r4),r0,5738628u);
r0=LD(u32,4,(48u+r4),5738632u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5738636u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5738637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5738638u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5738644u,5738639u);r4=p;pc=t;goto out;}
L579094:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5738651u,5738646u);r4=p;pc=t;goto out;}
L57909b:steps+=13;
r1=LD(u32,4,(56u+r4),5738651u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5738655u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+r1+(r2<<2));
r2=LD(u32,4,(84u+r4),5738667u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,5738684u);
ST(u32,4,(36u+r4),r7,5738688u);
if(((sf^of)|zf))goto L579230;
L5790ca:steps+=10;
r6=LD(u32,4,(32u+r4),5738698u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(152u+r4),5738707u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(156u+r4),5738723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r2,5738730u);
if(!cf)goto L5790ff;
L5790f3:steps+=3;
r6=LD(u32,4,(148u+r4),5738739u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5738746u);
goto L579101;
L5790ff:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L579101:steps+=5;
r3=r1;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5738761u);
if((cf|zf))goto L57920d;
L579113:steps+=2;
{u32 x=r3,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L579205;
L57911f:steps+=64;
r0=LD(u32,4,(0u+r7),5738783u);
r6=r0;
ST(u32,4,(88u+r4),r0,5738787u);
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
ST(u32,4,(24u+r4),r2,5738840u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5738852u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5738867u;if(X->exec(X->cpu,1,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5738867u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(88u+r4),5738871u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(24u+r4),5738879u);
ST(u32,4,(120u+r4),r7,5738883u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5738892u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5738905u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5738920u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5738920u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5738922u);
r7=LD(u32,4,(36u+r4),5738926u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5738936u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5738954u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5738972u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5738983u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5738983u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(160u+r4),5738985u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(116u+r4),5739005u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L57920b;
L579205:steps+=1;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L57920b:steps+=1;
ST(u32,4,(0u+r7),r1,5739019u);
L57920d:steps+=8;
r1=LD(u32,4,(112u+r4),5739021u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5739025u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5739029u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5739029u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,5739038u);
ST(u32,4,(116u+r4),r0,5739042u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5738698u;goto out_flags;}goto L5790ca;}
L57922c:steps+=1;
r3=LD(u32,4,(104u+r4),5739052u);
L579230:steps+=16;
r0=LD(u32,4,(144u+r4),5739056u);
{u32 x=LD(u32,4,(84u+r4),5739063u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5739063u);}
r2=LD(u32,4,(60u+r4),5739067u);
r1=LD(u32,4,(140u+r4),5739071u);
{u32 x=LD(u32,4,(12u+r4),5739078u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5739078u);}
{u32 x=LD(u32,4,(52u+r4),5739082u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5739082u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(136u+r4),5739088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5739099u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5739099u);}
r0=LD(u32,4,(132u+r4),5739103u);
{u32 x=LD(u32,4,(48u+r4),5739110u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5739110u);}
{u32 x=LD(u32,4,(20u+r4),5739114u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,5739119u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5738559u;goto out_flags;}goto L57903f;}
L579279:steps+=1;
r7=LD(u32,4,(100u+r4),5739129u);
L57927d:steps+=4;
r0=LD(u32,4,(28u+r4),5739133u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5739137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5739141u);
if(zf)goto L579804;
L57928f:steps+=12;
r1=LD(u32,4,(4u+r7),5739151u);
r6=LD(u32,4,(128u+r4),5739154u);
r0=LD(u32,4,(4u+r6),5739161u);
r7=LD(u32,4,(0u+r7),5739164u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5739169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739170u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5739171u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5739176u);r4=p;}
ST(u32,4,(104u+r4),r1,5739178u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5739187u,5739182u);r4=p;pc=t;goto out;}
L5792b3:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(28u+r4),r0,5739191u);
r0=LD(u32,4,(0u+r6),5739195u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5739200u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739201u);r4=p;}
r0=LD(u32,4,(36u+r4),5739202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739206u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739207u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5739213u,5739208u);r4=p;pc=t;goto out;}
L5792cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5739220u,5739215u);r4=p;pc=t;goto out;}
L5792d4:steps+=8;
r1=r0;
r0=LD(u32,4,(68u+r4),5739222u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(88u+r4),5739229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5739233u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5739237u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5739237u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5739246u,5739241u);r4=p;pc=t;goto out;}
L5792ee:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),5739248u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L57957f;
L5792fe:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5739262u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L579804;
L579309:steps+=15;
r0=LD(u32,4,(112u+r4),5739273u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5739278u);
r0=LD(u32,4,(108u+r4),5739282u);
ST(u32,4,(76u+r4),r2,5739286u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r2,5739297u);
r2=LD(u32,4,(136u+r4),5739301u);
ST(u32,4,(40u+r4),r0,5739308u);
ST(u32,4,(16u+r4),r1,5739312u);
r0=(0u+(r2<<2));
r1=(65535u+r3);
ST(u32,4,(32u+r4),r0,5739329u);
ST(u32,4,(68u+r4),r1,5739333u);
L579349:steps+=15;
r6=LD(u32,4,(68u+r4),5739337u);
r1=LD(u32,4,(72u+r4),5739341u);
{u32 x=LD(u32,4,(20u+r4),5739345u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5739345u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(76u+r4),5739363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739367u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739368u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5739369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5739370u);r4=p;}
ST(u32,4,(188u+r4),r2,5739371u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5739383u,5739378u);r4=p;pc=t;goto out;}
L579377:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5739390u,5739385u);r4=p;pc=t;goto out;}
L57937e:steps+=10;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5739390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5739394u);
r1=LD(u32,4,(172u+r4),5739398u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5739405u);r4=p;}
ST(u32,4,(68u+r4),r0,5739406u);
r0=LD(u32,4,(44u+r4),5739410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739414u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5739416u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5739422u,5739417u);r4=p;pc=t;goto out;}
L57939e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5739429u,5739424u);r4=p;pc=t;goto out;}
L5793a5:steps+=13;
r1=LD(u32,4,(56u+r4),5739429u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5739433u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+r1+(r2<<2));
r2=LD(u32,4,(16u+r4),5739445u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5739462u);
ST(u32,4,(24u+r4),r7,5739466u);
if(((sf^of)|zf))goto L579536;
L5793d4:steps+=10;
r6=LD(u32,4,(64u+r4),5739476u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(152u+r4),5739485u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(156u+r4),5739501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,5739508u);
if(!cf)goto L579406;
L5793fa:steps+=3;
r6=LD(u32,4,(148u+r4),5739514u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5739521u);
goto L579408;
L579406:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L579408:steps+=5;
r6=r1;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,5739536u);
if((cf|zf))goto L579517;
L57941a:steps+=2;
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57950f;
L579426:steps+=64;
r0=LD(u32,4,(0u+r7),5739558u);
r6=r0;
ST(u32,4,(28u+r4),r0,5739562u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=256u;
{u32 x=r7,y=(LD(u32,4,(12u+r4),5739582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=256u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=256u;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),r2,5739617u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5739629u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5739644u;if(X->exec(X->cpu,1,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5739644u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(28u+r4),5739648u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(60u+r4),5739656u);
ST(u32,4,(88u+r4),r7,5739660u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5739669u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5739682u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5739697u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5739697u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5739699u);
r7=LD(u32,4,(24u+r4),5739703u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5739713u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5739731u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5739749u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5739760u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5739760u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(120u+r4),5739762u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),5739779u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(104u+r4),5739785u);
L57950d:steps+=1;
goto L579515;
L57950f:steps+=1;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L579515:steps+=1;
ST(u32,4,(0u+r7),r1,5739797u);
L579517:steps+=8;
r1=LD(u32,4,(112u+r4),5739799u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5739803u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5739807u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5739807u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5739816u);
ST(u32,4,(36u+r4),r0,5739820u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5739476u;goto out_flags;}goto L5793d4;}
L579536:steps+=14;
r0=LD(u32,4,(144u+r4),5739830u);
r2=LD(u32,4,(116u+r4),5739837u);
{u32 x=LD(u32,4,(68u+r4),5739841u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5739841u);}
{u32 x=LD(u32,4,(16u+r4),5739845u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5739845u);}
r1=LD(u32,4,(132u+r4),5739849u);
r2=LD(u32,4,(140u+r4),5739856u);
{u32 x=LD(u32,4,(48u+r4),5739863u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5739863u);}
{u32 x=LD(u32,4,(52u+r4),5739867u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5739867u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(32u+r4),5739873u);
{u32 x=LD(u32,4,(56u+r4),5739877u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5739877u);}
{u32 x=LD(u32,4,(20u+r4),5739881u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,5739886u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5739337u;goto out_flags;}goto L579349;}
L579578:steps+=6;
{u32 x=LD(u32,4,r4,5739896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5739897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5739898u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5739901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5739902u);r4+=4;goto out;}
L57957f:steps+=1;
if(((sf^of)|zf))goto L579804;
L579585:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5739909u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L579804;
L579590:steps+=15;
r0=LD(u32,4,(112u+r4),5739920u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5739925u);
r0=LD(u32,4,(108u+r4),5739929u);
ST(u32,4,(76u+r4),r2,5739933u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r0,5739938u);
r0=LD(u32,4,(136u+r4),5739942u);
ST(u32,4,(44u+r4),r2,5739949u);
r2=(0u+(r0<<2));
r0=(65535u+r3);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r2,5739972u);
ST(u32,4,(68u+r4),r0,5739976u);
ST(u32,4,(16u+r4),r1,5739980u);
L5795d0:steps+=15;
r6=LD(u32,4,(16u+r4),5739984u);
r1=LD(u32,4,(76u+r4),5739988u);
{u32 x=LD(u32,4,(20u+r4),5739992u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5739992u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(72u+r4),5740010u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740015u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5740016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5740017u);r4=p;}
ST(u32,4,(188u+r4),r2,5740018u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5740030u,5740025u);r4=p;pc=t;goto out;}
L5795fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5740037u,5740032u);r4=p;pc=t;goto out;}
L579605:steps+=10;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5740037u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5740041u);
r2=LD(u32,4,(40u+r4),5740045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740049u);r4=p;}
ST(u32,4,(68u+r4),r0,5740050u);
r0=LD(u32,4,(176u+r4),5740054u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5740061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5740063u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5740069u,5740064u);r4=p;pc=t;goto out;}
L579625:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5740076u,5740071u);r4=p;pc=t;goto out;}
L57962c:steps+=13;
r2=LD(u32,4,(56u+r4),5740076u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),5740080u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r2+(r1<<2));
r2=LD(u32,4,(68u+r4),5740092u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5740109u);
ST(u32,4,(24u+r4),r7,5740113u);
if(((sf^of)|zf))goto L5797c2;
L57965b:steps+=1;
goto L579660;
L579660:steps+=10;
r6=LD(u32,4,(64u+r4),5740128u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(152u+r4),5740137u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(156u+r4),5740153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,5740160u);
if(!cf)goto L579692;
L579686:steps+=3;
r6=LD(u32,4,(148u+r4),5740166u);
r1=LD(u32,4,(0u+r6+(r1<<2)),5740173u);
goto L579694;
L579692:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L579694:steps+=5;
r6=r1;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,5740188u);
if((cf|zf))goto L5797a3;
L5796a6:steps+=2;
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57979b;
L5796b2:steps+=64;
r0=LD(u32,4,(0u+r7),5740210u);
r6=r0;
ST(u32,4,(28u+r4),r0,5740214u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=256u;
{u32 x=r7,y=(LD(u32,4,(12u+r4),5740234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=256u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=256u;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),r2,5740269u);
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5740281u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5740296u;if(X->exec(X->cpu,1,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5740296u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(28u+r4),5740300u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(60u+r4),5740308u);
ST(u32,4,(88u+r4),r7,5740312u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5740321u);
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5740334u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5740349u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5740349u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5740351u);
r7=LD(u32,4,(24u+r4),5740355u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),5740365u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5740383u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5740401u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5740412u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5740412u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(120u+r4),5740414u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),5740431u);
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(104u+r4),5740437u);
L579799:steps+=1;
goto L5797a1;
L57979b:steps+=1;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5797a1:steps+=1;
ST(u32,4,(0u+r7),r1,5740449u);
L5797a3:steps+=8;
r1=LD(u32,4,(112u+r4),5740451u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5740455u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5740459u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5740459u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5740468u);
ST(u32,4,(36u+r4),r0,5740472u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5740128u;goto out_flags;}goto L579660;}
L5797c2:steps+=14;
r0=LD(u32,4,(144u+r4),5740482u);
r2=LD(u32,4,(116u+r4),5740489u);
{u32 x=LD(u32,4,(68u+r4),5740493u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5740493u);}
{u32 x=LD(u32,4,(16u+r4),5740497u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5740497u);}
r1=LD(u32,4,(132u+r4),5740501u);
r2=LD(u32,4,(140u+r4),5740508u);
{u32 x=LD(u32,4,(48u+r4),5740515u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5740515u);}
{u32 x=LD(u32,4,(52u+r4),5740519u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5740519u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(32u+r4),5740525u);
{u32 x=LD(u32,4,(56u+r4),5740529u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5740529u);}
{u32 x=LD(u32,4,(20u+r4),5740533u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r3,5740538u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5739984u;goto out_flags;}goto L5795d0;}
L579804:steps+=6;
{u32 x=LD(u32,4,r4,5740548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5740549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5740550u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5740553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5740554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
