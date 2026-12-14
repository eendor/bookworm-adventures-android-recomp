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
u32 a1_f760595(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7734677u:goto L760595;
case 7734682u:goto L76059a;
default:goto out_flags;}
L760595:steps+=1;
{u32 t=7734581u,p=r4-4;ST(u32,4,p,7734682u,7734677u);r4=p;pc=t;goto out;}
L76059a:steps+=3;
ST(u32,4,(8835696u),r0,7734682u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7734689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7605a2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7734690u:goto L7605a2;
case 7734693u:goto L7605a5;
case 7734710u:goto L7605b6;
case 7734742u:goto L7605d6;
case 7734748u:goto L7605dc;
case 7734759u:goto L7605e7;
case 7734765u:goto L7605ed;
case 7734771u:goto L7605f3;
case 7734777u:goto L7605f9;
case 7734793u:goto L760609;
case 7734805u:goto L760615;
case 7734807u:goto L760617;
case 7734820u:goto L760624;
case 7734826u:goto L76062a;
case 7734832u:goto L760630;
case 7734838u:goto L760636;
case 7734844u:goto L76063c;
case 7734850u:goto L760642;
case 7734866u:goto L760652;
case 7734878u:goto L76065e;
case 7734880u:goto L760660;
case 7734889u:goto L760669;
case 7734897u:goto L760671;
case 7734911u:goto L76067f;
case 7734921u:goto L760689;
case 7734923u:goto L76068b;
case 7734928u:goto L760690;
case 7734937u:goto L760699;
case 7734942u:goto L76069e;
case 7734956u:goto L7606ac;
case 7734966u:goto L7606b6;
case 7734968u:goto L7606b8;
case 7734973u:goto L7606bd;
case 7734981u:goto L7606c5;
case 7734987u:goto L7606cb;
case 7734993u:goto L7606d1;
case 7734999u:goto L7606d7;
case 7735005u:goto L7606dd;
case 7735011u:goto L7606e3;
case 7735027u:goto L7606f3;
case 7735039u:goto L7606ff;
case 7735041u:goto L760701;
case 7735047u:goto L760707;
case 7735065u:goto L760719;
case 7735076u:goto L760724;
case 7735083u:goto L76072b;
case 7735088u:goto L760730;
case 7735106u:goto L760742;
case 7735118u:goto L76074e;
case 7735120u:goto L760750;
case 7735129u:goto L760759;
case 7735135u:goto L76075f;
case 7735141u:goto L760765;
case 7735147u:goto L76076b;
case 7735160u:goto L760778;
case 7735171u:goto L760783;
case 7735173u:goto L760785;
case 7735186u:goto L760792;
case 7735298u:goto L760802;
case 7735306u:goto L76080a;
case 7735313u:goto L760811;
case 7735331u:goto L760823;
case 7735340u:goto L76082c;
case 7735345u:goto L760831;
case 7735352u:goto L760838;
case 7735359u:goto L76083f;
case 7735364u:goto L760844;
case 7735369u:goto L760849;
case 7735385u:goto L760859;
case 7735393u:goto L760861;
case 7735400u:goto L760868;
case 7735410u:goto L760872;
case 7735415u:goto L760877;
case 7735425u:goto L760881;
case 7735430u:goto L760886;
case 7735446u:goto L760896;
case 7735451u:goto L76089b;
case 7735461u:goto L7608a5;
case 7735477u:goto L7608b5;
case 7735482u:goto L7608ba;
case 7735508u:goto L7608d4;
case 7735515u:goto L7608db;
case 7735520u:goto L7608e0;
case 7735526u:goto L7608e6;
case 7735531u:goto L7608eb;
case 7735538u:goto L7608f2;
case 7735542u:goto L7608f6;
case 7735545u:goto L7608f9;
case 7735550u:goto L7608fe;
case 7735557u:goto L760905;
case 7735558u:goto L760906;
case 7735600u:goto L760930;
case 7735609u:goto L760939;
case 7735620u:goto L760944;
case 7735627u:goto L76094b;
case 7735636u:goto L760954;
case 7735640u:goto L760958;
case 7735643u:goto L76095b;
case 7735649u:goto L760961;
case 7735664u:goto L760970;
case 7735677u:goto L76097d;
case 7735689u:goto L760989;
case 7735691u:goto L76098b;
case 7735695u:goto L76098f;
case 7735704u:goto L760998;
case 7735715u:goto L7609a3;
case 7735726u:goto L7609ae;
case 7735733u:goto L7609b5;
case 7735734u:goto L7609b6;
case 7735740u:goto L7609bc;
case 7735746u:goto L7609c2;
case 7735757u:goto L7609cd;
case 7735761u:goto L7609d1;
case 7735770u:goto L7609da;
case 7735790u:goto L7609ee;
case 7735795u:goto L7609f3;
case 7735811u:goto L760a03;
case 7735819u:goto L760a0b;
case 7735829u:goto L760a15;
case 7735837u:goto L760a1d;
case 7735846u:goto L760a26;
case 7735850u:goto L760a2a;
case 7735874u:goto L760a42;
case 7735881u:goto L760a49;
case 7735886u:goto L760a4e;
case 7735890u:goto L760a52;
case 7735895u:goto L760a57;
case 7735903u:goto L760a5f;
case 7735908u:goto L760a64;
case 7735912u:goto L760a68;
case 7735917u:goto L760a6d;
case 7735923u:goto L760a73;
case 7735926u:goto L760a76;
case 7735927u:goto L760a77;
case 7735931u:goto L760a7b;
case 7735940u:goto L760a84;
case 7735947u:goto L760a8b;
case 7735957u:goto L760a95;
case 7735967u:goto L760a9f;
case 7735974u:goto L760aa6;
case 7735984u:goto L760ab0;
case 7735986u:goto L760ab2;
case 7735999u:goto L760abf;
case 7736013u:goto L760acd;
case 7736020u:goto L760ad4;
case 7736024u:goto L760ad8;
case 7736034u:goto L760ae2;
case 7736040u:goto L760ae8;
case 7736055u:goto L760af7;
case 7736067u:goto L760b03;
case 7736071u:goto L760b07;
case 7736079u:goto L760b0f;
case 7736093u:goto L760b1d;
case 7736100u:goto L760b24;
case 7736102u:goto L760b26;
case 7736111u:goto L760b2f;
case 7736115u:goto L760b33;
case 7736117u:goto L760b35;
case 7736128u:goto L760b40;
case 7736139u:goto L760b4b;
case 7736153u:goto L760b59;
case 7736164u:goto L760b64;
case 7736180u:goto L760b74;
case 7736185u:goto L760b79;
case 7736190u:goto L760b7e;
case 7736201u:goto L760b89;
case 7736210u:goto L760b92;
case 7736218u:goto L760b9a;
case 7736225u:goto L760ba1;
case 7736235u:goto L760bab;
case 7736242u:goto L760bb2;
case 7736252u:goto L760bbc;
case 7736255u:goto L760bbf;
case 7736284u:goto L760bdc;
case 7736288u:goto L760be0;
case 7736297u:goto L760be9;
case 7736303u:goto L760bef;
case 7736309u:goto L760bf5;
case 7736310u:goto L760bf6;
case 7736315u:goto L760bfb;
case 7736323u:goto L760c03;
case 7736324u:goto L760c04;
case 7736332u:goto L760c0c;
case 7736340u:goto L760c14;
case 7736346u:goto L760c1a;
case 7736353u:goto L760c21;
case 7736371u:goto L760c33;
case 7736380u:goto L760c3c;
case 7736385u:goto L760c41;
case 7736401u:goto L760c51;
case 7736409u:goto L760c59;
case 7736416u:goto L760c60;
case 7736420u:goto L760c64;
case 7736429u:goto L760c6d;
case 7736438u:goto L760c76;
case 7736442u:goto L760c7a;
case 7736452u:goto L760c84;
case 7736459u:goto L760c8b;
case 7736475u:goto L760c9b;
case 7736478u:goto L760c9e;
case 7736486u:goto L760ca6;
case 7736487u:goto L760ca7;
case 7736499u:goto L760cb3;
case 7736507u:goto L760cbb;
case 7736512u:goto L760cc0;
case 7736521u:goto L760cc9;
case 7736526u:goto L760cce;
case 7736533u:goto L760cd5;
case 7736535u:goto L760cd7;
case 7736536u:goto L760cd8;
case 7736539u:goto L760cdb;
case 7736554u:goto L760cea;
case 7736558u:goto L760cee;
case 7736581u:goto L760d05;
case 7736586u:goto L760d0a;
case 7736588u:goto L760d0c;
case 7736593u:goto L760d11;
case 7736598u:goto L760d16;
case 7736602u:goto L760d1a;
case 7736610u:goto L760d22;
case 7736615u:goto L760d27;
case 7736622u:goto L760d2e;
case 7736638u:goto L760d3e;
case 7736649u:goto L760d49;
case 7736654u:goto L760d4e;
case 7736661u:goto L760d55;
case 7736666u:goto L760d5a;
case 7736670u:goto L760d5e;
case 7736685u:goto L760d6d;
case 7736701u:goto L760d7d;
case 7736704u:goto L760d80;
case 7736730u:goto L760d9a;
case 7736736u:goto L760da0;
case 7736744u:goto L760da8;
case 7736756u:goto L760db4;
case 7736779u:goto L760dcb;
case 7736792u:goto L760dd8;
case 7736811u:goto L760deb;
case 7736840u:goto L760e08;
case 7736848u:goto L760e10;
case 7736853u:goto L760e15;
case 7736865u:goto L760e21;
case 7736868u:goto L760e24;
case 7736873u:goto L760e29;
case 7736882u:goto L760e32;
case 7736887u:goto L760e37;
case 7736891u:goto L760e3b;
case 7736894u:goto L760e3e;
case 7736898u:goto L760e42;
case 7736910u:goto L760e4e;
case 7736917u:goto L760e55;
case 7736922u:goto L760e5a;
case 7736955u:goto L760e7b;
case 7736963u:goto L760e83;
case 7736973u:goto L760e8d;
case 7736978u:goto L760e92;
case 7736984u:goto L760e98;
case 7736987u:goto L760e9b;
case 7736993u:goto L760ea1;
case 7736999u:goto L760ea7;
case 7737010u:goto L760eb2;
case 7737021u:goto L760ebd;
case 7737034u:goto L760eca;
case 7737039u:goto L760ecf;
case 7737045u:goto L760ed5;
case 7737050u:goto L760eda;
case 7737052u:goto L760edc;
case 7737055u:goto L760edf;
case 7737060u:goto L760ee4;
case 7737064u:goto L760ee8;
case 7737069u:goto L760eed;
case 7737075u:goto L760ef3;
case 7737078u:goto L760ef6;
case 7737079u:goto L760ef7;
case 7737083u:goto L760efb;
case 7737159u:goto L760f47;
case 7737165u:goto L760f4d;
case 7737175u:goto L760f57;
case 7737179u:goto L760f5b;
case 7737190u:goto L760f66;
case 7737201u:goto L760f71;
case 7737211u:goto L760f7b;
case 7737222u:goto L760f86;
case 7737236u:goto L760f94;
case 7737250u:goto L760fa2;
case 7737257u:goto L760fa9;
case 7737262u:goto L760fae;
case 7737272u:goto L760fb8;
case 7737277u:goto L760fbd;
case 7737286u:goto L760fc6;
case 7737299u:goto L760fd3;
case 7737307u:goto L760fdb;
case 7737313u:goto L760fe1;
case 7737320u:goto L760fe8;
case 7737329u:goto L760ff1;
case 7737335u:goto L760ff7;
case 7737345u:goto L761001;
case 7737349u:goto L761005;
case 7737358u:goto L76100e;
case 7737363u:goto L761013;
case 7737372u:goto L76101c;
case 7737375u:goto L76101f;
case 7737386u:goto L76102a;
case 7737399u:goto L761037;
case 7737404u:goto L76103c;
case 7737419u:goto L76104b;
case 7737425u:goto L761051;
case 7737432u:goto L761058;
case 7737436u:goto L76105c;
case 7737441u:goto L761061;
case 7737447u:goto L761067;
case 7737472u:goto L761080;
case 7737480u:goto L761088;
case 7737485u:goto L76108d;
case 7737491u:goto L761093;
case 7737497u:goto L761099;
case 7737506u:goto L7610a2;
case 7737523u:goto L7610b3;
case 7737530u:goto L7610ba;
case 7737546u:goto L7610ca;
case 7737555u:goto L7610d3;
case 7737567u:goto L7610df;
case 7737574u:goto L7610e6;
case 7737577u:goto L7610e9;
case 7737581u:goto L7610ed;
case 7737584u:goto L7610f0;
case 7737592u:goto L7610f8;
case 7737610u:goto L76110a;
case 7737617u:goto L761111;
case 7737625u:goto L761119;
case 7737636u:goto L761124;
case 7737651u:goto L761133;
case 7737660u:goto L76113c;
case 7737675u:goto L76114b;
case 7737682u:goto L761152;
case 7737692u:goto L76115c;
case 7737695u:goto L76115f;
case 7737702u:goto L761166;
case 7737711u:goto L76116f;
case 7737729u:goto L761181;
case 7737736u:goto L761188;
case 7737746u:goto L761192;
case 7737749u:goto L761195;
case 7737756u:goto L76119c;
case 7737765u:goto L7611a5;
case 7737766u:goto L7611a6;
case 7737772u:goto L7611ac;
case 7737791u:goto L7611bf;
case 7737817u:goto L7611d9;
case 7737830u:goto L7611e6;
case 7737849u:goto L7611f9;
case 7737856u:goto L761200;
case 7737866u:goto L76120a;
case 7737869u:goto L76120d;
case 7737876u:goto L761214;
case 7737884u:goto L76121c;
case 7737888u:goto L761220;
case 7737893u:goto L761225;
case 7737907u:goto L761233;
case 7737914u:goto L76123a;
case 7737924u:goto L761244;
case 7737927u:goto L761247;
case 7737939u:goto L761253;
case 7737946u:goto L76125a;
case 7737956u:goto L761264;
case 7737959u:goto L761267;
case 7737964u:goto L76126c;
case 7737974u:goto L761276;
case 7737981u:goto L76127d;
case 7737991u:goto L761287;
case 7737994u:goto L76128a;
case 7737996u:goto L76128c;
case 7738000u:goto L761290;
case 7738007u:goto L761297;
case 7738010u:goto L76129a;
case 7738012u:goto L76129c;
case 7738021u:goto L7612a5;
case 7738027u:goto L7612ab;
case 7738028u:goto L7612ac;
case 7738039u:goto L7612b7;
case 7738047u:goto L7612bf;
case 7738048u:goto L7612c0;
case 7738051u:goto L7612c3;
case 7738064u:goto L7612d0;
case 7738066u:goto L7612d2;
case 7738095u:goto L7612ef;
case 7738111u:goto L7612ff;
case 7738123u:goto L76130b;
case 7738135u:goto L761317;
case 7738151u:goto L761327;
case 7738153u:goto L761329;
case 7738161u:goto L761331;
case 7738175u:goto L76133f;
case 7738182u:goto L761346;
case 7738189u:goto L76134d;
case 7738194u:goto L761352;
case 7738200u:goto L761358;
case 7738205u:goto L76135d;
case 7738207u:goto L76135f;
case 7738212u:goto L761364;
case 7738225u:goto L761371;
case 7738230u:goto L761376;
case 7738234u:goto L76137a;
case 7738236u:goto L76137c;
case 7738240u:goto L761380;
case 7738244u:goto L761384;
case 7738246u:goto L761386;
case 7738258u:goto L761392;
case 7738266u:goto L76139a;
case 7738273u:goto L7613a1;
case 7738275u:goto L7613a3;
case 7738279u:goto L7613a7;
case 7738282u:goto L7613aa;
case 7738293u:goto L7613b5;
case 7738306u:goto L7613c2;
case 7738313u:goto L7613c9;
case 7738320u:goto L7613d0;
case 7738325u:goto L7613d5;
case 7738330u:goto L7613da;
case 7738335u:goto L7613df;
case 7738341u:goto L7613e5;
case 7738349u:goto L7613ed;
case 7738353u:goto L7613f1;
case 7738355u:goto L7613f3;
case 7738359u:goto L7613f7;
case 7738374u:goto L761406;
case 7738388u:goto L761414;
case 7738396u:goto L76141c;
case 7738404u:goto L761424;
case 7738425u:goto L761439;
case 7738430u:goto L76143e;
case 7738441u:goto L761449;
case 7738449u:goto L761451;
case 7738454u:goto L761456;
case 7738466u:goto L761462;
case 7738481u:goto L761471;
case 7738495u:goto L76147f;
case 7738729u:goto L761569;
case 7738737u:goto L761571;
case 7738763u:goto L76158b;
case 7738829u:goto L7615cd;
case 7738837u:goto L7615d5;
case 7738845u:goto L7615dd;
case 7738853u:goto L7615e5;
case 7738861u:goto L7615ed;
case 7738879u:goto L7615ff;
case 7738883u:goto L761603;
case 7738903u:goto L761617;
case 7738909u:goto L76161d;
case 7738922u:goto L76162a;
case 7738928u:goto L761630;
case 7738935u:goto L761637;
case 7738946u:goto L761642;
default:goto out_flags;}
L7605a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7734692u);r4+=4;goto out;}
L7605a5:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7734693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7734694u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7734695u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7734699u;if(X->exec(X->cpu,110,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7734701u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7734704u;if(X->exec(X->cpu,4,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7734704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7734707u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7734708u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7734709u);r4+=4;goto out;}
L7605b6:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7734710u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7734716u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7734723u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7734726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734727u);r4=p;}
r6=LD(u32,4,(12u+r5),7734728u);
{u32 x=LD(u8,1,(12u+r6),7734731u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7734735u);r4=p;}
if(!zf)goto L760765;
L7605d6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734742u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734748u,7734743u);r4=p;pc=t;goto out;}
L7605dc:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7734751u);r4+=4;r1=x;}
r7=8476656u;
if(zf)goto L760615;
L7605e7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734759u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734765u,7734760u);r4=p;pc=t;goto out;}
L7605ed:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7734768u);r4+=4;r1=x;}
if(zf)goto L760615;
L7605f3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734771u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734777u,7734772u);r4=p;pc=t;goto out;}
L7605f9:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734780u);r4=p;}
r3=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734793u,7734788u);r4=p;pc=t;goto out;}
L760609:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),7734799u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7734801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7734802u);r4+=4;r1=x;}
goto L760617;
L760615:steps+=1;
r0=r7;
L760617:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r0),7734807u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760765;
L760624:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734820u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734826u,7734821u);r4=p;pc=t;goto out;}
L76062a:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7734829u);r4+=4;r1=x;}
if(zf)goto L76065e;
L760630:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734832u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734838u,7734833u);r4=p;pc=t;goto out;}
L760636:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7734841u);r4+=4;r1=x;}
if(zf)goto L76065e;
L76063c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734844u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734850u,7734845u);r4=p;pc=t;goto out;}
L760642:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734853u);r4=p;}
r3=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734866u,7734861u);r4=p;pc=t;goto out;}
L760652:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),7734872u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7734874u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7734875u);r4+=4;r1=x;}
goto L760660;
L76065e:steps+=1;
r0=r7;
L760660:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r0),7734880u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7606c5;
L760669:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7734889u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7734889u);}
r3=LD(u32,4,(8u+r5),7734892u);
if(sf)goto L76067f;
L760671:steps+=7;
r0=LD(u32,4,(0u+r6),7734897u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7734899u);
r1=LD(u32,4,(0u+r6),7734901u);
r0=LD(u8,1,(0u+r1),7734903u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7734907u);
goto L76068b;
L76067f:steps+=4;
r0=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7734915u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7734921u,7734916u);r4=p;pc=t;goto out;}
L760689:steps+=2;
{u32 x=LD(u32,4,r4,7734921u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7734922u);r4+=4;r1=x;}
L76068b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760699;
L760690:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
goto L760785;
L760699:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7734937u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7734937u);}
if(sf)goto L7606ac;
L76069e:steps+=7;
r0=LD(u32,4,(0u+r6),7734942u);
ST(u8,1,(0u+r0),((r3>>8)&255u),7734944u);
r1=LD(u32,4,(0u+r6),7734946u);
r0=LD(u8,1,(0u+r1),7734948u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7734952u);
goto L7606b8;
L7606ac:steps+=4;
r0=(u32)(i32)(i8)(((r3>>8)&255u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7734960u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7734966u,7734961u);r4=p;pc=t;goto out;}
L7606b6:steps+=2;
{u32 x=LD(u32,4,r4,7734966u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7734967u);r4+=4;r1=x;}
L7606b8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7734928u;goto out_flags;}goto L760690;}
L7606bd:steps+=2;
r0=(r0&4294901760u)|((((u32)(((r3>>0)&65535u)))<<0)&65535u);
goto L760785;
L7606c5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734981u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734987u,7734982u);r4=p;pc=t;goto out;}
L7606cb:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7734990u);r4+=4;r1=x;}
if(zf)goto L7606ff;
L7606d1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7734993u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7734999u,7734994u);r4=p;pc=t;goto out;}
L7606d7:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7735002u);r4+=4;r1=x;}
if(zf)goto L7606ff;
L7606dd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735005u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7735011u,7735006u);r4=p;pc=t;goto out;}
L7606e3:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735014u);r4=p;}
r3=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7735027u,7735022u);r4=p;pc=t;goto out;}
L7606f3:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),7735033u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7735035u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7735036u);r4+=4;r1=x;}
goto L760701;
L7606ff:steps+=1;
r0=r7;
L760701:steps+=2;
{u32 x=LD(u8,1,(4u+r0),7735041u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760765;
L760707:steps+=7;
{u32 x=LD(u32,4,(8u+r5),7735047u),p=r4-4;ST(u32,4,p,x,7735047u);r4=p;}
r0=(4294967284u+r5);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7735053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735055u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735059u);r4=p;}
{u32 t=7720295u,p=r4-4;ST(u32,4,p,7735065u,7735060u);r4=p;pc=t;goto out;}
L760719:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7734928u;goto out_flags;}goto L760690;}
L760724:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),7735078u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L76075f;
L76072b:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7735083u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7735083u);}
if(sf)goto L760742;
L760730:steps+=8;
r0=LD(u32,4,(0u+r6),7735088u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967284u+r5+(r3<<0)),7735090u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7735094u);
r1=LD(u32,4,(0u+r6),7735096u);
r0=LD(u8,1,(0u+r1),7735098u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7735102u);
goto L760750;
L760742:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967284u+r5+(r3<<0)),7735106u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735112u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7735118u,7735113u);r4=p;pc=t;goto out;}
L76074e:steps+=2;
{u32 x=LD(u32,4,r4,7735118u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7735119u);r4+=4;r1=x;}
L760750:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7734928u;goto out_flags;}goto L760690;}
L760759:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4294967280u+r5),7735130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7735083u;goto out_flags;}goto L76072b;}
L76075f:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(8u+r5),7735135u)))<<0)&65535u);
goto L760785;
L760765:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7735141u),y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7735141u);}
if(sf)goto L760778;
L76076b:steps+=5;
r1=LD(u32,4,(0u+r6),7735147u);
r0=LD(u32,4,(8u+r5),7735149u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),7735152u);
{u32 x=LD(u32,4,(0u+r6),7735155u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7735155u);}
goto L760785;
L760778:steps+=4;
r0=LD(u16,2,(8u+r5),7735160u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735165u);r4=p;}
{u32 t=7743705u,p=r4-4;ST(u32,4,p,7735171u,7735166u);r4=p;pc=t;goto out;}
L760783:steps+=2;
{u32 x=LD(u32,4,r4,7735171u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7735172u);r4+=4;r1=x;}
L760785:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7735173u);
{u32 x=LD(u32,4,r4,7735176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7735177u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7735180u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7735186u,7735181u);r4=p;pc=t;goto out;}
L760792:steps+=2;
r4=r5;r5=LD(u32,4,r4,7735186u);r4+=4;
{pc=LD(u32,4,r4,7735187u);r4+=4;goto out;}
L760802:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7735298u),p=r4-4;ST(u32,4,p,x,7735298u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7735306u,7735301u);r4=p;pc=t;goto out;}
L76080a:steps+=2;
{u32 x=LD(u32,4,r4,7735306u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7735307u);r4+=4;goto out;}
L760811:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7735313u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735319u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7735320u),p=r4-4;ST(u32,4,p,x,7735320u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7735331u,7735326u);r4=p;pc=t;goto out;}
L760823:steps+=4;
r2=LD(u32,4,(16u+r5),7735331u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76083f;
L76082c:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7735340u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760838;
L760831:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7735345u);
{u32 x=LD(u32,4,(112u+r0),7735348u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7735348u);}
L760838:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L760906;
L76083f:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7735359u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760872;
L760844:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7735369u,7735364u);r4=p;pc=t;goto out;}
L760849:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735369u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735370u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735371u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735372u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735373u);r4=p;}
ST(u32,4,(0u+r0),22u,7735374u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7735385u,7735380u);r4=p;pc=t;goto out;}
L760859:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7735388u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760868;
L760861:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7735393u);
{u32 x=LD(u32,4,(112u+r0),7735396u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7735396u);}
L760868:steps+=2;
r0=2147483647u;
goto L760906;
L760872:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7735410u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7735364u;goto out_flags;}goto L760844;}
L760877:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735415u);r4=p;}
r6=2147483647u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L76089b;
L760881:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7735430u,7735425u);r4=p;pc=t;goto out;}
L760886:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735431u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735433u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735434u);r4=p;}
ST(u32,4,(0u+r0),22u,7735435u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7735446u,7735441u);r4=p;pc=t;goto out;}
L760896:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7608e6;
L76089b:steps+=4;
r0=LD(u32,4,(4294967280u+r5),7735451u);
r1=LD(u32,4,(16u+r0),7735454u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7608ba;
L7608a5:steps+=6;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735464u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7735465u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7735466u),p=r4-4;ST(u32,4,p,x,7735466u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7735469u),p=r4-4;ST(u32,4,p,x,7735469u);r4=p;}
{u32 t=7573064u,p=r4-4;ST(u32,4,p,7735477u,7735472u);r4=p;pc=t;goto out;}
L7608b5:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7608f9;
L7608ba:steps+=10;
{u32 x=LD(u32,4,(8u+r0),7735482u),p=r4-4;ST(u32,4,p,x,7735482u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7735488u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7735489u),p=r4-4;ST(u32,4,p,x,7735489u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7735492u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7735493u),p=r4-4;ST(u32,4,p,x,7735493u);r4=p;}
{u32 x=4097u,p=r4-4;ST(u32,4,p,x,7735496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7735501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735502u);r4=p;}
{u32 t=7626339u,p=r4-4;ST(u32,4,p,7735508u,7735503u);r4=p;pc=t;goto out;}
L7608d4:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7608f6;
L7608db:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7735520u,7735515u);r4=p;pc=t;goto out;}
L7608e0:steps+=1;
ST(u32,4,(0u+r0),22u,7735520u);
L7608e6:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7735526u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7608f2;
L7608eb:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7735531u);
{u32 x=LD(u32,4,(112u+r0),7735534u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7735534u);}
L7608f2:steps+=2;
r0=r6;
goto L760905;
L7608f6:steps+=1;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7608f9:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7735545u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760905;
L7608fe:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7735550u);
{u32 x=LD(u32,4,(112u+r1),7735553u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7735553u);}
L760905:steps+=1;
{u32 x=LD(u32,4,r4,7735557u);r4+=4;r6=x;}
L760906:steps+=3;
{u32 x=LD(u32,4,r4,7735558u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7735559u);r4+=4;
{pc=LD(u32,4,r4,7735560u);r4+=4;goto out;}
L760930:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735600u);r4=p;}
r6=LD(u32,4,(8535968u),7735601u);
goto L76095b;
L760939:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7735609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735610u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7735611u),p=r4-4;ST(u32,4,p,x,7735611u);r4=p;}
{u32 t=7675087u,p=r4-4;ST(u32,4,p,7735620u,7735615u);r4=p;pc=t;goto out;}
L760944:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760958;
L76094b:steps+=4;
r0=LD(u32,4,(0u+r6),7735627u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r0<<0)),7735629u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760970;
L760954:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760970;
L760958:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L76095b:steps+=3;
r0=LD(u32,4,(0u+r6),7735643u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7735609u;goto out_flags;}goto L760939;}
L760961:steps+=6;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(8535968u),7735651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7735657u);r4+=4;r6=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7735663u);r4+=4;goto out;}
L760970:steps+=5;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(8535968u),7735666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7735672u);r4+=4;r6=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7735676u);r4+=4;goto out;}
L76097d:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7735677u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7735680u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L76098b;
L760989:steps+=2;
r4=r5;r5=LD(u32,4,r4,7735689u);r4+=4;
{pc=LD(u32,4,r4,7735690u);r4+=4;goto out;}
L76098b:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7735691u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760998;
L76098f:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),7735699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7735695u;goto out_flags;}goto L76098f;}
L760998:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735705u);r4=p;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7735707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735709u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7735715u,7735710u);r4=p;pc=t;goto out;}
L7609a3:steps+=6;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7735719u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7735720u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7735721u);
if(!zf)goto L7609b6;
L7609ae:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7735726u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7735733u,7735728u);r4=p;pc=t;goto out;}
L7609b5:steps+=1;
{u32 x=LD(u32,4,r4,7735733u);r4+=4;r1=x;}
L7609b6:steps+=3;
r0=LD(u32,4,(0u+r7),7735734u);
r3=r7;
goto L7609cd;
L7609bc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7735740u);r4=p;}
{u32 t=7682600u,p=r4-4;ST(u32,4,p,7735746u,7735741u);r4=p;pc=t;goto out;}
L7609c2:steps+=5;
ST(u32,4,(0u+r6),r0,7735746u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r3),7735754u);
{u32 x=LD(u32,4,r4,7735756u);r4+=4;r1=x;}
L7609cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7735740u;goto out_flags;}goto L7609bc;}
L7609d1:steps+=6;
{u32 x=LD(u32,4,(0u+r6),7735761u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7735761u);}
r0=LD(u32,4,(4294967292u+r5),7735763u);
{u32 x=LD(u32,4,r4,7735766u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7735767u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7735768u);r4+=4;
{pc=LD(u32,4,r4,7735769u);r4+=4;goto out;}
L7609da:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7735770u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7735776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735779u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7735784u);r4=p;}
ST(u32,4,(4294967280u+r5),r3,7735785u);
if(!zf)goto L760a0b;
L7609ee:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7735795u,7735790u);r4=p;pc=t;goto out;}
L7609f3:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7735799u);r4=p;}
ST(u32,4,(0u+r0),22u,7735800u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7735811u,7735806u);r4=p;pc=t;goto out;}
L760a03:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L760a77;
L760a0b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735819u);r4=p;}
r6=LD(u32,4,(0u+r0),7735820u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r6,7735824u);
if(zf)goto L760a68;
L760a15:steps+=3;
{u32 x=61u,p=r4-4;ST(u32,4,p,x,7735829u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7735831u);r4=p;}
{u32 t=7736539u,p=r4-4;ST(u32,4,p,7735837u,7735832u);r4=p;pc=t;goto out;}
L760a1d:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7735839u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7735840u);r4+=4;r1=x;}
ST(u32,4,(4294967284u+r5),r0,7735841u);
if(zf)goto L760a68;
L760a26:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760a68;
L760a2a:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(1u+r0),7735852u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8535968u),7735855u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(LD(u32,4,(8535972u),7735863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,7735869u);
if(!zf)goto L760a4e;
L760a42:steps+=2;
r7=r0;
{u32 t=7735677u,p=r4-4;ST(u32,4,p,7735881u,7735876u);r4=p;pc=t;goto out;}
L760a49:steps+=1;
ST(u32,4,(8535968u),r0,7735881u);
L760a4e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760ab2;
L760a52:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7735890u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760a7b;
L760a57:steps+=2;
{u32 x=LD(u32,4,(8535976u),7735895u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760a7b;
L760a5f:steps+=1;
{u32 t=7675110u,p=r4-4;ST(u32,4,p,7735908u,7735903u);r4=p;pc=t;goto out;}
L760a64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760ab2;
L760a68:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7735917u,7735912u);r4=p;pc=t;goto out;}
L760a6d:steps+=1;
ST(u32,4,(0u+r0),22u,7735917u);
L760a73:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L760a76:steps+=1;
{u32 x=LD(u32,4,r4,7735926u);r4+=4;r6=x;}
L760a77:steps+=4;
{u32 x=LD(u32,4,r4,7735927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7735928u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7735929u);r4+=4;
{pc=LD(u32,4,r4,7735930u);r4+=4;goto out;}
L760a7b:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7735931u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760c1a;
L760a84:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7735940u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7735947u,7735942u);r4=p;pc=t;goto out;}
L760a8b:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7735949u);r4+=4;r1=x;}
ST(u32,4,(8535968u),r0,7735950u);
if(zf){if(steps>=X->end){pc=7735923u;goto out_flags;}goto L760a73;}
L760a95:steps+=3;
ST(u32,4,(0u+r0),r3,7735957u);
{u32 x=LD(u32,4,(8535976u),7735959u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760ab2;
L760a9f:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7735967u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7735974u,7735969u);r4=p;pc=t;goto out;}
L760aa6:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7735976u);r4+=4;r1=x;}
ST(u32,4,(8535976u),r0,7735977u);
if(zf){if(steps>=X->end){pc=7735923u;goto out_flags;}goto L760a73;}
L760ab0:steps+=1;
ST(u32,4,(0u+r0),r3,7735984u);
L760ab2:steps+=4;
r6=LD(u32,4,(8535968u),7735986u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,7735994u);
if(zf){if(steps>=X->end){pc=7735923u;goto out_flags;}goto L760a73;}
L760abf:steps+=4;
r7=LD(u32,4,(4294967284u+r5),7735999u);
{u32 x=r7,y=(LD(u32,4,(4294967292u+r5),7736002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7736005u),p=r4-4;ST(u32,4,p,x,7736005u);r4=p;}
{u32 t=7735600u,p=r4-4;ST(u32,4,p,7736013u,7736008u);r4=p;pc=t;goto out;}
L760acd:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7736017u);r4+=4;r1=x;}
if((sf^of))goto L760b26;
L760ad4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7736020u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760b26;
L760ad8:steps+=3;
r6=(0u+r6+(r7<<2));
{u32 x=LD(u32,4,(0u+r6),7736027u),p=r4-4;ST(u32,4,p,x,7736027u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7736034u,7736029u);r4=p;pc=t;goto out;}
L760ae2:steps+=3;
{u32 x=LD(u32,4,(4294967288u+r5),7736034u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7736037u);r4+=4;r1=x;}
if(!zf)goto L760b03;
L760ae8:steps+=5;
r0=LD(u32,4,(4294967292u+r5),7736040u);
ST(u32,4,(0u+r6),r0,7736043u);
r0=LD(u32,4,(8u+r5),7736045u);
ST(u32,4,(0u+r0),r3,7736048u);
goto L760b79;
L760af7:steps+=5;
r0=LD(u32,4,(4u+r6),7736055u);
ST(u32,4,(0u+r6),r0,7736058u);
r0=LD(u32,4,(4294967276u+r5),7736060u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(0u+r0+(r7<<2));
L760b03:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7736067u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7736055u;goto out_flags;}goto L760af7;}
L760b07:steps+=2;
{u32 x=r7,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L760b79;
L760b0f:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7736079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7736081u);r4=p;}
{u32 x=LD(u32,4,(8535968u),7736082u),p=r4-4;ST(u32,4,p,x,7736082u);r4=p;}
{u32 t=7612169u,p=r4-4;ST(u32,4,p,7736093u,7736088u);r4=p;pc=t;goto out;}
L760b1d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760b79;
L760b24:steps+=1;
goto L760b74;
L760b26:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7736102u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760c0c;
L760b2f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L760b35;
L760b33:steps+=1;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L760b35:steps+=3;
r0=(2u+r7);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7735923u;goto out_flags;}goto L760a73;}
L760b40:steps+=2;
{u32 x=r0,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7735923u;goto out_flags;}goto L760a73;}
L760b4b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7736139u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7736140u);r4=p;}
{u32 x=LD(u32,4,(8535968u),7736142u),p=r4-4;ST(u32,4,p,x,7736142u);r4=p;}
{u32 t=7612169u,p=r4-4;ST(u32,4,p,7736153u,7736148u);r4=p;pc=t;goto out;}
L760b59:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7735923u;goto out_flags;}goto L760a73;}
L760b64:steps+=6;
r2=LD(u32,4,(4294967292u+r5),7736164u);
r1=(0u+r0+(r7<<2));
ST(u32,4,(0u+r1),r2,7736170u);
ST(u32,4,(4u+r1),r3,7736172u);
r1=LD(u32,4,(8u+r5),7736175u);
ST(u32,4,(0u+r1),r3,7736178u);
L760b74:steps+=1;
ST(u32,4,(8535968u),r0,7736180u);
L760b79:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7736185u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760bf6;
L760b7e:steps+=4;
r6=LD(u32,4,(4294967292u+r5),7736190u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7736193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7736195u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7736201u,7736196u);r4=p;pc=t;goto out;}
L760b89:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7736202u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7736204u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7736210u,7736205u);r4=p;pc=t;goto out;}
L760b92:steps+=5;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7736214u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7736215u);r4+=4;r1=x;}
if(zf)goto L760bf6;
L760b9a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7736218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7736219u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7736225u,7736220u);r4=p;pc=t;goto out;}
L760ba1:steps+=6;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7736226u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7736228u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7736229u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7736235u,7736230u);r4=p;pc=t;goto out;}
L760bab:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760bbf;
L760bb2:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736243u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736246u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7736252u,7736247u);r4=p;pc=t;goto out;}
L760bbc:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L760bbf:steps+=13;
r1=LD(u32,4,(4294967288u+r5),7736255u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7736262u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),7736265u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=~(r1);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7736276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7736277u);r4=p;}
{u32 t=LD(u32,4,(7963236u),7736278u),p=r4-4;ST(u32,4,p,7736284u,7736278u);r4=p;pc=t;goto out;}
L760bdc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760bef;
L760be0:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7736288u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7736288u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7736297u,7736292u);r4=p;pc=t;goto out;}
L760be9:steps+=1;
ST(u32,4,(0u+r0),42u,7736297u);
L760bef:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7736303u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7736309u,7736304u);r4=p;pc=t;goto out;}
L760bf5:steps+=1;
{u32 x=LD(u32,4,r4,7736309u);r4+=4;r1=x;}
L760bf6:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7736310u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760c04;
L760bfb:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7736315u),p=r4-4;ST(u32,4,p,x,7736315u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7736323u,7736318u);r4=p;pc=t;goto out;}
L760c03:steps+=1;
{u32 x=LD(u32,4,r4,7736323u);r4+=4;r1=x;}
L760c04:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7736324u);
{if(steps>=X->end){pc=7735926u;goto out_flags;}goto L760a76;}
L760c0c:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7736332u),p=r4-4;ST(u32,4,p,x,7736332u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7736340u,7736335u);r4=p;pc=t;goto out;}
L760c14:steps+=3;
r0=LD(u32,4,(8u+r5),7736340u);
{u32 x=LD(u32,4,r4,7736343u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r3,7736344u);
L760c1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7735926u;goto out_flags;}goto L760a76;}
L760c21:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7736353u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736359u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7736360u),p=r4-4;ST(u32,4,p,x,7736360u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7736371u,7736366u);r4=p;pc=t;goto out;}
L760c33:steps+=4;
r0=LD(u32,4,(8u+r5),7736371u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760c64;
L760c3c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7736385u,7736380u);r4=p;pc=t;goto out;}
L760c41:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736386u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736387u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736388u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736389u);r4=p;}
ST(u32,4,(0u+r0),22u,7736390u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7736401u,7736396u);r4=p;pc=t;goto out;}
L760c51:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7736404u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760c60;
L760c59:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7736409u);
{u32 x=LD(u32,4,(112u+r0),7736412u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7736412u);}
L760c60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L760cd8;
L760c64:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7736420u);r4=p;}
r6=LD(u32,4,(4294967284u+r5),7736421u);
{u32 x=LD(u32,4,(8u+r6),7736424u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760ca7;
L760c6d:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7736429u),p=r4-4;ST(u32,4,p,x,7736429u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7736432u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7736438u,7736433u);r4=p;pc=t;goto out;}
L760c76:steps+=3;
{u32 x=LD(u32,4,r4,7736438u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7736439u);r4+=4;r1=x;}
goto L760cbb;
L760c7a:steps+=3;
r2=((r1>>0)&255u);
{u32 x=LD(u8,1,(29u+r2+(r6<<0)),7736445u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760c9e;
L760c84:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7736453u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760cc9;
L760c8b:steps+=6;
r1=((r1>>0)&65535u);
r2=((r2>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(12u+r5),7736470u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760ca6;
L760c9b:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L760cbb;
L760c9e:steps+=3;
r2=((r1>>0)&65535u);
{u32 x=LD(u32,4,(12u+r5),7736481u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760cb3;
L760ca6:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L760ca7:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0),7736487u)))<<0)&65535u);
r1=((r1>>0)&65535u);
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7736442u;goto out_flags;}goto L760c7a;}
L760cb3:steps+=3;
r1=((r1>>0)&65535u);
{u32 x=LD(u32,4,(12u+r5),7736502u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760cc9;
L760cbb:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7736507u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760cd7;
L760cc0:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7736512u);
{u32 x=LD(u32,4,(112u+r1),7736515u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7736515u);}
goto L760cd7;
L760cc9:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7736521u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760cd5;
L760cce:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7736526u);
{u32 x=LD(u32,4,(112u+r0),7736529u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7736529u);}
L760cd5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L760cd7:steps+=1;
{u32 x=LD(u32,4,r4,7736535u);r4+=4;r6=x;}
L760cd8:steps+=3;
{u32 x=LD(u32,4,r4,7736536u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7736537u);r4+=4;
{pc=LD(u32,4,r4,7736538u);r4+=4;goto out;}
L760cdb:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7736539u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7736541u),p=r4-4;ST(u32,4,p,x,7736541u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7736545u),p=r4-4;ST(u32,4,p,x,7736545u);r4=p;}
{u32 t=7736353u,p=r4-4;ST(u32,4,p,7736554u,7736549u);r4=p;pc=t;goto out;}
L760cea:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7736557u);r4+=4;goto out;}
L760cee:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7736558u);r4=p;}
r5=r4;
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7736564u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736567u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7736572u);r4=p;}
ST(u32,4,(4294967284u+r5),r3,7736573u);
ST(u8,1,(4294967295u+r5),((r3>>0)&255u),7736576u);
if(zf)goto L760d1a;
L760d05:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760d1a;
L760d0a:steps+=1;
if(((sf^of)|zf))goto L760d22;
L760d0c:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L760d1a;
L760d11:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760d22;
L760d16:steps+=1;
ST(u8,1,(4294967295u+r5),1u,7736598u);
L760d1a:steps+=3;
r0=LD(u32,4,(16u+r5),7736602u);
ST(u32,4,(4294967280u+r5),r0,7736605u);
goto L760d5a;
L760d22:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7736615u,7736610u);r4=p;pc=t;goto out;}
L760d27:steps+=2;
ST(u32,4,(0u+r0),r3,7736615u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7736622u,7736617u);r4=p;pc=t;goto out;}
L760d2e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736623u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736626u);r4=p;}
ST(u32,4,(0u+r0),22u,7736627u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7736638u,7736633u);r4=p;pc=t;goto out;}
L760d3e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L760ef7;
L760d49:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7736650u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7736649u;goto out_flags;}goto L760d49;}
L760d4e:steps+=3;
r1=(1u+r0);
{u32 x=LD(u8,1,(0u+r1),7736657u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760d5a;
L760d55:steps+=2;
ST(u8,1,(0u+r0),32u,7736661u);
r0=r1;
L760d5a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7736666u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7736649u;goto out_flags;}goto L760d49;}
L760d5e:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7736670u);r4=p;}
{u32 x=68u,p=r4-4;ST(u32,4,p,x,7736671u);r4=p;}
{u32 x=LD(u32,4,r4,7736673u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7736674u);r4=p;}
r0=(4294967192u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7736679u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7736685u,7736680u);r4=p;pc=t;goto out;}
L760d6d:steps+=5;
ST(u32,4,(4294967192u+r5),r6,7736685u);
r6=LD(u32,4,(8835732u),7736688u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760da8;
L760d7d:steps+=1;
r0=(4294967295u+r6);
L760d80:steps+=8;
r2=r0;
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8835744u+(r1<<2)),7736717u);
{u32 x=LD(u8,1,(4u+r1+(r2<<0)),7736724u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760da0;
L760d9a:steps+=4;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7736704u;goto out_flags;}goto L760d80;}
L760da0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L760ee8;
L760da8:steps+=2;
{u32 x=r6,y=(13106u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L760ee8;
L760db4:steps+=8;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(5u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(4294967242u+r5),((r0>>0)&65535u),7736764u);
r0=((r0>>0)&65535u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7736771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7736773u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7736779u,7736774u);r4=p;pc=t;goto out;}
L760dcb:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7736781u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7736782u);r4+=4;r1=x;}
ST(u32,4,(4294967244u+r5),r0,7736783u);
if(zf)goto L760ee8;
L760dd8:steps+=7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,7736794u);
r0=LD(u32,4,(4294967244u+r5),7736796u);
r1=(4u+r0);
r7=(4u+r0+(r6<<0));
ST(u32,4,(4294967288u+r5),r3,7736806u);
if(((sf^of)|zf))goto L760e24;
L760deb:steps+=9;
r0=LD(u32,4,(4294967288u+r5),7736811u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(LD(u32,4,(8835744u+(r2<<2)),7736825u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r0),7736832u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760e10;
L760e08:steps+=4;
ST(u8,1,(0u+r1),((r2>>0)&255u),7736840u);
r0=LD(u32,4,(0u+r0),7736842u);
ST(u32,4,(0u+r7),r0,7736844u);
goto L760e15;
L760e10:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),7736848u);
{u32 x=LD(u32,4,(0u+r7),7736850u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7736850u);}
L760e15:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),7736853u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7736853u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967288u+r5),7736860u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7736811u;goto out_flags;}goto L760deb;}
L760e21:steps+=1;
r0=LD(u32,4,(4294967244u+r5),7736865u);
L760e24:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7736868u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760e55;
L760e29:steps+=3;
r1=(4u+r0);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4u+r0+(r6<<0));
L760e32:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L760e3b;
L760e37:steps+=2;
r7=r6;
goto L760e3e;
L760e3b:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7736891u);r4=p;}
{u32 x=LD(u32,4,r4,7736893u);r4+=4;r7=x;}
L760e3e:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L760e4e;
L760e42:steps+=6;
ST(u8,1,(0u+r1),((r3>>0)&255u),7736898u);
{u32 x=LD(u32,4,(0u+r0),7736900u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7736900u);}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7736882u;goto out_flags;}goto L760e32;}
L760e4e:steps+=1;
ST(u32,4,(4294967284u+r5),8u,7736910u);
L760e55:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7736922u,7736917u);r4=p;pc=t;goto out;}
L760e5a:steps+=14;
ST(u32,4,(0u+r0),r3,7736922u);
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7736927u);r4=p;}
r0=(4294967192u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7736931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736932u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7736933u),p=r4-4;ST(u32,4,p,x,7736933u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7736936u),p=r4-4;ST(u32,4,p,x,7736936u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7736939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736942u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7736943u),p=r4-4;ST(u32,4,p,x,7736943u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7736946u),p=r4-4;ST(u32,4,p,x,7736946u);r4=p;}
{u32 t=LD(u32,4,(7963228u),7736949u),p=r4-4;ST(u32,4,p,7736955u,7736949u);r4=p;pc=t;goto out;}
L760e7b:steps+=2;
r6=r0;
{u32 t=LD(u32,4,(7962840u),7736957u),p=r4-4;ST(u32,4,p,7736963u,7736957u);r4=p;pc=t;goto out;}
L760e83:steps+=3;
{u32 x=LD(u32,4,(4294967244u+r5),7736963u),p=r4-4;ST(u32,4,p,x,7736963u);r4=p;}
r7=r0;
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7736973u,7736968u);r4=p;pc=t;goto out;}
L760e8d:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7736975u);r4+=4;r1=x;}
if(!zf)goto L760e9b;
L760e92:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7736978u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7736984u,7736979u);r4=p;pc=t;goto out;}
L760e98:steps+=2;
{u32 x=LD(u32,4,r4,7736984u);r4+=4;r1=x;}
goto L760ef3;
L760e9b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7736987u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760ea7;
L760ea1:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7736993u);r4=p;}
{u32 t=7561923u,p=r4-4;ST(u32,4,p,7736999u,7736994u);r4=p;pc=t;goto out;}
L760ea7:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7736999u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7962772u),7737002u);
if(!zf)goto L760ecf;
L760eb2:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7737010u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7737012u),p=r4-4;ST(u32,4,p,x,7737012u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7737015u),p=r4-4;ST(u32,4,p,7737021u,7737015u);r4=p;pc=t;goto out;}
L760ebd:steps+=4;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737024u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7737025u),p=r4-4;ST(u32,4,p,x,7737025u);r4=p;}
{u32 t=LD(u32,4,(7962912u),7737028u),p=r4-4;ST(u32,4,p,7737034u,7737028u);r4=p;pc=t;goto out;}
L760eca:steps+=2;
r3=LD(u32,4,(4294967276u+r5),7737034u);
goto L760ed5;
L760ecf:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7737039u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L760edc;
L760ed5:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7737045u),p=r4-4;ST(u32,4,p,x,7737045u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7737050u,7737048u);r4=p;pc=t;goto out;}
L760eda:steps+=1;
goto L760edf;
L760edc:steps+=1;
r3=LD(u32,4,(4294967260u+r5),7737052u);
L760edf:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7737055u),p=r4-4;ST(u32,4,p,x,7737055u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7737060u,7737058u);r4=p;pc=t;goto out;}
L760ee4:steps+=2;
r0=r3;
goto L760ef6;
L760ee8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7737069u,7737064u);r4=p;pc=t;goto out;}
L760eed:steps+=1;
ST(u32,4,(0u+r0),12u,7737069u);
L760ef3:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L760ef6:steps+=1;
{u32 x=LD(u32,4,r4,7737078u);r4+=4;r6=x;}
L760ef7:steps+=4;
{u32 x=LD(u32,4,r4,7737079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7737080u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7737081u);r4+=4;
{pc=LD(u32,4,r4,7737082u);r4+=4;goto out;}
L760efb:steps+=32;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7737083u);r4=p;}
r5=r4;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7737089u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7737096u);
r1=LD(u32,4,(12u+r5),7737099u);
r0=LD(u32,4,(8u+r5),7737102u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737106u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7737107u);r4=p;}
r6=7978084u;
r7=(4294967280u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7737116u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7737116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7737117u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7737117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7737118u;if(X->exec(X->cpu,96,67937792688128ull,67662914781184ull,0ull)){X->fault=3;*X->steps=steps;return 7737118u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967252u+r5),r1,7737120u);
r1=LD(u32,4,(16u+r5),7737123u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967264u+r5),r1,7737128u);
r1=LD(u32,4,(20u+r5),7737131u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7737134u;if(X->exec(X->cpu,60,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7737134u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7737135u);r4=p;}
ST(u32,4,(4294967240u+r5),r0,7737137u);
r7=r0;
r0=LD(u32,4,(0u+r0),7737142u);
ST(u32,4,(4294967272u+r5),r1,7737144u);
ST(u32,4,(4294967260u+r5),r3,7737147u);
ST(u32,4,(4294967276u+r5),r3,7737150u);
ST(u32,4,(4294967236u+r5),r3,7737153u);
{u32 x=LD(u32,4,r4,7737156u);r4+=4;r6=x;}
goto L760f57;
L760f47:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737159u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737165u,7737160u);r4=p;pc=t;goto out;}
L760f4d:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(1u+r6+(r0<<0));
r0=LD(u32,4,(0u+r7),7737172u);
{u32 x=LD(u32,4,r4,7737174u);r4+=4;r1=x;}
L760f57:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7737159u;goto out_flags;}goto L760f47;}
L760f5b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7737179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737181u);r4=p;}
ST(u32,4,(4294967244u+r5),r6,7737182u);
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7737190u,7737185u);r4=p;pc=t;goto out;}
L760f66:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967264u+r5),7737192u);
{u32 x=LD(u32,4,r4,7737195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7737196u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,7737197u);
if(!zf)goto L760f94;
L760f71:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7737201u);
ST(u32,4,(0u+r0),r3,7737204u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7737211u,7737206u);r4=p;pc=t;goto out;}
L760f7b:steps+=2;
ST(u32,4,(0u+r0),12u,7737211u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7737222u,7737217u);r4=p;pc=t;goto out;}
L760f86:steps+=3;
ST(u32,4,(0u+r0),8u,7737222u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7612c3;
L760f94:steps+=6;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737239u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737244u);r4=p;}
{u32 t=7582771u,p=r4-4;ST(u32,4,p,7737250u,7737245u);r4=p;pc=t;goto out;}
L760fa2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L760fbd;
L760fa9:steps+=2;
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76101f;
L760fae:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737264u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737265u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737266u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7737272u,7737267u);r4=p;pc=t;goto out;}
L760fb8:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L76101f;
L760fbd:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737280u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737286u,7737281u);r4=p;pc=t;goto out;}
L760fc6:steps+=7;
r7=r0;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7737290u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7737293u);r4+=4;r1=x;}
ST(u32,4,(4294967248u+r5),r7,7737294u);
if(zf)goto L760fe1;
L760fd3:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7737299u),p=r4-4;ST(u32,4,p,x,7737299u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737307u,7737302u);r4=p;pc=t;goto out;}
L760fdb:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,r4,7737309u);r4+=4;r1=x;}
ST(u32,4,(4294967248u+r5),r7,7737310u);
L760fe1:steps+=3;
r0=LD(u32,4,(4294967252u+r5),7737313u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761037;
L760fe8:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7737320u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r0),7737324u);
{u32 x=LD(u32,4,r4,7737326u);r4+=4;r7=x;}
goto L761001;
L760ff1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737329u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737335u,7737330u);r4=p;pc=t;goto out;}
L760ff7:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(1u+r7+(r0<<0));
r0=LD(u32,4,(0u+r6),7737342u);
{u32 x=LD(u32,4,r4,7737344u);r4+=4;r1=x;}
L761001:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7737329u;goto out_flags;}goto L760ff1;}
L761005:steps+=3;
r0=LD(u32,4,(8536004u),7737349u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761051;
L76100e:steps+=1;
{u32 t=7654527u,p=r4-4;ST(u32,4,p,7737363u,7737358u);r4=p;pc=t;goto out;}
L761013:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8536004u),r0,7737365u);
if(!zf)goto L761051;
L76101c:steps+=1;
r6=LD(u32,4,(4294967264u+r5),7737372u);
L76101f:steps+=3;
{u32 x=LD(u32,4,(0u+r6),7737375u),p=r4-4;ST(u32,4,p,x,7737375u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7737377u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7737377u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7737386u,7737381u);r4=p;pc=t;goto out;}
L76102a:steps+=5;
r0=LD(u32,4,(4294967272u+r5),7737386u);
ST(u32,4,(0u+r6),r3,7737389u);
{u32 x=LD(u32,4,r4,7737391u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r3,7737392u);
goto L76129c;
L761037:steps+=2;
r0=LD(u32,4,(4294967272u+r5),7737399u);
ST(u32,4,(0u+r0),r3,7737402u);
L76103c:steps+=5;
r7=LD(u32,4,(4294967240u+r5),7737404u);
r0=LD(u32,4,(0u+r7),7737407u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r6),7737411u);
if(!zf)goto L76113c;
L76104b:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7611a6;
L761051:steps+=3;
{u32 x=LD(u8,1,(0u+r0),7737425u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r3,7737427u);
if(zf)goto L761080;
L761058:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7737432u)))<<0)&255u);
r6=r0;
L76105c:steps+=2;
{u32 x=((r1>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761080;
L761061:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737441u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737447u,7737442u);r4=p;pc=t;goto out;}
L761067:steps+=9;
{u32 x=LD(u32,4,r4,7737447u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967268u+r5),7737448u);
r1=(1u+r1+(r0<<0));
r0=LD(u32,4,(8536004u),7737455u);
r6=(0u+r0+(r1<<0));
ST(u32,4,(4294967268u+r5),r1,7737463u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7737466u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7737436u;goto out_flags;}goto L76105c;}
L761080:steps+=3;
r1=LD(u32,4,(4294967268u+r5),7737472u);
ST(u32,4,(4294967256u+r5),r1,7737475u);
goto L7610b3;
L761088:steps+=2;
{u32 x=LD(u8,1,(1u+r0),7737480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7610ba;
L76108d:steps+=2;
{u32 x=LD(u8,1,(2u+r0),7737485u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7610ba;
L761093:steps+=2;
{u32 x=LD(u8,1,(3u+r0),7737491u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7610ba;
L761099:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737500u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737506u,7737501u);r4=p;pc=t;goto out;}
L7610a2:steps+=5;
{u32 x=LD(u32,4,r4,7737506u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967256u+r5),7737507u);
r0=(5u+r1+(r0<<0));
r1=LD(u32,4,(8536004u),7737514u);
ST(u32,4,(4294967256u+r5),r0,7737520u);
L7610b3:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7737525u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7737480u;goto out_flags;}goto L761088;}
L7610ba:steps+=6;
r0=LD(u32,4,(4294967256u+r5),7737530u);
{u32 x=r0,y=(LD(u32,4,(4294967268u+r5),7737533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(4294967252u+r5),7737536u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967232u+r5),r7,7737541u);
goto L7610e9;
L7610ca:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737549u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737555u,7737550u);r4=p;pc=t;goto out;}
L7610d3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737555u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737559u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7737560u),p=r4-4;ST(u32,4,p,x,7737560u);r4=p;}
{u32 t=7744530u,p=r4-4;ST(u32,4,p,7737567u,7737562u);r4=p;pc=t;goto out;}
L7610df:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761133;
L7610e6:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7610e9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7737577u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7737546u;goto out_flags;}goto L7610ca;}
L7610ed:steps+=1;
{u32 x=r7,y=(LD(u32,4,(4294967248u+r5),7737581u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7610f0:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7737584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7737586u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7737592u,7737587u);r4=p;pc=t;goto out;}
L7610f8:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967264u+r5),7737594u);
{u32 x=LD(u32,4,r4,7737597u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7737598u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967272u+r5),7737599u);
ST(u32,4,(0u+r1),r0,7737602u);
if(!zf){if(steps>=X->end){pc=7737404u;goto out_flags;}goto L76103c;}
L76110a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7737610u),p=r4-4;ST(u32,4,p,x,7737610u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7737617u,7737612u);r4=p;pc=t;goto out;}
L761111:steps+=3;
{u32 x=LD(u32,4,r4,7737617u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r3,7737618u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7737625u,7737620u);r4=p;pc=t;goto out;}
L761119:steps+=2;
ST(u32,4,(0u+r0),12u,7737625u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7737636u,7737631u);r4=p;pc=t;goto out;}
L761124:steps+=3;
{u32 x=LD(u32,4,(4294967260u+r5),7737636u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7737636u);}
ST(u32,4,(0u+r0),8u,7737640u);
goto L76129c;
L761133:steps+=2;
ST(u32,4,(4294967236u+r5),1u,7737651u);
{if(steps>=X->end){pc=7737584u;goto out_flags;}goto L7610f0;}
L76113c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737660u);r4=p;}
r0=r6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967244u+r5),7737665u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737669u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7737675u,7737670u);r4=p;pc=t;goto out;}
L76114b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76115f;
L761152:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737682u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737683u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737684u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737685u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737686u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7737692u,7737687u);r4=p;pc=t;goto out;}
L76115c:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L76115f:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7737695u),p=r4-4;ST(u32,4,p,x,7737695u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737702u,7737697u);r4=p;pc=t;goto out;}
L761166:steps+=3;
r6=(1u+r6+(r0<<0));
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7611a5;
L76116f:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737711u);r4=p;}
r0=LD(u32,4,(4294967264u+r5),7737712u);
r0=LD(u32,4,(0u+r0),7737715u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967244u+r5),7737719u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737723u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7737729u,7737724u);r4=p;pc=t;goto out;}
L761181:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761195;
L761188:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737737u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737738u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737739u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737740u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7737746u,7737741u);r4=p;pc=t;goto out;}
L761192:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L761195:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7737749u),p=r4-4;ST(u32,4,p,x,7737749u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737756u,7737751u);r4=p;pc=t;goto out;}
L76119c:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r6),32u,7737761u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7611a5:steps+=1;
{u32 x=LD(u32,4,r4,7737765u);r4+=4;r1=x;}
L7611a6:steps+=3;
r0=LD(u32,4,(0u+r7),7737766u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7737711u;goto out_flags;}goto L76116f;}
L7611ac:steps+=6;
{u32 x=LD(u32,4,(4294967252u+r5),7737772u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967272u+r5),7737775u);
ST(u8,1,(4294967295u+r6),((r3>>0)&255u),7737778u);
ST(u8,1,(0u+r6),((r3>>0)&255u),7737781u);
r6=LD(u32,4,(0u+r0),7737783u);
if(zf)goto L76128c;
L7611bf:steps+=10;
r7=LD(u32,4,(4294967256u+r5),7737791u);
r0=LD(u32,4,(4294967268u+r5),7737794u);
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7737801u);r4=p;}
r1=LD(u32,4,(8536004u),7737802u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7737810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737811u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7737817u,7737812u);r4=p;pc=t;goto out;}
L7611d9:steps+=5;
{u32 x=r7,y=(LD(u32,4,(4294967268u+r5),7737817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(4294967252u+r5),7737825u);
goto L76121c;
L7611e6:steps+=8;
r0=LD(u32,4,(4294967232u+r5),7737830u);
r1=LD(u32,4,(4294967272u+r5),7737833u);
{u32 x=LD(u32,4,(0u+r7),7737836u),p=r4-4;ST(u32,4,p,x,7737836u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),7737840u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737843u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7737849u,7737844u);r4=p;pc=t;goto out;}
L7611f9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76120d;
L761200:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737857u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737858u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737860u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7737866u,7737861u);r4=p;pc=t;goto out;}
L76120a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L76120d:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7737869u),p=r4-4;ST(u32,4,p,x,7737869u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7737876u,7737871u);r4=p;pc=t;goto out;}
L761214:steps+=3;
{u32 x=LD(u32,4,r4,7737876u);r4+=4;r1=x;}
r6=(1u+r6+(r0<<0));
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L76121c:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7737884u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7737830u;goto out_flags;}goto L7611e6;}
L761220:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),7737888u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76128c;
L761225:steps+=6;
r7=LD(u32,4,(4294967248u+r5),7737893u);
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7737899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7737900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737901u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7737907u,7737902u);r4=p;pc=t;goto out;}
L761233:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761247;
L76123a:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737914u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737915u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737916u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737918u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7737924u,7737919u);r4=p;pc=t;goto out;}
L761244:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L761247:steps+=4;
{u32 x=8119416u,p=r4-4;ST(u32,4,p,x,7737927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7737932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737933u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7737939u,7737934u);r4=p;pc=t;goto out;}
L761253:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761267;
L76125a:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737946u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737947u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737949u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737950u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7737956u,7737951u);r4=p;pc=t;goto out;}
L761264:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L761267:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7737959u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76128a;
L76126c:steps+=4;
{u32 x=LD(u32,4,(4294967276u+r5),7737964u),p=r4-4;ST(u32,4,p,x,7737964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7737967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7737968u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7737974u,7737969u);r4=p;pc=t;goto out;}
L761276:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76128a;
L76127d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737981u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737983u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7737985u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7737991u,7737986u);r4=p;pc=t;goto out;}
L761287:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L76128a:steps+=1;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L76128c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76129c;
L761290:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7738000u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7738003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76129a;
L761297:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),7738007u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L76129a:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),7738010u);
L76129c:steps+=3;
r0=LD(u32,4,(8536004u),7738012u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7612ac;
L7612a5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7738021u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7738027u,7738022u);r4=p;pc=t;goto out;}
L7612ab:steps+=1;
{u32 x=LD(u32,4,r4,7738027u);r4+=4;r1=x;}
L7612ac:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7738028u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8536004u),r3,7738031u);
if(zf)goto L7612c0;
L7612b7:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7738039u),p=r4-4;ST(u32,4,p,x,7738039u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7738047u,7738042u);r4=p;pc=t;goto out;}
L7612bf:steps+=1;
{u32 x=LD(u32,4,r4,7738047u);r4+=4;r1=x;}
L7612c0:steps+=1;
r0=LD(u32,4,(4294967260u+r5),7738048u);
L7612c3:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7738051u);
{u32 x=LD(u32,4,r4,7738054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7738055u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7738058u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7738064u,7738059u);r4=p;pc=t;goto out;}
L7612d0:steps+=2;
r4=r5;r5=LD(u32,4,r4,7738064u);r4+=4;
{pc=LD(u32,4,r4,7738065u);r4+=4;goto out;}
L7612d2:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7738066u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738072u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7738073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7738074u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7738077u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738080u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7738081u),p=r4-4;ST(u32,4,p,x,7738081u);r4=p;}
ST(u32,4,(4294967280u+r5),r3,7738084u);
ST(u32,4,(4294967284u+r5),r3,7738087u);
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7738095u,7738090u);r4=p;pc=t;goto out;}
L7612ef:steps+=6;
ST(u32,4,(4294967272u+r5),r0,7738095u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r2,7738106u);
if(zf)goto L761358;
L7612ff:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7738111u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738113u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738114u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7738115u),p=r4-4;ST(u32,4,p,x,7738115u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7738123u,7738118u);r4=p;pc=t;goto out;}
L76130b:steps+=5;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761358;
L761317:steps+=5;
r6=LD(u32,4,(12u+r5),7738135u);
r7=LD(u32,4,(16u+r5),7738138u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(sf)goto L7613ed;
L761327:steps+=1;
if(!((sf^of)|zf))goto L761331;
L761329:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7613ed;
L761331:steps+=4;
r3=4096u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738166u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7738167u);r4=p;}
{u32 t=LD(u32,4,(7963180u),7738169u),p=r4-4;ST(u32,4,p,7738175u,7738169u);r4=p;pc=t;goto out;}
L76133f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7738175u);r4=p;}
{u32 t=LD(u32,4,(7963172u),7738176u),p=r4-4;ST(u32,4,p,7738182u,7738176u);r4=p;pc=t;goto out;}
L761346:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7738184u);
if(!zf)goto L761364;
L76134d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7738194u,7738189u);r4=p;pc=t;goto out;}
L761352:steps+=1;
ST(u32,4,(0u+r0),12u,7738194u);
L761358:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7738205u,7738200u);r4=p;pc=t;goto out;}
L76135d:steps+=1;
r0=LD(u32,4,(0u+r0),7738205u);
L76135f:steps+=5;
{u32 x=LD(u32,4,r4,7738207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7738208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7738209u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7738210u);r4+=4;
{pc=LD(u32,4,r4,7738211u);r4+=4;goto out;}
L761364:steps+=3;
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,7738212u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7738217u),p=r4-4;ST(u32,4,p,x,7738217u);r4=p;}
{u32 t=7738763u,p=r4-4;ST(u32,4,p,7738225u,7738220u);r4=p;pc=t;goto out;}
L761371:steps+=3;
{u32 x=LD(u32,4,r4,7738225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7738226u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r0,7738227u);
L761376:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L761384;
L76137a:steps+=1;
if(!((sf^of)|zf))goto L761380;
L76137c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L761384;
L761380:steps+=2;
r0=r3;
goto L761386;
L761384:steps+=1;
r0=r6;
L761386:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7738246u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7738247u),p=r4-4;ST(u32,4,p,x,7738247u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7738250u),p=r4-4;ST(u32,4,p,x,7738250u);r4=p;}
{u32 t=7663795u,p=r4-4;ST(u32,4,p,7738258u,7738253u);r4=p;pc=t;goto out;}
L761392:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7613d0;
L76139a:steps+=4;
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(sf)goto L7613a7;
L7613a1:steps+=1;
if(!((sf^of)|zf)){if(steps>=X->end){pc=7738230u;goto out_flags;}goto L761376;}
L7613a3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7738230u;goto out_flags;}goto L761376;}
L7613a7:steps+=1;
r6=LD(u32,4,(4294967280u+r5),7738279u);
L7613aa:steps+=3;
{u32 x=LD(u32,4,(4294967288u+r5),7738282u),p=r4-4;ST(u32,4,p,x,7738282u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7738285u),p=r4-4;ST(u32,4,p,x,7738285u);r4=p;}
{u32 t=7738763u,p=r4-4;ST(u32,4,p,7738293u,7738288u);r4=p;pc=t;goto out;}
L7613b5:steps+=5;
{u32 x=LD(u32,4,r4,7738293u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7738294u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7738295u),p=r4-4;ST(u32,4,p,x,7738295u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7738298u);r4=p;}
{u32 t=LD(u32,4,(7963180u),7738300u),p=r4-4;ST(u32,4,p,7738306u,7738300u);r4=p;pc=t;goto out;}
L7613c2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7738306u);r4=p;}
{u32 t=LD(u32,4,(7963168u),7738307u),p=r4-4;ST(u32,4,p,7738313u,7738307u);r4=p;pc=t;goto out;}
L7613c9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L761456;
L7613d0:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7738325u,7738320u);r4=p;pc=t;goto out;}
L7613d5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7738325u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7613e5;
L7613da:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7738335u,7738330u);r4=p;pc=t;goto out;}
L7613df:steps+=1;
ST(u32,4,(0u+r0),13u,7738335u);
L7613e5:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967284u+r5),r6,7738344u);
{if(steps>=X->end){pc=7738282u;goto out_flags;}goto L7613aa;}
L7613ed:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L761462;
L7613f1:steps+=1;
if((sf^of))goto L7613f7;
L7613f3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L761462;
L7613f7:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738359u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7738360u),p=r4-4;ST(u32,4,p,x,7738360u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7738363u),p=r4-4;ST(u32,4,p,x,7738363u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7738366u),p=r4-4;ST(u32,4,p,x,7738366u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7738374u,7738369u);r4=p;pc=t;goto out;}
L761406:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7738200u;goto out_flags;}goto L761358;}
L761414:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7738388u),p=r4-4;ST(u32,4,p,x,7738388u);r4=p;}
{u32 t=7584680u,p=r4-4;ST(u32,4,p,7738396u,7738391u);r4=p;pc=t;goto out;}
L76141c:steps+=3;
{u32 x=LD(u32,4,r4,7738396u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7738397u);r4=p;}
{u32 t=LD(u32,4,(7962888u),7738398u),p=r4-4;ST(u32,4,p,7738404u,7738398u);r4=p;pc=t;goto out;}
L761424:steps+=10;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(4294967280u+r5),r0,7738412u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r2,7738420u);
if(!zf)goto L761462;
L761439:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7738430u,7738425u);r4=p;pc=t;goto out;}
L76143e:steps+=2;
ST(u32,4,(0u+r0),13u,7738430u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7738441u,7738436u);r4=p;pc=t;goto out;}
L761449:steps+=2;
r6=r0;
{u32 t=LD(u32,4,(7962840u),7738443u),p=r4-4;ST(u32,4,p,7738449u,7738443u);r4=p;pc=t;goto out;}
L761451:steps+=2;
ST(u32,4,(0u+r6),r0,7738449u);
r6=LD(u32,4,(4294967280u+r5),7738451u);
L761456:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7738454u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7738200u;goto out_flags;}goto L761358;}
L761462:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738466u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),7738467u),p=r4-4;ST(u32,4,p,x,7738467u);r4=p;}
{u32 x=LD(u32,4,(4294967272u+r5),7738470u),p=r4-4;ST(u32,4,p,x,7738470u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7738473u),p=r4-4;ST(u32,4,p,x,7738473u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7738481u,7738476u);r4=p;pc=t;goto out;}
L761471:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7738200u;goto out_flags;}goto L761358;}
L76147f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7738207u;goto out_flags;}goto L76135f;}
L761569:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7738729u),p=r4-4;ST(u32,4,p,x,7738729u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7738737u,7738732u);r4=p;pc=t;goto out;}
L761571:steps+=2;
{u32 x=LD(u32,4,r4,7738737u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7738738u);r4+=4;goto out;}
L76158b:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7738763u);r4=p;}
r5=r4;
r2=LD(u32,4,(8u+r5),7738766u);
r0=r2;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7738780u);r4=p;}
r3=LD(u32,4,(12u+r5),7738781u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7738784u);r4=p;}
r6=(8835744u+(r0<<2));
r0=LD(u32,4,(0u+r6),7738792u);
r1=(0u+r0+(r2<<0));
r0=LD(u8,1,(4u+r1),7738797u);
{u32 x=r0,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,7738806u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r1),7738809u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7738817u);r4=p;}
r7=16384u;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76161d;
L7615cd:steps+=2;
{u32 x=r3,y=(32768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761617;
L7615d5:steps+=2;
{u32 x=r3,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761603;
L7615dd:steps+=2;
{u32 x=r3,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761603;
L7615e5:steps+=2;
{u32 x=r3,y=(262144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76162a;
L7615ed:steps+=6;
{u32 x=LD(u8,1,(4u+r1),7738861u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r1),z,7738861u);}
r1=LD(u32,4,(0u+r6),7738865u);
r1=(36u+r1+(r2<<0));
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7738871u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(129u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L7615ff:steps+=2;
ST(u8,1,(0u+r1),((r2>>0)&255u),7738879u);
goto L76162a;
L761603:steps+=7;
{u32 x=LD(u8,1,(4u+r1),7738883u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r1),z,7738883u);}
r1=LD(u32,4,(0u+r6),7738887u);
r1=(36u+r1+(r2<<0));
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7738893u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=7738879u;goto out_flags;}goto L7615ff;}
L761617:steps+=2;
{u32 x=LD(u8,1,(4u+r1),7738903u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r1),z,7738903u);}
goto L76162a;
L76161d:steps+=4;
{u32 x=LD(u8,1,(4u+r1),7738909u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r1),z,7738909u);}
r1=LD(u32,4,(0u+r6),7738913u);
r1=(36u+r1+(r2<<0));
{u32 x=LD(u8,1,(0u+r1),7738919u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7738919u);}
L76162a:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7738922u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761637;
L761630:steps+=2;
r0=32768u;
goto L761642;
L761637:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(49152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L761642:steps+=5;
{u32 x=LD(u32,4,r4,7738946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7738947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7738948u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7738949u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7738950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f76168d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7739021u:goto L76168d;
case 7739032u:goto L761698;
case 7739037u:goto L76169d;
case 7739053u:goto L7616ad;
case 7739061u:goto L7616b5;
case 7739310u:goto L7617ae;
case 7739318u:goto L7617b6;
case 7739328u:goto L7617c0;
case 7739348u:goto L7617d4;
case 7739352u:goto L7617d8;
case 7739362u:goto L7617e2;
case 7739371u:goto L7617eb;
case 7739412u:goto L761814;
case 7739421u:goto L76181d;
case 7739431u:goto L761827;
case 7739440u:goto L761830;
case 7739445u:goto L761835;
case 7739455u:goto L76183f;
case 7739458u:goto L761842;
case 7739467u:goto L76184b;
case 7739472u:goto L761850;
case 7739482u:goto L76185a;
case 7739485u:goto L76185d;
case 7739495u:goto L761867;
case 7739504u:goto L761870;
case 7739509u:goto L761875;
case 7739513u:goto L761879;
case 7739530u:goto L76188a;
case 7739533u:goto L76188d;
case 7739536u:goto L761890;
case 7739541u:goto L761895;
case 7739551u:goto L76189f;
case 7739566u:goto L7618ae;
case 7739574u:goto L7618b6;
case 7739583u:goto L7618bf;
case 7739592u:goto L7618c8;
case 7739595u:goto L7618cb;
case 7739602u:goto L7618d2;
case 7739606u:goto L7618d6;
case 7739610u:goto L7618da;
case 7739614u:goto L7618de;
case 7739619u:goto L7618e3;
case 7739632u:goto L7618f0;
case 7739637u:goto L7618f5;
case 7739646u:goto L7618fe;
case 7739655u:goto L761907;
case 7739658u:goto L76190a;
case 7739677u:goto L76191d;
case 7739679u:goto L76191f;
case 7739683u:goto L761923;
case 7739690u:goto L76192a;
case 7739701u:goto L761935;
case 7739712u:goto L761940;
case 7739721u:goto L761949;
case 7739730u:goto L761952;
case 7739739u:goto L76195b;
case 7739746u:goto L761962;
case 7739753u:goto L761969;
case 7739761u:goto L761971;
case 7739768u:goto L761978;
case 7739785u:goto L761989;
case 7739800u:goto L761998;
case 7739803u:goto L76199b;
case 7739808u:goto L7619a0;
case 7739827u:goto L7619b3;
case 7739831u:goto L7619b7;
case 7739838u:goto L7619be;
case 7739840u:goto L7619c0;
case 7739845u:goto L7619c5;
case 7739853u:goto L7619cd;
case 7739862u:goto L7619d6;
case 7739867u:goto L7619db;
case 7739873u:goto L7619e1;
case 7739878u:goto L7619e6;
case 7739885u:goto L7619ed;
case 7739890u:goto L7619f2;
case 7739900u:goto L7619fc;
case 7739908u:goto L761a04;
case 7739941u:goto L761a25;
case 7739948u:goto L761a2c;
case 7739975u:goto L761a47;
case 7739981u:goto L761a4d;
case 7739987u:goto L761a53;
case 7739988u:goto L761a54;
case 7739993u:goto L761a59;
case 7740000u:goto L761a60;
case 7740007u:goto L761a67;
case 7740011u:goto L761a6b;
case 7740045u:goto L761a8d;
case 7740047u:goto L761a8f;
case 7740052u:goto L761a94;
case 7740058u:goto L761a9a;
case 7740063u:goto L761a9f;
case 7740067u:goto L761aa3;
case 7740075u:goto L761aab;
case 7740150u:goto L761af6;
case 7740159u:goto L761aff;
case 7740165u:goto L761b05;
case 7740178u:goto L761b12;
case 7740188u:goto L761b1c;
case 7740193u:goto L761b21;
case 7740201u:goto L761b29;
case 7740208u:goto L761b30;
case 7740213u:goto L761b35;
case 7740229u:goto L761b45;
case 7740236u:goto L761b4c;
case 7740243u:goto L761b53;
case 7740256u:goto L761b60;
case 7740263u:goto L761b67;
case 7740272u:goto L761b70;
case 7740279u:goto L761b77;
case 7740289u:goto L761b81;
case 7740304u:goto L761b90;
case 7740311u:goto L761b97;
case 7740316u:goto L761b9c;
case 7740319u:goto L761b9f;
case 7740328u:goto L761ba8;
case 7740335u:goto L761baf;
case 7740342u:goto L761bb6;
case 7740349u:goto L761bbd;
case 7740356u:goto L761bc4;
case 7740363u:goto L761bcb;
case 7740370u:goto L761bd2;
case 7740376u:goto L761bd8;
case 7740390u:goto L761be6;
case 7740396u:goto L761bec;
case 7740399u:goto L761bef;
case 7740412u:goto L761bfc;
case 7740425u:goto L761c09;
case 7740446u:goto L761c1e;
case 7740453u:goto L761c25;
case 7740461u:goto L761c2d;
case 7740472u:goto L761c38;
case 7740477u:goto L761c3d;
case 7740482u:goto L761c42;
case 7740491u:goto L761c4b;
case 7740504u:goto L761c58;
case 7740511u:goto L761c5f;
case 7740530u:goto L761c72;
case 7740541u:goto L761c7d;
case 7740548u:goto L761c84;
case 7740558u:goto L761c8e;
case 7740572u:goto L761c9c;
case 7740585u:goto L761ca9;
case 7740597u:goto L761cb5;
case 7740602u:goto L761cba;
case 7740611u:goto L761cc3;
case 7740620u:goto L761ccc;
case 7740629u:goto L761cd5;
case 7740640u:goto L761ce0;
case 7740649u:goto L761ce9;
case 7740658u:goto L761cf2;
case 7740669u:goto L761cfd;
case 7740680u:goto L761d08;
case 7740690u:goto L761d12;
case 7740695u:goto L761d17;
case 7740704u:goto L761d20;
case 7740709u:goto L761d25;
case 7740724u:goto L761d34;
case 7740731u:goto L761d3b;
case 7740737u:goto L761d41;
case 7740742u:goto L761d46;
case 7740749u:goto L761d4d;
case 7740756u:goto L761d54;
case 7740766u:goto L761d5e;
case 7740778u:goto L761d6a;
case 7740784u:goto L761d70;
case 7740793u:goto L761d79;
case 7740798u:goto L761d7e;
case 7740812u:goto L761d8c;
case 7740830u:goto L761d9e;
case 7740842u:goto L761daa;
case 7740849u:goto L761db1;
case 7740930u:goto L761e02;
case 7740936u:goto L761e08;
case 7740963u:goto L761e23;
case 7740965u:goto L761e25;
case 7741092u:goto L761ea4;
case 7741099u:goto L761eab;
case 7741104u:goto L761eb0;
case 7741133u:goto L761ecd;
case 7741141u:goto L761ed5;
case 7741142u:goto L761ed6;
case 7741152u:goto L761ee0;
case 7741164u:goto L761eec;
case 7741183u:goto L761eff;
case 7741188u:goto L761f04;
case 7741203u:goto L761f13;
case 7741210u:goto L761f1a;
case 7741225u:goto L761f29;
case 7741230u:goto L761f2e;
case 7741245u:goto L761f3d;
case 7741271u:goto L761f57;
case 7741289u:goto L761f69;
case 7741296u:goto L761f70;
case 7741299u:goto L761f73;
case 7741304u:goto L761f78;
case 7741305u:goto L761f79;
case 7741310u:goto L761f7e;
case 7741315u:goto L761f83;
case 7741320u:goto L761f88;
case 7741347u:goto L761fa3;
case 7741354u:goto L761faa;
case 7741355u:goto L761fab;
case 7741399u:goto L761fd7;
default:goto out_flags;}
L76168d:steps+=5;
r0=LD(u32,4,(4u+r4),7739021u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7739025u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7616b5;
L761698:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7739037u,7739032u);r4=p;pc=t;goto out;}
L76169d:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7739037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7739038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7739039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7739040u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7739041u);r4=p;}
ST(u32,4,(0u+r0),22u,7739042u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7739053u,7739048u);r4=p;pc=t;goto out;}
L7616ad:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7739056u);r4=p;}
{u32 x=LD(u32,4,r4,7739058u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7739059u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7739060u);r4+=4;goto out;}
L7616b5:steps+=5;
r1=LD(u32,4,(8538824u),7739061u);
ST(u32,4,(0u+r0),r1,7739067u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7739071u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7739072u);r4+=4;goto out;}
L7617ae:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7739310u),p=r4-4;ST(u32,4,p,x,7739310u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7739318u,7739313u);r4=p;pc=t;goto out;}
L7617b6:steps+=2;
{u32 x=LD(u32,4,r4,7739318u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7739319u);r4+=4;goto out;}
L7617c0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7739328u);r4=p;}
r1=(4u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=~(r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
{u32 x=r0,y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7617d4:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7617e2;
L7617d8:steps+=6;
r0=r1;
{u32 x=LD(u32,4,r4,7739354u);r4+=4;r1=x;}
{u32 x=r4,y=r0;r0=x;r4=y;}
r0=LD(u32,4,(0u+r0),7739356u);
ST(u32,4,(0u+r4),r0,7739358u);
{pc=LD(u32,4,r4,7739361u);r4+=4;goto out;}
L7617e2:steps+=3;
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7739367u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7739348u;goto out_flags;}goto L7617d4;}
L7617eb:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7739371u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7739378u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(16u+r5),7739381u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7739385u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7739386u);r4=p;}
r6=r0;
ST(u32,4,(4294967276u+r5),r3,7739390u);
ST(u32,4,(4294967272u+r5),r3,7739393u);
ST(u8,1,(4294967294u+r5),((r3>>0)&255u),7739396u);
ST(u32,4,(4294967252u+r5),12u,7739399u);
ST(u32,4,(4294967256u+r5),r3,7739406u);
{u32 x=LD(u32,4,r4,7739409u);r4+=4;r7=x;}
if(zf)goto L76181d;
L761814:steps+=3;
ST(u32,4,(4294967260u+r5),r3,7739412u);
ST(u8,1,(4294967295u+r5),16u,7739415u);
goto L761827;
L76181d:steps+=2;
ST(u32,4,(4294967260u+r5),1u,7739421u);
ST(u8,1,(4294967295u+r5),((r3>>0)&255u),7739428u);
L761827:steps+=3;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7739434u);r4=p;}
{u32 t=7739021u,p=r4-4;ST(u32,4,p,7739440u,7739435u);r4=p;pc=t;goto out;}
L761830:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7739442u);r4+=4;r1=x;}
if(zf)goto L761842;
L761835:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739448u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739449u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7739455u,7739450u);r4=p;pc=t;goto out;}
L76183f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L761842:steps+=3;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7739461u);r4=p;}
{u32 t=7561149u,p=r4-4;ST(u32,4,p,7739467u,7739462u);r4=p;pc=t;goto out;}
L76184b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7739469u);r4+=4;r1=x;}
if(zf)goto L76185d;
L761850:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739473u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739476u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7739482u,7739477u);r4=p;pc=t;goto out;}
L76185a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L76185d:steps+=3;
r0=32768u;
{u32 x=LD(u32,4,(16u+r5),7739490u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761879;
L761867:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7739495u),y=(475136u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761875;
L761870:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7739504u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761879;
L761875:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r5),7739509u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7739509u);}
L761879:steps+=7;
r0=LD(u32,4,(16u+r5),7739513u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7739516u);r4=p;}
{u32 x=LD(u32,4,r4,7739518u);r4+=4;r2=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=2147483648u;
if(zf)goto L7618c8;
L76188a:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7618bf;
L76188d:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7618b6;
L761890:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7739541u,7739536u);r4=p;pc=t;goto out;}
L761895:steps+=3;
ST(u32,4,(0u+r0),r3,7739541u);
{u32 x=LD(u32,4,(0u+r6),7739543u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7739543u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7739551u,7739546u);r4=p;pc=t;goto out;}
L76189f:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7739551u);r4=p;}
{u32 x=LD(u32,4,r4,7739553u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739554u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739555u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739556u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739557u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739558u);r4=p;}
ST(u32,4,(0u+r0),r6,7739559u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7739566u,7739561u);r4=p;pc=t;goto out;}
L7618ae:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L761d46;
L7618b6:steps+=2;
ST(u32,4,(4294967284u+r5),3221225472u,7739574u);
goto L7618cb;
L7618bf:steps+=2;
ST(u32,4,(4294967284u+r5),1073741824u,7739583u);
goto L7618cb;
L7618c8:steps+=1;
ST(u32,4,(4294967284u+r5),r1,7739592u);
L7618cb:steps+=3;
r0=LD(u32,4,(20u+r5),7739595u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L761907;
L7618d2:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7618fe;
L7618d6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7618f5;
L7618da:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7618f0;
L7618de:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7739536u;goto out_flags;}goto L761890;}
L7618e3:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967284u+r5),7739621u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(4294967288u+r5),r0,7739627u);
goto L76190a;
L7618f0:steps+=2;
ST(u32,4,(4294967288u+r5),r2,7739632u);
goto L76190a;
L7618f5:steps+=2;
ST(u32,4,(4294967288u+r5),2u,7739637u);
goto L76190a;
L7618fe:steps+=2;
ST(u32,4,(4294967288u+r5),1u,7739646u);
goto L76190a;
L761907:steps+=1;
ST(u32,4,(4294967288u+r5),r3,7739655u);
L76190a:steps+=6;
r0=LD(u32,4,(16u+r5),7739658u);
r2=1792u;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1024u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L76195b;
L76191d:steps+=1;
if(zf)goto L761952;
L76191f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761952;
L761923:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761949;
L76192a:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7619cd;
L761935:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7739536u;goto out_flags;}goto L761890;}
L761940:steps+=2;
ST(u32,4,(4294967280u+r5),2u,7739712u);
goto L761978;
L761949:steps+=2;
ST(u32,4,(4294967280u+r5),4u,7739721u);
goto L761978;
L761952:steps+=2;
ST(u32,4,(4294967280u+r5),3u,7739730u);
goto L761978;
L76195b:steps+=2;
{u32 x=r0,y=(1280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761971;
L761962:steps+=2;
{u32 x=r0,y=(1536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7619cd;
L761969:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7739536u;goto out_flags;}goto L761890;}
L761971:steps+=1;
ST(u32,4,(4294967280u+r5),1u,7739761u);
L761978:steps+=5;
r1=LD(u32,4,(16u+r5),7739768u);
r0=256u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=128u;
if(zf)goto L76199b;
L761989:steps+=5;
r2=LD(u32,4,(8535932u),7739785u);
r2=~(r2);
{u32 x=r2,y=(LD(u32,4,(24u+r5),7739793u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L76199b;
L761998:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L76199b:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7619b7;
L7619a0:steps+=4;
{u32 x=LD(u32,4,(4294967284u+r5),7739808u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7739808u);}
{u32 x=r7,y=(67108864u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7739821u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7619b7;
L7619b3:steps+=1;
{u32 x=LD(u32,4,(4294967288u+r5),7739827u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7739827u);}
L7619b7:steps+=2;
{u32 x=((r1>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7619c0;
L7619be:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7619c0:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7619d6;
L7619c5:steps+=2;
{u32 x=r7,y=(134217728u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7619e1;
L7619cd:steps+=2;
ST(u32,4,(4294967280u+r5),5u,7739853u);
{if(steps>=X->end){pc=7739768u;goto out_flags;}goto L761978;}
L7619d6:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7619e1;
L7619db:steps+=1;
{u32 x=r7,y=(268435456u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7619e1:steps+=1;
{u32 t=7584987u,p=r4-4;ST(u32,4,p,7739878u,7739873u);r4=p;pc=t;goto out;}
L7619e6:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7739881u);
if(!zf)goto L761a04;
L7619ed:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7739890u,7739885u);r4=p;pc=t;goto out;}
L7619f2:steps+=3;
ST(u32,4,(0u+r0),r3,7739890u);
{u32 x=LD(u32,4,(0u+r6),7739892u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7739892u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7739900u,7739895u);r4=p;pc=t;goto out;}
L7619fc:steps+=2;
ST(u32,4,(0u+r0),24u,7739900u);
goto L761a54;
L761a04:steps+=11;
r0=LD(u32,4,(8u+r5),7739908u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7739911u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7739912u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7739913u),p=r4-4;ST(u32,4,p,x,7739913u);r4=p;}
ST(u32,4,(0u+r0),1u,7739916u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7739925u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7739926u),p=r4-4;ST(u32,4,p,x,7739926u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7739929u),p=r4-4;ST(u32,4,p,x,7739929u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7739932u),p=r4-4;ST(u32,4,p,x,7739932u);r4=p;}
{u32 t=LD(u32,4,(7962884u),7739935u),p=r4-4;ST(u32,4,p,7739941u,7739935u);r4=p;pc=t;goto out;}
L761a25:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761a60;
L761a2c:steps+=8;
r6=LD(u32,4,(0u+r6),7739948u);
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7739961u);
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7739972u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7739972u);}
L761a47:steps+=1;
{u32 t=LD(u32,4,(7962840u),7739975u),p=r4-4;ST(u32,4,p,7739981u,7739975u);r4=p;pc=t;goto out;}
L761a4d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7739981u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7739987u,7739982u);r4=p;pc=t;goto out;}
L761a53:steps+=1;
{u32 x=LD(u32,4,r4,7739987u);r4+=4;r1=x;}
L761a54:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7739993u,7739988u);r4=p;pc=t;goto out;}
L761a59:steps+=2;
r0=LD(u32,4,(0u+r0),7739993u);
goto L761e25;
L761a60:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7740000u);r4=p;}
{u32 t=LD(u32,4,(7963220u),7740001u),p=r4-4;ST(u32,4,p,7740007u,7740001u);r4=p;pc=t;goto out;}
L761a67:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761a8f;
L761a6b:steps+=10;
r6=LD(u32,4,(0u+r6),7740011u);
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7740024u);
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7740035u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7740035u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7740038u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7740039u),p=r4-4;ST(u32,4,p,7740045u,7740039u);r4=p;pc=t;goto out;}
L761a8d:steps+=1;
{if(steps>=X->end){pc=7739975u;goto out_flags;}goto L761a47;}
L761a8f:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761a9a;
L761a94:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7740052u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7740052u);}
goto L761aa3;
L761a9a:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761aa3;
L761a9f:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r5),7740063u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7740063u);}
L761aa3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7740067u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740068u),p=r4-4;ST(u32,4,p,x,7740068u);r4=p;}
{u32 t=7584426u,p=r4-4;ST(u32,4,p,7740075u,7740070u);r4=p;pc=t;goto out;}
L761aab:steps+=23;
r0=LD(u32,4,(0u+r6),7740075u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8835744u+(r2<<2)),7740088u);
{u32 x=LD(u32,4,r4,7740095u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7740096u);r4+=4;r1=x;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),7740097u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4u+r2+(r0<<0)),((r1>>0)&255u),7740103u);
r0=LD(u32,4,(0u+r6),7740107u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8835744u+(r2<<2)),7740120u);
r0=(36u+r2+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7740131u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7740131u);}
ST(u8,1,(4294967293u+r5),((r1>>0)&255u),7740134u);
{u32 x=LD(u8,1,(4294967293u+r5),7740137u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967293u+r5),z,7740137u);}
ST(u8,1,(4294967295u+r5),((r1>>0)&255u),7740141u);
if(!zf)goto L761b77;
L761af6:steps+=2;
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761db1;
L761aff:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7740159u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761b77;
L761b05:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7740165u);r4=p;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7740170u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740171u),p=r4-4;ST(u32,4,p,x,7740171u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7740178u,7740173u);r4=p;pc=t;goto out;}
L761b12:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7740183u);
if(!zf)goto L761b35;
L761b1c:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7740193u,7740188u);r4=p;pc=t;goto out;}
L761b21:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7740193u),y=(131u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761b77;
L761b29:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7740201u),p=r4-4;ST(u32,4,p,x,7740201u);r4=p;}
{u32 t=7642208u,p=r4-4;ST(u32,4,p,7740208u,7740203u);r4=p;pc=t;goto out;}
L761b30:steps+=1;
{if(steps>=X->end){pc=7739987u;goto out_flags;}goto L761a53;}
L761b35:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7740213u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7740218u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740219u),p=r4-4;ST(u32,4,p,x,7740219u);r4=p;}
ST(u32,4,(4294967268u+r5),r3,7740221u);
{u32 t=7665950u,p=r4-4;ST(u32,4,p,7740229u,7740224u);r4=p;pc=t;goto out;}
L761b45:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761b67;
L761b4c:steps+=2;
{u32 x=LD(u16,2,(4294967268u+r5),7740236u),y=(26u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761b67;
L761b53:steps+=6;
r0=LD(u32,4,(4294967288u+r5),7740243u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7740247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7740248u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740249u),p=r4-4;ST(u32,4,p,x,7740249u);r4=p;}
{u32 t=7738066u,p=r4-4;ST(u32,4,p,7740256u,7740251u);r4=p;pc=t;goto out;}
L761b60:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7740201u;goto out_flags;}goto L761b29;}
L761b67:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740264u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740265u),p=r4-4;ST(u32,4,p,x,7740265u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7740272u,7740267u);r4=p;pc=t;goto out;}
L761b70:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7740201u;goto out_flags;}goto L761b29;}
L761b77:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7740279u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761db1;
L761b81:steps+=4;
r1=475136u;
{u32 x=LD(u32,4,(16u+r5),7740294u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16384u;
if(!zf)goto L761b9f;
L761b90:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7740304u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L761b9c;
L761b97:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7740311u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7740311u);}
goto L761b9f;
L761b9c:steps+=1;
{u32 x=LD(u32,4,(16u+r5),7740316u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7740316u);}
L761b9f:steps+=4;
r0=LD(u32,4,(16u+r5),7740319u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761bec;
L761ba8:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761bd8;
L761baf:steps+=2;
{u32 x=r0,y=(81920u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761bd8;
L761bb6:steps+=2;
{u32 x=r0,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761be6;
L761bbd:steps+=2;
{u32 x=r0,y=(147456u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761be6;
L761bc4:steps+=2;
{u32 x=r0,y=(262144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761bd2;
L761bcb:steps+=2;
{u32 x=r0,y=(278528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761bef;
L761bd2:steps+=2;
ST(u8,1,(4294967294u+r5),1u,7740370u);
goto L761bef;
L761bd8:steps+=5;
r1=LD(u32,4,(16u+r5),7740376u);
r0=769u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761bef;
L761be6:steps+=2;
ST(u8,1,(4294967294u+r5),2u,7740390u);
goto L761bef;
L761bec:steps+=1;
ST(u8,1,(4294967294u+r5),((r3>>0)&255u),7740396u);
L761bef:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7740399u),y=(458752u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761db1;
L761bfc:steps+=3;
{u32 x=LD(u8,1,(4294967295u+r5),7740412u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,7740416u);
if(!zf)goto L761db1;
L761c09:steps+=5;
r0=LD(u32,4,(4294967284u+r5),7740425u);
r1=3221225472u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1073741824u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761cd5;
L761c1e:steps+=2;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761c9c;
L761c25:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761db1;
L761c2d:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7740461u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L761db1;
L761c38:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L761c4b;
L761c3d:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L761c72;
L761c42:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761db1;
L761c4b:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967294u+r5),7740491u));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L761d7e;
L761c58:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L761db1;
L761c5f:steps+=3;
ST(u32,4,(4294967288u+r5),65279u,7740511u);
ST(u32,4,(4294967280u+r5),2u,7740518u);
goto L761d8c;
L761c72:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7740530u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740532u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740533u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740534u),p=r4-4;ST(u32,4,p,x,7740534u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7740541u,7740536u);r4=p;pc=t;goto out;}
L761c7d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7740491u;goto out_flags;}goto L761c4b;}
L761c84:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740548u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740549u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740550u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740551u),p=r4-4;ST(u32,4,p,x,7740551u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7740558u,7740553u);r4=p;pc=t;goto out;}
L761c8e:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7740201u;goto out_flags;}goto L761b29;}
L761c9c:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7740572u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7740577u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740578u),p=r4-4;ST(u32,4,p,x,7740578u);r4=p;}
{u32 t=7665950u,p=r4-4;ST(u32,4,p,7740585u,7740580u);r4=p;pc=t;goto out;}
L761ca9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7740201u;goto out_flags;}goto L761b29;}
L761cb5:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761d25;
L761cba:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761d70;
L761cc3:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7740611u),y=(12565487u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761d25;
L761ccc:steps+=2;
ST(u8,1,(4294967294u+r5),1u,7740620u);
goto L761db1;
L761cd5:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7740629u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L761db1;
L761ce0:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7740491u;goto out_flags;}goto L761c4b;}
L761ce9:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7740482u;goto out_flags;}goto L761c42;}
L761cf2:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7740658u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740660u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740661u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740662u),p=r4-4;ST(u32,4,p,x,7740662u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7740669u,7740664u);r4=p;pc=t;goto out;}
L761cfd:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7740491u;goto out_flags;}goto L761c4b;}
L761d08:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740681u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740682u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740683u),p=r4-4;ST(u32,4,p,x,7740683u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7740690u,7740685u);r4=p;pc=t;goto out;}
L761d12:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L761d17:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761db1;
L761d20:steps+=1;
{if(steps>=X->end){pc=7740201u;goto out_flags;}goto L761b29;}
L761d25:steps+=4;
r0=LD(u32,4,(4294967288u+r5),7740709u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65534u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761d4d;
L761d34:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7740724u),p=r4-4;ST(u32,4,p,x,7740724u);r4=p;}
{u32 t=7642208u,p=r4-4;ST(u32,4,p,7740731u,7740726u);r4=p;pc=t;goto out;}
L761d3b:steps+=2;
{u32 x=LD(u32,4,r4,7740731u);r4+=4;r1=x;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7740737u,7740732u);r4=p;pc=t;goto out;}
L761d41:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7740737u);r4=p;}
{u32 x=LD(u32,4,r4,7740739u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7740740u);
L761d46:steps+=2;
r0=r6;
goto L761e25;
L761d4d:steps+=2;
{u32 x=r0,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761d70;
L761d54:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740756u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7740757u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740759u),p=r4-4;ST(u32,4,p,x,7740759u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7740766u,7740761u);r4=p;pc=t;goto out;}
L761d5e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7740201u;goto out_flags;}goto L761b29;}
L761d6a:steps+=2;
ST(u8,1,(4294967294u+r5),2u,7740778u);
goto L761db1;
L761d70:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7740785u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740786u),p=r4-4;ST(u32,4,p,x,7740786u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7740793u,7740788u);r4=p;pc=t;goto out;}
L761d79:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7740695u;goto out_flags;}goto L761d17;}
L761d7e:steps+=2;
ST(u32,4,(4294967288u+r5),12565487u,7740798u);
ST(u32,4,(4294967280u+r5),3u,7740805u);
L761d8c:steps+=7;
r0=LD(u32,4,(4294967280u+r5),7740812u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7740817u);r4=p;}
r0=(4294967288u+r5+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7740822u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7740823u),p=r4-4;ST(u32,4,p,x,7740823u);r4=p;}
{u32 t=7665273u,p=r4-4;ST(u32,4,p,7740830u,7740825u);r4=p;pc=t;goto out;}
L761d9e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7740201u;goto out_flags;}goto L761b29;}
L761daa:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967280u+r5),7740844u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7740812u;goto out_flags;}goto L761d8c;}
L761db1:steps+=27;
r0=LD(u32,4,(0u+r6),7740849u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8835744u+(r1<<2)),7740862u);
r0=(36u+r1+(r0<<0));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7740873u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967294u+r5),7740875u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),7740881u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7740881u);}
r0=LD(u32,4,(0u+r6),7740883u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8835744u+(r1<<2)),7740896u);
r0=(36u+r1+(r0<<0));
r1=LD(u32,4,(16u+r5),7740907u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7740910u)))<<0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(7u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(4294967293u+r5),7740923u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7740926u);
if(!zf)goto L761e23;
L761e02:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7740930u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761e23;
L761e08:steps+=8;
r6=LD(u32,4,(0u+r6),7740936u);
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7740949u);
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7740960u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7740960u);}
L761e23:steps+=1;
r0=r3;
L761e25:steps+=5;
{u32 x=LD(u32,4,r4,7740965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7740966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7740967u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7740968u);r4+=4;
{pc=LD(u32,4,r4,7740969u);r4+=4;goto out;}
L761ea4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7741094u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761ed6;
L761eab:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7741099u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761ecd;
L761eb0:steps+=8;
r0=LD(u32,4,(4294967268u+r5),7741104u);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(4294967268u+r5),7741110u);
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7741119u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),7741130u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7741130u);}
L761ecd:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7741133u),p=r4-4;ST(u32,4,p,x,7741133u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7741141u,7741136u);r4=p;pc=t;goto out;}
L761ed5:steps+=1;
{u32 x=LD(u32,4,r4,7741141u);r4+=4;r1=x;}
L761ed6:steps+=1;
{pc=LD(u32,4,r4,7741142u);r4+=4;goto out;}
L761ee0:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7741152u);r4=p;}
{u32 x=8298904u,p=r4-4;ST(u32,4,p,x,7741154u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7741164u,7741159u);r4=p;pc=t;goto out;}
L761eec:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7741166u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(24u+r5),7741171u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L761f1a;
L761eff:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7741188u,7741183u);r4=p;pc=t;goto out;}
L761f04:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7741188u);r4=p;}
{u32 x=LD(u32,4,r4,7741190u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r7,7741191u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741197u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7741203u,7741198u);r4=p;pc=t;goto out;}
L761f13:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
goto L761f73;
L761f1a:steps+=6;
{u32 x=LD(u32,4,(0u+r7),7741210u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7741210u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7741215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7741183u;goto out_flags;}goto L761eff;}
L761f29:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7741225u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761f3d;
L761f2e:steps+=6;
r0=LD(u32,4,(20u+r5),7741230u);
{u32 x=r0,y=(4294966911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7741183u;goto out_flags;}goto L761eff;}
L761f3d:steps+=9;
ST(u32,4,(4294967292u+r5),r6,7741245u);
{u32 x=LD(u32,4,(20u+r5),7741248u),p=r4-4;ST(u32,4,p,x,7741248u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7741251u),p=r4-4;ST(u32,4,p,x,7741251u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7741254u),p=r4-4;ST(u32,4,p,x,7741254u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7741257u),p=r4-4;ST(u32,4,p,x,7741257u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7741263u);r4=p;}
r0=r7;
{u32 t=7739371u,p=r4-4;ST(u32,4,p,7741271u,7741266u);r4=p;pc=t;goto out;}
L761f57:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967264u+r5),r0,7741274u);
ST(u32,4,(4294967292u+r5),4294967294u,7741277u);
{u32 t=7741310u,p=r4-4;ST(u32,4,p,7741289u,7741284u);r4=p;pc=t;goto out;}
L761f69:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7741289u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761f73;
L761f70:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7741296u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7741296u);}
L761f73:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7741304u,7741299u);r4=p;pc=t;goto out;}
L761f78:steps+=1;
{pc=LD(u32,4,r4,7741304u);r4+=4;goto out;}
L761f79:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r5),7741307u);
L761f7e:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7741310u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761fab;
L761f83:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7741315u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L761fa3;
L761f88:steps+=8;
r0=LD(u32,4,(0u+r7),7741320u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(8835744u+(r1<<2)),7741333u);
r0=(4u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7741344u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7741344u);}
L761fa3:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7741347u),p=r4-4;ST(u32,4,p,x,7741347u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7741354u,7741349u);r4=p;pc=t;goto out;}
L761faa:steps+=1;
{u32 x=LD(u32,4,r4,7741354u);r4+=4;r1=x;}
L761fab:steps+=1;
{pc=LD(u32,4,r4,7741355u);r4+=4;goto out;}
L761fd7:steps+=3;
r0=LD(u32,4,(4294967292u+r5),7741399u);
r4=r5;r5=LD(u32,4,r4,7741402u);r4+=4;
{pc=LD(u32,4,r4,7741403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f761fdc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7741404u:goto L761fdc;
case 7741429u:goto L761ff5;
case 7741434u:goto L761ffa;
case 7741453u:goto L76200d;
case 7741462u:goto L762016;
case 7741467u:goto L76201b;
case 7741483u:goto L76202b;
case 7741492u:goto L762034;
case 7741499u:goto L76203b;
case 7741509u:goto L762045;
case 7741517u:goto L76204d;
case 7741522u:goto L762052;
case 7741538u:goto L762062;
case 7741547u:goto L76206b;
case 7741554u:goto L762072;
case 7741564u:goto L76207c;
case 7741572u:goto L762084;
case 7741581u:goto L76208d;
case 7741587u:goto L762093;
case 7741590u:goto L762096;
case 7741602u:goto L7620a2;
case 7741608u:goto L7620a8;
case 7741611u:goto L7620ab;
case 7741623u:goto L7620b7;
case 7741628u:goto L7620bc;
case 7741630u:goto L7620be;
case 7741643u:goto L7620cb;
case 7741661u:goto L7620dd;
case 7741674u:goto L7620ea;
case 7741679u:goto L7620ef;
case 7741693u:goto L7620fd;
case 7741700u:goto L762104;
case 7741701u:goto L762105;
case 7741705u:goto L762109;
case 7741717u:goto L762115;
case 7741725u:goto L76211d;
case 7741730u:goto L762122;
case 7741746u:goto L762132;
case 7741756u:goto L76213c;
case 7741764u:goto L762144;
case 7741773u:goto L76214d;
case 7741779u:goto L762153;
case 7741782u:goto L762156;
case 7741794u:goto L762162;
case 7741800u:goto L762168;
case 7741803u:goto L76216b;
case 7741815u:goto L762177;
case 7741820u:goto L76217c;
case 7741830u:goto L762186;
case 7741844u:goto L762194;
case 7741847u:goto L762197;
case 7741850u:goto L76219a;
case 7741859u:goto L7621a3;
case 7741863u:goto L7621a7;
case 7741869u:goto L7621ad;
case 7741874u:goto L7621b2;
case 7741882u:goto L7621ba;
case 7741887u:goto L7621bf;
case 7741893u:goto L7621c5;
case 7741903u:goto L7621cf;
case 7741915u:goto L7621db;
case 7741920u:goto L7621e0;
case 7741936u:goto L7621f0;
case 7741944u:goto L7621f8;
case 7741955u:goto L762203;
case 7741963u:goto L76220b;
case 7741967u:goto L76220f;
case 7741978u:goto L76221a;
case 7741990u:goto L762226;
case 7741996u:goto L76222c;
case 7741999u:goto L76222f;
case 7742004u:goto L762234;
case 7742016u:goto L762240;
case 7742023u:goto L762247;
case 7742037u:goto L762255;
case 7742046u:goto L76225e;
case 7742055u:goto L762267;
case 7742061u:goto L76226d;
case 7742067u:goto L762273;
case 7742073u:goto L762279;
case 7742079u:goto L76227f;
case 7742085u:goto L762285;
case 7742091u:goto L76228b;
case 7742107u:goto L76229b;
case 7742119u:goto L7622a7;
case 7742124u:goto L7622ac;
case 7742133u:goto L7622b5;
case 7742140u:goto L7622bc;
case 7742149u:goto L7622c5;
case 7742156u:goto L7622cc;
case 7742162u:goto L7622d2;
case 7742169u:goto L7622d9;
case 7742185u:goto L7622e9;
case 7742201u:goto L7622f9;
case 7742206u:goto L7622fe;
default:goto out_flags;}
L761fdc:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7741404u);r4=p;}
r5=r4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7741407u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7741409u),p=r4-4;ST(u32,4,p,x,7741409u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7741412u),p=r4-4;ST(u32,4,p,x,7741412u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7741415u),p=r4-4;ST(u32,4,p,x,7741415u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7741418u),p=r4-4;ST(u32,4,p,x,7741418u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7741421u),p=r4-4;ST(u32,4,p,x,7741421u);r4=p;}
{u32 t=7741152u,p=r4-4;ST(u32,4,p,7741429u,7741424u);r4=p;pc=t;goto out;}
L761ff5:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7741432u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7741433u);r4+=4;goto out;}
L761ffa:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7741434u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7741440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741441u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7741442u),p=r4-4;ST(u32,4,p,x,7741442u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7741453u,7741448u);r4=p;pc=t;goto out;}
L76200d:steps+=4;
r3=LD(u32,4,(8u+r5),7741453u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762045;
L762016:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7741467u,7741462u);r4=p;pc=t;goto out;}
L76201b:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741471u);r4=p;}
ST(u32,4,(0u+r0),22u,7741472u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7741483u,7741478u);r4=p;pc=t;goto out;}
L76202b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7741486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76203b;
L762034:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7741492u);
{u32 x=LD(u32,4,(112u+r0),7741495u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7741495u);}
L76203b:steps+=2;
r0=2147483647u;
goto L762105;
L762045:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7741509u);r4=p;}
r7=LD(u32,4,(12u+r5),7741510u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76207c;
L76204d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7741522u,7741517u);r4=p;pc=t;goto out;}
L762052:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741525u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741526u);r4=p;}
ST(u32,4,(0u+r0),22u,7741527u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7741538u,7741533u);r4=p;pc=t;goto out;}
L762062:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7741541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762072;
L76206b:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7741547u);
{u32 x=LD(u32,4,(112u+r0),7741550u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7741550u);}
L762072:steps+=2;
r0=2147483647u;
goto L762104;
L76207c:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7741564u);
{u32 x=LD(u32,4,(20u+r0),7741567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7620be;
L762084:steps+=3;
r0=LD(u16,2,(0u+r3),7741572u);
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L762096;
L76208d:steps+=2;
{u32 x=((r0>>0)&65535u),y=(90u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L762096;
L762093:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L762096:steps+=4;
r6=((r0>>0)&65535u);
r0=LD(u16,2,(0u+r7),7741593u);
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7620ab;
L7620a2:steps+=2;
{u32 x=((r0>>0)&65535u),y=(90u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7620ab;
L7620a8:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7620ab:steps+=7;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
if(zf)goto L7620ef;
L7620b7:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7741572u;goto out_flags;}goto L762084;}
L7620bc:steps+=1;
goto L7620ef;
L7620be:steps+=5;
r0=LD(u16,2,(0u+r3),7741630u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7741636u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7741637u);r4=p;}
{u32 t=7576594u,p=r4-4;ST(u32,4,p,7741643u,7741638u);r4=p;pc=t;goto out;}
L7620cb:steps+=8;
r6=((r0>>0)&65535u);
r0=LD(u16,2,(0u+r7),7741646u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7741652u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7741654u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7576594u,p=r4-4;ST(u32,4,p,7741661u,7741656u);r4=p;pc=t;goto out;}
L7620dd:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
if(zf)goto L7620ef;
L7620ea:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7741630u;goto out_flags;}goto L7620be;}
L7620ef:steps+=5;
r1=((r0>>0)&65535u);
r0=((r6>>0)&65535u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7741687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762104;
L7620fd:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7741693u);
{u32 x=LD(u32,4,(112u+r1),7741696u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7741696u);}
L762104:steps+=1;
{u32 x=LD(u32,4,r4,7741700u);r4+=4;r7=x;}
L762105:steps+=4;
{u32 x=LD(u32,4,r4,7741701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7741702u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7741703u);r4+=4;
{pc=LD(u32,4,r4,7741704u);r4+=4;goto out;}
L762109:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741705u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8536136u),7741708u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7741714u);r4=p;}
if(!zf)goto L762186;
L762115:steps+=3;
r7=LD(u32,4,(12u+r4),7741717u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76213c;
L76211d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7741730u,7741725u);r4=p;pc=t;goto out;}
L762122:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741734u);r4=p;}
ST(u32,4,(0u+r0),22u,7741735u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7741746u,7741741u);r4=p;pc=t;goto out;}
L762132:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2147483647u;
goto L762197;
L76213c:steps+=3;
r2=LD(u32,4,(16u+r4),7741756u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7741725u;goto out_flags;}goto L76211d;}
L762144:steps+=3;
r0=LD(u16,2,(0u+r7),7741764u);
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L762156;
L76214d:steps+=2;
{u32 x=((r0>>0)&65535u),y=(90u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L762156;
L762153:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L762156:steps+=4;
r1=((r0>>0)&65535u);
r0=LD(u16,2,(0u+r2),7741785u);
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L76216b;
L762162:steps+=2;
{u32 x=((r0>>0)&65535u),y=(90u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L76216b;
L762168:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76216b:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
if(zf)goto L76217c;
L762177:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7741764u;goto out_flags;}goto L762144;}
L76217c:steps+=4;
r2=((r0>>0)&65535u);
r0=((r1>>0)&65535u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L762197;
L762186:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741830u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7741831u),p=r4-4;ST(u32,4,p,x,7741831u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7741835u),p=r4-4;ST(u32,4,p,x,7741835u);r4=p;}
{u32 t=7741434u,p=r4-4;ST(u32,4,p,7741844u,7741839u);r4=p;pc=t;goto out;}
L762194:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L762197:steps+=3;
{u32 x=LD(u32,4,r4,7741847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7741848u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7741849u);r4+=4;goto out;}
L76219a:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7741850u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(16u+r5),7741853u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7621a7;
L7621a3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7741861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7741862u);r4+=4;goto out;}
L7621a7:steps+=2;
r2=LD(u32,4,(12u+r5),7741863u);
r1=LD(u32,4,(8u+r5),7741866u);
L7621ad:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7741869u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7741869u);}
if(zf)goto L7621c5;
L7621b2:steps+=3;
r0=LD(u16,2,(0u+r1),7741874u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7621c5;
L7621ba:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r2),7741882u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7621c5;
L7621bf:steps+=5;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=7741869u;goto out_flags;}goto L7621ad;}
L7621c5:steps+=5;
r0=LD(u16,2,(0u+r1),7741893u);
r1=LD(u16,2,(0u+r2),7741896u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7741901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7741902u);r4+=4;goto out;}
L7621cf:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741903u);r4=p;}
r6=LD(u32,4,(8u+r4),7741904u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7741908u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7621f8;
L7621db:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7741920u,7741915u);r4=p;pc=t;goto out;}
L7621e0:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7741920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7741921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7741922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7741923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7741924u);r4=p;}
ST(u32,4,(0u+r0),22u,7741925u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7741936u,7741931u);r4=p;pc=t;goto out;}
L7621f0:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7622f9;
L7621f8:steps+=3;
r0=LD(u32,4,(12u+r6),7741944u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7622f9;
L762203:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7622f9;
L76220b:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76221a;
L76220f:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7741970u);
goto L7622f9;
L76221a:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7741985u);
if(!zf)goto L76222f;
L762226:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7741990u);r4=p;}
{u32 t=7663217u,p=r4-4;ST(u32,4,p,7741996u,7741991u);r4=p;pc=t;goto out;}
L76222c:steps+=2;
{u32 x=LD(u32,4,r4,7741996u);r4+=4;r1=x;}
goto L762234;
L76222f:steps+=2;
r0=LD(u32,4,(8u+r6),7741999u);
ST(u32,4,(0u+r6),r0,7742002u);
L762234:steps+=4;
{u32 x=LD(u32,4,(24u+r6),7742004u),p=r4-4;ST(u32,4,p,x,7742004u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),7742007u),p=r4-4;ST(u32,4,p,x,7742007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742010u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7742016u,7742011u);r4=p;pc=t;goto out;}
L762240:steps+=3;
{u32 x=LD(u32,4,r4,7742016u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742017u);r4=p;}
{u32 t=7667392u,p=r4-4;ST(u32,4,p,7742023u,7742018u);r4=p;pc=t;goto out;}
L762247:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,7742028u);
if(zf)goto L7622e9;
L762255:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7622e9;
L76225e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7622e9;
L762267:steps+=2;
{u32 x=LD(u8,1,(12u+r6),7742055u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7622bc;
L76226d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742061u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7742067u,7742062u);r4=p;pc=t;goto out;}
L762273:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7742070u);r4+=4;r1=x;}
if(zf)goto L7622a7;
L762279:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742073u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7742079u,7742074u);r4=p;pc=t;goto out;}
L76227f:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7742082u);r4+=4;r1=x;}
if(zf)goto L7622a7;
L762285:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742085u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7742091u,7742086u);r4=p;pc=t;goto out;}
L76228b:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742094u);r4=p;}
r7=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7742107u,7742102u);r4=p;pc=t;goto out;}
L76229b:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7742113u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7742115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7742116u);r4+=4;r1=x;}
goto L7622ac;
L7622a7:steps+=1;
r0=8476656u;
L7622ac:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r0),7742124u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7622bc;
L7622b5:steps+=1;
{u32 x=LD(u32,4,(12u+r6),7742133u),y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7742133u);}
L7622bc:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7742140u),y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7622d9;
L7622c5:steps+=3;
r0=LD(u32,4,(12u+r6),7742149u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7622d9;
L7622cc:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7622d9;
L7622d2:steps+=1;
ST(u32,4,(24u+r6),4096u,7742162u);
L7622d9:steps+=6;
r1=LD(u32,4,(0u+r6),7742169u);
{u32 x=LD(u32,4,(4u+r6),7742171u),y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7742171u);}
r0=LD(u16,2,(0u+r1),7742175u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7742181u);
goto L7622fe;
L7622e9:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r6),7742195u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7742195u);}
ST(u32,4,(4u+r6),r7,7742198u);
L7622f9:steps+=1;
r0=65535u;
L7622fe:steps+=3;
{u32 x=LD(u32,4,r4,7742206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7742207u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7742208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f762301(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7742209u:goto L762301;
case 7742245u:goto L762325;
case 7742269u:goto L76233d;
case 7742282u:goto L76234a;
case 7742291u:goto L762353;
case 7742296u:goto L762358;
case 7742301u:goto L76235d;
case 7742308u:goto L762364;
case 7742310u:goto L762366;
case 7742313u:goto L762369;
case 7742318u:goto L76236e;
case 7742323u:goto L762373;
case 7742330u:goto L76237a;
case 7742334u:goto L76237e;
case 7742340u:goto L762384;
case 7742346u:goto L76238a;
case 7742351u:goto L76238f;
case 7742358u:goto L762396;
case 7742360u:goto L762398;
case 7742373u:goto L7623a5;
default:goto out_flags;}
L762301:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7742209u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7742215u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7742222u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742226u);r4=p;}
r6=LD(u32,4,(8u+r5),7742227u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7742230u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7742231u),p=r4-4;ST(u32,4,p,x,7742231u);r4=p;}
r7=LD(u32,4,(12u+r5),7742234u);
r1=(4294967260u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7742245u,7742240u);r4=p;pc=t;goto out;}
L762325:steps+=13;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742248u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742251u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7742255u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742259u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742263u);r4=p;}
{u32 t=7651791u,p=r4-4;ST(u32,4,p,7742269u,7742264u);r4=p;pc=t;goto out;}
L76233d:steps+=5;
ST(u32,4,(4294967276u+r5),r0,7742269u);
r0=(4294967280u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742276u);r4=p;}
{u32 t=7730444u,p=r4-4;ST(u32,4,p,7742282u,7742277u);r4=p;pc=t;goto out;}
L76234a:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7742285u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76237e;
L762353:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762369;
L762358:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7742296u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762364;
L76235d:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7742301u);
{u32 x=LD(u32,4,(112u+r0),7742304u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7742304u);}
L762364:steps+=1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7742308u);r4=p;}
L762366:steps+=2;
{u32 x=LD(u32,4,r4,7742310u);r4+=4;r0=x;}
goto L762398;
L762369:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76238a;
L76236e:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7742318u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76237a;
L762373:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7742323u);
{u32 x=LD(u32,4,(112u+r0),7742326u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7742326u);}
L76237a:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7742330u);r4=p;}
{if(steps>=X->end){pc=7742310u;goto out_flags;}goto L762366;}
L76237e:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7742334u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7742318u;goto out_flags;}goto L76236e;}
L762384:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7742340u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7742296u;goto out_flags;}goto L762358;}
L76238a:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7742346u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762396;
L76238f:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7742351u);
{u32 x=LD(u32,4,(112u+r0),7742354u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7742354u);}
L762396:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L762398:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7742360u);
{u32 x=LD(u32,4,r4,7742363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7742364u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7742367u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7742373u,7742368u);r4=p;pc=t;goto out;}
L7623a5:steps+=2;
r4=r5;r5=LD(u32,4,r4,7742373u);r4+=4;
{pc=LD(u32,4,r4,7742374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f762474(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7742580u:goto L762474;
case 7742616u:goto L762498;
case 7742640u:goto L7624b0;
case 7742653u:goto L7624bd;
case 7742662u:goto L7624c6;
case 7742667u:goto L7624cb;
case 7742672u:goto L7624d0;
case 7742679u:goto L7624d7;
case 7742681u:goto L7624d9;
case 7742684u:goto L7624dc;
case 7742689u:goto L7624e1;
case 7742694u:goto L7624e6;
case 7742701u:goto L7624ed;
case 7742705u:goto L7624f1;
case 7742711u:goto L7624f7;
case 7742717u:goto L7624fd;
case 7742722u:goto L762502;
case 7742729u:goto L762509;
case 7742731u:goto L76250b;
case 7742744u:goto L762518;
case 7742811u:goto L76255b;
case 7742816u:goto L762560;
default:goto out_flags;}
L762474:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7742580u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7742586u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7742593u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742597u);r4=p;}
r6=LD(u32,4,(8u+r5),7742598u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7742601u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7742602u),p=r4-4;ST(u32,4,p,x,7742602u);r4=p;}
r7=LD(u32,4,(12u+r5),7742605u);
r1=(4294967260u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7742616u,7742611u);r4=p;pc=t;goto out;}
L762498:steps+=13;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742619u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742623u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7742626u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742630u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742634u);r4=p;}
{u32 t=7651791u,p=r4-4;ST(u32,4,p,7742640u,7742635u);r4=p;pc=t;goto out;}
L7624b0:steps+=5;
ST(u32,4,(4294967276u+r5),r0,7742640u);
r0=(4294967280u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742647u);r4=p;}
{u32 t=7731790u,p=r4-4;ST(u32,4,p,7742653u,7742648u);r4=p;pc=t;goto out;}
L7624bd:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7742656u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7624f1;
L7624c6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7624dc;
L7624cb:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7742667u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7624d7;
L7624d0:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7742672u);
{u32 x=LD(u32,4,(112u+r0),7742675u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7742675u);}
L7624d7:steps+=1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7742679u);r4=p;}
L7624d9:steps+=2;
{u32 x=LD(u32,4,r4,7742681u);r4+=4;r0=x;}
goto L76250b;
L7624dc:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7624fd;
L7624e1:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7742689u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7624ed;
L7624e6:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7742694u);
{u32 x=LD(u32,4,(112u+r0),7742697u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7742697u);}
L7624ed:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7742701u);r4=p;}
{if(steps>=X->end){pc=7742681u;goto out_flags;}goto L7624d9;}
L7624f1:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7742705u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7742689u;goto out_flags;}goto L7624e1;}
L7624f7:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7742711u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7742667u;goto out_flags;}goto L7624cb;}
L7624fd:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7742717u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762509;
L762502:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7742722u);
{u32 x=LD(u32,4,(112u+r0),7742725u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7742725u);}
L762509:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76250b:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7742731u);
{u32 x=LD(u32,4,r4,7742734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7742735u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7742738u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7742744u,7742739u);r4=p;pc=t;goto out;}
L762518:steps+=2;
r4=r5;r5=LD(u32,4,r4,7742744u);r4+=4;
{pc=LD(u32,4,r4,7742745u);r4+=4;goto out;}
L76255b:steps+=1;
ST(u32,4,(8538820u),r0,7742811u);
L762560:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7742818u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7742819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f762564(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7742820u:goto L762564;
case 7742826u:goto L76256a;
case 7742847u:goto L76257f;
case 7742852u:goto L762584;
case 7742857u:goto L762589;
case 7742867u:goto L762593;
case 7742877u:goto L76259d;
case 7742882u:goto L7625a2;
case 7742891u:goto L7625ab;
case 7742895u:goto L7625af;
case 7742897u:goto L7625b1;
case 7742903u:goto L7625b7;
case 7742908u:goto L7625bc;
case 7742917u:goto L7625c5;
case 7742927u:goto L7625cf;
case 7742933u:goto L7625d5;
case 7742939u:goto L7625db;
case 7742942u:goto L7625de;
case 7742950u:goto L7625e6;
case 7742953u:goto L7625e9;
case 7742959u:goto L7625ef;
case 7742964u:goto L7625f4;
case 7742966u:goto L7625f6;
case 7742969u:goto L7625f9;
case 7742975u:goto L7625ff;
case 7742977u:goto L762601;
case 7742982u:goto L762606;
case 7742987u:goto L76260b;
case 7742996u:goto L762614;
case 7743005u:goto L76261d;
case 7743008u:goto L762620;
case 7743010u:goto L762622;
case 7743015u:goto L762627;
case 7743074u:goto L762662;
case 7743078u:goto L762666;
case 7743086u:goto L76266e;
case 7743093u:goto L762675;
case 7743099u:goto L76267b;
case 7743103u:goto L76267f;
case 7743117u:goto L76268d;
case 7743126u:goto L762696;
case 7743129u:goto L762699;
case 7743157u:goto L7626b5;
case 7743188u:goto L7626d4;
case 7743193u:goto L7626d9;
case 7743202u:goto L7626e2;
case 7743243u:goto L76270b;
case 7743270u:goto L762726;
case 7743302u:goto L762746;
case 7743309u:goto L76274d;
case 7743321u:goto L762759;
case 7743324u:goto L76275c;
case 7743342u:goto L76276e;
case 7743344u:goto L762770;
case 7743359u:goto L76277f;
case 7743380u:goto L762794;
case 7743388u:goto L76279c;
case 7743408u:goto L7627b0;
case 7743412u:goto L7627b4;
case 7743452u:goto L7627dc;
case 7743466u:goto L7627ea;
case 7743478u:goto L7627f6;
case 7743498u:goto L76280a;
case 7743504u:goto L762810;
case 7743506u:goto L762812;
case 7743512u:goto L762818;
case 7743521u:goto L762821;
case 7743523u:goto L762823;
case 7743534u:goto L76282e;
case 7743541u:goto L762835;
case 7743554u:goto L762842;
case 7743561u:goto L762849;
case 7743568u:goto L762850;
case 7743573u:goto L762855;
case 7743578u:goto L76285a;
case 7743584u:goto L762860;
case 7743594u:goto L76286a;
case 7743599u:goto L76286f;
case 7743624u:goto L762888;
case 7743634u:goto L762892;
case 7743641u:goto L762899;
case 7743645u:goto L76289d;
case 7743650u:goto L7628a2;
case 7743665u:goto L7628b1;
case 7743673u:goto L7628b9;
case 7743684u:goto L7628c4;
case 7743689u:goto L7628c9;
case 7743693u:goto L7628cd;
case 7743698u:goto L7628d2;
case 7743702u:goto L7628d6;
case 7743705u:goto L7628d9;
case 7743719u:goto L7628e7;
case 7743730u:goto L7628f2;
case 7743735u:goto L7628f7;
case 7743741u:goto L7628fd;
case 7743745u:goto L762901;
case 7743755u:goto L76290b;
case 7743759u:goto L76290f;
case 7743764u:goto L762914;
case 7743772u:goto L76291c;
case 7743776u:goto L762920;
case 7743788u:goto L76292c;
case 7743799u:goto L762937;
case 7743828u:goto L762954;
case 7743833u:goto L762959;
case 7743840u:goto L762960;
case 7743845u:goto L762965;
case 7743852u:goto L76296c;
case 7743860u:goto L762974;
case 7743865u:goto L762979;
case 7743871u:goto L76297f;
case 7743872u:goto L762980;
case 7743885u:goto L76298d;
case 7743909u:goto L7629a5;
case 7743919u:goto L7629af;
case 7743927u:goto L7629b7;
case 7743938u:goto L7629c2;
case 7743946u:goto L7629ca;
case 7743951u:goto L7629cf;
case 7743973u:goto L7629e5;
case 7743978u:goto L7629ea;
case 7743984u:goto L7629f0;
case 7743995u:goto L7629fb;
case 7744005u:goto L762a05;
case 7744016u:goto L762a10;
case 7744039u:goto L762a27;
case 7744045u:goto L762a2d;
case 7744050u:goto L762a32;
case 7744061u:goto L762a3d;
case 7744068u:goto L762a44;
case 7744070u:goto L762a46;
case 7744073u:goto L762a49;
case 7744087u:goto L762a57;
case 7744094u:goto L762a5e;
case 7744105u:goto L762a69;
case 7744113u:goto L762a71;
case 7744127u:goto L762a7f;
case 7744139u:goto L762a8b;
case 7744151u:goto L762a97;
case 7744159u:goto L762a9f;
case 7744164u:goto L762aa4;
case 7744169u:goto L762aa9;
case 7744185u:goto L762ab9;
case 7744193u:goto L762ac1;
case 7744200u:goto L762ac8;
case 7744210u:goto L762ad2;
case 7744211u:goto L762ad3;
case 7744235u:goto L762aeb;
case 7744241u:goto L762af1;
case 7744246u:goto L762af6;
case 7744269u:goto L762b0d;
case 7744275u:goto L762b13;
case 7744279u:goto L762b17;
case 7744281u:goto L762b19;
case 7744312u:goto L762b38;
case 7744318u:goto L762b3e;
case 7744326u:goto L762b46;
case 7744332u:goto L762b4c;
case 7744338u:goto L762b52;
case 7744344u:goto L762b58;
case 7744357u:goto L762b65;
case 7744368u:goto L762b70;
case 7744371u:goto L762b73;
case 7744377u:goto L762b79;
case 7744382u:goto L762b7e;
case 7744404u:goto L762b94;
case 7744410u:goto L762b9a;
case 7744414u:goto L762b9e;
case 7744416u:goto L762ba0;
case 7744421u:goto L762ba5;
case 7744426u:goto L762baa;
case 7744435u:goto L762bb3;
case 7744440u:goto L762bb8;
case 7744447u:goto L762bbf;
case 7744449u:goto L762bc1;
case 7744450u:goto L762bc2;
case 7744451u:goto L762bc3;
case 7744454u:goto L762bc6;
case 7744460u:goto L762bcc;
case 7744466u:goto L762bd2;
case 7744472u:goto L762bd8;
case 7744485u:goto L762be5;
case 7744496u:goto L762bf0;
case 7744499u:goto L762bf3;
case 7744505u:goto L762bf9;
case 7744510u:goto L762bfe;
case 7744521u:goto L762c09;
case 7744530u:goto L762c12;
case 7744549u:goto L762c25;
case 7744553u:goto L762c29;
case 7744669u:goto L762c9d;
case 7744675u:goto L762ca3;
case 7744679u:goto L762ca7;
case 7744690u:goto L762cb2;
case 7744694u:goto L762cb6;
case 7744698u:goto L762cba;
case 7744728u:goto L762cd8;
case 7744736u:goto L762ce0;
case 7744747u:goto L762ceb;
case 7744761u:goto L762cf9;
case 7744765u:goto L762cfd;
case 7744773u:goto L762d05;
case 7744780u:goto L762d0c;
case 7744785u:goto L762d11;
case 7744793u:goto L762d19;
case 7744797u:goto L762d1d;
case 7744804u:goto L762d24;
case 7744808u:goto L762d28;
case 7744812u:goto L762d2c;
case 7744817u:goto L762d31;
case 7744828u:goto L762d3c;
case 7744837u:goto L762d45;
case 7744847u:goto L762d4f;
case 7744850u:goto L762d52;
case 7744856u:goto L762d58;
case 7744861u:goto L762d5d;
case 7744872u:goto L762d68;
case 7744881u:goto L762d71;
case 7744891u:goto L762d7b;
case 7744894u:goto L762d7e;
case 7744898u:goto L762d82;
case 7744905u:goto L762d89;
case 7744986u:goto L762dda;
case 7744988u:goto L762ddc;
case 7745001u:goto L762de9;
case 7745009u:goto L762df1;
case 7745029u:goto L762e05;
case 7745045u:goto L762e15;
case 7745064u:goto L762e28;
case 7745119u:goto L762e5f;
case 7745128u:goto L762e68;
case 7745138u:goto L762e72;
case 7745144u:goto L762e78;
case 7745160u:goto L762e88;
case 7745167u:goto L762e8f;
case 7745177u:goto L762e99;
case 7745182u:goto L762e9e;
case 7745187u:goto L762ea3;
case 7745196u:goto L762eac;
case 7745201u:goto L762eb1;
case 7745214u:goto L762ebe;
case 7745219u:goto L762ec3;
case 7745223u:goto L762ec7;
case 7745237u:goto L762ed5;
case 7745253u:goto L762ee5;
case 7745268u:goto L762ef4;
case 7745284u:goto L762f04;
case 7745313u:goto L762f21;
case 7745317u:goto L762f25;
case 7745324u:goto L762f2c;
case 7745336u:goto L762f38;
case 7745339u:goto L762f3b;
case 7745356u:goto L762f4c;
case 7745373u:goto L762f5d;
case 7745383u:goto L762f67;
case 7745392u:goto L762f70;
case 7745437u:goto L762f9d;
case 7745442u:goto L762fa2;
case 7745452u:goto L762fac;
case 7745464u:goto L762fb8;
case 7745470u:goto L762fbe;
case 7745473u:goto L762fc1;
case 7745513u:goto L762fe9;
case 7745519u:goto L762fef;
case 7745524u:goto L762ff4;
case 7745532u:goto L762ffc;
case 7745549u:goto L76300d;
case 7745555u:goto L763013;
case 7745565u:goto L76301d;
case 7745577u:goto L763029;
case 7745586u:goto L763032;
case 7745592u:goto L763038;
case 7745597u:goto L76303d;
case 7745600u:goto L763040;
case 7745606u:goto L763046;
case 7745617u:goto L763051;
case 7745634u:goto L763062;
case 7745662u:goto L76307e;
case 7745670u:goto L763086;
case 7745672u:goto L763088;
case 7745694u:goto L76309e;
case 7745744u:goto L7630d0;
case 7745753u:goto L7630d9;
case 7745764u:goto L7630e4;
case 7745771u:goto L7630eb;
case 7745779u:goto L7630f3;
case 7745784u:goto L7630f8;
case 7745794u:goto L763102;
case 7745799u:goto L763107;
case 7745804u:goto L76310c;
case 7745813u:goto L763115;
case 7745818u:goto L76311a;
case 7745828u:goto L763124;
case 7745833u:goto L763129;
case 7745838u:goto L76312e;
case 7745852u:goto L76313c;
case 7745867u:goto L76314b;
case 7745880u:goto L763158;
case 7745909u:goto L763175;
case 7745913u:goto L763179;
case 7745920u:goto L763180;
case 7745929u:goto L763189;
case 7745932u:goto L76318c;
case 7745949u:goto L76319d;
case 7745963u:goto L7631ab;
case 7745976u:goto L7631b8;
case 7745985u:goto L7631c1;
case 7746031u:goto L7631ef;
case 7746036u:goto L7631f4;
case 7746047u:goto L7631ff;
case 7746056u:goto L763208;
case 7746062u:goto L76320e;
case 7746065u:goto L763211;
case 7746103u:goto L763237;
case 7746110u:goto L76323e;
case 7746115u:goto L763243;
case 7746123u:goto L76324b;
case 7746140u:goto L76325c;
case 7746146u:goto L763262;
case 7746155u:goto L76326b;
case 7746166u:goto L763276;
case 7746175u:goto L76327f;
case 7746181u:goto L763285;
case 7746186u:goto L76328a;
case 7746189u:goto L76328d;
case 7746196u:goto L763294;
case 7746222u:goto L7632ae;
case 7746226u:goto L7632b2;
case 7746254u:goto L7632ce;
case 7746274u:goto L7632e2;
case 7746280u:goto L7632e8;
case 7746295u:goto L7632f7;
case 7746306u:goto L763302;
case 7746345u:goto L763329;
case 7746353u:goto L763331;
case 7746356u:goto L763334;
case 7746375u:goto L763347;
case 7746413u:goto L76336d;
case 7746417u:goto L763371;
case 7746427u:goto L76337b;
case 7746467u:goto L7633a3;
case 7746488u:goto L7633b8;
case 7746563u:goto L763403;
case 7746567u:goto L763407;
case 7746576u:goto L763410;
case 7746581u:goto L763415;
case 7746584u:goto L763418;
case 7746590u:goto L76341e;
case 7746591u:goto L76341f;
case 7746604u:goto L76342c;
case 7746608u:goto L763430;
case 7746609u:goto L763431;
case 7746669u:goto L76346d;
case 7746677u:goto L763475;
case 7746682u:goto L76347a;
case 7746687u:goto L76347f;
case 7746691u:goto L763483;
case 7746696u:goto L763488;
case 7746704u:goto L763490;
case 7746708u:goto L763494;
case 7746710u:goto L763496;
case 7746729u:goto L7634a9;
case 7746742u:goto L7634b6;
case 7746744u:goto L7634b8;
case 7746749u:goto L7634bd;
case 7746750u:goto L7634be;
case 7746754u:goto L7634c2;
case 7746761u:goto L7634c9;
case 7746922u:goto L76356a;
case 7746927u:goto L76356f;
case 7746930u:goto L763572;
case 7746935u:goto L763577;
case 7746938u:goto L76357a;
case 7746943u:goto L76357f;
case 7746946u:goto L763582;
case 7746951u:goto L763587;
case 7746954u:goto L76358a;
case 7746959u:goto L76358f;
case 7746964u:goto L763594;
case 7746991u:goto L7635af;
case 7746999u:goto L7635b7;
case 7747007u:goto L7635bf;
case 7747011u:goto L7635c3;
case 7747015u:goto L7635c7;
case 7747019u:goto L7635cb;
case 7747024u:goto L7635d0;
case 7747028u:goto L7635d4;
case 7747032u:goto L7635d8;
case 7747039u:goto L7635df;
case 7747044u:goto L7635e4;
case 7747054u:goto L7635ee;
case 7747059u:goto L7635f3;
case 7747060u:goto L7635f4;
case 7747067u:goto L7635fb;
case 7747068u:goto L7635fc;
case 7747073u:goto L763601;
case 7747076u:goto L763604;
case 7747081u:goto L763609;
case 7747084u:goto L76360c;
case 7747089u:goto L763611;
case 7747092u:goto L763614;
case 7747097u:goto L763619;
case 7747100u:goto L76361c;
case 7747108u:goto L763624;
case 7747111u:goto L763627;
case 7747128u:goto L763638;
case 7747136u:goto L763640;
case 7747140u:goto L763644;
case 7747144u:goto L763648;
case 7747151u:goto L76364f;
case 7747158u:goto L763656;
case 7747163u:goto L76365b;
case 7747173u:goto L763665;
case 7747181u:goto L76366d;
case 7747185u:goto L763671;
case 7747187u:goto L763673;
case 7747196u:goto L76367c;
case 7747201u:goto L763681;
case 7747221u:goto L763695;
case 7747226u:goto L76369a;
case 7747229u:goto L76369d;
case 7747234u:goto L7636a2;
case 7747237u:goto L7636a5;
case 7747242u:goto L7636aa;
case 7747245u:goto L7636ad;
case 7747250u:goto L7636b2;
case 7747253u:goto L7636b5;
case 7747258u:goto L7636ba;
case 7747263u:goto L7636bf;
case 7747273u:goto L7636c9;
case 7747285u:goto L7636d5;
case 7747288u:goto L7636d8;
case 7747295u:goto L7636df;
case 7747298u:goto L7636e2;
case 7747305u:goto L7636e9;
case 7747308u:goto L7636ec;
case 7747315u:goto L7636f3;
case 7747318u:goto L7636f6;
case 7747327u:goto L7636ff;
case 7747332u:goto L763704;
case 7747343u:goto L76370f;
case 7747351u:goto L763717;
case 7747359u:goto L76371f;
case 7747363u:goto L763723;
case 7747370u:goto L76372a;
case 7747374u:goto L76372e;
case 7747376u:goto L763730;
case 7747390u:goto L76373e;
case 7747398u:goto L763746;
case 7747403u:goto L76374b;
case 7747409u:goto L763751;
case 7747415u:goto L763757;
case 7747420u:goto L76375c;
case 7747421u:goto L76375d;
case 7747428u:goto L763764;
case 7747433u:goto L763769;
case 7747446u:goto L763776;
case 7747448u:goto L763778;
case 7747453u:goto L76377d;
case 7747458u:goto L763782;
case 7747463u:goto L763787;
case 7747468u:goto L76378c;
case 7747473u:goto L763791;
case 7747478u:goto L763796;
case 7747491u:goto L7637a3;
case 7747493u:goto L7637a5;
case 7747504u:goto L7637b0;
case 7747508u:goto L7637b4;
case 7747512u:goto L7637b8;
case 7747516u:goto L7637bc;
case 7747523u:goto L7637c3;
case 7747530u:goto L7637ca;
case 7747535u:goto L7637cf;
case 7747553u:goto L7637e1;
case 7747561u:goto L7637e9;
case 7747565u:goto L7637ed;
case 7747571u:goto L7637f3;
case 7747575u:goto L7637f7;
case 7747580u:goto L7637fc;
case 7747600u:goto L763810;
case 7747605u:goto L763815;
case 7747608u:goto L763818;
case 7747613u:goto L76381d;
case 7747616u:goto L763820;
case 7747621u:goto L763825;
case 7747624u:goto L763828;
case 7747629u:goto L76382d;
case 7747632u:goto L763830;
case 7747637u:goto L763835;
case 7747642u:goto L76383a;
case 7747943u:goto L763967;
case 7747948u:goto L76396c;
case 7747951u:goto L76396f;
case 7747956u:goto L763974;
case 7747959u:goto L763977;
case 7747964u:goto L76397c;
case 7747967u:goto L76397f;
case 7747972u:goto L763984;
case 7747975u:goto L763987;
case 7747980u:goto L76398c;
case 7747985u:goto L763991;
case 7749440u:goto L763f40;
case 7749463u:goto L763f57;
case 7749466u:goto L763f5a;
case 7749471u:goto L763f5f;
case 7749474u:goto L763f62;
case 7749479u:goto L763f67;
case 7749482u:goto L763f6a;
case 7749487u:goto L763f6f;
case 7749490u:goto L763f72;
case 7749495u:goto L763f77;
case 7749498u:goto L763f7a;
case 7749503u:goto L763f7f;
case 7749509u:goto L763f85;
case 7749533u:goto L763f9d;
case 7749540u:goto L763fa4;
case 7749547u:goto L763fab;
case 7749551u:goto L763faf;
case 7749555u:goto L763fb3;
case 7749559u:goto L763fb7;
case 7749565u:goto L763fbd;
case 7749569u:goto L763fc1;
case 7749573u:goto L763fc5;
case 7749581u:goto L763fcd;
case 7749587u:goto L763fd3;
case 7749594u:goto L763fda;
case 7749600u:goto L763fe0;
case 7749630u:goto L763ffe;
case 7749637u:goto L764005;
case 7749664u:goto L764020;
case 7749667u:goto L764023;
case 7749672u:goto L764028;
case 7749675u:goto L76402b;
case 7749680u:goto L764030;
case 7749683u:goto L764033;
case 7749688u:goto L764038;
case 7749691u:goto L76403b;
case 7749696u:goto L764040;
case 7749699u:goto L764043;
case 7749704u:goto L764048;
case 7749710u:goto L76404e;
case 7749719u:goto L764057;
case 7749726u:goto L76405e;
case 7749733u:goto L764065;
case 7749737u:goto L764069;
case 7749741u:goto L76406d;
case 7749749u:goto L764075;
case 7749755u:goto L76407b;
case 7749759u:goto L76407f;
case 7749767u:goto L764087;
case 7749775u:goto L76408f;
case 7749781u:goto L764095;
case 7749788u:goto L76409c;
case 7749794u:goto L7640a2;
case 7749800u:goto L7640a8;
case 7749813u:goto L7640b5;
case 7749826u:goto L7640c2;
case 7749836u:goto L7640cc;
case 7749839u:goto L7640cf;
case 7749845u:goto L7640d5;
case 7749848u:goto L7640d8;
case 7749854u:goto L7640de;
case 7749857u:goto L7640e1;
case 7749863u:goto L7640e7;
case 7749866u:goto L7640ea;
case 7749872u:goto L7640f0;
case 7749875u:goto L7640f3;
case 7749881u:goto L7640f9;
case 7749887u:goto L7640ff;
case 7749898u:goto L76410a;
case 7749906u:goto L764112;
case 7749914u:goto L76411a;
case 7749918u:goto L76411e;
case 7749926u:goto L764126;
case 7749934u:goto L76412e;
case 7749940u:goto L764134;
case 7749952u:goto L764140;
case 7749959u:goto L764147;
case 7749964u:goto L76414c;
case 7749972u:goto L764154;
case 7749980u:goto L76415c;
case 7749986u:goto L764162;
case 7750002u:goto L764172;
case 7750009u:goto L764179;
case 7750014u:goto L76417e;
case 7750024u:goto L764188;
case 7750030u:goto L76418e;
case 7750040u:goto L764198;
case 7750043u:goto L76419b;
case 7750052u:goto L7641a4;
case 7750055u:goto L7641a7;
case 7750061u:goto L7641ad;
case 7750064u:goto L7641b0;
case 7750070u:goto L7641b6;
case 7750073u:goto L7641b9;
case 7750079u:goto L7641bf;
case 7750082u:goto L7641c2;
case 7750091u:goto L7641cb;
case 7750097u:goto L7641d1;
case 7750103u:goto L7641d7;
case 7750111u:goto L7641df;
case 7750119u:goto L7641e7;
case 7750123u:goto L7641eb;
case 7750131u:goto L7641f3;
case 7750135u:goto L7641f7;
case 7750137u:goto L7641f9;
case 7750144u:goto L764200;
case 7750151u:goto L764207;
case 7750156u:goto L76420c;
case 7750164u:goto L764214;
case 7750172u:goto L76421c;
case 7750178u:goto L764222;
case 7750180u:goto L764224;
case 7750198u:goto L764236;
case 7750203u:goto L76423b;
case 7751034u:goto L76457a;
case 7751040u:goto L764580;
case 7751058u:goto L764592;
case 7751064u:goto L764598;
case 7751085u:goto L7645ad;
default:goto out_flags;}
L762564:steps+=2;
r0=LD(u32,4,(8538820u),7742820u);
{pc=LD(u32,4,r4,7742825u);r4+=4;goto out;}
L76256a:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7742826u);r4=p;}
r5=r4;
r1=LD(u32,4,(20u+r5),7742829u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742833u);r4=p;}
r6=LD(u32,4,(8u+r5),7742834u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7742841u);r4=p;}
r7=LD(u32,4,(12u+r1),7742842u);
if(!zf)goto L76259d;
L76257f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7742852u,7742847u);r4=p;pc=t;goto out;}
L762584:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7742852u);r4=p;}
{u32 x=LD(u32,4,r4,7742854u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7742855u);
L762589:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742857u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742858u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7742861u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7742867u,7742862u);r4=p;pc=t;goto out;}
L762593:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L762622;
L76259d:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7742877u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7742847u;goto out_flags;}goto L76257f;}
L7625a2:steps+=4;
r2=LD(u32,4,(16u+r5),7742882u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),7742887u);
if(((sf^of)|zf))goto L7625af;
L7625ab:steps+=2;
r0=r2;
goto L7625b1;
L7625af:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7625b1:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),7742898u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7625c5;
L7625b7:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7742908u,7742903u);r4=p;pc=t;goto out;}
L7625bc:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7742908u);r4=p;}
{u32 x=LD(u32,4,r4,7742910u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,7742911u);
r6=r1;
{if(steps>=X->end){pc=7742857u;goto out_flags;}goto L762589;}
L7625c5:steps+=4;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),48u,7742919u);
r0=(1u+r6);
if(((sf^of)|zf))goto L7625e9;
L7625cf:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7742927u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7625db;
L7625d5:steps+=3;
r1=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7625de;
L7625db:steps+=2;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7742939u);r4=p;}
{u32 x=LD(u32,4,r4,7742941u);r4+=4;r1=x;}
L7625de:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),7742942u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7742927u;goto out_flags;}goto L7625cf;}
L7625e6:steps+=1;
r1=LD(u32,4,(20u+r5),7742950u);
L7625e9:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r3>>0)&255u),7742955u);
if((sf^of))goto L762601;
L7625ef:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7742959u),y=(53u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L762601;
L7625f4:steps+=1;
goto L7625f9;
L7625f6:steps+=1;
ST(u8,1,(0u+r0),48u,7742966u);
L7625f9:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7742970u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7742966u;goto out_flags;}goto L7625f6;}
L7625ff:steps+=1;
{u32 x=LD(u8,1,(0u+r0),7742975u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7742975u);}
L762601:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7742977u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76260b;
L762606:steps+=2;
{u32 x=LD(u32,4,(4u+r1),7742982u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7742982u);}
goto L762620;
L76260b:steps+=3;
r7=(1u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7742990u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7742996u,7742991u);r4=p;pc=t;goto out;}
L762614:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7742997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7742998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7742999u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,7743005u,7743000u);r4=p;pc=t;goto out;}
L76261d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L762620:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L762622:steps+=5;
{u32 x=LD(u32,4,r4,7743010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7743011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7743012u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7743013u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7743014u);r4+=4;goto out;}
L762627:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7743015u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7743018u);r4=p;}
r2=LD(u32,4,(12u+r5),7743019u);
r0=LD(u16,2,(6u+r2),7743022u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7743026u);r4=p;}
r1=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7743030u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=2047u;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r5),r0,7743046u);
r0=LD(u32,4,(4u+r2),7743049u);
r2=LD(u32,4,(0u+r2),7743052u);
r3=((r1>>0)&65535u);
r6=2147483648u;
{u32 x=r0,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r6,7743069u);
if(zf)goto L762675;
L762662:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76266e;
L762666:steps+=2;
{u32 x=r1,y=(15360u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L762696;
L76266e:steps+=2;
r7=32767u;
goto L762699;
L762675:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76268d;
L76267b:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76268d;
L76267f:steps+=5;
r0=LD(u32,4,(8u+r5),7743103u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(12u+r5),7743106u)))<<0)&65535u);
ST(u32,4,(4u+r0),r3,7743110u);
ST(u32,4,(0u+r0),r3,7743113u);
goto L7626d9;
L76268d:steps+=2;
{u32 x=r1,y=(15361u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967292u+r5),r3,7743123u);
L762696:steps+=1;
r7=((r1>>0)&65535u);
L762699:steps+=11;
r1=r2;
{u32 k=(21u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(11u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4294967292u+r5),7743139u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r5),7743142u);
{u32 k=(11u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r1,7743150u);
ST(u32,4,(0u+r0),r2,7743153u);
if(!zf)goto L7626d4;
L7626b5:steps+=12;
r1=LD(u32,4,(0u+r0),7743157u);
r2=LD(u32,4,(4u+r0),7743159u);
r3=r1;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r2,7743181u);
ST(u32,4,(0u+r0),r1,7743184u);
if(zf){if(steps>=X->end){pc=7743157u;goto out_flags;}goto L7626b5;}
L7626d4:steps+=2;
r1=LD(u32,4,(12u+r5),7743188u);
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7626d9:steps+=6;
{u32 x=LD(u32,4,r4,7743193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7743194u);r4+=4;r6=x;}
ST(u16,2,(8u+r0),((r1>>0)&65535u),7743195u);
{u32 x=LD(u32,4,r4,7743199u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7743200u);r4+=4;
{pc=LD(u32,4,r4,7743201u);r4+=4;goto out;}
L7626e2:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7743202u);r4=p;}
r5=r4;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7743208u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7743215u);
r0=LD(u32,4,(20u+r5),7743218u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7743221u);r4=p;}
r3=LD(u32,4,(16u+r5),7743222u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743225u);r4=p;}
ST(u32,4,(4294967248u+r5),r0,7743226u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7743229u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743233u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743237u);r4=p;}
{u32 t=7743015u,p=r4-4;ST(u32,4,p,7743243u,7743238u);r4=p;pc=t;goto out;}
L76270b:steps+=13;
{u32 x=LD(u32,4,r4,7743243u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7743244u);r4+=4;r1=x;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743248u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7743249u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,7743251u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(4294967280u+r5);
r7=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7743261u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7743261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7743262u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7743262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7743263u;if(X->exec(X->cpu,96,67937792688128ull,67662914781184ull,0ull)){X->fault=3;*X->steps=steps;return 7743263u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7744553u,p=r4-4;ST(u32,4,p,7743270u,7743265u);r4=p;pc=t;goto out;}
L762726:steps+=11;
r6=LD(u32,4,(4294967248u+r5),7743270u);
ST(u32,4,(8u+r3),r0,7743273u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967254u+r5),7743276u));
ST(u32,4,(0u+r3),r0,7743280u);
r0=(u32)(i32)(i16)(LD(u16,2,(4294967252u+r5),7743282u));
ST(u32,4,(4u+r3),r0,7743286u);
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743292u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7743293u),p=r4-4;ST(u32,4,p,x,7743293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743296u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7743302u,7743297u);r4=p;pc=t;goto out;}
L762746:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76275c;
L76274d:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743315u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7743321u,7743316u);r4=p;pc=t;goto out;}
L762759:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L76275c:steps+=8;
r1=LD(u32,4,(4294967292u+r5),7743324u);
{u32 x=LD(u32,4,r4,7743327u);r4+=4;r7=x;}
ST(u32,4,(12u+r3),r6,7743328u);
{u32 x=LD(u32,4,r4,7743331u);r4+=4;r6=x;}
r0=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7743336u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7743342u,7743337u);r4=p;pc=t;goto out;}
L76276e:steps+=2;
r4=r5;r5=LD(u32,4,r4,7743342u);r4+=4;
{pc=LD(u32,4,r4,7743343u);r4+=4;goto out;}
L762770:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7743344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7743346u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(20u+r4),7743351u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L762794;
L76277f:steps+=8;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(16u+r4),7743361u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,7743372u);
ST(u32,4,(16u+r4),r2,7743376u);
L762794:steps+=3;
r0=LD(u32,4,(28u+r4),7743380u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L7627b0;
L76279c:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(24u+r4),7743389u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7743400u);
ST(u32,4,(24u+r4),r2,7743404u);
L7627b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7627dc;
L7627b4:steps+=15;
r1=LD(u32,4,(24u+r4),7743412u);
r0=LD(u32,4,(20u+r4),7743416u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7743422u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7743422u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(16u+r4),7743426u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7743430u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7743430u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7743436u;if(X->exec(X->cpu,0,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7743436u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7743444u;if(X->exec(X->cpu,0,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7743444u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L762823;
L7627dc:steps+=4;
r3=r0;
r1=LD(u32,4,(24u+r4),7743454u);
r2=LD(u32,4,(20u+r4),7743458u);
r0=LD(u32,4,(16u+r4),7743462u);
L7627ea:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7743468u;if(X->exec(X->cpu,11,347892350976ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7743468u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7743472u;if(X->exec(X->cpu,11,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7743472u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7743466u;goto out_flags;}goto L7627ea;}
L7627f6:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7743478u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7743478u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7743482u;if(X->exec(X->cpu,0,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7743482u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(24u+r4),7743488u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7743492u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7743492u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L762818;
L76280a:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),7743498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L762818;
L762810:steps+=1;
if(cf)goto L762821;
L762812:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),7743506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L762821;
L762818:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),7743513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),7743517u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L762821:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L762823:steps+=4;
{u32 x=r0,y=(LD(u32,4,(16u+r4),7743523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),7743527u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!sf)goto L762835;
L76282e:steps+=3;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L762835:steps+=7;
r1=r2;
r2=r3;
r3=r1;
r1=r0;
r0=r6;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L762849;
L762842:steps+=3;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L762849:steps+=4;
{u32 x=LD(u32,4,r4,7743561u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7743562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7743563u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7743564u);r4+=20;goto out;}
L762850:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L76286a;
L762855:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L762860;
L76285a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7743578u;if(X->exec(X->cpu,108,73014444032ull,622770257920ull,296352743424ull)){X->fault=3;*X->steps=steps;return 7743578u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{pc=LD(u32,4,r4,7743583u);r4+=4;goto out;}
L762860:steps+=5;
r0=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(31u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7743593u);r4+=4;goto out;}
L76286a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{pc=LD(u32,4,r4,7743598u);r4+=4;goto out;}
L76286f:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7743599u);r4=p;}
r5=r4;
r0=LD(u32,4,(16u+r5),7743602u);
r1=LD(u32,4,(12u+r5),7743605u);
{u32 x=r0,y=(4294443007u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4243651808u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743621u);r4=p;}
if(zf)goto L7628b9;
L762888:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7743624u);r4=p;}
r7=LD(u32,4,(8u+r5),7743625u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76289d;
L762892:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743635u);r4=p;}
{u32 t=7749440u,p=r4-4;ST(u32,4,p,7743641u,7743636u);r4=p;pc=t;goto out;}
L762899:steps+=3;
{u32 x=LD(u32,4,r4,7743641u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7743642u);r4+=4;r1=x;}
ST(u32,4,(0u+r7),r0,7743643u);
L76289d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7743650u,7743645u);r4=p;pc=t;goto out;}
L7628a2:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7743650u);r4=p;}
{u32 x=LD(u32,4,r4,7743652u);r4+=4;r7=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743656u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743657u);r4=p;}
ST(u32,4,(0u+r0),r7,7743658u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7743665u,7743660u);r4=p;pc=t;goto out;}
L7628b1:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,7743670u);r4+=4;r7=x;}
goto L7628d6;
L7628b9:steps+=5;
r6=LD(u32,4,(8u+r5),7743673u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743678u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7743679u),p=r4-4;ST(u32,4,p,x,7743679u);r4=p;}
if(zf)goto L7628cd;
L7628c4:steps+=1;
{u32 t=7749440u,p=r4-4;ST(u32,4,p,7743689u,7743684u);r4=p;pc=t;goto out;}
L7628c9:steps+=2;
ST(u32,4,(0u+r6),r0,7743689u);
goto L7628d2;
L7628cd:steps+=1;
{u32 t=7749440u,p=r4-4;ST(u32,4,p,7743698u,7743693u);r4=p;pc=t;goto out;}
L7628d2:steps+=3;
{u32 x=LD(u32,4,r4,7743698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7743699u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7628d6:steps+=3;
{u32 x=LD(u32,4,r4,7743702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7743703u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7743704u);r4+=4;goto out;}
L7628d9:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7743705u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7743708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743709u);r4=p;}
r6=LD(u32,4,(12u+r5),7743710u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743713u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7743719u,7743714u);r4=p;pc=t;goto out;}
L7628e7:steps+=5;
ST(u32,4,(12u+r5),r0,7743719u);
r0=LD(u32,4,(12u+r6),7743722u);
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7743727u);r4+=4;r1=x;}
if(!zf)goto L76290b;
L7628f2:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7743735u,7743730u);r4=p;pc=t;goto out;}
L7628f7:steps+=1;
ST(u32,4,(0u+r0),9u,7743735u);
L7628fd:steps+=1;
{u32 x=LD(u32,4,(12u+r6),7743741u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7743741u);}
L762901:steps+=2;
r0=65535u;
goto L762a46;
L76290b:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76291c;
L76290f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7743764u,7743759u);r4=p;pc=t;goto out;}
L762914:steps+=2;
ST(u32,4,(0u+r0),34u,7743764u);
{if(steps>=X->end){pc=7743741u;goto out_flags;}goto L7628fd;}
L76291c:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762937;
L762920:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7743776u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7743776u);}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7629b7;
L76292c:steps+=4;
r1=LD(u32,4,(8u+r6),7743788u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r1,7743794u);
ST(u32,4,(12u+r6),r0,7743796u);
L762937:steps+=11;
r0=LD(u32,4,(12u+r6),7743799u);
{u32 x=LD(u32,4,(4u+r6),7743802u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7743802u);}
{u32 x=LD(u32,4,(4294967292u+r5),7743806u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7743806u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7743810u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7743811u);r4=p;}
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7743816u);r4+=4;r3=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7743823u);
if(!zf)goto L762980;
L762954:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7743833u,7743828u);r4=p;pc=t;goto out;}
L762959:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76296c;
L762960:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7743845u,7743840u);r4=p;pc=t;goto out;}
L762965:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762979;
L76296c:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7743852u),p=r4-4;ST(u32,4,p,x,7743852u);r4=p;}
{u32 t=7719850u,p=r4-4;ST(u32,4,p,7743860u,7743855u);r4=p;pc=t;goto out;}
L762974:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7743862u);r4+=4;r1=x;}
if(!zf)goto L762980;
L762979:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7743865u);r4=p;}
{u32 t=7663217u,p=r4-4;ST(u32,4,p,7743871u,7743866u);r4=p;pc=t;goto out;}
L76297f:steps+=1;
{u32 x=LD(u32,4,r4,7743871u);r4+=4;r1=x;}
L762980:steps+=3;
{u32 x=LD(u16,2,(12u+r6),7743872u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7743878u);r4=p;}
if(zf)goto L762a10;
L76298d:steps+=10;
r0=LD(u32,4,(8u+r6),7743885u);
r7=LD(u32,4,(0u+r6),7743888u);
r1=(2u+r0);
ST(u32,4,(0u+r6),r1,7743893u);
r1=LD(u32,4,(24u+r6),7743895u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,7743904u);
if(((sf^of)|zf))goto L7629c2;
L7629a5:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7743909u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7743910u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7743911u),p=r4-4;ST(u32,4,p,x,7743911u);r4=p;}
{u32 t=7665273u,p=r4-4;ST(u32,4,p,7743919u,7743914u);r4=p;pc=t;goto out;}
L7629af:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r0,7743922u);
goto L762a05;
L7629b7:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7743930u);
{if(steps>=X->end){pc=7743745u;goto out_flags;}goto L762901;}
L7629c2:steps+=3;
r1=LD(u32,4,(12u+r5),7743938u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7629e5;
L7629ca:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7629e5;
L7629cf:steps+=7;
r0=r1;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(LD(u32,4,(8835744u+(r2<<2)),7743964u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7629ea;
L7629e5:steps+=1;
r0=8476656u;
L7629ea:steps+=2;
{u32 x=LD(u8,1,(4u+r0),7743978u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762a05;
L7629f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7743984u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7743985u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7743987u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7743989u);r4=p;}
{u32 t=7719569u,p=r4-4;ST(u32,4,p,7743995u,7743990u);r4=p;pc=t;goto out;}
L7629fb:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762a32;
L762a05:steps+=4;
r0=LD(u32,4,(8u+r6),7744005u);
r3=LD(u32,4,(8u+r5),7744008u);
ST(u16,2,(0u+r0),((r3>>0)&65535u),7744011u);
goto L762a2d;
L762a10:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7744016u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7744021u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7744022u),p=r4-4;ST(u32,4,p,x,7744022u);r4=p;}
r7=r3;
r3=LD(u32,4,(8u+r5),7744027u);
ST(u16,2,(4294967292u+r5),((r3>>0)&65535u),7744030u);
{u32 t=7665273u,p=r4-4;ST(u32,4,p,7744039u,7744034u);r4=p;pc=t;goto out;}
L762a27:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r0,7744042u);
L762a2d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7744045u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762a3d;
L762a32:steps+=3;
{u32 x=LD(u32,4,(12u+r6),7744050u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7744050u);}
r0=65535u;
goto L762a44;
L762a3d:steps+=2;
r0=r3;
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L762a44:steps+=2;
{u32 x=LD(u32,4,r4,7744068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7744069u);r4+=4;r3=x;}
L762a46:steps+=3;
{u32 x=LD(u32,4,r4,7744070u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7744071u);r4+=4;
{pc=LD(u32,4,r4,7744072u);r4+=4;goto out;}
L762a49:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7744073u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7744079u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),7744082u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762a5e;
L762a57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L762bc3;
L762a5e:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7744094u),p=r4-4;ST(u32,4,p,x,7744094u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7744105u,7744100u);r4=p;pc=t;goto out;}
L762a69:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7744105u);
{u32 x=LD(u32,4,(8u+r0),7744108u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762a97;
L762a71:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7744113u),p=r4-4;ST(u32,4,p,x,7744113u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7744116u),p=r4-4;ST(u32,4,p,x,7744116u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7744119u),p=r4-4;ST(u32,4,p,x,7744119u);r4=p;}
{u32 t=7573304u,p=r4-4;ST(u32,4,p,7744127u,7744122u);r4=p;pc=t;goto out;}
L762a7f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7744130u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762bc3;
L762a8b:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7744139u);
{u32 x=LD(u32,4,(112u+r1),7744142u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7744142u);}
goto L762bc3;
L762a97:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7744151u);r4=p;}
r7=LD(u32,4,(8u+r5),7744152u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762aa4;
L762a9f:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7744159u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762ad2;
L762aa4:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7744169u,7744164u);r4=p;pc=t;goto out;}
L762aa9:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7744169u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7744170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7744171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7744172u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7744173u);r4=p;}
ST(u32,4,(0u+r0),22u,7744174u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7744185u,7744180u);r4=p;pc=t;goto out;}
L762ab9:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7744188u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762ac8;
L762ac1:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7744193u);
{u32 x=LD(u32,4,(112u+r0),7744196u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7744196u);}
L762ac8:steps+=2;
r0=2147483647u;
goto L762bc2;
L762ad2:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744210u);r4=p;}
L762ad3:steps+=8;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r7),7744211u)))<<0)&65535u);
{u32 x=LD(u32,4,(16u+r5),7744215u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7744215u);}
r1=((r1>>0)&65535u);
ST(u32,4,(4294967292u+r5),r1,7744221u);
r1=((r1>>0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(29u+r1+(r0<<0)),7744228u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762b58;
L762aeb:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7744235u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762af6;
L762af1:steps+=2;
ST(u32,4,(4294967292u+r5),r3,7744241u);
goto L762b73;
L762af6:steps+=9;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r5),7744248u)))<<8)&65280u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=((r2>>0)&65535u);
r6=(r6&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(16u+r0),7744260u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,7744264u);
if(cf)goto L762b46;
L762b0d:steps+=2;
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(18u+r0),7744269u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L762b46;
L762b13:steps+=1;
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(20u+r0),7744275u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
L762b17:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L762b19:steps+=9;
r1=LD(u32,4,(12u+r5),7744281u);
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r1),7744284u)))<<0)&65535u);
r2=((r2>>0)&65535u);
ST(u32,4,(4294967292u+r5),r2,7744291u);
r2=((r2>>0)&255u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(29u+r2+(r0<<0)),7744298u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r1,7744303u);
if(zf)goto L762bd8;
L762b38:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7744312u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762b7e;
L762b3e:steps+=2;
ST(u32,4,(4294967292u+r5),r3,7744318u);
goto L762bf3;
L762b46:steps+=2;
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(22u+r0),7744326u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7744279u;goto out_flags;}goto L762b17;}
L762b4c:steps+=2;
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(24u+r0),7744332u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7744279u;goto out_flags;}goto L762b17;}
L762b52:steps+=2;
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(26u+r0),7744338u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
{if(steps>=X->end){pc=7744279u;goto out_flags;}goto L762b17;}
L762b58:steps+=4;
r2=LD(u16,2,(4294967292u+r5),7744344u);
r1=(0u+r2+(r0<<0));
{u32 x=LD(u8,1,(29u+r1),7744351u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762b79;
L762b65:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(285u+r1),7744357u)))<<0)&65535u);
r1=((r1>>0)&65535u);
L762b70:steps+=1;
ST(u32,4,(4294967292u+r5),r1,7744368u);
L762b73:steps+=2;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(4294967292u+r5),7744371u)))<<0)&65535u);
{if(steps>=X->end){pc=7744281u;goto out_flags;}goto L762b19;}
L762b79:steps+=2;
r1=((r2>>0)&65535u);
{if(steps>=X->end){pc=7744368u;goto out_flags;}goto L762b70;}
L762b7e:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r5),7744384u)))<<8)&65280u);
{u32 x=LD(u32,4,(12u+r5),7744387u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7744387u);}
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=((r2>>0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(16u+r0),7744395u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,7744399u);
if(cf)goto L762bc6;
L762b94:steps+=2;
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(18u+r0),7744404u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L762bc6;
L762b9a:steps+=1;
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(20u+r0),7744410u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
L762b9e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L762ba0:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762bfe;
L762ba5:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762bb3;
L762baa:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7744426u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7744211u;goto out_flags;}goto L762ad3;}
L762bb3:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7744435u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762bbf;
L762bb8:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7744440u);
{u32 x=LD(u32,4,(112u+r0),7744443u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7744443u);}
L762bbf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L762bc1:steps+=1;
{u32 x=LD(u32,4,r4,7744449u);r4+=4;r6=x;}
L762bc2:steps+=1;
{u32 x=LD(u32,4,r4,7744450u);r4+=4;r7=x;}
L762bc3:steps+=3;
{u32 x=LD(u32,4,r4,7744451u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7744452u);r4+=4;
{pc=LD(u32,4,r4,7744453u);r4+=4;goto out;}
L762bc6:steps+=2;
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(22u+r0),7744454u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7744414u;goto out_flags;}goto L762b9e;}
L762bcc:steps+=2;
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(24u+r0),7744460u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7744414u;goto out_flags;}goto L762b9e;}
L762bd2:steps+=2;
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(26u+r0),7744466u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{if(steps>=X->end){pc=7744414u;goto out_flags;}goto L762b9e;}
L762bd8:steps+=4;
r2=LD(u16,2,(4294967292u+r5),7744472u);
r1=(0u+r2+(r0<<0));
{u32 x=LD(u8,1,(29u+r1),7744479u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762bf9;
L762be5:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(285u+r1),7744485u)))<<0)&65535u);
r1=((r1>>0)&65535u);
L762bf0:steps+=1;
ST(u32,4,(4294967292u+r5),r1,7744496u);
L762bf3:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4294967292u+r5),7744499u)))<<0)&65535u);
{if(steps>=X->end){pc=7744416u;goto out_flags;}goto L762ba0;}
L762bf9:steps+=2;
r1=((r2>>0)&65535u);
{if(steps>=X->end){pc=7744496u;goto out_flags;}goto L762bf0;}
L762bfe:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7744516u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7744449u;goto out_flags;}goto L762bc1;}
L762c09:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7744521u);
{u32 x=LD(u32,4,(112u+r1),7744524u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7744524u);}
{if(steps>=X->end){pc=7744449u;goto out_flags;}goto L762bc1;}
L762c12:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7744530u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7744532u),p=r4-4;ST(u32,4,p,x,7744532u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7744536u),p=r4-4;ST(u32,4,p,x,7744536u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7744540u),p=r4-4;ST(u32,4,p,x,7744540u);r4=p;}
{u32 t=7744073u,p=r4-4;ST(u32,4,p,7744549u,7744544u);r4=p;pc=t;goto out;}
L762c25:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7744552u);r4+=4;goto out;}
L762c29:steps+=37;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7744553u);r4=p;}
r5=r4;
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7744559u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7744566u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7744569u);r4=p;}
r3=LD(u32,4,(28u+r5),7744570u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7744574u);r4=p;}
r6=(8u+r5);
r7=(4294967280u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7744581u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7744581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7744582u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7744582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7744583u;if(X->exec(X->cpu,96,67937792688128ull,67662914781184ull,0ull)){X->fault=3;*X->steps=steps;return 7744583u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4294967288u+r5),7744585u);
r1=r2;
r0=32768u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967200u+r5),r3,7744606u);
ST(u8,1,(4294967248u+r5),204u,7744609u);
ST(u8,1,(4294967249u+r5),204u,7744613u);
ST(u8,1,(4294967250u+r5),204u,7744617u);
ST(u8,1,(4294967251u+r5),204u,7744621u);
ST(u8,1,(4294967252u+r5),204u,7744625u);
ST(u8,1,(4294967253u+r5),204u,7744629u);
ST(u8,1,(4294967254u+r5),204u,7744633u);
ST(u8,1,(4294967255u+r5),204u,7744637u);
ST(u8,1,(4294967256u+r5),204u,7744641u);
ST(u8,1,(4294967257u+r5),204u,7744645u);
ST(u8,1,(4294967258u+r5),251u,7744649u);
ST(u8,1,(4294967259u+r5),63u,7744653u);
ST(u32,4,(4294967180u+r5),1u,7744657u);
ST(u32,4,(4294967188u+r5),r1,7744664u);
if(zf)goto L762ca3;
L762c9d:steps+=2;
ST(u8,1,(2u+r3),45u,7744669u);
goto L762ca7;
L762ca3:steps+=1;
ST(u8,1,(2u+r3),32u,7744675u);
L762ca7:steps+=4;
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967284u+r5),7744682u);
r7=LD(u32,4,(4294967280u+r5),7744685u);
if(!zf)goto L762ce0;
L762cb2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762ce0;
L762cb6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762ce0;
L762cba:steps+=10;
{u32 x=LD(u16,2,(0u+r3),7744698u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r3),z,7744698u);}
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(2u+r3),((r0>>0)&255u),7744713u);
ST(u8,1,(3u+r3),1u,7744716u);
ST(u8,1,(4u+r3),48u,7744720u);
ST(u8,1,(5u+r3),0u,7744724u);
L762cd8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7634a9;
L762ce0:steps+=2;
{u32 x=((r2>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762d89;
L762ceb:steps+=4;
r0=2147483648u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r3),1u,7744754u);
if(!zf)goto L762cfd;
L762cf9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762d0c;
L762cfd:steps+=2;
{u32 x=r6,y=(1073741824u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762d0c;
L762d05:steps+=2;
{u32 x=7978120u,p=r4-4;ST(u32,4,p,x,7744773u);r4=p;}
goto L762d5d;
L762d0c:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762d24;
L762d11:steps+=2;
{u32 x=r6,y=(3221225472u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762d24;
L762d19:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762d58;
L762d1d:steps+=2;
{u32 x=7978112u,p=r4-4;ST(u32,4,p,x,7744797u);r4=p;}
goto L762d31;
L762d24:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762d58;
L762d28:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762d58;
L762d2c:steps+=1;
{u32 x=7978104u,p=r4-4;ST(u32,4,p,x,7744812u);r4=p;}
L762d31:steps+=4;
r0=(4u+r3);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7744820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7744822u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7744828u,7744823u);r4=p;pc=t;goto out;}
L762d3c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762d52;
L762d45:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744839u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744841u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7744847u,7744842u);r4=p;pc=t;goto out;}
L762d4f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L762d52:steps+=2;
ST(u8,1,(3u+r3),5u,7744850u);
goto L762d82;
L762d58:steps+=1;
{u32 x=7978096u,p=r4-4;ST(u32,4,p,x,7744856u);r4=p;}
L762d5d:steps+=4;
r0=(4u+r3);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7744864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7744866u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7744872u,7744867u);r4=p;pc=t;goto out;}
L762d68:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762d7e;
L762d71:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7744885u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7744891u,7744886u);r4=p;pc=t;goto out;}
L762d7b:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L762d7e:steps+=1;
ST(u8,1,(3u+r3),6u,7744894u);
L762d82:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7634a9;
L762d89:steps+=24;
r1=((r2>>0)&65535u);
r3=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(19728u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r6;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r3+(r0<<1));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(77u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(3971804428u+r0+(r1<<0));
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=((r0>>0)&65535u);
r3=(u32)(i32)(i16)(((r1>>0)&65535u));
ST(u32,4,(4294967220u+r5),r1,7744946u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=8478472u;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(4294967274u+r5),((r2>>0)&65535u),7744963u);
ST(u32,4,(4294967270u+r5),r6,7744967u);
ST(u32,4,(4294967266u+r5),r7,7744970u);
ST(u16,2,(4294967264u+r5),((r0>>0)&65535u),7744973u);
ST(u32,4,(4294967192u+r5),r1,7744977u);
if(zf)goto L763088;
L762dda:steps+=1;
if(!(sf^of))goto L762de9;
L762ddc:steps+=4;
r1=8478824u;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967192u+r5),r1,7744998u);
L762de9:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763088;
L762df1:steps+=6;
{u32 x=LD(u32,4,(4294967192u+r5),7745009u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7745009u);}
r1=r3;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76307e;
L762e05:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(4294967192u+r5),7745032u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r1),7745035u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r1,7745040u);
if(cf)goto L762e28;
L762e15:steps+=9;
r6=r1;
r7=(4294967236u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7745050u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7745050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7745051u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7745051u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967236u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7745055u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7745055u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967238u+r5),7745056u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967238u+r5),z,7745056u);}
ST(u32,4,(4294967196u+r5),r0,7745059u);
r1=r0;
L762e28:steps+=17;
r7=LD(u16,2,(10u+r1),7745064u);
r2=LD(u32,4,(4294967274u+r5),7745068u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
r6=32767u;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967224u+r5),r0,7745086u);
ST(u32,4,(4294967280u+r5),r0,7745089u);
ST(u32,4,(4294967284u+r5),r0,7745092u);
ST(u32,4,(4294967288u+r5),r0,7745095u);
{u32 x=r1,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r7+(r2<<0));
r0=((r0>>0)&65535u);
if(!cf)goto L763062;
L762e5f:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L763062;
L762e68:steps+=2;
{u32 x=((r0>>0)&65535u),y=(49149u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L763062;
L762e72:steps+=2;
{u32 x=((r0>>0)&65535u),y=(16319u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L762e88;
L762e78:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,7745146u);
ST(u32,4,(4294967268u+r5),r0,7745149u);
ST(u32,4,(4294967264u+r5),r0,7745152u);
goto L76307e;
L762e88:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762eac;
L762e8f:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7745168u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762eac;
L762e99:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7745177u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762eac;
L762e9e:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7745182u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762eac;
L762ea3:steps+=2;
ST(u16,2,(4294967274u+r5),((r6>>0)&65535u),7745187u);
goto L76307e;
L762eac:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762ed5;
L762eb1:steps+=4;
r2=LD(u32,4,(4294967196u+r5),7745201u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r2),7745205u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762ed5;
L762ebe:steps+=2;
{u32 x=LD(u32,4,(4u+r2),7745214u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762ed5;
L762ec3:steps+=2;
{u32 x=LD(u32,4,(0u+r2),7745219u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762ed5;
L762ec7:steps+=4;
ST(u32,4,(4294967272u+r5),r6,7745223u);
ST(u32,4,(4294967268u+r5),r6,7745226u);
ST(u32,4,(4294967264u+r5),r6,7745229u);
goto L76307e;
L762ed5:steps+=4;
r7=(4294967284u+r5);
ST(u32,4,(4294967204u+r5),r6,7745240u);
ST(u32,4,(4294967228u+r5),r7,7745243u);
ST(u32,4,(4294967232u+r5),5u,7745246u);
L762ee5:steps+=6;
r2=LD(u32,4,(4294967204u+r5),7745253u);
r6=LD(u32,4,(4294967232u+r5),7745256u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r6,7745263u);
if(((sf^of)|zf))goto L762f4c;
L762ef4:steps+=5;
r2=(4294967264u+r5+(r2<<0));
ST(u32,4,(4294967208u+r5),r2,7745272u);
r2=LD(u32,4,(4294967196u+r5),7745275u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967212u+r5),r2,7745281u);
L762f04:steps+=10;
r2=LD(u32,4,(4294967208u+r5),7745284u);
r6=LD(u32,4,(4294967212u+r5),7745287u);
r6=LD(u16,2,(0u+r6),7745290u);
r2=LD(u16,2,(0u+r2),7745293u);
r7=LD(u32,4,(4294967292u+r7),7745296u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(4294967184u+r5),7745302u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967184u+r5),z,7745302u);}
r6=(0u+r7+(r2<<0));
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L762f25;
L762f21:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L762f2c;
L762f25:steps+=1;
ST(u32,4,(4294967184u+r5),1u,7745317u);
L762f2c:steps+=4;
{u32 x=LD(u32,4,(4294967184u+r5),7745324u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967228u+r5),7745328u);
ST(u32,4,(4294967292u+r7),r6,7745331u);
if(zf)goto L762f3b;
L762f38:steps+=1;
{u32 x=LD(u16,2,(0u+r7),7745336u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r7),z,7745336u);}
L762f3b:steps+=5;
{u32 x=LD(u32,4,(4294967208u+r5),7745339u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,7745339u);}
{u32 x=LD(u32,4,(4294967212u+r5),7745343u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7745343u);}
{u32 x=LD(u32,4,(4294967216u+r5),7745347u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7745347u);}
{u32 x=LD(u32,4,(4294967216u+r5),7745350u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7745284u;goto out_flags;}goto L762f04;}
L762f4c:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967204u+r5),7745358u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7745358u);}
{u32 x=LD(u32,4,(4294967232u+r5),7745361u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7745361u);}
{u32 x=LD(u32,4,(4294967232u+r5),7745364u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r7,7745368u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7745253u;goto out_flags;}goto L762ee5;}
L762f5d:steps+=3;
{u32 x=r0,y=(49154u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L762fa2;
L762f67:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7745383u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L762f9d;
L762f70:steps+=16;
r2=LD(u32,4,(4294967280u+r5),7745392u);
r7=LD(u32,4,(4294967284u+r5),7745395u);
r6=LD(u32,4,(4294967284u+r5),7745398u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967280u+r5),7745401u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7745401u);}}
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(4294967288u+r5),7745411u);
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,7745429u);
ST(u32,4,(4294967288u+r5),r2,7745432u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7745383u;goto out_flags;}goto L762f67;}
L762f9d:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L762ff4;
L762fa2:steps+=3;
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L762ff4;
L762fac:steps+=5;
r2=r0;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=((r2>>0)&65535u);
ST(u32,4,(4294967228u+r5),r2,7745459u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L762fb8:steps+=2;
{u32 x=LD(u8,1,(4294967280u+r5),7745464u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762fc1;
L762fbe:steps+=1;
{u32 x=LD(u32,4,(4294967224u+r5),7745470u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967224u+r5),z,7745470u);}
L762fc1:steps+=15;
r2=LD(u32,4,(4294967288u+r5),7745473u);
r7=LD(u32,4,(4294967284u+r5),7745476u);
r6=LD(u32,4,(4294967284u+r5),7745479u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),7745482u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7745482u);}}
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(4294967280u+r5),7745492u);
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967228u+r5),7745502u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967228u+r5),z,7745502u);}
ST(u32,4,(4294967284u+r5),r7,7745505u);
ST(u32,4,(4294967280u+r5),r2,7745508u);
if(!zf){if(steps>=X->end){pc=7745464u;goto out_flags;}goto L762fb8;}
L762fe9:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),7745513u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L762ff4;
L762fef:steps+=1;
{u32 x=LD(u16,2,(4294967280u+r5),7745519u),y=(1u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967280u+r5),z,7745519u);}
L762ff4:steps+=2;
{u32 x=LD(u16,2,(4294967280u+r5),7745524u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L76300d;
L762ffc:steps+=4;
r2=LD(u32,4,(4294967280u+r5),7745532u);
{u32 x=r2,y=(131071u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(98304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763040;
L76300d:steps+=2;
{u32 x=LD(u32,4,(4294967282u+r5),7745549u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76303d;
L763013:steps+=3;
{u32 x=LD(u32,4,(4294967282u+r5),7745555u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967282u+r5),z,7745555u);}
{u32 x=LD(u32,4,(4294967286u+r5),7745559u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763038;
L76301d:steps+=3;
{u32 x=LD(u32,4,(4294967286u+r5),7745565u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967286u+r5),z,7745565u);}
{u32 x=LD(u16,2,(4294967290u+r5),7745569u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763032;
L763029:steps+=3;
ST(u16,2,(4294967290u+r5),32768u,7745577u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L763040;
L763032:steps+=2;
{u32 x=LD(u16,2,(4294967290u+r5),7745586u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967290u+r5),z,7745586u);}
goto L763040;
L763038:steps+=2;
{u32 x=LD(u32,4,(4294967286u+r5),7745592u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967286u+r5),z,7745592u);}
goto L763040;
L76303d:steps+=1;
{u32 x=LD(u32,4,(4294967282u+r5),7745597u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967282u+r5),z,7745597u);}
L763040:steps+=2;
{u32 x=((r0>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L763062;
L763046:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967282u+r5),7745606u)))<<0)&65535u);
ST(u16,2,(4294967264u+r5),((r2>>0)&65535u),7745610u);
r2=LD(u32,4,(4294967284u+r5),7745614u);
L763051:steps+=6;
ST(u32,4,(4294967266u+r5),r2,7745617u);
r2=LD(u32,4,(4294967288u+r5),7745620u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967270u+r5),r2,7745625u);
ST(u16,2,(4294967274u+r5),((r0>>0)&65535u),7745628u);
goto L76307e;
L763062:steps+=7;
{u32 y=((r1>>0)&65535u),z=(0u-y)&65535u;cf=y!=0;of=((y&z)>>15)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7745639u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7745639u);}
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147450880u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7745655u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7745655u);}
ST(u32,4,(4294967272u+r5),r1,7745659u);
L76307e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7745009u;goto out_flags;}goto L762df1;}
L763086:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763088:steps+=5;
r1=LD(u32,4,(4294967272u+r5),7745672u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r1>>0)&65535u),y=(16383u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=32767u;
if(cf)goto L7632e8;
L76309e:steps+=16;
r6=LD(u32,4,(4294967258u+r5),7745694u);
{u32 x=LD(u32,4,(4294967220u+r5),7745697u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967220u+r5),z,7745697u);}
r2=((r1>>0)&65535u);
r1=r6;
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r6+(r2<<0));
ST(u32,4,(4294967208u+r5),r0,7745723u);
ST(u32,4,(4294967280u+r5),r0,7745726u);
ST(u32,4,(4294967284u+r5),r0,7745729u);
ST(u32,4,(4294967288u+r5),r0,7745732u);
r7=((r7>>0)&65535u);
if(!cf)goto L7632ce;
L7630d0:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7632ce;
L7630d9:steps+=2;
{u32 x=((r7>>0)&65535u),y=(49149u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7632ce;
L7630e4:steps+=2;
{u32 x=((r7>>0)&65535u),y=(16319u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7630f3;
L7630eb:steps+=2;
ST(u32,4,(4294967272u+r5),r0,7745771u);
goto L7632e2;
L7630f3:steps+=2;
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763115;
L7630f8:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7745785u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763115;
L763102:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7745794u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763115;
L763107:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7745799u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763115;
L76310c:steps+=2;
ST(u16,2,(4294967274u+r5),((r0>>0)&65535u),7745804u);
goto L7632e8;
L763115:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76312e;
L76311a:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967256u+r5),7745819u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76312e;
L763124:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),7745828u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76312e;
L763129:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7745833u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7745771u;goto out_flags;}goto L7630eb;}
L76312e:steps+=3;
{u32 x=LD(u32,4,(4294967212u+r5),7745838u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7745838u);}
r0=(4294967284u+r5);
ST(u32,4,(4294967232u+r5),5u,7745845u);
L76313c:steps+=6;
r2=LD(u32,4,(4294967212u+r5),7745852u);
r6=LD(u32,4,(4294967232u+r5),7745855u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r6,7745862u);
if(((sf^of)|zf))goto L76319d;
L76314b:steps+=4;
r6=(4294967256u+r5);
r2=(4294967264u+r5+(r2<<0));
ST(u32,4,(4294967204u+r5),r6,7745874u);
ST(u32,4,(4294967224u+r5),r2,7745877u);
L763158:steps+=10;
r2=LD(u32,4,(4294967204u+r5),7745880u);
r6=LD(u32,4,(4294967224u+r5),7745883u);
r6=LD(u16,2,(0u+r6),7745886u);
r2=LD(u16,2,(0u+r2),7745889u);
{u32 x=LD(u32,4,(4294967228u+r5),7745892u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967228u+r5),z,7745892u);}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=LD(u32,4,(4294967292u+r0),7745899u);
r3=(0u+r6+(r2<<0));
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L763179;
L763175:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L763180;
L763179:steps+=1;
ST(u32,4,(4294967228u+r5),1u,7745913u);
L763180:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7745920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r0),r3,7745924u);
if(zf)goto L76318c;
L763189:steps+=1;
{u32 x=LD(u16,2,(0u+r0),7745929u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,7745929u);}
L76318c:steps+=5;
{u32 x=LD(u32,4,(4294967224u+r5),7745932u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967224u+r5),z,7745932u);}
{u32 x=LD(u32,4,(4294967204u+r5),7745936u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7745936u);}
{u32 x=LD(u32,4,(4294967216u+r5),7745940u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7745940u);}
{u32 x=LD(u32,4,(4294967216u+r5),7745943u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7745880u;goto out_flags;}goto L763158;}
L76319d:steps+=6;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967212u+r5),7745951u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7745951u);}
{u32 x=LD(u32,4,(4294967232u+r5),7745954u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7745954u);}
{u32 x=LD(u32,4,(4294967232u+r5),7745957u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7745852u;goto out_flags;}goto L76313c;}
L7631ab:steps+=4;
{u32 x=r7,y=(49154u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7631f4;
L7631b8:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7745976u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7631ef;
L7631c1:steps+=16;
r2=LD(u32,4,(4294967280u+r5),7745985u);
r3=LD(u32,4,(4294967284u+r5),7745988u);
r6=LD(u32,4,(4294967284u+r5),7745991u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967280u+r5),7745994u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7745994u);}}
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(4294967288u+r5),7746004u);
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r3,7746023u);
ST(u32,4,(4294967288u+r5),r2,7746026u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7745976u;goto out_flags;}goto L7631b8;}
L7631ef:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L763243;
L7631f4:steps+=3;
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L763243;
L7631ff:steps+=4;
r0=r7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=((r0>>0)&65535u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L763208:steps+=2;
{u32 x=LD(u8,1,(4294967280u+r5),7746056u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763211;
L76320e:steps+=1;
{u32 x=LD(u32,4,(4294967208u+r5),7746062u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,7746062u);}
L763211:steps+=15;
r2=LD(u32,4,(4294967288u+r5),7746065u);
r3=LD(u32,4,(4294967284u+r5),7746068u);
r6=LD(u32,4,(4294967284u+r5),7746071u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967288u+r5),7746074u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7746074u);}}
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(4294967280u+r5),7746084u);
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r3,7746095u);
ST(u32,4,(4294967280u+r5),r2,7746098u);
if(!zf){if(steps>=X->end){pc=7746056u;goto out_flags;}goto L763208;}
L763237:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967208u+r5),7746105u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763243;
L76323e:steps+=1;
{u32 x=LD(u16,2,(4294967280u+r5),7746110u),y=(1u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967280u+r5),z,7746110u);}
L763243:steps+=2;
{u32 x=LD(u16,2,(4294967280u+r5),7746115u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L76325c;
L76324b:steps+=4;
r2=LD(u32,4,(4294967280u+r5),7746123u);
{u32 x=r2,y=(131071u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(98304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76328d;
L76325c:steps+=2;
{u32 x=LD(u32,4,(4294967282u+r5),7746140u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76328a;
L763262:steps+=3;
{u32 x=LD(u32,4,(4294967286u+r5),7746146u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967282u+r5),r0,7746150u);
if(!zf)goto L763285;
L76326b:steps+=3;
{u32 x=LD(u16,2,(4294967290u+r5),7746155u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967286u+r5),r0,7746161u);
if(!zf)goto L76327f;
L763276:steps+=3;
ST(u16,2,(4294967290u+r5),32768u,7746166u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L76328d;
L76327f:steps+=2;
{u32 x=LD(u16,2,(4294967290u+r5),7746175u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967290u+r5),z,7746175u);}
goto L76328d;
L763285:steps+=2;
{u32 x=LD(u32,4,(4294967286u+r5),7746181u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967286u+r5),z,7746181u);}
goto L76328d;
L76328a:steps+=1;
{u32 x=LD(u32,4,(4294967282u+r5),7746186u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967282u+r5),z,7746186u);}
L76328d:steps+=2;
{u32 x=((r7>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7632b2;
L763294:steps+=7;
{u32 y=((r1>>0)&65535u),z=(0u-y)&65535u;cf=y!=0;of=((y&z)>>15)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u32,4,(4294967268u+r5),r0,7746199u);
ST(u32,4,(4294967264u+r5),r0,7746202u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147450880u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r5),r1,7746219u);
L7632ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7632e8;
L7632b2:steps+=9;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967282u+r5),7746226u)))<<0)&65535u);
ST(u16,2,(4294967264u+r5),((r0>>0)&65535u),7746230u);
r0=LD(u32,4,(4294967284u+r5),7746234u);
ST(u32,4,(4294967266u+r5),r0,7746237u);
r0=LD(u32,4,(4294967288u+r5),7746240u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967270u+r5),r0,7746245u);
ST(u16,2,(4294967274u+r5),((r7>>0)&65535u),7746248u);
{if(steps>=X->end){pc=7746222u;goto out_flags;}goto L7632ae;}
L7632ce:steps+=5;
{u32 y=((r1>>0)&65535u),z=(0u-y)&65535u;cf=y!=0;of=((y&z)>>15)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147450880u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r5),r1,7746271u);
L7632e2:steps+=2;
ST(u32,4,(4294967268u+r5),r0,7746274u);
ST(u32,4,(4294967264u+r5),r0,7746277u);
L7632e8:steps+=5;
{u32 x=LD(u8,1,(24u+r5),7746280u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4294967200u+r5),7746284u);
r1=LD(u32,4,(4294967220u+r5),7746287u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),7746290u);
if(zf)goto L763329;
L7632f7:steps+=4;
r1=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=LD(u32,4,(20u+r5),7746298u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7746298u);}
{u32 x=LD(u32,4,(20u+r5),7746301u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L763329;
L763302:steps+=11;
{u32 x=LD(u16,2,(0u+r2),7746306u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r2),z,7746306u);}
{u32 x=LD(u16,2,(4294967188u+r5),7746310u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(3u+r2),1u,7746316u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(2u+r2),((r0>>0)&255u),7746329u);
ST(u8,1,(4u+r2),48u,7746332u);
ST(u8,1,(5u+r2),0u,7746336u);
{if(steps>=X->end){pc=7744728u;goto out_flags;}goto L762cd8;}
L763329:steps+=4;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,7746345u);r4=p;}
{u32 x=LD(u32,4,r4,7746347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(20u+r5),7746348u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L763334;
L763331:steps+=1;
ST(u32,4,(20u+r5),r1,7746353u);
L763334:steps+=6;
r6=LD(u32,4,(4294967272u+r5),7746356u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7746362u);r4=p;}
{u32 x=r6,y=(16382u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(4294967274u+r5),((r0>>0)&65535u),7746370u);
{u32 x=LD(u32,4,r4,7746374u);r4+=4;r3=x;}
L763347:steps+=15;
r0=LD(u32,4,(4294967264u+r5),7746375u);
r7=LD(u32,4,(4294967268u+r5),7746378u);
r1=LD(u32,4,(4294967268u+r5),7746381u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967264u+r5),7746384u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7746384u);}}
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4294967272u+r5),7746394u);
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r7,7746405u);
ST(u32,4,(4294967272u+r5),r0,7746408u);
if(!zf){if(steps>=X->end){pc=7746375u;goto out_flags;}goto L763347;}
L76336d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7633a3;
L763371:steps+=3;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(((sf^of)|zf))goto L7633a3;
L76337b:steps+=16;
r0=LD(u32,4,(4294967272u+r5),7746427u);
r7=LD(u32,4,(4294967268u+r5),7746430u);
r1=LD(u32,4,(4294967268u+r5),7746433u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967272u+r5),7746436u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7746436u);}}
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4294967264u+r5),7746446u);
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r7,7746459u);
ST(u32,4,(4294967264u+r5),r0,7746462u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7746427u;goto out_flags;}goto L76337b;}
L7633a3:steps+=7;
r0=LD(u32,4,(20u+r5),7746467u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r2);
ST(u32,4,(4294967232u+r5),r3,7746476u);
ST(u32,4,(4294967220u+r5),r0,7746479u);
if(((sf^of)|zf))goto L76346d;
L7633b8:steps+=30;
r2=LD(u32,4,(4294967264u+r5),7746488u);
r0=LD(u32,4,(4294967268u+r5),7746491u);
r6=(4294967264u+r5);
r7=(4294967236u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7746500u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7746500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7746501u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7746501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7746502u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7746502u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967264u+r5),7746503u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7746503u);}}
r7=LD(u32,4,(4294967264u+r5),7746506u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967264u+r5),7746509u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7746509u);}}
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(4294967272u+r5),7746520u);
r6=r0;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
r6=(0u+r1+(r1<<0));
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+r2+(r2<<0));
r2=LD(u32,4,(4294967236u+r5),7746543u);
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4294967264u+r5),7746551u);
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(0u+r2+(r0<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L763407;
L763403:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L76341f;
L763407:steps+=4;
r0=(1u+r6);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L763415;
L763410:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L763418;
L763415:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763418:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L76341f;
L76341e:steps+=1;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L76341f:steps+=5;
r0=LD(u32,4,(4294967240u+r5),7746591u);
r2=(0u+r0+(r6<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r2,7746599u);
if(cf)goto L763430;
L76342c:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L763431;
L763430:steps+=1;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L763431:steps+=21;
{u32 x=r1,y=(LD(u32,4,(4294967244u+r5),7746609u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(0u+r7+(r7<<0));
ST(u32,4,(4294967264u+r5),r6,7746622u);
r6=LD(u32,4,(4294967228u+r5),7746625u);
ST(u32,4,(4294967272u+r5),r1,7746628u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r7;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r3),((r1>>0)&255u),7746646u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967220u+r5),7746649u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967220u+r5),z,7746649u);}
{u32 x=LD(u32,4,(4294967220u+r5),7746652u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r6,7746656u);
ST(u8,1,(4294967275u+r5),0u,7746659u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7746488u;goto out_flags;}goto L7633b8;}
L76346d:steps+=5;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7746670u)))<<0)&255u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(53u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L763483;
L763475:steps+=2;
r1=LD(u32,4,(4294967232u+r5),7746677u);
goto L7634be;
L76347a:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7746682u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763488;
L76347f:steps+=2;
ST(u8,1,(0u+r3),48u,7746687u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L763483:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4294967232u+r5),7746691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7746682u;goto out_flags;}goto L76347a;}
L763488:steps+=3;
{u32 x=r3,y=(LD(u32,4,(4294967232u+r5),7746696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967200u+r5),7746699u);
if(!cf)goto L763494;
L763490:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u16,2,(0u+r0),7746705u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,7746705u);}
L763494:steps+=1;
{u32 x=LD(u8,1,(0u+r3),7746708u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,7746708u);}
L763496:steps+=6;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(u32)(i32)(i8)(((r3>>0)&255u));
ST(u8,1,(3u+r0),((r3>>0)&255u),7746718u);
ST(u8,1,(4u+r1+(r0<<0)),0u,7746721u);
r0=LD(u32,4,(4294967180u+r5),7746726u);
L7634a9:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7746729u);
{u32 x=LD(u32,4,r4,7746732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7746733u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7746736u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7746742u,7746737u);r4=p;pc=t;goto out;}
L7634b6:steps+=2;
r4=r5;r5=LD(u32,4,r4,7746742u);r4+=4;
{pc=LD(u32,4,r4,7746743u);r4+=4;goto out;}
L7634b8:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7746744u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7634c2;
L7634bd:steps+=1;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7634be:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7746744u;goto out_flags;}goto L7634b8;}
L7634c2:steps+=3;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967200u+r5),7746756u);
if(!cf){if(steps>=X->end){pc=7746710u;goto out_flags;}goto L763496;}
L7634c9:steps+=11;
{u32 x=LD(u16,2,(0u+r0),7746761u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,7746761u);}
{u32 x=LD(u16,2,(4294967188u+r5),7746765u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(3u+r0),1u,7746771u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r2>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(13u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(2u+r0),((r2>>0)&255u),7746786u);
ST(u8,1,(0u+r1),48u,7746789u);
ST(u8,1,(5u+r0),0u,7746792u);
{if(steps>=X->end){pc=7744728u;goto out_flags;}goto L762cd8;}
L76356a:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763572;
L76356f:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763572:steps+=2;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76357a;
L763577:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76357a:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763582;
L76357f:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763582:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76358a;
L763587:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76358a:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763594;
L76358f:steps+=1;
{u32 x=r0,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763594:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7746964u);r4=p;}
r2=((r3>>0)&65535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7746968u);r4=p;}
r1=r2;
r6=3072u;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7746978u);r4=p;}
r7=768u;
r5=512u;
if(zf)goto L7635d0;
L7635af:steps+=2;
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7635cb;
L7635b7:steps+=2;
{u32 x=r1,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7635c7;
L7635bf:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7635d0;
L7635c3:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7635d0;
L7635c7:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7635d0;
L7635cb:steps+=1;
{u32 x=r0,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7635d0:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L7635df;
L7635d4:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7635e4;
L7635d8:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7635e4;
L7635df:steps+=1;
{u32 x=r0,y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7635e4:steps+=5;
{u32 x=((r3>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7747049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7747050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7747051u);r4+=4;r5=x;}
if(zf)goto L7635f3;
L7635ee:steps+=1;
{u32 x=r0,y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7635f3:steps+=1;
{pc=LD(u32,4,r4,7747059u);r4+=4;goto out;}
L7635f4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7635fc;
L7635fb:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7635fc:steps+=2;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763604;
L763601:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763604:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76360c;
L763609:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76360c:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763614;
L763611:steps+=1;
{u32 x=r0,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763614:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76361c;
L763619:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76361c:steps+=2;
{u32 x=r3,y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763627;
L763624:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763627:steps+=6;
r1=r3;
r2=768u;
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7747120u);r4=p;}
r6=512u;
if(zf)goto L76365b;
L763638:steps+=2;
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763656;
L763640:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76364f;
L763644:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76365b;
L763648:steps+=2;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L76365b;
L76364f:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L76365b;
L763656:steps+=1;
{u32 x=r0,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76365b:steps+=3;
r1=r3;
{u32 x=r1,y=(196608u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L763671;
L763665:steps+=2;
{u32 x=r1,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763673;
L76366d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L763673;
L763671:steps+=1;
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763673:steps+=3;
{u32 x=r3,y=(262144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7747193u);r4+=4;r6=x;}
if(zf)goto L763681;
L76367c:steps+=1;
{u32 x=r0,y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763681:steps+=1;
{pc=LD(u32,4,r4,7747201u);r4+=4;goto out;}
L763695:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76369d;
L76369a:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76369d:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7636a5;
L7636a2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7636a5:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7636ad;
L7636aa:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7636ad:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7636b5;
L7636b2:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7636b5:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7636bf;
L7636ba:steps+=1;
{u32 x=r0,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7636bf:steps+=1;
{pc=LD(u32,4,r4,7747263u);r4+=4;goto out;}
L7636c9:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7747273u);r4=p;}
r3=512u;
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7747281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7747282u);r4=p;}
if(zf)goto L7636d8;
L7636d5:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7636d8:steps+=2;
{u32 x=((r1>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7636e2;
L7636df:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7636e2:steps+=2;
{u32 x=((r1>>0)&65535u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7636ec;
L7636e9:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7636ec:steps+=2;
{u32 x=((r1>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7636f6;
L7636f3:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7636f6:steps+=3;
r7=256u;
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763704;
L7636ff:steps+=1;
{u32 x=r0,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763704:steps+=4;
r2=r1;
r6=24576u;
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L763730;
L76370f:steps+=2;
{u32 x=r2,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76372e;
L763717:steps+=2;
{u32 x=r2,y=(16384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76372a;
L76371f:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763730;
L763723:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L763730;
L76372a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L763730;
L76372e:steps+=1;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763730:steps+=6;
{u32 x=LD(u32,4,r4,7747376u);r4+=4;r7=x;}
{u32 x=r1,y=(32832u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7747386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7747387u);r4+=4;r3=x;}
if(zf)goto L763757;
L76373e:steps+=2;
{u32 x=r1,y=(32704u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L763751;
L763746:steps+=2;
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L76375c;
L76374b:steps+=2;
{u32 x=r0,y=(16777216u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7747408u);r4+=4;goto out;}
L763751:steps+=2;
{u32 x=r0,y=(50331648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7747414u);r4+=4;goto out;}
L763757:steps+=1;
{u32 x=r0,y=(33554432u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76375c:steps+=1;
{pc=LD(u32,4,r4,7747420u);r4+=4;goto out;}
L76375d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763769;
L763764:steps+=1;
r0=128u;
L763769:steps+=6;
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7747436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7747437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7747438u);r4=p;}
r3=512u;
if(zf)goto L763778;
L763776:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763778:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763782;
L76377d:steps+=1;
{u32 x=r0,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763782:steps+=2;
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76378c;
L763787:steps+=1;
{u32 x=r0,y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76378c:steps+=2;
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763796;
L763791:steps+=1;
{u32 x=r0,y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763796:steps+=3;
{u32 x=r2,y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=256u;
if(zf)goto L7637a5;
L7637a3:steps+=1;
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7637a5:steps+=4;
r1=r2;
r6=768u;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L7637cf;
L7637b0:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7637ca;
L7637b4:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7637c3;
L7637b8:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7637cf;
L7637bc:steps+=2;
{u32 x=r0,y=(24576u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7637cf;
L7637c3:steps+=2;
{u32 x=r0,y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7637cf;
L7637ca:steps+=1;
{u32 x=r0,y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7637cf:steps+=7;
r1=50331648u;
{u32 x=LD(u32,4,r4,7747540u);r4+=4;r7=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16777216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7747549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7747550u);r4+=4;r3=x;}
if(zf)goto L7637f7;
L7637e1:steps+=2;
{u32 x=r2,y=(33554432u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7637f3;
L7637e9:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7637fc;
L7637ed:steps+=2;
{u32 x=r0,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7747570u);r4+=4;goto out;}
L7637f3:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7747574u);r4+=4;goto out;}
L7637f7:steps+=1;
{u32 x=r0,y=(32832u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7637fc:steps+=1;
{pc=LD(u32,4,r4,7747580u);r4+=4;goto out;}
L763810:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763818;
L763815:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763818:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763820;
L76381d:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763820:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763828;
L763825:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763828:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763830;
L76382d:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763830:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76383a;
L763835:steps+=1;
{u32 x=r0,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76383a:steps+=1;
{pc=LD(u32,4,r4,7747642u);r4+=4;goto out;}
L763967:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76396f;
L76396c:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76396f:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763977;
L763974:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763977:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76397f;
L76397c:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76397f:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763987;
L763984:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763987:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763991;
L76398c:steps+=1;
{u32 x=r0,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L763991:steps+=2;
{u32 x=LD(u32,4,r4,7747985u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7747986u);r4+=4;goto out;}
L763f40:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7749443u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7749444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7749445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7749446u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7749447u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7749447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7749448u;if(X->exec(X->cpu,40,67113158967316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7749448u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(20u+r4),7749452u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763f5a;
L763f57:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7749463u);r4=p;}
{u32 x=LD(u32,4,r4,7749465u);r4+=4;r2=x;}
L763f5a:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763f62;
L763f5f:steps+=1;
{u32 x=r2,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763f62:steps+=2;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763f6a;
L763f67:steps+=1;
{u32 x=r2,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763f6a:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763f72;
L763f6f:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763f72:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763f7a;
L763f77:steps+=1;
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763f7a:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763f85;
L763f7f:steps+=1;
{u32 x=r2,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763f85:steps+=7;
r1=((r3>>0)&65535u);
r0=r1;
r7=3072u;
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=768u;
r6=512u;
if(zf)goto L763fbd;
L763f9d:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763fb7;
L763fa4:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763fb3;
L763fab:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763fbd;
L763faf:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L763fbd;
L763fb3:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L763fbd;
L763fb7:steps+=1;
{u32 x=r2,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763fbd:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L763fcd;
L763fc1:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L763fd3;
L763fc5:steps+=2;
{u32 x=r2,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L763fd3;
L763fcd:steps+=1;
{u32 x=r2,y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763fd3:steps+=2;
{u32 x=((r3>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L763fe0;
L763fda:steps+=1;
{u32 x=r2,y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L763fe0:steps+=10;
r6=LD(u32,4,(40u+r4),7749600u);
r1=LD(u32,4,(36u+r4),7749604u);
r0=r6;
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7749620u);
if(zf)goto L7640a8;
L763ffe:steps+=2;
r3=r0;
{u32 t=7747060u,p=r4-4;ST(u32,4,p,7749637u,7749632u);r4=p;pc=t;goto out;}
L764005:steps+=9;
r0=((r0>>0)&65535u);
ST(u32,4,(16u+r4),r0,7749640u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7749644u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7749644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7749648u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7749648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7749649u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7749649u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(16u+r4),7749653u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L764023;
L764020:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7749664u);r4=p;}
{u32 x=LD(u32,4,r4,7749666u);r4+=4;r2=x;}
L764023:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76402b;
L764028:steps+=1;
{u32 x=r2,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L76402b:steps+=2;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L764033;
L764030:steps+=1;
{u32 x=r2,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L764033:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76403b;
L764038:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L76403b:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L764043;
L764040:steps+=1;
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L764043:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76404e;
L764048:steps+=1;
{u32 x=r2,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L76404e:steps+=4;
r1=((r3>>0)&65535u);
r0=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L76407b;
L764057:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L764075;
L76405e:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76406d;
L764065:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L76407b;
L764069:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L76407b;
L76406d:steps+=2;
{u32 x=r2,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L76407b;
L764075:steps+=1;
{u32 x=r2,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L76407b:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L76408f;
L76407f:steps+=2;
{u32 x=r1,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L764095;
L764087:steps+=2;
{u32 x=r2,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L764095;
L76408f:steps+=1;
{u32 x=r2,y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L764095:steps+=2;
{u32 x=((r3>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7640a2;
L76409c:steps+=1;
{u32 x=r2,y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7640a2:steps+=2;
r0=r2;
ST(u32,4,(28u+r4),r2,7749796u);
L7640a8:steps+=2;
{u32 x=LD(u32,4,(8835696u),7749800u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76423b;
L7640b5:steps+=3;
{u32 x=r6,y=(50856735u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
X->fpc=7749821u;X->fault=2;goto fault;
L7640c2:steps+=4;
r0=LD(u32,4,(24u+r4),7749826u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L7640cf;
L7640cc:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7749836u);r4=p;}
{u32 x=LD(u32,4,r4,7749838u);r4+=4;r6=x;}
L7640cf:steps+=2;
{u32 x=((r0>>0)&65535u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7640d8;
L7640d5:steps+=1;
{u32 x=r6,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7640d8:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7640e1;
L7640de:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7640e1:steps+=2;
{u32 x=((r0>>0)&65535u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7640ea;
L7640e7:steps+=1;
{u32 x=r6,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7640ea:steps+=2;
{u32 x=((r0>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7640f3;
L7640f0:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7640f3:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7640ff;
L7640f9:steps+=1;
{u32 x=r6,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7640ff:steps+=4;
r1=r0;
r5=24576u;
{u32 x=r1,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L764134;
L76410a:steps+=2;
{u32 x=r1,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76412e;
L764112:steps+=2;
{u32 x=r1,y=(16384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L764126;
L76411a:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L764134;
L76411e:steps+=2;
{u32 x=r6,y=(768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L764134;
L764126:steps+=2;
{u32 x=r6,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L764134;
L76412e:steps+=1;
{u32 x=r6,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L764134:steps+=4;
r3=32832u;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L76415c;
L764140:steps+=2;
{u32 x=r0,y=(32704u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L764154;
L764147:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L764162;
L76414c:steps+=2;
{u32 x=r6,y=(16777216u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L764162;
L764154:steps+=2;
{u32 x=r6,y=(50331648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L764162;
L76415c:steps+=1;
{u32 x=r6,y=(33554432u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L764162:steps+=7;
r2=r7;
{u32 x=r7,y=(LD(u32,4,(36u+r4),7749988u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=~(r2);
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L764179;
L764172:steps+=2;
r0=r6;
goto L764224;
L764179:steps+=1;
{u32 t=7747421u,p=r4-4;ST(u32,4,p,7750014u,7750009u);r4=p;pc=t;goto out;}
L76417e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7750014u);r4=p;}
ST(u32,4,(44u+r4),r0,7750015u);
{u32 t=7681846u,p=r4-4;ST(u32,4,p,7750024u,7750019u);r4=p;pc=t;goto out;}
L764188:steps+=2;
{u32 x=LD(u32,4,r4,7750024u);r4+=4;r1=x;}
X->fpc=7750025u;X->fault=2;goto fault;
L76418e:steps+=4;
r0=LD(u32,4,(40u+r4),7750030u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L76419b;
L764198:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7750040u);r4=p;}
{u32 x=LD(u32,4,r4,7750042u);r4+=4;r2=x;}
L76419b:steps+=3;
r7=512u;
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7641a7;
L7641a4:steps+=1;
{u32 x=r2,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7641a7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7641b0;
L7641ad:steps+=1;
{u32 x=r2,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7641b0:steps+=2;
{u32 x=((r0>>0)&65535u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7641b9;
L7641b6:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7641b9:steps+=2;
{u32 x=((r0>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7641c2;
L7641bf:steps+=1;
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7641c2:steps+=3;
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7641d1;
L7641cb:steps+=1;
{u32 x=r2,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7641d1:steps+=3;
r1=r0;
{u32 x=r1,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L7641f9;
L7641d7:steps+=2;
{u32 x=r1,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7641f7;
L7641df:steps+=2;
{u32 x=r1,y=(16384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7641f3;
L7641e7:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7641f9;
L7641eb:steps+=2;
{u32 x=r2,y=(768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L7641f9;
L7641f3:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L7641f9;
L7641f7:steps+=1;
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7641f9:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L76421c;
L764200:steps+=2;
{u32 x=r0,y=(32704u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L764214;
L764207:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L764222;
L76420c:steps+=2;
{u32 x=r2,y=(16777216u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L764222;
L764214:steps+=2;
{u32 x=r2,y=(50331648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L764222;
L76421c:steps+=1;
{u32 x=r2,y=(33554432u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L764222:steps+=1;
r0=r2;
L764224:steps+=6;
r1=LD(u32,4,(28u+r4),7750180u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(525087u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L76423b;
L764236:steps+=1;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L76423b:steps+=6;
{u32 x=LD(u32,4,r4,7750203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7750204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7750205u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7750206u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7750210u);r4+=4;goto out;}
L76457a:steps+=2;
{u32 x=((r0>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L764592;
L764580:steps+=6;
r0=LD(u32,4,(8u+r4),7751040u);
ST(u32,4,(8u+r6),r0,7751044u);
ST(u16,2,(0u+r6),10u,7751047u);
r0=r6;
{u32 x=LD(u32,4,r4,7751054u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7751055u);r4+=12;goto out;}
L764592:steps+=2;
{u32 x=((r0>>0)&65535u),y=(11u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7645ad;
L764598:steps+=8;
r1=LD(u32,4,(8u+r4),7751064u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r6),((r0>>0)&65535u),7751070u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(8u+r6),((r1>>0)&65535u),7751075u);
r0=r6;
{u32 x=LD(u32,4,r4,7751081u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7751082u);r4+=12;goto out;}
L7645ad:steps+=6;
r2=LD(u32,4,(8u+r4),7751085u);
ST(u16,2,(0u+r6),3u,7751089u);
ST(u32,4,(8u+r6),r2,7751094u);
r0=r6;
{u32 x=LD(u32,4,r4,7751099u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7751100u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
