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
u32 a1_f745624(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7624228u:goto L745624;
case 7624251u:goto L74563b;
case 7624255u:goto L74563f;
case 7624278u:goto L745656;
case 7624285u:goto L74565d;
case 7624287u:goto L74565f;
case 7624292u:goto L745664;
case 7624324u:goto L745684;
case 7624325u:goto L745685;
default:goto out_flags;}
L745624:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7624228u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7624230u),p=r4-4;ST(u32,4,p,x,7624230u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7624234u),p=r4-4;ST(u32,4,p,x,7624234u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7624238u),p=r4-4;ST(u32,4,p,x,7624238u);r4=p;}
{u32 x=LD(u32,4,(32u+r4),7624242u),p=r4-4;ST(u32,4,p,x,7624242u);r4=p;}
{u32 t=7623527u,p=r4-4;ST(u32,4,p,7624251u,7624246u);r4=p;pc=t;goto out;}
L74563b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7624254u);r4+=4;goto out;}
L74563f:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7624255u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8536136u),7624258u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7624265u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7624267u),p=r4-4;ST(u32,4,p,x,7624267u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7624270u),p=r4-4;ST(u32,4,p,x,7624270u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7624273u),p=r4-4;ST(u32,4,p,x,7624273u);r4=p;}
if(!zf)goto L74565d;
L745656:steps+=2;
{u32 x=8476640u,p=r4-4;ST(u32,4,p,x,7624278u);r4=p;}
goto L74565f;
L74565d:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7624285u);r4=p;}
L74565f:steps+=1;
{u32 t=7623527u,p=r4-4;ST(u32,4,p,7624292u,7624287u);r4=p;pc=t;goto out;}
L745664:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7624295u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7624296u);r4+=4;goto out;}
L745684:steps+=1;
{pc=LD(u32,4,r4,7624324u);r4+=4;goto out;}
L745685:steps+=12;
r0=7696617u;
ST(u32,4,(8476984u),r0,7624330u);
ST(u32,4,(8476988u),7694222u,7624335u);
ST(u32,4,(8476992u),7694156u,7624345u);
ST(u32,4,(8476996u),7694208u,7624355u);
ST(u32,4,(8477000u),7694070u,7624365u);
ST(u32,4,(8477004u),r0,7624375u);
ST(u32,4,(8477008u),7696483u,7624380u);
ST(u32,4,(8477012u),7694092u,7624390u);
ST(u32,4,(8477016u),7693942u,7624400u);
ST(u32,4,(8477020u),7693829u,7624410u);
{pc=LD(u32,4,r4,7624420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7456e5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7624421u:goto L7456e5;
case 7624437u:goto L7456f5;
case 7624442u:goto L7456fa;
case 7624447u:goto L7456ff;
case 7624459u:goto L74570b;
case 7624464u:goto L745710;
case 7624467u:goto L745713;
case 7624504u:goto L745738;
case 7624511u:goto L74573f;
case 7624512u:goto L745740;
case 7624517u:goto L745745;
case 7624521u:goto L745749;
case 7624528u:goto L745750;
case 7624529u:goto L745751;
case 7624542u:goto L74575e;
case 7624659u:goto L7457d3;
case 7624692u:goto L7457f4;
case 7624702u:goto L7457fe;
case 7624709u:goto L745805;
case 7624710u:goto L745806;
case 7624740u:goto L745824;
case 7624754u:goto L745832;
case 7624759u:goto L745837;
case 7624774u:goto L745846;
case 7624784u:goto L745850;
case 7624790u:goto L745856;
case 7624795u:goto L74585b;
case 7624797u:goto L74585d;
case 7624810u:goto L74586a;
case 7624820u:goto L745874;
case 7624836u:goto L745884;
case 7624841u:goto L745889;
case 7624845u:goto L74588d;
case 7624856u:goto L745898;
case 7624866u:goto L7458a2;
case 7624881u:goto L7458b1;
case 7624883u:goto L7458b3;
case 7624893u:goto L7458bd;
case 7624898u:goto L7458c2;
case 7624901u:goto L7458c5;
case 7624913u:goto L7458d1;
case 7624921u:goto L7458d9;
case 7624929u:goto L7458e1;
case 7624933u:goto L7458e5;
case 7624936u:goto L7458e8;
case 7624950u:goto L7458f6;
case 7624952u:goto L7458f8;
case 7624953u:goto L7458f9;
case 7624959u:goto L7458ff;
case 7624971u:goto L74590b;
case 7624975u:goto L74590f;
case 7624981u:goto L745915;
case 7624986u:goto L74591a;
case 7624997u:goto L745925;
case 7625036u:goto L74594c;
case 7625059u:goto L745963;
case 7625060u:goto L745964;
case 7625074u:goto L745972;
case 7625079u:goto L745977;
case 7625081u:goto L745979;
case 7625084u:goto L74597c;
case 7625094u:goto L745986;
case 7625104u:goto L745990;
case 7625109u:goto L745995;
case 7625125u:goto L7459a5;
case 7625130u:goto L7459aa;
case 7625134u:goto L7459ae;
case 7625145u:goto L7459b9;
case 7625161u:goto L7459c9;
case 7625180u:goto L7459dc;
case 7625186u:goto L7459e2;
case 7625199u:goto L7459ef;
case 7625213u:goto L7459fd;
case 7625218u:goto L745a02;
case 7625221u:goto L745a05;
case 7625235u:goto L745a13;
case 7625239u:goto L745a17;
case 7625244u:goto L745a1c;
case 7625247u:goto L745a1f;
case 7625252u:goto L745a24;
case 7625260u:goto L745a2c;
case 7625274u:goto L745a3a;
case 7625278u:goto L745a3e;
case 7625298u:goto L745a52;
case 7625300u:goto L745a54;
case 7625357u:goto L745a8d;
case 7625383u:goto L745aa7;
case 7625386u:goto L745aaa;
case 7625390u:goto L745aae;
case 7625400u:goto L745ab8;
case 7625434u:goto L745ada;
case 7625476u:goto L745b04;
case 7625495u:goto L745b17;
case 7625499u:goto L745b1b;
case 7625511u:goto L745b27;
case 7625517u:goto L745b2d;
case 7625522u:goto L745b32;
case 7625532u:goto L745b3c;
case 7625537u:goto L745b41;
case 7625542u:goto L745b46;
case 7625548u:goto L745b4c;
case 7625553u:goto L745b51;
case 7625556u:goto L745b54;
case 7625564u:goto L745b5c;
case 7625571u:goto L745b63;
case 7625576u:goto L745b68;
case 7625582u:goto L745b6e;
case 7625587u:goto L745b73;
case 7625590u:goto L745b76;
case 7625602u:goto L745b82;
case 7625608u:goto L745b88;
case 7625615u:goto L745b8f;
case 7625620u:goto L745b94;
case 7625635u:goto L745ba3;
case 7625643u:goto L745bab;
case 7625650u:goto L745bb2;
case 7625658u:goto L745bba;
case 7625666u:goto L745bc2;
case 7625671u:goto L745bc7;
case 7625679u:goto L745bcf;
case 7625684u:goto L745bd4;
case 7625686u:goto L745bd6;
case 7625692u:goto L745bdc;
case 7625700u:goto L745be4;
case 7625705u:goto L745be9;
case 7625709u:goto L745bed;
case 7625722u:goto L745bfa;
case 7625726u:goto L745bfe;
case 7625731u:goto L745c03;
case 7625737u:goto L745c09;
case 7625746u:goto L745c12;
case 7625753u:goto L745c19;
case 7625759u:goto L745c1f;
case 7625763u:goto L745c23;
case 7625770u:goto L745c2a;
case 7625772u:goto L745c2c;
case 7625777u:goto L745c31;
case 7625783u:goto L745c37;
case 7625791u:goto L745c3f;
case 7625800u:goto L745c48;
case 7625807u:goto L745c4f;
case 7625816u:goto L745c58;
case 7625824u:goto L745c60;
case 7625831u:goto L745c67;
case 7625833u:goto L745c69;
case 7625852u:goto L745c7c;
case 7625865u:goto L745c89;
case 7625874u:goto L745c92;
case 7625886u:goto L745c9e;
case 7625894u:goto L745ca6;
case 7625899u:goto L745cab;
case 7625905u:goto L745cb1;
case 7625913u:goto L745cb9;
case 7625919u:goto L745cbf;
case 7625924u:goto L745cc4;
case 7625930u:goto L745cca;
case 7625933u:goto L745ccd;
case 7625938u:goto L745cd2;
case 7625942u:goto L745cd6;
case 7625952u:goto L745ce0;
case 7625969u:goto L745cf1;
case 7625977u:goto L745cf9;
case 7625994u:goto L745d0a;
case 7626000u:goto L745d10;
case 7626002u:goto L745d12;
case 7626014u:goto L745d1e;
case 7626022u:goto L745d26;
case 7626027u:goto L745d2b;
case 7626033u:goto L745d31;
case 7626044u:goto L745d3c;
case 7626050u:goto L745d42;
case 7626055u:goto L745d47;
case 7626064u:goto L745d50;
case 7626068u:goto L745d54;
case 7626070u:goto L745d56;
case 7626074u:goto L745d5a;
case 7626089u:goto L745d69;
case 7626093u:goto L745d6d;
case 7626113u:goto L745d81;
case 7626116u:goto L745d84;
case 7626122u:goto L745d8a;
case 7626123u:goto L745d8b;
case 7626131u:goto L745d93;
case 7626140u:goto L745d9c;
case 7626149u:goto L745da5;
case 7626157u:goto L745dad;
case 7626162u:goto L745db2;
case 7626170u:goto L745dba;
case 7626178u:goto L745dc2;
case 7626190u:goto L745dce;
case 7626195u:goto L745dd3;
case 7626215u:goto L745de7;
case 7626228u:goto L745df4;
case 7626248u:goto L745e08;
case 7626257u:goto L745e11;
case 7626263u:goto L745e17;
case 7626269u:goto L745e1d;
case 7626275u:goto L745e23;
case 7626299u:goto L745e3b;
case 7626305u:goto L745e41;
case 7626311u:goto L745e47;
case 7626317u:goto L745e4d;
case 7626319u:goto L745e4f;
case 7626321u:goto L745e51;
case 7626337u:goto L745e61;
case 7626339u:goto L745e63;
case 7626356u:goto L745e74;
case 7626385u:goto L745e91;
case 7626394u:goto L745e9a;
case 7626401u:goto L745ea1;
case 7626403u:goto L745ea3;
case 7626428u:goto L745ebc;
case 7626435u:goto L745ec3;
case 7626455u:goto L745ed7;
case 7626468u:goto L745ee4;
case 7626472u:goto L745ee8;
case 7626480u:goto L745ef0;
case 7626486u:goto L745ef6;
case 7626491u:goto L745efb;
case 7626501u:goto L745f05;
case 7626506u:goto L745f0a;
case 7626510u:goto L745f0e;
case 7626524u:goto L745f1c;
case 7626529u:goto L745f21;
case 7626534u:goto L745f26;
case 7626538u:goto L745f2a;
case 7626546u:goto L745f32;
case 7626557u:goto L745f3d;
case 7626562u:goto L745f42;
case 7626573u:goto L745f4d;
case 7626581u:goto L745f55;
case 7626587u:goto L745f5b;
case 7626592u:goto L745f60;
case 7626595u:goto L745f63;
case 7626610u:goto L745f72;
case 7626615u:goto L745f77;
case 7626617u:goto L745f79;
case 7626630u:goto L745f86;
case 7626632u:goto L745f88;
case 7626637u:goto L745f8d;
case 7626643u:goto L745f93;
case 7626647u:goto L745f97;
case 7626652u:goto L745f9c;
case 7626658u:goto L745fa2;
case 7626666u:goto L745faa;
case 7626672u:goto L745fb0;
case 7626677u:goto L745fb5;
case 7626683u:goto L745fbb;
case 7626686u:goto L745fbe;
case 7626691u:goto L745fc3;
case 7626694u:goto L745fc6;
case 7626703u:goto L745fcf;
case 7626713u:goto L745fd9;
case 7626734u:goto L745fee;
case 7626742u:goto L745ff6;
case 7626749u:goto L745ffd;
case 7626756u:goto L746004;
case 7626767u:goto L74600f;
case 7626772u:goto L746014;
case 7626782u:goto L74601e;
case 7626793u:goto L746029;
case 7626799u:goto L74602f;
case 7626804u:goto L746034;
case 7626813u:goto L74603d;
case 7626817u:goto L746041;
case 7626819u:goto L746043;
case 7626823u:goto L746047;
case 7626828u:goto L74604c;
case 7626839u:goto L746057;
case 7626877u:goto L74607d;
case 7626888u:goto L746088;
case 7626895u:goto L74608f;
case 7626905u:goto L746099;
case 7626910u:goto L74609e;
case 7626914u:goto L7460a2;
case 7626920u:goto L7460a8;
case 7626921u:goto L7460a9;
case 7626929u:goto L7460b1;
case 7626933u:goto L7460b5;
case 7626949u:goto L7460c5;
case 7626951u:goto L7460c7;
case 7626968u:goto L7460d8;
case 7626995u:goto L7460f3;
case 7627004u:goto L7460fc;
case 7627011u:goto L746103;
case 7627041u:goto L746121;
case 7627078u:goto L746146;
case 7627095u:goto L746157;
case 7627099u:goto L74615b;
case 7627109u:goto L746165;
case 7627111u:goto L746167;
case 7627117u:goto L74616d;
case 7627122u:goto L746172;
case 7627132u:goto L74617c;
case 7627137u:goto L746181;
case 7627143u:goto L746187;
case 7627149u:goto L74618d;
case 7627155u:goto L746193;
case 7627158u:goto L746196;
case 7627166u:goto L74619e;
case 7627176u:goto L7461a8;
case 7627196u:goto L7461bc;
case 7627201u:goto L7461c1;
case 7627206u:goto L7461c6;
case 7627210u:goto L7461ca;
case 7627218u:goto L7461d2;
case 7627226u:goto L7461da;
case 7627231u:goto L7461df;
case 7627239u:goto L7461e7;
case 7627247u:goto L7461ef;
case 7627253u:goto L7461f5;
case 7627258u:goto L7461fa;
case 7627261u:goto L7461fd;
case 7627283u:goto L746213;
case 7627292u:goto L74621c;
case 7627299u:goto L746223;
case 7627301u:goto L746225;
case 7627313u:goto L746231;
case 7627323u:goto L74623b;
case 7627328u:goto L746240;
case 7627334u:goto L746246;
case 7627342u:goto L74624e;
case 7627348u:goto L746254;
case 7627353u:goto L746259;
case 7627359u:goto L74625f;
case 7627362u:goto L746262;
case 7627367u:goto L746267;
case 7627370u:goto L74626a;
case 7627375u:goto L74626f;
case 7627393u:goto L746281;
case 7627401u:goto L746289;
case 7627421u:goto L74629d;
case 7627431u:goto L7462a7;
case 7627433u:goto L7462a9;
case 7627445u:goto L7462b5;
case 7627455u:goto L7462bf;
case 7627460u:goto L7462c4;
case 7627466u:goto L7462ca;
case 7627474u:goto L7462d2;
case 7627480u:goto L7462d8;
case 7627485u:goto L7462dd;
case 7627491u:goto L7462e3;
case 7627494u:goto L7462e6;
case 7627496u:goto L7462e8;
case 7627500u:goto L7462ec;
case 7627516u:goto L7462fc;
case 7627520u:goto L746300;
case 7627528u:goto L746308;
case 7627540u:goto L746314;
case 7627544u:goto L746318;
case 7627547u:goto L74631b;
case 7627558u:goto L746326;
case 7627565u:goto L74632d;
case 7627575u:goto L746337;
case 7627580u:goto L74633c;
case 7627587u:goto L746343;
case 7627591u:goto L746347;
case 7627597u:goto L74634d;
case 7627599u:goto L74634f;
case 7627600u:goto L746350;
case 7627604u:goto L746354;
case 7627610u:goto L74635a;
case 7627613u:goto L74635d;
case 7627615u:goto L74635f;
case 7627616u:goto L746360;
case 7627618u:goto L746362;
case 7627619u:goto L746363;
case 7627620u:goto L746364;
case 7627621u:goto L746365;
case 7627623u:goto L746367;
case 7627628u:goto L74636c;
case 7627632u:goto L746370;
case 7627636u:goto L746374;
case 7627637u:goto L746375;
case 7627648u:goto L746380;
case 7627650u:goto L746382;
case 7627667u:goto L746393;
case 7627696u:goto L7463b0;
case 7627705u:goto L7463b9;
case 7627712u:goto L7463c0;
case 7627714u:goto L7463c2;
case 7627720u:goto L7463c8;
case 7627727u:goto L7463cf;
case 7627729u:goto L7463d1;
case 7627733u:goto L7463d5;
case 7627734u:goto L7463d6;
case 7627742u:goto L7463de;
case 7627779u:goto L746403;
case 7627794u:goto L746412;
case 7627798u:goto L746416;
case 7627810u:goto L746422;
case 7627816u:goto L746428;
case 7627821u:goto L74642d;
case 7627831u:goto L746437;
case 7627836u:goto L74643c;
case 7627847u:goto L746447;
case 7627851u:goto L74644b;
case 7627856u:goto L746450;
case 7627867u:goto L74645b;
case 7627871u:goto L74645f;
case 7627880u:goto L746468;
case 7627889u:goto L746471;
case 7627899u:goto L74647b;
case 7627919u:goto L74648f;
case 7627924u:goto L746494;
case 7627929u:goto L746499;
case 7627933u:goto L74649d;
case 7627941u:goto L7464a5;
case 7627949u:goto L7464ad;
case 7627954u:goto L7464b2;
case 7627962u:goto L7464ba;
case 7627970u:goto L7464c2;
case 7627976u:goto L7464c8;
case 7627981u:goto L7464cd;
case 7627984u:goto L7464d0;
case 7628006u:goto L7464e6;
case 7628015u:goto L7464ef;
case 7628022u:goto L7464f6;
case 7628024u:goto L7464f8;
case 7628036u:goto L746504;
case 7628046u:goto L74650e;
case 7628051u:goto L746513;
case 7628057u:goto L746519;
case 7628065u:goto L746521;
case 7628071u:goto L746527;
case 7628076u:goto L74652c;
case 7628082u:goto L746532;
case 7628085u:goto L746535;
case 7628090u:goto L74653a;
case 7628093u:goto L74653d;
case 7628098u:goto L746542;
case 7628103u:goto L746547;
case 7628114u:goto L746552;
case 7628115u:goto L746553;
case 7628116u:goto L746554;
case 7628124u:goto L74655c;
case 7628135u:goto L746567;
case 7628140u:goto L74656c;
case 7628146u:goto L746572;
case 7628147u:goto L746573;
case 7628149u:goto L746575;
case 7628151u:goto L746577;
case 7628153u:goto L746579;
case 7628163u:goto L746583;
case 7628173u:goto L74658d;
case 7628178u:goto L746592;
case 7628184u:goto L746598;
case 7628192u:goto L7465a0;
case 7628198u:goto L7465a6;
case 7628203u:goto L7465ab;
case 7628209u:goto L7465b1;
case 7628212u:goto L7465b4;
case 7628216u:goto L7465b8;
case 7628218u:goto L7465ba;
case 7628222u:goto L7465be;
case 7628240u:goto L7465d0;
case 7628244u:goto L7465d4;
case 7628266u:goto L7465ea;
case 7628269u:goto L7465ed;
case 7628275u:goto L7465f3;
case 7628276u:goto L7465f4;
case 7628284u:goto L7465fc;
case 7628290u:goto L746602;
case 7628298u:goto L74660a;
case 7628303u:goto L74660f;
case 7628316u:goto L74661c;
case 7628332u:goto L74662c;
case 7628334u:goto L74662e;
case 7628351u:goto L74663f;
case 7628380u:goto L74665c;
case 7628389u:goto L746665;
case 7628393u:goto L746669;
case 7628394u:goto L74666a;
case 7628396u:goto L74666c;
case 7628398u:goto L74666e;
case 7628589u:goto L74672d;
case 7628601u:goto L746739;
case 7628610u:goto L746742;
case 7628621u:goto L74674d;
case 7628630u:goto L746756;
case 7628637u:goto L74675d;
case 7628638u:goto L74675e;
case 7628649u:goto L746769;
case 7628656u:goto L746770;
case 7628658u:goto L746772;
case 7628671u:goto L74677f;
case 7628679u:goto L746787;
case 7628684u:goto L74678c;
case 7628689u:goto L746791;
case 7628699u:goto L74679b;
case 7628706u:goto L7467a2;
case 7628714u:goto L7467aa;
case 7628718u:goto L7467ae;
case 7628720u:goto L7467b0;
case 7628730u:goto L7467ba;
case 7628733u:goto L7467bd;
case 7628737u:goto L7467c1;
case 7628744u:goto L7467c8;
case 7628753u:goto L7467d1;
case 7628755u:goto L7467d3;
case 7628759u:goto L7467d7;
case 7628771u:goto L7467e3;
case 7628778u:goto L7467ea;
case 7628793u:goto L7467f9;
case 7628803u:goto L746803;
case 7628810u:goto L74680a;
case 7628814u:goto L74680e;
case 7628826u:goto L74681a;
case 7628827u:goto L74681b;
case 7628835u:goto L746823;
case 7628840u:goto L746828;
case 7628852u:goto L746834;
case 7628857u:goto L746839;
case 7628858u:goto L74683a;
case 7628862u:goto L74683e;
case 7628869u:goto L746845;
case 7628871u:goto L746847;
case 7628883u:goto L746853;
case 7628897u:goto L746861;
case 7628903u:goto L746867;
case 7628905u:goto L746869;
case 7628907u:goto L74686b;
case 7628923u:goto L74687b;
case 7628933u:goto L746885;
case 7628940u:goto L74688c;
case 7628946u:goto L746892;
case 7628951u:goto L746897;
case 7628962u:goto L7468a2;
case 7628964u:goto L7468a4;
case 7628968u:goto L7468a8;
case 7628969u:goto L7468a9;
case 7628976u:goto L7468b0;
case 7628985u:goto L7468b9;
case 7628992u:goto L7468c0;
case 7628999u:goto L7468c7;
case 7629004u:goto L7468cc;
case 7629008u:goto L7468d0;
case 7629016u:goto L7468d8;
case 7629026u:goto L7468e2;
case 7629035u:goto L7468eb;
case 7629045u:goto L7468f5;
case 7629048u:goto L7468f8;
case 7629067u:goto L74690b;
case 7629073u:goto L746911;
case 7629074u:goto L746912;
case 7629082u:goto L74691a;
case 7629095u:goto L746927;
case 7629098u:goto L74692a;
case 7629103u:goto L74692f;
case 7629104u:goto L746930;
case 7629107u:goto L746933;
case 7629114u:goto L74693a;
case 7629153u:goto L746961;
case 7629154u:goto L746962;
case 7629160u:goto L746968;
case 7629164u:goto L74696c;
case 7629167u:goto L74696f;
case 7629169u:goto L746971;
case 7629171u:goto L746973;
case 7629176u:goto L746978;
case 7629183u:goto L74697f;
case 7629184u:goto L746980;
case 7629192u:goto L746988;
case 7629197u:goto L74698d;
case 7629209u:goto L746999;
case 7629214u:goto L74699e;
case 7629215u:goto L74699f;
case 7629219u:goto L7469a3;
case 7629226u:goto L7469aa;
case 7629500u:goto L746abc;
case 7629510u:goto L746ac6;
case 7629586u:goto L746b12;
case 7629593u:goto L746b19;
case 7629600u:goto L746b20;
case 7629616u:goto L746b30;
case 7629622u:goto L746b36;
case 7629626u:goto L746b3a;
case 7629631u:goto L746b3f;
case 7629635u:goto L746b43;
case 7629643u:goto L746b4b;
case 7629647u:goto L746b4f;
case 7629652u:goto L746b54;
case 7629662u:goto L746b5e;
case 7629664u:goto L746b60;
case 7629668u:goto L746b64;
case 7629676u:goto L746b6c;
case 7629684u:goto L746b74;
case 7629693u:goto L746b7d;
case 7629700u:goto L746b84;
case 7629708u:goto L746b8c;
case 7629718u:goto L746b96;
case 7629722u:goto L746b9a;
case 7629727u:goto L746b9f;
case 7629731u:goto L746ba3;
default:goto out_flags;}
L7456e5:steps+=4;
r1=LD(u32,4,(4u+r4),7624421u);
r0=LD(u32,4,(8536148u),7624425u);
ST(u32,4,(8536148u),r1,7624430u);
{pc=LD(u32,4,r4,7624436u);r4+=4;goto out;}
L7456f5:steps+=1;
{u32 t=7624325u,p=r4-4;ST(u32,4,p,7624442u,7624437u);r4=p;pc=t;goto out;}
L7456fa:steps+=1;
{u32 t=7696751u,p=r4-4;ST(u32,4,p,7624447u,7624442u);r4=p;pc=t;goto out;}
L7456ff:steps+=3;
{u32 x=LD(u32,4,(4u+r4),7624447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8536152u),r0,7624452u);
if(zf)goto L745710;
L74570b:steps+=1;
{u32 t=7696650u,p=r4-4;ST(u32,4,p,7624464u,7624459u);r4=p;pc=t;goto out;}
L745710:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7624464u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7624464u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,7624466u);r4+=4;goto out;}
L745713:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7624467u);r4=p;}
r5=(4294966616u+r4);
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7624481u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(676u+r5),r0,7624488u);
{u32 x=LD(u8,1,(8474888u),7624494u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7624501u);r4=p;}
if(zf)goto L745740;
L745738:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7624504u);r4=p;}
{u32 t=7632078u,p=r4-4;ST(u32,4,p,7624511u,7624506u);r4=p;pc=t;goto out;}
L74573f:steps+=1;
{u32 x=LD(u32,4,r4,7624511u);r4+=4;r1=x;}
L745740:steps+=1;
{u32 t=7644067u,p=r4-4;ST(u32,4,p,7624517u,7624512u);r4=p;pc=t;goto out;}
L745745:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745751;
L745749:steps+=2;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7624521u);r4=p;}
{u32 t=7644671u,p=r4-4;ST(u32,4,p,7624528u,7624523u);r4=p;pc=t;goto out;}
L745750:steps+=1;
{u32 x=LD(u32,4,r4,7624528u);r4+=4;r1=x;}
L745751:steps+=2;
{u32 x=LD(u8,1,(8474888u),7624529u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7457fe;
L74575e:steps+=26;
ST(u32,4,(136u+r5),r0,7624542u);
ST(u32,4,(132u+r5),r1,7624548u);
ST(u32,4,(128u+r5),r2,7624554u);
ST(u32,4,(124u+r5),r3,7624560u);
ST(u32,4,(120u+r5),r6,7624563u);
ST(u32,4,(116u+r5),r7,7624566u);
ST(u16,2,(160u+r5),43u,7624569u);
ST(u16,2,(148u+r5),35u,7624576u);
ST(u16,2,(112u+r5),43u,7624583u);
ST(u16,2,(108u+r5),43u,7624587u);
ST(u16,2,(104u+r5),83u,7624591u);
ST(u16,2,(100u+r5),0u,7624595u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7624599u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7624599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7624600u);r4+=4;ST(u32,4,(152u+r5),x,7624600u);}
r6=LD(u32,4,(684u+r5),7624606u);
r0=(684u+r5);
ST(u32,4,(156u+r5),r0,7624618u);
ST(u32,4,(4294967256u+r5),65537u,7624624u);
ST(u32,4,(144u+r5),r6,7624631u);
r0=LD(u32,4,(4294967292u+r0),7624637u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7624640u);r4=p;}
ST(u32,4,(140u+r5),r0,7624642u);
r0=(4294967168u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7624651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7624653u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7624659u,7624654u);r4=p;pc=t;goto out;}
L7457d3:steps+=9;
r0=(4294967168u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967248u+r5),r0,7624665u);
r0=(4294967256u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7624671u);r4=p;}
ST(u32,4,(4294967168u+r5),1073741845u,7624673u);
ST(u32,4,(4294967180u+r5),r6,7624680u);
ST(u32,4,(4294967252u+r5),r0,7624683u);
{u32 t=LD(u32,4,(7963028u),7624686u),p=r4-4;ST(u32,4,p,7624692u,7624686u);r4=p;pc=t;goto out;}
L7457f4:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7624695u);r4=p;}
{u32 t=LD(u32,4,(7963152u),7624696u),p=r4-4;ST(u32,4,p,7624702u,7624696u);r4=p;pc=t;goto out;}
L7457fe:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7624702u);r4=p;}
{u32 t=7561923u,p=r4-4;ST(u32,4,p,7624709u,7624704u);r4=p;pc=t;goto out;}
L745805:steps+=1;
X->fpc=7624709u;X->fault=2;goto fault;
L745806:steps+=9;
r1=LD(u32,4,(8u+r4),7624710u);
r0=LD(u32,4,(8474888u),7624714u);
r2=LD(u32,4,(4u+r4),7624719u);
{u32 x=r2,y=(LD(u32,4,(8u+r4),7624723u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=~(r1);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8474888u),r1,7624733u);
{pc=LD(u32,4,r4,7624739u);r4+=4;goto out;}
L745824:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7624740u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7624743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7624745u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745850;
L745832:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7624759u,7624754u);r4=p;pc=t;goto out;}
L745837:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7624759u);r4=p;}
{u32 x=LD(u32,4,r4,7624761u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624762u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624763u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624764u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624765u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624766u);r4=p;}
ST(u32,4,(0u+r0),r6,7624767u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7624774u,7624769u);r4=p;pc=t;goto out;}
L745846:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7458f9;
L745850:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7624784u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7624787u);r4=p;}
if(!(cf|zf))goto L745874;
L745856:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7624795u,7624790u);r4=p;pc=t;goto out;}
L74585b:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7624795u);r4=p;}
L74585d:steps+=8;
{u32 x=LD(u32,4,r4,7624797u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624800u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624801u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7624802u);r4=p;}
ST(u32,4,(0u+r0),r6,7624803u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7624810u,7624805u);r4=p;pc=t;goto out;}
L74586a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7458f8;
L745874:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r5),7624822u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),7624825u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r5),7624831u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74588d;
L745884:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7624841u,7624836u);r4=p;pc=t;goto out;}
L745889:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7624841u);r4=p;}
{if(steps>=X->end){pc=7624797u;goto out_flags;}goto L74585d;}
L74588d:steps+=4;
r1=LD(u32,4,(12u+r5),7624845u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7624790u;goto out_flags;}goto L745856;}
L745898:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7624856u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7624859u);
r1=r6;
if(zf)goto L7458b1;
L7458a2:steps+=4;
ST(u8,1,(0u+r6),45u,7624866u);
r1=(1u+r6);
ST(u32,4,(4294967292u+r5),1u,7624872u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7458b1:steps+=1;
r7=r1;
L7458b3:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7624885u;if(X->exec(X->cpu,1,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7624885u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7458c2;
L7458bd:steps+=2;
{u32 x=((r2>>0)&255u),y=(87u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
goto L7458c5;
L7458c2:steps+=1;
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L7458c5:steps+=6;
ST(u8,1,(0u+r1),((r2>>0)&255u),7624901u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7624904u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7624904u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7458d9;
L7458d1:steps+=3;
r2=LD(u32,4,(8u+r5),7624913u);
{u32 x=LD(u32,4,(4294967292u+r5),7624916u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7624883u;goto out_flags;}goto L7458b3;}
L7458d9:steps+=3;
r0=LD(u32,4,(4294967292u+r5),7624921u);
{u32 x=r0,y=(LD(u32,4,(8u+r5),7624924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7458e5;
L7458e1:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),7624929u);
{if(steps>=X->end){pc=7624836u;goto out_flags;}goto L745884;}
L7458e5:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),7624933u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7458e8:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7624936u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7624938u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7624940u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),7624943u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7624936u;goto out_flags;}goto L7458e8;}
L7458f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7458f8:steps+=1;
{u32 x=LD(u32,4,r4,7624952u);r4+=4;r7=x;}
L7458f9:steps+=4;
{u32 x=LD(u32,4,r4,7624953u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7624954u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7624955u);r4+=4;
{pc=LD(u32,4,r4,7624956u);r4+=16;goto out;}
L7458ff:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7624959u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(20u+r5),7624962u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),7624966u);
if(!zf)goto L745915;
L74590b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L745915;
L74590f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7624975u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7624977u);r4=p;}
goto L74591a;
L745915:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7624981u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7624983u),p=r4-4;ST(u32,4,p,x,7624983u);r4=p;}
L74591a:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7624986u),p=r4-4;ST(u32,4,p,x,7624986u);r4=p;}
r1=LD(u32,4,(12u+r5),7624989u);
{u32 t=7624740u,p=r4-4;ST(u32,4,p,7624997u,7624992u);r4=p;pc=t;goto out;}
L745925:steps+=2;
{u32 x=LD(u32,4,r4,7624997u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7624998u);r4+=4;goto out;}
L74594c:steps+=6;
r1=LD(u32,4,(8u+r4),7625036u);
r0=LD(u32,4,(4u+r4),7625040u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7625044u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7625046u),p=r4-4;ST(u32,4,p,x,7625046u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7625050u),p=r4-4;ST(u32,4,p,x,7625050u);r4=p;}
{u32 t=7624740u,p=r4-4;ST(u32,4,p,7625059u,7625054u);r4=p;pc=t;goto out;}
L745963:steps+=1;
{pc=LD(u32,4,r4,7625059u);r4+=4;goto out;}
L745964:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7625060u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625066u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7625071u);r4=p;}
if(!zf)goto L745990;
L745972:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7625079u,7625074u);r4=p;pc=t;goto out;}
L745977:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7625079u);r4=p;}
L745979:steps+=2;
{u32 x=LD(u32,4,r4,7625081u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7625082u);
L74597c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625084u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625085u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625086u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625087u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625088u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7625094u,7625089u);r4=p;pc=t;goto out;}
L745986:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L745a54;
L745990:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7625104u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7625074u;goto out_flags;}goto L745972;}
L745995:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r5),7625111u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),7625114u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7625120u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7459ae;
L7459a5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7625130u,7625125u);r4=p;pc=t;goto out;}
L7459aa:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7625130u);r4=p;}
{if(steps>=X->end){pc=7625081u;goto out_flags;}goto L745979;}
L7459ae:steps+=4;
r0=LD(u32,4,(20u+r5),7625134u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7625074u;goto out_flags;}goto L745972;}
L7459b9:steps+=6;
{u32 x=LD(u32,4,(24u+r5),7625145u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r5),7625148u);
r0=LD(u32,4,(12u+r5),7625151u);
ST(u32,4,(4294967292u+r5),r3,7625154u);
r6=r7;
if(zf)goto L7459dc;
L7459c9:steps+=6;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r7),45u,7625165u);
r6=(1u+r7);
ST(u32,4,(4294967292u+r5),1u,7625171u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7459dc:steps+=2;
ST(u32,4,(24u+r5),r6,7625180u);
ST(u32,4,(12u+r5),r3,7625183u);
L7459e2:steps+=5;
{u32 x=LD(u32,4,(12u+r5),7625186u),p=r4-4;ST(u32,4,p,x,7625186u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7625189u),p=r4-4;ST(u32,4,p,x,7625189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7625192u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7625193u);r4=p;}
{u32 t=7693680u,p=r4-4;ST(u32,4,p,7625199u,7625194u);r4=p;pc=t;goto out;}
L7459ef:steps+=6;
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,7625202u);
r3=r2;
r2=r0;
r0=r3;
if((cf|zf))goto L745a02;
L7459fd:steps+=2;
{u32 x=((r1>>0)&255u),y=(87u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
goto L745a05;
L745a02:steps+=1;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
L745a05:steps+=7;
ST(u8,1,(0u+r6),((r1>>0)&255u),7625221u);
r1=LD(u32,4,(4294967292u+r5),7625223u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,7625230u);
if(!(cf|zf))goto L745a17;
L745a13:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L745a1f;
L745a17:steps+=2;
{u32 x=r1,y=(LD(u32,4,(16u+r5),7625239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7625186u;goto out_flags;}goto L7459e2;}
L745a1c:steps+=1;
r1=LD(u32,4,(4294967292u+r5),7625244u);
L745a1f:steps+=2;
{u32 x=r1,y=(LD(u32,4,(16u+r5),7625247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L745a3a;
L745a24:steps+=2;
ST(u8,1,(0u+r7),0u,7625252u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7625260u,7625255u);r4=p;pc=t;goto out;}
L745a2c:steps+=6;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7625260u);r4=p;}
{u32 x=LD(u32,4,r4,7625262u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,7625263u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7625084u;goto out_flags;}goto L74597c;}
L745a3a:steps+=2;
ST(u8,1,(0u+r6),0u,7625274u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L745a3e:steps+=10;
r0=LD(u32,4,(24u+r5),7625278u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7625281u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7625283u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),7625285u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),7625288u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r5),r0,7625293u);
if(cf){if(steps>=X->end){pc=7625278u;goto out_flags;}goto L745a3e;}
L745a52:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L745a54:steps+=4;
{u32 x=LD(u32,4,r4,7625300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7625301u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7625302u);r4+=4;
{pc=LD(u32,4,r4,7625303u);r4+=24;goto out;}
L745a8d:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7625357u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7625360u);r4=p;}
r7=LD(u32,4,(16u+r5),7625361u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7625364u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7625366u),p=r4-4;ST(u32,4,p,x,7625366u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7625369u),p=r4-4;ST(u32,4,p,x,7625369u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7625372u),p=r4-4;ST(u32,4,p,x,7625372u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7625375u),p=r4-4;ST(u32,4,p,x,7625375u);r4=p;}
{u32 t=7625060u,p=r4-4;ST(u32,4,p,7625383u,7625378u);r4=p;pc=t;goto out;}
L745aa7:steps+=3;
{u32 x=LD(u32,4,r4,7625383u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7625384u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7625385u);r4+=4;goto out;}
L745aaa:steps+=1;
r0=LD(u32,4,(4u+r4),7625386u);
L745aae:steps+=5;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),7625390u)))<<0)&65535u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7625390u;goto out_flags;}goto L745aae;}
L745ab8:steps+=4;
{u32 x=r0,y=(LD(u32,4,(4u+r4),7625400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7625407u);r4+=4;goto out;}
L745ada:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7625434u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7625440u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7625447u);
r0=LD(u32,4,(20u+r5),7625450u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7625454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7625455u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8536156u),7625458u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
r6=r1;
ST(u32,4,(4294967260u+r5),r3,7625468u);
ST(u32,4,(4294967268u+r5),r0,7625471u);
if(!zf)goto L745b3c;
L745b04:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7625476u);r4=p;}
r0=7968084u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7625483u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7625484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7625486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7625487u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7625488u);r4=p;}
{u32 t=LD(u32,4,(7963272u),7625489u),p=r4-4;ST(u32,4,p,7625495u,7625489u);r4=p;pc=t;goto out;}
L745b17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745b27;
L745b1b:steps+=2;
ST(u32,4,(8536156u),1u,7625499u);
goto L745b3c;
L745b27:steps+=1;
{u32 t=LD(u32,4,(7962840u),7625511u),p=r4-4;ST(u32,4,p,7625517u,7625511u);r4=p;pc=t;goto out;}
L745b2d:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745b3c;
L745b32:steps+=1;
ST(u32,4,(8536156u),2u,7625522u);
L745b3c:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7625532u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L745b82;
L745b41:steps+=2;
r1=LD(u32,4,(16u+r5),7625537u);
r0=r3;
L745b46:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),7625543u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745b54;
L745b4c:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7625542u;goto out_flags;}goto L745b46;}
L745b51:steps+=1;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L745b54:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7625561u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7625561u);}
L745b5c:steps+=3;
r2=LD(u32,4,(24u+r5),7625564u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L745b8f;
L745b63:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7625571u);
r1=r2;
L745b68:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),7625577u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745b76;
L745b6e:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7625576u;goto out_flags;}goto L745b68;}
L745b73:steps+=1;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L745b76:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r5),r2,7625597u);
goto L745b94;
L745b82:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7625602u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7625564u;goto out_flags;}goto L745b5c;}
L745b88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L745e51;
L745b8f:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7625608u;goto out_flags;}goto L745b88;}
L745b94:steps+=3;
r1=LD(u32,4,(8536156u),7625620u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745d9c;
L745ba3:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745d9c;
L745bab:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7625608u;goto out_flags;}goto L745b88;}
L745bb2:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7625650u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r7,7625653u);
if(!zf)goto L745bc2;
L745bba:steps+=3;
r1=LD(u32,4,(0u+r6),7625658u);
r1=LD(u32,4,(4u+r1),7625660u);
ST(u32,4,(28u+r5),r1,7625663u);
L745bc2:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7625666u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745bcf;
L745bc7:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745c69;
L745bcf:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7625679u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745bdc;
L745bd4:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7625684u);r4=p;}
L745bd6:steps+=2;
{u32 x=LD(u32,4,r4,7625686u);r4+=4;r0=x;}
goto L745e51;
L745bdc:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L745e51;
L745be4:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7625700u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L745bed;
L745be9:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7625705u);r4=p;}
{if(steps>=X->end){pc=7625686u;goto out_flags;}goto L745bd6;}
L745bed:steps+=4;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7625712u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7625713u),p=r4-4;ST(u32,4,p,x,7625713u);r4=p;}
{u32 t=LD(u32,4,(7963264u),7625716u),p=r4-4;ST(u32,4,p,7625722u,7625716u);r4=p;pc=t;goto out;}
L745bfa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7625608u;goto out_flags;}goto L745b88;}
L745bfe:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7625726u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L745c2c;
L745c03:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7625731u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7625705u;goto out_flags;}goto L745be9;}
L745c09:steps+=3;
{u32 x=LD(u8,1,(4294967278u+r5),7625737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967278u+r5);
if(zf){if(steps>=X->end){pc=7625705u;goto out_flags;}goto L745be9;}
L745c12:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7625746u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7625705u;goto out_flags;}goto L745be9;}
L745c19:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7625753u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),7625755u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L745c23;
L745c1f:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7625684u;goto out_flags;}goto L745bd4;}
L745c23:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7625765u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7625746u;goto out_flags;}goto L745c12;}
L745c2a:steps+=1;
{if(steps>=X->end){pc=7625705u;goto out_flags;}goto L745be9;}
L745c2c:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7625772u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L745c69;
L745c31:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7625777u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L745c3f;
L745c37:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L745e51;
L745c3f:steps+=3;
{u32 x=LD(u8,1,(4294967278u+r5),7625791u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967278u+r5);
if(zf){if(steps>=X->end){pc=7625783u;goto out_flags;}goto L745c37;}
L745c48:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7625800u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7625783u;goto out_flags;}goto L745c37;}
L745c4f:steps+=4;
r1=LD(u32,4,(4294967268u+r5),7625807u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7625810u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),7625812u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L745c60;
L745c58:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7625684u;goto out_flags;}goto L745bd4;}
L745c60:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7625826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7625800u;goto out_flags;}goto L745c48;}
L745c67:steps+=1;
{if(steps>=X->end){pc=7625783u;goto out_flags;}goto L745c37;}
L745c69:steps+=8;
r6=LD(u32,4,(7962988u),7625833u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7625839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7625840u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7625841u),p=r4-4;ST(u32,4,p,x,7625841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625844u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7625845u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7625847u),p=r4-4;ST(u32,4,p,x,7625847u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7625852u,7625850u);r4=p;pc=t;goto out;}
L745c7c:steps+=4;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r3,7625856u);
if(zf){if(steps>=X->end){pc=7625608u;goto out_flags;}goto L745b88;}
L745c89:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=1024u;
if(((sf^of)|zf))goto L745cd2;
L745c92:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7625874u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7625878u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7625879u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7625879u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L745cd2;
L745c9e:steps+=3;
r0=(8u+r3+(r3<<0));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L745cb9;
L745ca6:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7625899u,7625894u);r4=p;pc=t;goto out;}
L745cab:steps+=3;
r0=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745ccd;
L745cb1:steps+=2;
ST(u32,4,(0u+r0),52428u,7625905u);
goto L745cca;
L745cb9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7625913u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7625919u,7625914u);r4=p;pc=t;goto out;}
L745cbf:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7625921u);r4+=4;r1=x;}
if(zf)goto L745ccd;
L745cc4:steps+=1;
ST(u32,4,(0u+r0),56797u,7625924u);
L745cca:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L745ccd:steps+=2;
ST(u32,4,(4294967264u+r5),r0,7625933u);
goto L745cd6;
L745cd2:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),7625938u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7625938u);}
L745cd6:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7625942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7625608u;goto out_flags;}goto L745b88;}
L745ce0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7625952u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),7625953u),p=r4-4;ST(u32,4,p,x,7625953u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7625956u),p=r4-4;ST(u32,4,p,x,7625956u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7625959u),p=r4-4;ST(u32,4,p,x,7625959u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7625962u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7625964u),p=r4-4;ST(u32,4,p,x,7625964u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7625969u,7625967u);r4=p;pc=t;goto out;}
L745cf1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745d8b;
L745cf9:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7625977u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7625979u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7625981u),p=r4-4;ST(u32,4,p,x,7625981u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7625984u),p=r4-4;ST(u32,4,p,x,7625984u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7625987u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7625989u),p=r4-4;ST(u32,4,p,x,7625989u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7625994u,7625992u);r4=p;pc=t;goto out;}
L745d0a:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745d8b;
L745d10:steps+=1;
if(((sf^of)|zf))goto L745d54;
L745d12:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7626002u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7626006u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7626007u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7626007u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L745d54;
L745d1e:steps+=3;
r0=(8u+r3+(r3<<0));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L745d3c;
L745d26:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7626027u,7626022u);r4=p;pc=t;goto out;}
L745d2b:steps+=3;
r7=r4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745d8b;
L745d31:steps+=3;
ST(u32,4,(0u+r7),52428u,7626033u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L745d56;
L745d3c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7626044u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7626050u,7626045u);r4=p;pc=t;goto out;}
L745d42:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7626052u);r4+=4;r1=x;}
if(zf)goto L745d50;
L745d47:steps+=2;
ST(u32,4,(0u+r0),56797u,7626055u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L745d50:steps+=2;
r7=r0;
goto L745d56;
L745d54:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L745d56:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745d8b;
L745d5a:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626075u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7626076u),p=r4-4;ST(u32,4,p,x,7626076u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7626079u),p=r4-4;ST(u32,4,p,x,7626079u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7626082u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7626084u),p=r4-4;ST(u32,4,p,x,7626084u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7626089u,7626087u);r4=p;pc=t;goto out;}
L745d69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745d84;
L745d6d:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626094u);r4=p;}
{u32 x=LD(u32,4,(4294967252u+r5),7626095u),p=r4-4;ST(u32,4,p,x,7626095u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),7626098u),p=r4-4;ST(u32,4,p,x,7626098u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7626101u),p=r4-4;ST(u32,4,p,x,7626101u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7626104u),p=r4-4;ST(u32,4,p,x,7626104u);r4=p;}
{u32 t=LD(u32,4,(7963272u),7626107u),p=r4-4;ST(u32,4,p,7626113u,7626107u);r4=p;pc=t;goto out;}
L745d81:steps+=1;
ST(u32,4,(4294967256u+r5),r0,7626113u);
L745d84:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626116u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7626122u,7626117u);r4=p;pc=t;goto out;}
L745d8a:steps+=1;
{u32 x=LD(u32,4,r4,7626122u);r4+=4;r1=x;}
L745d8b:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7626123u),p=r4-4;ST(u32,4,p,x,7626123u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7626131u,7626126u);r4=p;pc=t;goto out;}
L745d93:steps+=3;
r0=LD(u32,4,(4294967256u+r5),7626131u);
{u32 x=LD(u32,4,r4,7626134u);r4+=4;r1=x;}
goto L745e51;
L745d9c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),7626144u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745dad;
L745da5:steps+=3;
r0=LD(u32,4,(0u+r6),7626149u);
r0=LD(u32,4,(20u+r0),7626151u);
ST(u32,4,(8u+r5),r0,7626154u);
L745dad:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7626157u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745dba;
L745db2:steps+=3;
r0=LD(u32,4,(0u+r6),7626162u);
r0=LD(u32,4,(4u+r0),7626164u);
ST(u32,4,(28u+r5),r0,7626167u);
L745dba:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7626170u),p=r4-4;ST(u32,4,p,x,7626170u);r4=p;}
{u32 t=7693161u,p=r4-4;ST(u32,4,p,7626178u,7626173u);r4=p;pc=t;goto out;}
L745dc2:steps+=4;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7626183u);r4+=4;r1=x;}
if(zf){if(steps>=X->end){pc=7625608u;goto out_flags;}goto L745b88;}
L745dce:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r5),7626190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745e23;
L745dd3:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7626195u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7626197u);r4=p;}
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7626202u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7626203u),p=r4-4;ST(u32,4,p,x,7626203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7626206u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7626207u),p=r4-4;ST(u32,4,p,x,7626207u);r4=p;}
{u32 t=7693232u,p=r4-4;ST(u32,4,p,7626215u,7626210u);r4=p;pc=t;goto out;}
L745de7:steps+=4;
r3=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7625608u;goto out_flags;}goto L745b88;}
L745df4:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7626228u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7626230u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7626235u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7626236u),p=r4-4;ST(u32,4,p,x,7626236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7626239u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7626240u),p=r4-4;ST(u32,4,p,x,7626240u);r4=p;}
{u32 t=7693232u,p=r4-4;ST(u32,4,p,7626248u,7626243u);r4=p;pc=t;goto out;}
L745e08:steps+=4;
r7=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745e1d;
L745e11:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626257u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7626263u,7626258u);r4=p;pc=t;goto out;}
L745e17:steps+=2;
{u32 x=LD(u32,4,r4,7626263u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7625608u;goto out_flags;}goto L745b88;}
L745e1d:steps+=2;
ST(u32,4,(4294967260u+r5),r3,7626269u);
ST(u32,4,(4294967268u+r5),r7,7626272u);
L745e23:steps+=7;
{u32 x=LD(u32,4,(24u+r5),7626275u),p=r4-4;ST(u32,4,p,x,7626275u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7626278u),p=r4-4;ST(u32,4,p,x,7626278u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7626281u),p=r4-4;ST(u32,4,p,x,7626281u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7626284u),p=r4-4;ST(u32,4,p,x,7626284u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7626287u),p=r4-4;ST(u32,4,p,x,7626287u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7626290u),p=r4-4;ST(u32,4,p,x,7626290u);r4=p;}
{u32 t=LD(u32,4,(7963268u),7626293u),p=r4-4;ST(u32,4,p,7626299u,7626293u);r4=p;pc=t;goto out;}
L745e3b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L745e4f;
L745e41:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626305u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7626311u,7626306u);r4=p;pc=t;goto out;}
L745e47:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626311u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7626317u,7626312u);r4=p;pc=t;goto out;}
L745e4d:steps+=2;
{u32 x=LD(u32,4,r4,7626317u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7626318u);r4+=4;r1=x;}
L745e4f:steps+=1;
r0=r6;
L745e51:steps+=7;
r4=(4294967240u+r5);
{u32 x=LD(u32,4,r4,7626324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7626325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7626326u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7626327u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7626337u,7626332u);r4=p;pc=t;goto out;}
L745e61:steps+=2;
r4=r5;r5=LD(u32,4,r4,7626337u);r4+=4;
{pc=LD(u32,4,r4,7626338u);r4+=4;goto out;}
L745e63:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7626339u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7626345u),p=r4-4;ST(u32,4,p,x,7626345u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7626356u,7626351u);r4=p;pc=t;goto out;}
L745e74:steps+=9;
{u32 x=LD(u32,4,(36u+r5),7626356u),p=r4-4;ST(u32,4,p,x,7626356u);r4=p;}
r2=LD(u32,4,(20u+r5),7626359u);
{u32 x=LD(u32,4,(32u+r5),7626362u),p=r4-4;ST(u32,4,p,x,7626362u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(28u+r5),7626368u),p=r4-4;ST(u32,4,p,x,7626368u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7626371u),p=r4-4;ST(u32,4,p,x,7626371u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7626374u),p=r4-4;ST(u32,4,p,x,7626374u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7626377u),p=r4-4;ST(u32,4,p,x,7626377u);r4=p;}
{u32 t=7625434u,p=r4-4;ST(u32,4,p,7626385u,7626380u);r4=p;pc=t;goto out;}
L745e91:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7626388u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745ea1;
L745e9a:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7626394u);
{u32 x=LD(u32,4,(112u+r1),7626397u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7626397u);}
L745ea1:steps+=2;
r4=r5;r5=LD(u32,4,r4,7626401u);r4+=4;
{pc=LD(u32,4,r4,7626402u);r4+=4;goto out;}
L745ea3:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7626403u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7626409u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7626416u);
{u32 x=LD(u32,4,(20u+r5),7626419u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7626424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626425u);r4=p;}
if(!(sf^of))goto L745ec3;
L745ebc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7460b5;
L745ec3:steps+=7;
r0=LD(u32,4,(8536160u),7626435u);
r6=LD(u32,4,(7963280u),7626440u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745f0a;
L745ed7:steps+=6;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7626458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626459u);r4=p;}
{u32 x=7968084u,p=r4-4;ST(u32,4,p,x,7626460u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626465u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7626468u,7626466u);r4=p;pc=t;goto out;}
L745ee4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745ef0;
L745ee8:steps+=2;
ST(u32,4,(8536160u),r3,7626472u);
goto L745f0e;
L745ef0:steps+=1;
{u32 t=LD(u32,4,(7962840u),7626480u),p=r4-4;ST(u32,4,p,7626486u,7626480u);r4=p;pc=t;goto out;}
L745ef6:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745f05;
L745efb:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7626491u);r4=p;}
{u32 x=LD(u32,4,r4,7626493u);r4+=4;r0=x;}
ST(u32,4,(8536160u),r0,7626494u);
goto L745f0a;
L745f05:steps+=1;
r0=LD(u32,4,(8536160u),7626501u);
L745f0a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745f21;
L745f0e:steps+=5;
{u32 x=LD(u32,4,(24u+r5),7626510u),p=r4-4;ST(u32,4,p,x,7626510u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7626513u),p=r4-4;ST(u32,4,p,x,7626513u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7626516u),p=r4-4;ST(u32,4,p,x,7626516u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7626519u),p=r4-4;ST(u32,4,p,x,7626519u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7626524u,7626522u);r4=p;pc=t;goto out;}
L745f1c:steps+=1;
goto L7460b5;
L745f21:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745f2a;
L745f26:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7626428u;goto out_flags;}goto L745ebc;}
L745f2a:steps+=3;
{u32 x=LD(u32,4,(32u+r5),7626538u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,7626541u);
if(!zf)goto L745f3d;
L745f32:steps+=4;
r0=LD(u32,4,(8u+r5),7626546u);
r0=LD(u32,4,(0u+r0),7626549u);
r0=LD(u32,4,(20u+r0),7626551u);
ST(u32,4,(32u+r5),r0,7626554u);
L745f3d:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7626557u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L745f4d;
L745f42:steps+=4;
r0=LD(u32,4,(8u+r5),7626562u);
r0=LD(u32,4,(0u+r0),7626565u);
r0=LD(u32,4,(4u+r0),7626567u);
ST(u32,4,(28u+r5),r0,7626570u);
L745f4d:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7626573u),p=r4-4;ST(u32,4,p,x,7626573u);r4=p;}
{u32 t=7693161u,p=r4-4;ST(u32,4,p,7626581u,7626576u);r4=p;pc=t;goto out;}
L745f55:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7626581u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7626584u);r4+=4;r1=x;}
if(zf)goto L745f63;
L745f5b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745f63;
L745f60:steps+=1;
ST(u32,4,(28u+r5),r0,7626592u);
L745f63:steps+=9;
r3=LD(u32,4,(7963072u),7626595u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626601u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626604u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7626605u),p=r4-4;ST(u32,4,p,x,7626605u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7626608u),p=r4-4;ST(u32,4,p,x,7626608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626611u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7626612u),p=r4-4;ST(u32,4,p,x,7626612u);r4=p;}
goto L745f77;
L745f72:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r7),7626610u),y=(((r2>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r7),z,7626610u);}
if(!zf)goto L745f93;
L745f77:steps+=1;
{u32 t=r3,p=r4-4;ST(u32,4,p,7626617u,7626615u);r4=p;pc=t;goto out;}
L745f79:steps+=4;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r6,7626621u);
if(zf){if(steps>=X->end){pc=7626428u;goto out_flags;}goto L745ebc;}
L745f86:steps+=1;
if(((sf^of)|zf))goto L745fc3;
L745f88:steps+=2;
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L745fc3;
L745f8d:steps+=3;
r0=(8u+r6);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L745faa;
goto L745f97;
L745f93:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7626643u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7626643u);}
if(!(cf|zf))goto L745faa;
L745f97:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7626652u,7626647u);r4=p;pc=t;goto out;}
L745f9c:steps+=3;
r0=r4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L745fbe;
L745fa2:steps+=2;
ST(u32,4,(0u+r0),52428u,7626658u);
goto L745fbb;
L745faa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7626666u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7626672u,7626667u);r4=p;pc=t;goto out;}
L745fb0:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7626674u);r4+=4;r1=x;}
if(zf)goto L745fbe;
L745fb5:steps+=1;
ST(u32,4,(0u+r0),56797u,7626677u);
L745fbb:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L745fbe:steps+=2;
ST(u32,4,(4294967288u+r5),r0,7626686u);
goto L745fc6;
L745fc3:steps+=1;
ST(u32,4,(4294967288u+r5),r7,7626691u);
L745fc6:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7626694u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7626428u;goto out_flags;}goto L745ebc;}
L745fcf:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7626703u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626704u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7626705u),p=r4-4;ST(u32,4,p,x,7626705u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7626713u,7626708u);r4=p;pc=t;goto out;}
L745fd9:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626716u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7626718u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7626719u),p=r4-4;ST(u32,4,p,x,7626719u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7626722u),p=r4-4;ST(u32,4,p,x,7626722u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7626725u),p=r4-4;ST(u32,4,p,x,7626725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626728u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7626729u),p=r4-4;ST(u32,4,p,x,7626729u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7626734u,7626732u);r4=p;pc=t;goto out;}
L745fee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7460a9;
L745ff6:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L746041;
L745ffd:steps+=2;
{u32 x=r0,y=(2147483632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L746041;
L746004:steps+=3;
r0=(10u+r6+(r6<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L746029;
L74600f:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7626772u,7626767u);r4=p;pc=t;goto out;}
L746014:steps+=3;
r3=r4;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7460a9;
L74601e:steps+=3;
ST(u32,4,(0u+r3),52428u,7626782u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L746043;
L746029:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7626793u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7626799u,7626794u);r4=p;pc=t;goto out;}
L74602f:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7626801u);r4+=4;r1=x;}
if(zf)goto L74603d;
L746034:steps+=2;
ST(u32,4,(0u+r0),56797u,7626804u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74603d:steps+=2;
r3=r0;
goto L746043;
L746041:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L746043:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7460a9;
L746047:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7626823u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746057;
L74604c:steps+=4;
r0=LD(u32,4,(8u+r5),7626828u);
r0=LD(u32,4,(0u+r0),7626831u);
r0=LD(u32,4,(20u+r0),7626833u);
ST(u32,4,(32u+r5),r0,7626836u);
L746057:steps+=11;
r7=LD(u32,4,(20u+r5),7626839u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626842u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7626843u),p=r4-4;ST(u32,4,p,x,7626843u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967288u+r5),7626848u),p=r4-4;ST(u32,4,p,x,7626848u);r4=p;}
r6=(0u+r7+(r3<<0));
{u32 x=LD(u32,4,(12u+r5),7626854u),p=r4-4;ST(u32,4,p,x,7626854u);r4=p;}
{u32 x=LD(u16,2,(0u+r6),7626857u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r6),z,7626857u);}
{u32 x=LD(u32,4,(32u+r5),7626862u),p=r4-4;ST(u32,4,p,x,7626862u);r4=p;}
{u32 x=LD(u16,2,(4294967294u+r6),7626865u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967294u+r6),z,7626865u);}
{u32 t=LD(u32,4,(7963276u),7626871u),p=r4-4;ST(u32,4,p,7626877u,7626871u);r4=p;pc=t;goto out;}
L74607d:steps+=3;
{u32 x=LD(u16,2,(4294967294u+r6),7626877u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,7626883u);
if(zf)goto L74609e;
L746088:steps+=2;
{u32 x=LD(u16,2,(0u+r6),7626888u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74609e;
L74608f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7626895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626896u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7626897u),p=r4-4;ST(u32,4,p,x,7626897u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,7626905u,7626900u);r4=p;pc=t;goto out;}
L746099:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7460a2;
L74609e:steps+=1;
{u32 x=LD(u32,4,(4294967284u+r5),7626910u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7626910u);}
L7460a2:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7626914u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7626920u,7626915u);r4=p;pc=t;goto out;}
L7460a8:steps+=1;
{u32 x=LD(u32,4,r4,7626920u);r4+=4;r1=x;}
L7460a9:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7626921u),p=r4-4;ST(u32,4,p,x,7626921u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7626929u,7626924u);r4=p;pc=t;goto out;}
L7460b1:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7626929u);
{u32 x=LD(u32,4,r4,7626932u);r4+=4;r1=x;}
L7460b5:steps+=7;
r4=(4294967268u+r5);
{u32 x=LD(u32,4,r4,7626936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7626937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7626938u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7626939u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7626949u,7626944u);r4=p;pc=t;goto out;}
L7460c5:steps+=2;
r4=r5;r5=LD(u32,4,r4,7626949u);r4+=4;
{pc=LD(u32,4,r4,7626950u);r4+=4;goto out;}
L7460c7:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7626951u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7626957u),p=r4-4;ST(u32,4,p,x,7626957u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7626968u,7626963u);r4=p;pc=t;goto out;}
L7460d8:steps+=9;
{u32 x=LD(u32,4,(32u+r5),7626968u),p=r4-4;ST(u32,4,p,x,7626968u);r4=p;}
r0=(4294967280u+r5);
{u32 x=LD(u32,4,(28u+r5),7626974u),p=r4-4;ST(u32,4,p,x,7626974u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7626977u),p=r4-4;ST(u32,4,p,x,7626977u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7626980u),p=r4-4;ST(u32,4,p,x,7626980u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7626983u),p=r4-4;ST(u32,4,p,x,7626983u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7626986u),p=r4-4;ST(u32,4,p,x,7626986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7626989u);r4=p;}
{u32 t=7626403u,p=r4-4;ST(u32,4,p,7626995u,7626990u);r4=p;pc=t;goto out;}
L7460f3:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7626998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746103;
L7460fc:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7627004u);
{u32 x=LD(u32,4,(112u+r1),7627007u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7627007u);}
L746103:steps+=2;
r4=r5;r5=LD(u32,4,r4,7627011u);r4+=4;
{pc=LD(u32,4,r4,7627012u);r4+=4;goto out;}
L746121:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7627041u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7627047u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7627054u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627058u);r4=p;}
r6=LD(u32,4,(7963260u),7627059u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8536164u),7627067u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627073u);r4=p;}
r7=r1;
if(!zf)goto L74617c;
L746146:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627079u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7627080u);r4=p;}
{u32 x=7968084u,p=r4-4;ST(u32,4,p,x,7627082u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7627087u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627092u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7627095u,7627093u);r4=p;pc=t;goto out;}
L746157:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746167;
L74615b:steps+=1;
ST(u32,4,(8536164u),1u,7627099u);
L746165:steps+=1;
goto L74617c;
L746167:steps+=1;
{u32 t=LD(u32,4,(7962840u),7627111u),p=r4-4;ST(u32,4,p,7627117u,7627111u);r4=p;pc=t;goto out;}
L74616d:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74617c;
L746172:steps+=1;
ST(u32,4,(8536164u),2u,7627122u);
L74617c:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7627132u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74619e;
L746181:steps+=2;
r1=LD(u32,4,(20u+r5),7627137u);
r0=LD(u32,4,(16u+r5),7627140u);
L746187:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),7627144u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746196;
L74618d:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7627143u;goto out_flags;}goto L746187;}
L746193:steps+=1;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L746196:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r5),7627163u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7627163u);}
L74619e:steps+=3;
r0=LD(u32,4,(8536164u),7627166u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7461c1;
L7461a8:steps+=7;
{u32 x=LD(u32,4,(28u+r5),7627176u),p=r4-4;ST(u32,4,p,x,7627176u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7627179u),p=r4-4;ST(u32,4,p,x,7627179u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7627182u),p=r4-4;ST(u32,4,p,x,7627182u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7627185u),p=r4-4;ST(u32,4,p,x,7627185u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7627188u),p=r4-4;ST(u32,4,p,x,7627188u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7627191u),p=r4-4;ST(u32,4,p,x,7627191u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7627196u,7627194u);r4=p;pc=t;goto out;}
L7461bc:steps+=1;
goto L746370;
L7461c1:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7461ca;
L7461c6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74621c;
L7461ca:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7627210u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r3,7627213u);
if(!zf)goto L7461da;
L7461d2:steps+=3;
r0=LD(u32,4,(0u+r7),7627218u);
r0=LD(u32,4,(20u+r0),7627220u);
ST(u32,4,(8u+r5),r0,7627223u);
L7461da:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7627226u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7461e7;
L7461df:steps+=3;
r0=LD(u32,4,(0u+r7),7627231u);
r0=LD(u32,4,(4u+r0),7627233u);
ST(u32,4,(32u+r5),r0,7627236u);
L7461e7:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7627239u),p=r4-4;ST(u32,4,p,x,7627239u);r4=p;}
{u32 t=7693161u,p=r4-4;ST(u32,4,p,7627247u,7627242u);r4=p;pc=t;goto out;}
L7461ef:steps+=3;
{u32 x=LD(u32,4,(32u+r5),7627247u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7627250u);r4+=4;r1=x;}
if(zf)goto L7461fd;
L7461f5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7461fd;
L7461fa:steps+=1;
ST(u32,4,(32u+r5),r0,7627258u);
L7461fd:steps+=10;
r6=LD(u32,4,(7963072u),7627261u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627270u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7627271u),p=r4-4;ST(u32,4,p,x,7627271u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7627274u),p=r4-4;ST(u32,4,p,x,7627274u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627277u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),7627278u),p=r4-4;ST(u32,4,p,x,7627278u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7627283u,7627281u);r4=p;pc=t;goto out;}
L746213:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r7,7627287u);
if(!zf)goto L746223;
L74621c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L746370;
L746223:steps+=1;
if(((sf^of)|zf))goto L746267;
L746225:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7627301u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7627305u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7627306u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7627306u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L746267;
L746231:steps+=3;
r0=(8u+r7);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74624e;
L74623b:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7627328u,7627323u);r4=p;pc=t;goto out;}
L746240:steps+=3;
r0=r4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746262;
L746246:steps+=2;
ST(u32,4,(0u+r0),52428u,7627334u);
goto L74625f;
L74624e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7627342u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7627348u,7627343u);r4=p;pc=t;goto out;}
L746254:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7627350u);r4+=4;r1=x;}
if(zf)goto L746262;
L746259:steps+=1;
ST(u32,4,(0u+r0),56797u,7627353u);
L74625f:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L746262:steps+=2;
ST(u32,4,(4294967288u+r5),r0,7627362u);
goto L74626a;
L746267:steps+=1;
ST(u32,4,(4294967288u+r5),r3,7627367u);
L74626a:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7627370u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7627292u;goto out_flags;}goto L74621c;}
L74626f:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627375u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627377u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7627378u),p=r4-4;ST(u32,4,p,x,7627378u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7627381u),p=r4-4;ST(u32,4,p,x,7627381u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7627384u),p=r4-4;ST(u32,4,p,x,7627384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627387u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),7627388u),p=r4-4;ST(u32,4,p,x,7627388u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7627393u,7627391u);r4=p;pc=t;goto out;}
L746281:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746364;
L746289:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627401u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627403u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7627404u),p=r4-4;ST(u32,4,p,x,7627404u);r4=p;}
r7=LD(u32,4,(7963256u),7627407u);
{u32 x=LD(u32,4,(12u+r5),7627413u),p=r4-4;ST(u32,4,p,x,7627413u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7627416u),p=r4-4;ST(u32,4,p,x,7627416u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7627421u,7627419u);r4=p;pc=t;goto out;}
L74629d:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746364;
L7462a7:steps+=1;
if(((sf^of)|zf))goto L7462e8;
L7462a9:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7627433u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7627437u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7627438u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7627438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7462e8;
L7462b5:steps+=3;
r0=(8u+r6);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7462d2;
L7462bf:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7627460u,7627455u);r4=p;pc=t;goto out;}
L7462c4:steps+=3;
r0=r4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7462e6;
L7462ca:steps+=2;
ST(u32,4,(0u+r0),52428u,7627466u);
goto L7462e3;
L7462d2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7627474u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7627480u,7627475u);r4=p;pc=t;goto out;}
L7462d8:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7627482u);r4+=4;r1=x;}
if(zf)goto L7462e6;
L7462dd:steps+=1;
ST(u32,4,(0u+r0),56797u,7627485u);
L7462e3:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7462e6:steps+=1;
r3=r0;
L7462e8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746364;
L7462ec:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627500u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627501u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7627502u),p=r4-4;ST(u32,4,p,x,7627502u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7627505u),p=r4-4;ST(u32,4,p,x,7627505u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7627508u),p=r4-4;ST(u32,4,p,x,7627508u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7627511u),p=r4-4;ST(u32,4,p,x,7627511u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7627516u,7627514u);r4=p;pc=t;goto out;}
L7462fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74635d;
L746300:steps+=2;
{u32 x=LD(u16,2,(12u+r5),7627520u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74633c;
L746308:steps+=5;
r0=LD(u32,4,(28u+r5),7627528u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7627535u);
if(zf)goto L74635d;
L746314:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74631b;
L746318:steps+=1;
r6=(4294967295u+r0);
L74631b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7627549u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7627550u),p=r4-4;ST(u32,4,p,x,7627550u);r4=p;}
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7627558u,7627553u);r4=p;pc=t;goto out;}
L746326:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74635d;
L74632d:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627565u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627569u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7627575u,7627570u);r4=p;pc=t;goto out;}
L746337:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L74635d;
L74633c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r5),7627582u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746347;
L746343:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7627587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7627588u);r4=p;}
goto L74634d;
L746347:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7627591u),p=r4-4;ST(u32,4,p,x,7627591u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7627594u),p=r4-4;ST(u32,4,p,x,7627594u);r4=p;}
L74634d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627598u);r4=p;}
L74634f:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7627599u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),7627601u),p=r4-4;ST(u32,4,p,x,7627601u);r4=p;}
goto L746354;
L746350:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L746374;
L746354:steps+=1;
{u32 t=LD(u32,4,(7962988u),7627604u),p=r4-4;ST(u32,4,p,7627610u,7627604u);r4=p;pc=t;goto out;}
L74635a:steps+=1;
ST(u32,4,(4294967284u+r5),r0,7627610u);
L74635d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627613u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7627619u,7627614u);r4=p;pc=t;goto out;}
L74635f:steps+=1;
X->fpc=7627615u;X->fault=2;goto fault;
L746360:steps+=1;
if(sf){pc=7627617u;goto out_flags;}
L746362:steps+=1;
{u32 t=LD(u32,4,(4294967295u+r1),7627618u),p=r4-4;ST(u32,4,p,7627621u,7627618u);r4=p;pc=t;goto out;}
L746363:steps+=1;
{u32 x=LD(u32,4,r4,7627619u);r4+=4;r1=x;}
L746364:steps+=1;
{u32 x=LD(u32,4,(4294967288u+r5),7627620u),p=r4-4;ST(u32,4,p,x,7627620u);r4=p;}
goto L746367;
L746365:steps+=1;
if(!zf){if(steps>=X->end){pc=7627615u;goto out_flags;}goto L74635f;}
L746367:steps+=1;
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7627628u,7627623u);r4=p;pc=t;goto out;}
L74636c:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7627628u);
{u32 x=LD(u32,4,r4,7627631u);r4+=4;r1=x;}
L746370:steps+=2;
r4=(4294967268u+r5);
{u32 x=LD(u32,4,r4,7627635u);r4+=4;r7=x;}
L746374:steps+=1;
{u32 x=LD(u32,4,r4,7627636u);r4+=4;r6=x;}
L746375:steps+=4;
{u32 x=LD(u32,4,r4,7627637u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7627638u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7627648u,7627643u);r4=p;pc=t;goto out;}
L746380:steps+=2;
r4=r5;r5=LD(u32,4,r4,7627648u);r4+=4;
{pc=LD(u32,4,r4,7627649u);r4+=4;goto out;}
L746382:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7627650u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7627656u),p=r4-4;ST(u32,4,p,x,7627656u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7627667u,7627662u);r4=p;pc=t;goto out;}
L746393:steps+=9;
{u32 x=LD(u32,4,(36u+r5),7627667u),p=r4-4;ST(u32,4,p,x,7627667u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(32u+r5),7627673u),p=r4-4;ST(u32,4,p,x,7627673u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7627676u),p=r4-4;ST(u32,4,p,x,7627676u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7627679u),p=r4-4;ST(u32,4,p,x,7627679u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7627682u),p=r4-4;ST(u32,4,p,x,7627682u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7627685u),p=r4-4;ST(u32,4,p,x,7627685u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7627688u),p=r4-4;ST(u32,4,p,x,7627688u);r4=p;}
{u32 t=7627041u,p=r4-4;ST(u32,4,p,7627696u,7627691u);r4=p;pc=t;goto out;}
L7463b0:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7627699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7463c0;
L7463b9:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7627705u);
{u32 x=LD(u32,4,(112u+r1),7627708u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7627708u);}
L7463c0:steps+=2;
r4=r5;r5=LD(u32,4,r4,7627712u);r4+=4;
{pc=LD(u32,4,r4,7627713u);r4+=4;goto out;}
L7463c2:steps+=2;
r1=LD(u32,4,(4u+r4),7627714u);
goto L7463d1;
L7463c8:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),7627721u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7463d6;
L7463cf:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7463d1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7627720u;goto out_flags;}goto L7463c8;}
L7463d5:steps+=1;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7463d6:steps+=4;
r0=LD(u32,4,(4u+r4),7627734u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7627741u);r4+=4;goto out;}
L7463de:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7627742u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7627748u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7627755u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7627758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627759u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8536168u),7627762u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7627768u);r4=p;}
r7=LD(u32,4,(7963272u),7627769u);
r3=r1;
if(!zf)goto L746437;
L746403:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7627779u);r4=p;}
r0=7968084u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7627786u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7627787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7627789u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627791u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7627794u,7627792u);r4=p;pc=t;goto out;}
L746412:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746422;
L746416:steps+=2;
ST(u32,4,(8536168u),1u,7627798u);
goto L746437;
L746422:steps+=1;
{u32 t=LD(u32,4,(7962840u),7627810u),p=r4-4;ST(u32,4,p,7627816u,7627810u);r4=p;pc=t;goto out;}
L746428:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746437;
L74642d:steps+=1;
ST(u32,4,(8536168u),2u,7627821u);
L746437:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7627831u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74644b;
L74643c:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7627836u),p=r4-4;ST(u32,4,p,x,7627836u);r4=p;}
r0=LD(u32,4,(16u+r5),7627839u);
{u32 t=7627714u,p=r4-4;ST(u32,4,p,7627847u,7627842u);r4=p;pc=t;goto out;}
L746447:steps+=2;
{u32 x=LD(u32,4,r4,7627847u);r4+=4;r1=x;}
ST(u32,4,(20u+r5),r0,7627848u);
L74644b:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7627851u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74645f;
L746450:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7627856u),p=r4-4;ST(u32,4,p,x,7627856u);r4=p;}
r0=LD(u32,4,(24u+r5),7627859u);
{u32 t=7627714u,p=r4-4;ST(u32,4,p,7627867u,7627862u);r4=p;pc=t;goto out;}
L74645b:steps+=2;
{u32 x=LD(u32,4,r4,7627867u);r4+=4;r1=x;}
ST(u32,4,(28u+r5),r0,7627868u);
L74645f:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7627871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746602;
L746468:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7627880u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746602;
L746471:steps+=3;
r0=LD(u32,4,(8536168u),7627889u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746494;
L74647b:steps+=7;
{u32 x=LD(u32,4,(28u+r5),7627899u),p=r4-4;ST(u32,4,p,x,7627899u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7627902u),p=r4-4;ST(u32,4,p,x,7627902u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7627905u),p=r4-4;ST(u32,4,p,x,7627905u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7627908u),p=r4-4;ST(u32,4,p,x,7627908u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7627911u),p=r4-4;ST(u32,4,p,x,7627911u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7627914u),p=r4-4;ST(u32,4,p,x,7627914u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7627919u,7627917u);r4=p;pc=t;goto out;}
L74648f:steps+=1;
goto L74661c;
L746494:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74649d;
L746499:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7464ef;
L74649d:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7627933u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r6,7627936u);
if(!zf)goto L7464ad;
L7464a5:steps+=3;
r0=LD(u32,4,(0u+r3),7627941u);
r0=LD(u32,4,(20u+r0),7627943u);
ST(u32,4,(8u+r5),r0,7627946u);
L7464ad:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7627949u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7464ba;
L7464b2:steps+=3;
r0=LD(u32,4,(0u+r3),7627954u);
r0=LD(u32,4,(4u+r0),7627956u);
ST(u32,4,(32u+r5),r0,7627959u);
L7464ba:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7627962u),p=r4-4;ST(u32,4,p,x,7627962u);r4=p;}
{u32 t=7693161u,p=r4-4;ST(u32,4,p,7627970u,7627965u);r4=p;pc=t;goto out;}
L7464c2:steps+=3;
{u32 x=LD(u32,4,(32u+r5),7627970u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7627973u);r4+=4;r1=x;}
if(zf)goto L7464d0;
L7464c8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7464d0;
L7464cd:steps+=1;
ST(u32,4,(32u+r5),r0,7627981u);
L7464d0:steps+=10;
r7=LD(u32,4,(7963072u),7627984u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627991u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7627993u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7627994u),p=r4-4;ST(u32,4,p,x,7627994u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7627997u),p=r4-4;ST(u32,4,p,x,7627997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628000u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),7628001u),p=r4-4;ST(u32,4,p,x,7628001u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7628006u,7628004u);r4=p;pc=t;goto out;}
L7464e6:steps+=4;
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r3,7628010u);
if(!zf)goto L7464f6;
L7464ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74661c;
L7464f6:steps+=1;
if(((sf^of)|zf))goto L74653a;
L7464f8:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7628024u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7628028u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7628029u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7628029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74653a;
L746504:steps+=3;
r0=(8u+r3);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L746521;
L74650e:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7628051u,7628046u);r4=p;pc=t;goto out;}
L746513:steps+=3;
r0=r4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746535;
L746519:steps+=2;
ST(u32,4,(0u+r0),52428u,7628057u);
goto L746532;
L746521:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7628065u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7628071u,7628066u);r4=p;pc=t;goto out;}
L746527:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7628073u);r4+=4;r1=x;}
if(zf)goto L746535;
L74652c:steps+=1;
ST(u32,4,(0u+r0),56797u,7628076u);
L746532:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L746535:steps+=2;
ST(u32,4,(4294967288u+r5),r0,7628085u);
goto L74653d;
L74653a:steps+=1;
ST(u32,4,(4294967288u+r5),r6,7628090u);
L74653d:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7628093u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7628015u;goto out_flags;}goto L7464ef;}
L746542:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628100u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7628101u),p=r4-4;ST(u32,4,p,x,7628101u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7628104u),p=r4-4;ST(u32,4,p,x,7628104u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7628107u),p=r4-4;ST(u32,4,p,x,7628107u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628110u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),7628111u),p=r4-4;ST(u32,4,p,x,7628111u);r4=p;}
goto L746552;
L746547:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7628103u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7628103u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r5),7628104u),p=r4-4;ST(u32,4,p,x,7628104u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7628107u),p=r4-4;ST(u32,4,p,x,7628107u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628110u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),7628111u),p=r4-4;ST(u32,4,p,x,7628111u);r4=p;}
L746552:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,7628116u,7628114u);r4=p;pc=t;goto out;}
L746553:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7628115u;if(X->exec(X->cpu,79,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7628115u;}LOAD_REGS;LOAD_FLAGS;
L746554:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7465f4;
L74655c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628127u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7628128u),p=r4-4;ST(u32,4,p,x,7628128u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7628131u),p=r4-4;ST(u32,4,p,x,7628131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628134u);r4=p;}
L746567:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7628135u),p=r4-4;ST(u32,4,p,x,7628135u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7628140u,7628138u);r4=p;pc=t;goto out;}
L74656c:steps+=3;
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r1,7628144u);
goto L746573;
L746572:steps+=1;
X->fpc=7628146u;X->fault=2;goto fault;
L746573:steps+=1;
if(zf)goto L7465f4;
L746575:steps+=1;
if(((sf^of)|zf))goto L7465b8;
L746577:steps+=1;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7628151u);r4=p;}
L746579:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7628155u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7628156u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7628156u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7465b8;
L746583:steps+=3;
r0=(8u+r1);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7465a0;
L74658d:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7628178u,7628173u);r4=p;pc=t;goto out;}
L746592:steps+=3;
r0=r4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7465b4;
L746598:steps+=2;
ST(u32,4,(0u+r0),52428u,7628184u);
goto L7465b1;
L7465a0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7628192u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7628198u,7628193u);r4=p;pc=t;goto out;}
L7465a6:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7628200u);r4+=4;r1=x;}
if(zf)goto L7465b4;
L7465ab:steps+=1;
ST(u32,4,(0u+r0),56797u,7628203u);
L7465b1:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7465b4:steps+=2;
r3=r0;
goto L7465ba;
L7465b8:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7465ba:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7465f4;
L7465be:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628223u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7628224u),p=r4-4;ST(u32,4,p,x,7628224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628227u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7628228u),p=r4-4;ST(u32,4,p,x,7628228u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7628231u),p=r4-4;ST(u32,4,p,x,7628231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628234u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),7628235u),p=r4-4;ST(u32,4,p,x,7628235u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7628240u,7628238u);r4=p;pc=t;goto out;}
L7465d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7465ed;
L7465d4:steps+=7;
{u32 x=LD(u32,4,(4294967284u+r5),7628244u),p=r4-4;ST(u32,4,p,x,7628244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628247u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),7628248u),p=r4-4;ST(u32,4,p,x,7628248u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7628251u),p=r4-4;ST(u32,4,p,x,7628251u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7628254u),p=r4-4;ST(u32,4,p,x,7628254u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7628257u),p=r4-4;ST(u32,4,p,x,7628257u);r4=p;}
{u32 t=LD(u32,4,(7963268u),7628260u),p=r4-4;ST(u32,4,p,7628266u,7628260u);r4=p;pc=t;goto out;}
L7465ea:steps+=1;
ST(u32,4,(4294967280u+r5),r0,7628266u);
L7465ed:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628269u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7628275u,7628270u);r4=p;pc=t;goto out;}
L7465f3:steps+=1;
{u32 x=LD(u32,4,r4,7628275u);r4+=4;r1=x;}
L7465f4:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7628276u),p=r4-4;ST(u32,4,p,x,7628276u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7628284u,7628279u);r4=p;pc=t;goto out;}
L7465fc:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7628284u);
{u32 x=LD(u32,4,r4,7628287u);r4+=4;r1=x;}
goto L74661c;
L746602:steps+=3;
r0=LD(u32,4,(20u+r5),7628290u);
{u32 x=r0,y=(LD(u32,4,(28u+r5),7628293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L74660f;
L74660a:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7628298u);r4=p;}
{u32 x=LD(u32,4,r4,7628300u);r4+=4;r0=x;}
goto L74661c;
L74660f:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r1=(1u+r1+(r1<<0));
r0=r1;
L74661c:steps+=7;
r4=(4294967264u+r5);
{u32 x=LD(u32,4,r4,7628319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7628320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7628321u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7628322u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7628332u,7628327u);r4=p;pc=t;goto out;}
L74662c:steps+=2;
r4=r5;r5=LD(u32,4,r4,7628332u);r4+=4;
{pc=LD(u32,4,r4,7628333u);r4+=4;goto out;}
L74662e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7628334u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7628340u),p=r4-4;ST(u32,4,p,x,7628340u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7628351u,7628346u);r4=p;pc=t;goto out;}
L74663f:steps+=9;
{u32 x=LD(u32,4,(36u+r5),7628351u),p=r4-4;ST(u32,4,p,x,7628351u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(32u+r5),7628357u),p=r4-4;ST(u32,4,p,x,7628357u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7628360u),p=r4-4;ST(u32,4,p,x,7628360u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7628363u),p=r4-4;ST(u32,4,p,x,7628363u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7628366u),p=r4-4;ST(u32,4,p,x,7628366u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7628369u),p=r4-4;ST(u32,4,p,x,7628369u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7628372u),p=r4-4;ST(u32,4,p,x,7628372u);r4=p;}
{u32 t=7627742u,p=r4-4;ST(u32,4,p,7628380u,7628375u);r4=p;pc=t;goto out;}
L74665c:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7628383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74666c;
L746665:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7628389u);
{u32 x=LD(u32,4,(112u+r1),7628392u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7628392u);}
goto L74666c;
L746669:steps+=1;
X->fpc=7628393u;X->fault=2;goto fault;
L74666a:steps+=1;
if(of){if(steps>=X->end){pc=7628393u;goto out_flags;}goto L746669;}
L74666c:steps+=2;
r4=r5;r5=LD(u32,4,r4,7628396u);r4+=4;
{pc=LD(u32,4,r4,7628397u);r4+=4;goto out;}
L74666e:steps+=34;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7628398u);r4=p;}
r5=r4;
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8536440u),r0,7628407u);
ST(u32,4,(8536436u),r1,7628412u);
ST(u32,4,(8536432u),r2,7628418u);
ST(u32,4,(8536428u),r3,7628424u);
ST(u32,4,(8536424u),r6,7628430u);
ST(u32,4,(8536420u),r7,7628436u);
ST(u16,2,(8536464u),43u,7628442u);
ST(u16,2,(8536452u),35u,7628449u);
ST(u16,2,(8536416u),43u,7628456u);
ST(u16,2,(8536412u),43u,7628463u);
ST(u16,2,(8536408u),83u,7628470u);
ST(u16,2,(8536404u),0u,7628477u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7628484u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7628484u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7628485u);r4+=4;ST(u32,4,(8536456u),x,7628485u);}
r0=LD(u32,4,(0u+r5),7628491u);
ST(u32,4,(8536444u),r0,7628494u);
r0=LD(u32,4,(4u+r5),7628499u);
ST(u32,4,(8536448u),r0,7628502u);
r0=(8u+r5);
ST(u32,4,(8536460u),r0,7628510u);
r0=LD(u32,4,(4294966496u+r5),7628515u);
ST(u32,4,(8536264u),65537u,7628521u);
r0=LD(u32,4,(8536448u),7628531u);
ST(u32,4,(8536188u),r0,7628536u);
ST(u32,4,(8536176u),3221226505u,7628541u);
ST(u32,4,(8536180u),1u,7628551u);
r0=LD(u32,4,(8474856u),7628561u);
ST(u32,4,(4294966488u+r5),r0,7628566u);
r0=LD(u32,4,(8474860u),7628572u);
ST(u32,4,(4294966492u+r5),r0,7628577u);
{u32 t=LD(u32,4,(7963156u),7628583u),p=r4-4;ST(u32,4,p,7628589u,7628583u);r4=p;pc=t;goto out;}
L74672d:steps+=3;
ST(u32,4,(8536256u),r0,7628589u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7628594u);r4=p;}
{u32 t=7632070u,p=r4-4;ST(u32,4,p,7628601u,7628596u);r4=p;pc=t;goto out;}
L746739:steps+=3;
{u32 x=LD(u32,4,r4,7628601u);r4+=4;r1=x;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7628602u);r4=p;}
{u32 t=LD(u32,4,(7963028u),7628604u),p=r4-4;ST(u32,4,p,7628610u,7628604u);r4=p;pc=t;goto out;}
L746742:steps+=2;
{u32 x=7970156u,p=r4-4;ST(u32,4,p,x,7628610u);r4=p;}
{u32 t=LD(u32,4,(7963152u),7628615u),p=r4-4;ST(u32,4,p,7628621u,7628615u);r4=p;pc=t;goto out;}
L74674d:steps+=2;
{u32 x=LD(u32,4,(8536256u),7628621u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74675e;
L746756:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7628630u);r4=p;}
{u32 t=7632070u,p=r4-4;ST(u32,4,p,7628637u,7628632u);r4=p;pc=t;goto out;}
L74675d:steps+=1;
{u32 x=LD(u32,4,r4,7628637u);r4+=4;r1=x;}
L74675e:steps+=2;
{u32 x=3221226505u,p=r4-4;ST(u32,4,p,x,7628638u);r4=p;}
{u32 t=LD(u32,4,(7963032u),7628643u),p=r4-4;ST(u32,4,p,7628649u,7628643u);r4=p;pc=t;goto out;}
L746769:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7628649u);r4=p;}
{u32 t=LD(u32,4,(7963148u),7628650u),p=r4-4;ST(u32,4,p,7628656u,7628650u);r4=p;pc=t;goto out;}
L746770:steps+=2;
r4=r5;r5=LD(u32,4,r4,7628656u);r4+=4;
{pc=LD(u32,4,r4,7628657u);r4+=4;goto out;}
L746772:steps+=7;
r1=LD(u32,4,(4u+r4),7628658u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628662u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7628667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7628668u);r4=p;}
if(zf)goto L746787;
L74677f:steps+=3;
r7=LD(u32,4,(20u+r4),7628671u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7467a2;
L746787:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7628684u,7628679u);r4=p;pc=t;goto out;}
L74678c:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7628684u);r4=p;}
{u32 x=LD(u32,4,r4,7628686u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7628687u);
L746791:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628689u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628690u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628691u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628693u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7628699u,7628694u);r4=p;pc=t;goto out;}
L74679b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7467d3;
L7467a2:steps+=3;
r6=LD(u32,4,(24u+r4),7628706u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7467ae;
L7467aa:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),7628714u);
{if(steps>=X->end){pc=7628679u;goto out_flags;}goto L746787;}
L7467ae:steps+=1;
r2=r1;
L7467b0:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7628720u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7628722u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7467bd;
L7467ba:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7628720u;goto out_flags;}goto L7467b0;}
L7467bd:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7467d1;
L7467c1:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),7628737u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7628744u,7628739u);r4=p;pc=t;goto out;}
L7467c8:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7628744u);r4=p;}
{u32 x=LD(u32,4,r4,7628746u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,7628747u);
r6=r1;
{if(steps>=X->end){pc=7628689u;goto out_flags;}goto L746791;}
L7467d1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7467d3:steps+=4;
{u32 x=LD(u32,4,r4,7628755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7628756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7628757u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7628758u);r4+=4;goto out;}
L7467d7:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7628759u);r4=p;}
{u32 x=8297216u,p=r4-4;ST(u32,4,p,x,7628761u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7628771u,7628766u);r4=p;pc=t;goto out;}
L7467e3:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7628771u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7628778u,7628773u);r4=p;pc=t;goto out;}
L7467ea:steps+=6;
{u32 x=LD(u32,4,r4,7628778u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7628779u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7628779u);}
r6=LD(u32,4,(8u+r5),7628783u);
r1=LD(u32,4,(4u+r6),7628786u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746828;
L7467f9:steps+=2;
r0=LD(u32,4,(8536984u),7628793u);
r2=8536980u;
L746803:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7628803u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74681b;
L74680a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7628810u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74683a;
L74680e:steps+=4;
r1=LD(u32,4,(4u+r0),7628814u);
ST(u32,4,(4u+r2),r1,7628817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7628820u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7628826u,7628821u);r4=p;pc=t;goto out;}
L74681a:steps+=1;
{u32 x=LD(u32,4,r4,7628826u);r4+=4;r1=x;}
L74681b:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7628827u),p=r4-4;ST(u32,4,p,x,7628827u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7628835u,7628830u);r4=p;pc=t;goto out;}
L746823:steps+=2;
{u32 x=LD(u32,4,r4,7628835u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4u+r6),7628836u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7628836u);}
L746828:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7628840u);
{u32 t=7628862u,p=r4-4;ST(u32,4,p,7628852u,7628847u);r4=p;pc=t;goto out;}
L746834:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7628857u,7628852u);r4=p;pc=t;goto out;}
L746839:steps+=1;
{pc=LD(u32,4,r4,7628857u);r4+=4;goto out;}
L74683a:steps+=2;
r2=r0;
{if(steps>=X->end){pc=7628803u;goto out_flags;}goto L746803;}
L74683e:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7628862u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7628869u,7628864u);r4=p;pc=t;goto out;}
L746845:steps+=2;
{u32 x=LD(u32,4,r4,7628869u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7628870u);r4+=4;goto out;}
L746847:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7628871u);r4=p;}
{u32 x=8297248u,p=r4-4;ST(u32,4,p,x,7628873u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7628883u,7628878u);r4=p;pc=t;goto out;}
L746853:steps+=4;
r7=LD(u32,4,(8u+r5),7628883u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r7),7628888u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746927;
L746861:steps+=2;
{u32 x=10240u,p=r4-4;ST(u32,4,p,x,7628897u);r4=p;}
{u32 x=7562106u,p=r4-4;ST(u32,4,p,x,7628902u);r4=p;}
goto L74686b;
L746867:steps+=1;
if(pf)goto L7468cc;
L746869:steps+=1;
if(!cf)goto L74686b;
L74686b:steps+=6;
{u32 x=7562444u,p=r4-4;ST(u32,4,p,x,7628907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628912u);r4=p;}
r0=(9u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7628916u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7628917u);r4=p;}
{u32 t=7716383u,p=r4-4;ST(u32,4,p,7628923u,7628918u);r4=p;pc=t;goto out;}
L74687b:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7628926u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74688c;
L746885:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74692a;
L74688c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7628940u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7628946u,7628941u);r4=p;pc=t;goto out;}
L746892:steps+=3;
{u32 x=LD(u32,4,r4,7628946u);r4+=4;r1=x;}
r6=r0;
goto L7468a4;
L746897:steps+=5;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967268u+r5),7628952u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7628957u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7468a9;
L7468a2:steps+=1;
ST(u8,1,(0u+r0),((r3>>0)&255u),7628962u);
L7468a4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7628951u;goto out_flags;}goto L746897;}
L7468a8:steps+=1;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7468a9:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7628969u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7628976u,7628971u);r4=p;pc=t;goto out;}
L7468b0:steps+=4;
{u32 x=LD(u32,4,r4,7628976u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7628977u);
{u32 x=LD(u32,4,(4u+r7),7628980u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746912;
L7468b9:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7628985u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7628992u,7628987u);r4=p;pc=t;goto out;}
L7468c0:steps+=4;
{u32 x=LD(u32,4,r4,7628992u);r4+=4;r1=x;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746912;
L7468c7:steps+=3;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7629002u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7629008u,7629003u);r4=p;pc=t;goto out;}
L7468cc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7629004u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7629004u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=7629005u;X->fault=2;goto fault;
L7468d0:steps+=4;
{u32 x=LD(u32,4,r4,7629008u);r4+=4;r1=x;}
ST(u32,4,(4u+r7),r0,7629009u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74690b;
L7468d8:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),7629016u),p=r4-4;ST(u32,4,p,x,7629016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7629019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7629020u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7629026u,7629021u);r4=p;pc=t;goto out;}
L7468e2:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7468f8;
L7468eb:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7629035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7629036u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7629037u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7629038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7629039u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7629045u,7629040u);r4=p;pc=t;goto out;}
L7468f5:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7468f8:steps+=7;
r0=LD(u32,4,(4u+r7),7629048u);
ST(u32,4,(0u+r3),r0,7629051u);
r0=LD(u32,4,(12u+r5),7629053u);
r1=LD(u32,4,(4u+r0),7629056u);
ST(u32,4,(4u+r3),r1,7629059u);
ST(u32,4,(4u+r0),r3,7629062u);
goto L746912;
L74690b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7629067u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7629073u,7629068u);r4=p;pc=t;goto out;}
L746911:steps+=1;
{u32 x=LD(u32,4,r4,7629073u);r4+=4;r1=x;}
L746912:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7629074u),p=r4-4;ST(u32,4,p,x,7629074u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7629082u,7629077u);r4=p;pc=t;goto out;}
L74691a:steps+=3;
{u32 x=LD(u32,4,r4,7629082u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),4294967294u,7629083u);
{u32 t=7629107u,p=r4-4;ST(u32,4,p,7629095u,7629090u);r4=p;pc=t;goto out;}
L746927:steps+=1;
r0=LD(u32,4,(4u+r7),7629095u);
L74692a:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7629103u,7629098u);r4=p;pc=t;goto out;}
L74692f:steps+=1;
{pc=LD(u32,4,r4,7629103u);r4+=4;goto out;}
L746930:steps+=1;
r7=LD(u32,4,(8u+r5),7629104u);
L746933:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7629107u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7629114u,7629109u);r4=p;pc=t;goto out;}
L74693a:steps+=2;
{u32 x=LD(u32,4,r4,7629114u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7629115u);r4+=4;goto out;}
L746961:steps+=6;
{u32 x=LD(u8,1,(0u+r0),7629153u),y=(186u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7629153u);}
{u32 x=r4,y=r0;r0=x;r4=y;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(0u+r0),7629158u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7629158u);}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
X->fpc=7629162u;X->fault=2;goto fault;
L746962:steps+=1;
{u32 x=LD(u8,1,(8536980u+r2),7629154u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8536980u+r2),z,7629154u);}
L746968:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7629160u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746980;
goto L74696f;
L74696c:steps+=1;
X->fpc=7629164u;X->fault=2;goto fault;
L74696f:steps+=1;
{u32 x=LD(u32,4,(0u+r0),7629167u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L746971:steps+=1;
if(!zf)goto L74699f;
L746973:steps+=4;
r1=LD(u32,4,(4u+r0),7629171u);
ST(u32,4,(4u+r2),r1,7629174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7629177u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7629183u,7629178u);r4=p;pc=t;goto out;}
L746978:steps+=2;
{u32 x=((r0>>0)&255u),y=(80u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7629183u,7629178u);r4=p;pc=t;goto out;}
L74697f:steps+=1;
{u32 x=LD(u32,4,r4,7629183u);r4+=4;r1=x;}
L746980:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7629184u),p=r4-4;ST(u32,4,p,x,7629184u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7629192u,7629187u);r4=p;pc=t;goto out;}
L746988:steps+=2;
{u32 x=LD(u32,4,r4,7629192u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4u+r6),7629193u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7629193u);}
L74698d:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7629197u);
{u32 t=7629219u,p=r4-4;ST(u32,4,p,7629209u,7629204u);r4=p;pc=t;goto out;}
L746999:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7629214u,7629209u);r4=p;pc=t;goto out;}
L74699e:steps+=1;
{pc=LD(u32,4,r4,7629214u);r4+=4;goto out;}
L74699f:steps+=2;
r2=r0;
{if(steps>=X->end){pc=7629160u;goto out_flags;}goto L746968;}
L7469a3:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7629219u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7629226u,7629221u);r4=p;pc=t;goto out;}
L7469aa:steps+=2;
{u32 x=LD(u32,4,r4,7629226u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7629227u);r4+=4;goto out;}
L746abc:steps+=3;
r7=LD(u32,4,(8u+r5),7629500u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7629503u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7629510u,7629505u);r4=p;pc=t;goto out;}
L746ac6:steps+=2;
{u32 x=LD(u32,4,r4,7629510u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7629511u);r4+=4;goto out;}
L746b12:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7629586u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7629593u,7629588u);r4=p;pc=t;goto out;}
L746b19:steps+=2;
{u32 x=LD(u32,4,r4,7629593u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7629594u);r4+=4;goto out;}
L746b20:steps+=4;
r2=LD(u32,4,(4u+r4),7629600u);
r1=LD(u32,4,(8u+r4),7629604u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746b6c;
L746b30:steps+=3;
r0=LD(u32,4,(0u+r2),7629616u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),7629618u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746b64;
L746b36:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L746b60;
L746b3a:steps+=2;
{u32 x=((r0>>8)&255u),y=(LD(u8,1,(1u+r1),7629626u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746b64;
L746b3f:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
if(zf)goto L746b60;
L746b43:steps+=3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(2u+r1),7629638u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746b64;
L746b4b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L746b60;
L746b4f:steps+=2;
{u32 x=((r0>>8)&255u),y=(LD(u8,1,(3u+r1),7629647u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746b64;
L746b54:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
if(!zf){if(steps>=X->end){pc=7629616u;goto out_flags;}goto L746b30;}
L746b5e:steps+=1;
r7=r7;
L746b60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7629666u);r4+=4;goto out;}
L746b64:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7629675u);r4+=4;goto out;}
L746b6c:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746b8c;
L746b74:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7629684u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),7629689u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7629668u;goto out_flags;}goto L746b64;}
L746b7d:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf){if(steps>=X->end){pc=7629664u;goto out_flags;}goto L746b60;}
L746b84:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7629616u;goto out_flags;}goto L746b30;}
L746b8c:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2),7629708u)))<<0)&65535u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),7629714u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7629668u;goto out_flags;}goto L746b64;}
L746b96:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf){if(steps>=X->end){pc=7629664u;goto out_flags;}goto L746b60;}
L746b9a:steps+=2;
{u32 x=((r0>>8)&255u),y=(LD(u8,1,(1u+r1),7629722u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7629668u;goto out_flags;}goto L746b64;}
L746b9f:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
if(zf){if(steps>=X->end){pc=7629664u;goto out_flags;}goto L746b60;}
L746ba3:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=7629616u;goto out_flags;}goto L746b30;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f746ba8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7629736u:goto L746ba8;
case 7629817u:goto L746bf9;
case 7629828u:goto L746c04;
case 7629833u:goto L746c09;
case 7629839u:goto L746c0f;
case 7629844u:goto L746c14;
case 7629848u:goto L746c18;
case 7629851u:goto L746c1b;
case 7629866u:goto L746c2a;
case 7629870u:goto L746c2e;
case 7629880u:goto L746c38;
case 7629889u:goto L746c41;
case 7629891u:goto L746c43;
case 7629895u:goto L746c47;
case 7629903u:goto L746c4f;
case 7629914u:goto L746c5a;
case 7629918u:goto L746c5e;
case 7629930u:goto L746c6a;
case 7629934u:goto L746c6e;
case 7629940u:goto L746c74;
case 7629944u:goto L746c78;
case 7629950u:goto L746c7e;
case 7629957u:goto L746c85;
case 7629959u:goto L746c87;
case 7629974u:goto L746c96;
case 7629978u:goto L746c9a;
case 7629988u:goto L746ca4;
case 7629997u:goto L746cad;
case 7629999u:goto L746caf;
case 7630003u:goto L746cb3;
case 7630011u:goto L746cbb;
case 7630022u:goto L746cc6;
case 7630026u:goto L746cca;
case 7630038u:goto L746cd6;
case 7630042u:goto L746cda;
case 7630048u:goto L746ce0;
case 7630052u:goto L746ce4;
case 7630058u:goto L746cea;
case 7630064u:goto L746cf0;
case 7630067u:goto L746cf3;
case 7630083u:goto L746d03;
case 7630085u:goto L746d05;
default:goto out_flags;}
L746ba8:steps+=3;
r0=LD(u32,4,(4u+r4),7629736u);
ST(u32,4,(8536988u),r0,7629740u);
{pc=LD(u32,4,r4,7629745u);r4+=4;goto out;}
L746bf9:steps+=2;
{u32 x=LD(u32,4,(8536988u),7629817u),p=r4-4;ST(u32,4,p,x,7629817u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7629828u,7629823u);r4=p;pc=t;goto out;}
L746c04:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7629830u);r4+=4;r1=x;}
if(zf)goto L746c18;
L746c09:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7629833u),p=r4-4;ST(u32,4,p,x,7629833u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7629839u,7629837u);r4=p;pc=t;goto out;}
L746c0f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7629841u);r4+=4;r1=x;}
if(zf)goto L746c18;
L746c14:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7629847u);r4+=4;goto out;}
L746c18:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7629850u);r4+=4;goto out;}
L746c1b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7629851u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7629852u),p=r4-4;ST(u32,4,p,x,7629852u);r4=p;}
r6=LD(u32,4,(7963284u),7629858u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7629866u,7629864u);r4=p;pc=t;goto out;}
L746c2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746c4f;
L746c2e:steps+=3;
r0=LD(u32,4,(8474896u),7629870u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746c4f;
L746c38:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7629880u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7629881u),p=r4-4;ST(u32,4,p,x,7629881u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7629889u,7629887u);r4=p;pc=t;goto out;}
L746c41:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7629891u,7629889u);r4=p;pc=t;goto out;}
L746c43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746c4f;
L746c47:steps+=2;
r0=LD(u32,4,(504u+r0),7629895u);
goto L746c6a;
L746c4f:steps+=2;
{u32 x=7970180u,p=r4-4;ST(u32,4,p,x,7629903u);r4=p;}
{u32 t=LD(u32,4,(7962784u),7629908u),p=r4-4;ST(u32,4,p,7629914u,7629908u);r4=p;pc=t;goto out;}
L746c5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746c78;
L746c5e:steps+=3;
{u32 x=7970164u,p=r4-4;ST(u32,4,p,x,7629918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7629923u);r4=p;}
{u32 t=LD(u32,4,(7962944u),7629924u),p=r4-4;ST(u32,4,p,7629930u,7629924u);r4=p;pc=t;goto out;}
L746c6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746c78;
L746c6e:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7629934u),p=r4-4;ST(u32,4,p,x,7629934u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7629940u,7629938u);r4=p;pc=t;goto out;}
L746c74:steps+=1;
ST(u32,4,(8u+r4),r0,7629940u);
L746c78:steps+=3;
r0=LD(u32,4,(8u+r4),7629944u);
{u32 x=LD(u32,4,r4,7629948u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7629949u);r4+=4;goto out;}
L746c7e:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7629950u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7629957u,7629952u);r4=p;pc=t;goto out;}
L746c85:steps+=2;
{u32 x=LD(u32,4,r4,7629957u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7629958u);r4+=4;goto out;}
L746c87:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7629959u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7629960u),p=r4-4;ST(u32,4,p,x,7629960u);r4=p;}
r6=LD(u32,4,(7963284u),7629966u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7629974u,7629972u);r4=p;pc=t;goto out;}
L746c96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746cbb;
L746c9a:steps+=3;
r0=LD(u32,4,(8474896u),7629978u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746cbb;
L746ca4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7629988u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7629989u),p=r4-4;ST(u32,4,p,x,7629989u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7629997u,7629995u);r4=p;pc=t;goto out;}
L746cad:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7629999u,7629997u);r4=p;pc=t;goto out;}
L746caf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746cbb;
L746cb3:steps+=2;
r0=LD(u32,4,(508u+r0),7630003u);
goto L746cd6;
L746cbb:steps+=2;
{u32 x=7970180u,p=r4-4;ST(u32,4,p,x,7630011u);r4=p;}
{u32 t=LD(u32,4,(7962784u),7630016u),p=r4-4;ST(u32,4,p,7630022u,7630016u);r4=p;pc=t;goto out;}
L746cc6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746ce4;
L746cca:steps+=3;
{u32 x=7970196u,p=r4-4;ST(u32,4,p,x,7630026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630031u);r4=p;}
{u32 t=LD(u32,4,(7962944u),7630032u),p=r4-4;ST(u32,4,p,7630038u,7630032u);r4=p;pc=t;goto out;}
L746cd6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746ce4;
L746cda:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7630042u),p=r4-4;ST(u32,4,p,x,7630042u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7630048u,7630046u);r4=p;pc=t;goto out;}
L746ce0:steps+=1;
ST(u32,4,(8u+r4),r0,7630048u);
L746ce4:steps+=3;
r0=LD(u32,4,(8u+r4),7630052u);
{u32 x=LD(u32,4,r4,7630056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7630057u);r4+=4;goto out;}
L746cea:steps+=1;
{u32 t=LD(u32,4,(7963288u),7630058u),p=r4-4;ST(u32,4,p,7630064u,7630058u);r4=p;pc=t;goto out;}
L746cf0:steps+=1;
{pc=LD(u32,4,r4,7630064u);r4+=8;goto out;}
L746cf3:steps+=3;
{u32 x=LD(u32,4,(4u+r4),7630067u),p=r4-4;ST(u32,4,p,x,7630067u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7630071u),p=r4-4;ST(u32,4,p,x,7630071u);r4=p;}
{u32 t=LD(u32,4,(7963284u),7630077u),p=r4-4;ST(u32,4,p,7630083u,7630077u);r4=p;pc=t;goto out;}
L746d03:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7630085u,7630083u);r4=p;pc=t;goto out;}
L746d05:steps+=1;
{pc=LD(u32,4,r4,7630085u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f746d08(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7630088u:goto L746d08;
case 7630094u:goto L746d0e;
case 7630106u:goto L746d1a;
case 7630110u:goto L746d1e;
case 7630121u:goto L746d29;
case 7630135u:goto L746d37;
case 7630136u:goto L746d38;
case 7630155u:goto L746d4b;
case 7630158u:goto L746d4e;
case 7630161u:goto L746d51;
case 7630171u:goto L746d5b;
case 7630183u:goto L746d67;
case 7630186u:goto L746d6a;
case 7630193u:goto L746d71;
case 7630203u:goto L746d7b;
case 7630210u:goto L746d82;
case 7630217u:goto L746d89;
case 7630222u:goto L746d8e;
case 7630234u:goto L746d9a;
case 7630245u:goto L746da5;
case 7630268u:goto L746dbc;
case 7630282u:goto L746dca;
case 7630298u:goto L746dda;
case 7630304u:goto L746de0;
case 7630336u:goto L746e00;
case 7630343u:goto L746e07;
case 7630358u:goto L746e16;
case 7630366u:goto L746e1e;
case 7630374u:goto L746e26;
case 7630387u:goto L746e33;
case 7630392u:goto L746e38;
case 7630393u:goto L746e39;
case 7630400u:goto L746e40;
case 7630402u:goto L746e42;
case 7630410u:goto L746e4a;
case 7630417u:goto L746e51;
case 7630433u:goto L746e61;
case 7630435u:goto L746e63;
case 7630437u:goto L746e65;
case 7630441u:goto L746e69;
case 7630443u:goto L746e6b;
case 7630455u:goto L746e77;
case 7630463u:goto L746e7f;
case 7630481u:goto L746e91;
case 7630484u:goto L746e94;
case 7630488u:goto L746e98;
case 7630496u:goto L746ea0;
case 7630504u:goto L746ea8;
case 7630512u:goto L746eb0;
case 7630518u:goto L746eb6;
case 7630521u:goto L746eb9;
case 7630528u:goto L746ec0;
case 7630533u:goto L746ec5;
case 7630539u:goto L746ecb;
case 7630545u:goto L746ed1;
case 7630552u:goto L746ed8;
case 7630553u:goto L746ed9;
case 7630557u:goto L746edd;
case 7630569u:goto L746ee9;
case 7630580u:goto L746ef4;
case 7630587u:goto L746efb;
case 7630593u:goto L746f01;
case 7630594u:goto L746f02;
case 7630601u:goto L746f09;
case 7630607u:goto L746f0f;
case 7630608u:goto L746f10;
case 7630615u:goto L746f17;
case 7630621u:goto L746f1d;
case 7630622u:goto L746f1e;
case 7630629u:goto L746f25;
case 7630635u:goto L746f2b;
case 7630636u:goto L746f2c;
case 7630643u:goto L746f33;
case 7630649u:goto L746f39;
case 7630650u:goto L746f3a;
case 7630657u:goto L746f41;
case 7630663u:goto L746f47;
case 7630664u:goto L746f48;
case 7630674u:goto L746f52;
case 7630680u:goto L746f58;
case 7630681u:goto L746f59;
case 7630688u:goto L746f60;
case 7630700u:goto L746f6c;
case 7630702u:goto L746f6e;
case 7630704u:goto L746f70;
case 7630707u:goto L746f73;
case 7630711u:goto L746f77;
case 7630719u:goto L746f7f;
case 7630725u:goto L746f85;
case 7630726u:goto L746f86;
case 7630738u:goto L746f92;
case 7630745u:goto L746f99;
case 7630760u:goto L746fa8;
case 7630766u:goto L746fae;
case 7630775u:goto L746fb7;
case 7630783u:goto L746fbf;
case 7630788u:goto L746fc4;
case 7630794u:goto L746fca;
case 7630795u:goto L746fcb;
case 7630807u:goto L746fd7;
case 7630813u:goto L746fdd;
case 7630814u:goto L746fde;
case 7630819u:goto L746fe3;
case 7630822u:goto L746fe6;
case 7630825u:goto L746fe9;
case 7630832u:goto L746ff0;
case 7630834u:goto L746ff2;
case 7630837u:goto L746ff5;
case 7630844u:goto L746ffc;
case 7630846u:goto L746ffe;
case 7630855u:goto L747007;
case 7630864u:goto L747010;
case 7630879u:goto L74701f;
case 7630883u:goto L747023;
case 7630897u:goto L747031;
case 7630899u:goto L747033;
case 7630901u:goto L747035;
case 7630902u:goto L747036;
case 7630921u:goto L747049;
case 7630924u:goto L74704c;
case 7630930u:goto L747052;
case 7630931u:goto L747053;
case 7630941u:goto L74705d;
case 7630950u:goto L747066;
case 7630953u:goto L747069;
case 7630963u:goto L747073;
case 7630975u:goto L74707f;
case 7630981u:goto L747085;
case 7630986u:goto L74708a;
case 7630990u:goto L74708e;
case 7631005u:goto L74709d;
case 7631018u:goto L7470aa;
case 7631031u:goto L7470b7;
case 7631044u:goto L7470c4;
case 7631064u:goto L7470d8;
case 7631073u:goto L7470e1;
case 7631082u:goto L7470ea;
case 7631086u:goto L7470ee;
case 7631122u:goto L747112;
case 7631128u:goto L747118;
case 7631142u:goto L747126;
case 7631151u:goto L74712f;
case 7631159u:goto L747137;
case 7631164u:goto L74713c;
case 7631175u:goto L747147;
case 7631191u:goto L747157;
case 7631207u:goto L747167;
case 7631223u:goto L747177;
case 7631236u:goto L747184;
case 7631240u:goto L747188;
case 7631256u:goto L747198;
case 7631259u:goto L74719b;
case 7631269u:goto L7471a5;
case 7631281u:goto L7471b1;
case 7631289u:goto L7471b9;
case 7631307u:goto L7471cb;
case 7631310u:goto L7471ce;
case 7631314u:goto L7471d2;
case 7631322u:goto L7471da;
case 7631330u:goto L7471e2;
case 7631341u:goto L7471ed;
case 7631346u:goto L7471f2;
case 7631348u:goto L7471f4;
case 7631351u:goto L7471f7;
case 7631363u:goto L747203;
case 7631379u:goto L747213;
case 7631384u:goto L747218;
case 7631400u:goto L747228;
case 7631408u:goto L747230;
case 7631417u:goto L747239;
case 7631424u:goto L747240;
case 7631434u:goto L74724a;
case 7631442u:goto L747252;
case 7631453u:goto L74725d;
case 7631456u:goto L747260;
case 7631457u:goto L747261;
case 7631468u:goto L74726c;
case 7631471u:goto L74726f;
case 7631473u:goto L747271;
case 7631487u:goto L74727f;
case 7631489u:goto L747281;
case 7631491u:goto L747283;
case 7631496u:goto L747288;
case 7631497u:goto L747289;
case 7631505u:goto L747291;
case 7631512u:goto L747298;
case 7631516u:goto L74729c;
case 7631585u:goto L7472e1;
case 7631664u:goto L747330;
case 7631707u:goto L74735b;
case 7631720u:goto L747368;
case 7631721u:goto L747369;
case 7631728u:goto L747370;
case 7631736u:goto L747378;
case 7631750u:goto L747386;
case 7631777u:goto L7473a1;
case 7631799u:goto L7473b7;
case 7631806u:goto L7473be;
case 7631815u:goto L7473c7;
case 7631817u:goto L7473c9;
case 7631821u:goto L7473cd;
case 7631828u:goto L7473d4;
case 7631835u:goto L7473db;
case 7631842u:goto L7473e2;
case 7631855u:goto L7473ef;
case 7631871u:goto L7473ff;
case 7631883u:goto L74740b;
case 7631893u:goto L747415;
case 7631905u:goto L747421;
case 7631914u:goto L74742a;
case 7631924u:goto L747434;
case 7631931u:goto L74743b;
case 7631944u:goto L747448;
case 7631947u:goto L74744b;
case 7631956u:goto L747454;
case 7631965u:goto L74745d;
case 7631980u:goto L74746c;
case 7631982u:goto L74746e;
case 7631984u:goto L747470;
case 7631998u:goto L74747e;
case 7632011u:goto L74748b;
case 7632027u:goto L74749b;
case 7632037u:goto L7474a5;
case 7632047u:goto L7474af;
case 7632065u:goto L7474c1;
default:goto out_flags;}
L746d08:steps+=2;
r0=LD(u32,4,(8474896u),7630088u);
{pc=LD(u32,4,r4,7630093u);r4+=4;goto out;}
L746d0e:steps+=2;
{u32 x=LD(u32,4,(8474900u),7630094u),p=r4-4;ST(u32,4,p,x,7630094u);r4=p;}
{u32 t=LD(u32,4,(7963284u),7630100u),p=r4-4;ST(u32,4,p,7630106u,7630100u);r4=p;pc=t;goto out;}
L746d1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746d37;
L746d1e:steps+=2;
{u32 x=LD(u32,4,(8536996u),7630110u),p=r4-4;ST(u32,4,p,x,7630110u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7630121u,7630116u);r4=p;pc=t;goto out;}
L746d29:steps+=4;
{u32 x=LD(u32,4,r4,7630121u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630122u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7630123u),p=r4-4;ST(u32,4,p,x,7630123u);r4=p;}
{u32 t=LD(u32,4,(7962868u),7630129u),p=r4-4;ST(u32,4,p,7630135u,7630129u);r4=p;pc=t;goto out;}
L746d37:steps+=1;
{pc=LD(u32,4,r4,7630135u);r4+=4;goto out;}
L746d38:steps+=4;
{u32 x=LD(u32,4,(8u+r4),7630136u),p=r4-4;ST(u32,4,p,x,7630136u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7630140u),p=r4-4;ST(u32,4,p,x,7630140u);r4=p;}
{u32 x=LD(u32,4,(8537000u),7630144u),p=r4-4;ST(u32,4,p,x,7630144u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7630155u,7630150u);r4=p;pc=t;goto out;}
L746d4b:steps+=2;
{u32 x=LD(u32,4,r4,7630155u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7630158u,7630156u);r4=p;pc=t;goto out;}
L746d4e:steps+=1;
{pc=LD(u32,4,r4,7630158u);r4+=12;goto out;}
L746d51:steps+=3;
r0=LD(u32,4,(8474896u),7630161u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746d71;
L746d5b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630171u);r4=p;}
{u32 x=LD(u32,4,(8537004u),7630172u),p=r4-4;ST(u32,4,p,x,7630172u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7630183u,7630178u);r4=p;pc=t;goto out;}
L746d67:steps+=2;
{u32 x=LD(u32,4,r4,7630183u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7630186u,7630184u);r4=p;pc=t;goto out;}
L746d6a:steps+=1;
{u32 x=LD(u32,4,(8474896u),7630186u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8474896u),z,7630186u);}
L746d71:steps+=3;
r0=LD(u32,4,(8474900u),7630193u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746d89;
L746d7b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630203u);r4=p;}
{u32 t=LD(u32,4,(7963296u),7630204u),p=r4-4;ST(u32,4,p,7630210u,7630204u);r4=p;pc=t;goto out;}
L746d82:steps+=1;
{u32 x=LD(u32,4,(8474900u),7630210u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8474900u),z,7630210u);}
L746d89:steps+=1;
{pc=7642678u;goto out_flags;}
L746d8e:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7630222u);r4=p;}
{u32 x=8297376u,p=r4-4;ST(u32,4,p,x,7630224u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7630234u,7630229u);r4=p;pc=t;goto out;}
L746d9a:steps+=2;
{u32 x=7970180u,p=r4-4;ST(u32,4,p,x,7630234u);r4=p;}
{u32 t=LD(u32,4,(7962784u),7630239u),p=r4-4;ST(u32,4,p,7630245u,7630239u);r4=p;pc=t;goto out;}
L746da5:steps+=8;
ST(u32,4,(4294967268u+r5),r0,7630245u);
r6=LD(u32,4,(8u+r5),7630248u);
ST(u32,4,(92u+r6),8477024u,7630251u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r6),r7,7630261u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746de0;
L746dbc:steps+=4;
{u32 x=7970164u,p=r4-4;ST(u32,4,p,x,7630268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630273u);r4=p;}
r3=LD(u32,4,(7962944u),7630274u);
{u32 t=r3,p=r4-4;ST(u32,4,p,7630282u,7630280u);r4=p;pc=t;goto out;}
L746dca:steps+=4;
ST(u32,4,(504u+r6),r0,7630282u);
{u32 x=7970196u,p=r4-4;ST(u32,4,p,x,7630288u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7630293u),p=r4-4;ST(u32,4,p,x,7630293u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7630298u,7630296u);r4=p;pc=t;goto out;}
L746dda:steps+=1;
ST(u32,4,(508u+r6),r0,7630298u);
L746de0:steps+=7;
ST(u32,4,(112u+r6),r7,7630304u);
ST(u8,1,(200u+r6),67u,7630307u);
ST(u8,1,(331u+r6),67u,7630314u);
r0=8475088u;
ST(u32,4,(104u+r6),r0,7630326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630329u);r4=p;}
{u32 t=LD(u32,4,(7963064u),7630330u),p=r4-4;ST(u32,4,p,7630336u,7630330u);r4=p;pc=t;goto out;}
L746e00:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7630336u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7630343u,7630338u);r4=p;pc=t;goto out;}
L746e07:steps+=6;
{u32 x=LD(u32,4,r4,7630343u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7630344u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7630344u);}
r0=LD(u32,4,(12u+r5),7630348u);
ST(u32,4,(108u+r6),r0,7630351u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746e1e;
L746e16:steps+=2;
r0=LD(u32,4,(8476632u),7630358u);
ST(u32,4,(108u+r6),r0,7630363u);
L746e1e:steps+=2;
{u32 x=LD(u32,4,(108u+r6),7630366u),p=r4-4;ST(u32,4,p,x,7630366u);r4=p;}
{u32 t=7597748u,p=r4-4;ST(u32,4,p,7630374u,7630369u);r4=p;pc=t;goto out;}
L746e26:steps+=3;
{u32 x=LD(u32,4,r4,7630374u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),4294967294u,7630375u);
{u32 t=7630393u,p=r4-4;ST(u32,4,p,7630387u,7630382u);r4=p;pc=t;goto out;}
L746e33:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7630392u,7630387u);r4=p;pc=t;goto out;}
L746e38:steps+=1;
{pc=LD(u32,4,r4,7630392u);r4+=4;goto out;}
L746e39:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7630393u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7630400u,7630395u);r4=p;pc=t;goto out;}
L746e40:steps+=2;
{u32 x=LD(u32,4,r4,7630400u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7630401u);r4+=4;goto out;}
L746e42:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7630402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630403u);r4=p;}
{u32 t=LD(u32,4,(7962840u),7630404u),p=r4-4;ST(u32,4,p,7630410u,7630404u);r4=p;pc=t;goto out;}
L746e4a:steps+=2;
r7=r0;
{u32 t=7630094u,p=r4-4;ST(u32,4,p,7630417u,7630412u);r4=p;pc=t;goto out;}
L746e51:steps+=3;
{u32 x=LD(u32,4,(8474896u),7630417u),p=r4-4;ST(u32,4,p,x,7630417u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7630423u),p=r4-4;ST(u32,4,p,x,7630423u);r4=p;}
{u32 t=LD(u32,4,(7963284u),7630429u),p=r4-4;ST(u32,4,p,7630435u,7630429u);r4=p;pc=t;goto out;}
L746e61:steps+=1;
if(!sf)goto L746e63;
L746e63:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7630437u,7630435u);r4=p;pc=t;goto out;}
L746e65:steps+=2;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L746e69:steps+=1;
if(!zf)goto L746eb9;
L746e6b:steps+=3;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,7630443u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7630448u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7630455u,7630450u);r4=p;pc=t;goto out;}
L746e77:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7630459u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7630460u);r4+=4;r1=x;}
if(zf)goto L746eb9;
L746e7f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7630463u);r4=p;}
{u32 x=LD(u32,4,(8474896u),7630464u),p=r4-4;ST(u32,4,p,x,7630464u);r4=p;}
{u32 x=LD(u32,4,(8537000u),7630470u),p=r4-4;ST(u32,4,p,x,7630470u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7630481u,7630476u);r4=p;pc=t;goto out;}
L746e91:steps+=2;
{u32 x=LD(u32,4,r4,7630481u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7630484u,7630482u);r4=p;pc=t;goto out;}
L746e94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746eb0;
L746e98:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7630488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7630490u);r4=p;}
{u32 t=7630222u,p=r4-4;ST(u32,4,p,7630496u,7630491u);r4=p;pc=t;goto out;}
L746ea0:steps+=3;
{u32 x=LD(u32,4,r4,7630496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7630497u);r4+=4;r1=x;}
{u32 t=LD(u32,4,(7962776u),7630498u),p=r4-4;ST(u32,4,p,7630504u,7630498u);r4=p;pc=t;goto out;}
L746ea8:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7630504u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7630504u);}
ST(u32,4,(0u+r6),r0,7630508u);
goto L746eb9;
L746eb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7630512u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630518u,7630513u);r4=p;pc=t;goto out;}
L746eb6:steps+=2;
{u32 x=LD(u32,4,r4,7630518u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L746eb9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630521u);r4=p;}
{u32 t=LD(u32,4,(7963300u),7630522u),p=r4-4;ST(u32,4,p,7630528u,7630522u);r4=p;pc=t;goto out;}
L746ec0:steps+=4;
{u32 x=LD(u32,4,r4,7630528u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7630531u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7630532u);r4+=4;goto out;}
L746ec5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7630533u);r4=p;}
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7630539u,7630534u);r4=p;pc=t;goto out;}
L746ecb:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746ed9;
L746ed1:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7630545u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7630552u,7630547u);r4=p;pc=t;goto out;}
L746ed8:steps+=1;
{u32 x=LD(u32,4,r4,7630552u);r4+=4;r1=x;}
L746ed9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7630555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7630556u);r4+=4;goto out;}
L746edd:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7630557u);r4=p;}
{u32 x=8297408u,p=r4-4;ST(u32,4,p,x,7630559u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7630569u,7630564u);r4=p;pc=t;goto out;}
L746ee9:steps+=3;
r6=LD(u32,4,(8u+r5),7630569u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746fde;
L746ef4:steps+=3;
r0=LD(u32,4,(36u+r6),7630580u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f02;
L746efb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630587u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630593u,7630588u);r4=p;pc=t;goto out;}
L746f01:steps+=1;
{u32 x=LD(u32,4,r4,7630593u);r4+=4;r1=x;}
L746f02:steps+=3;
r0=LD(u32,4,(44u+r6),7630594u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f10;
L746f09:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630601u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630607u,7630602u);r4=p;pc=t;goto out;}
L746f0f:steps+=1;
{u32 x=LD(u32,4,r4,7630607u);r4+=4;r1=x;}
L746f10:steps+=3;
r0=LD(u32,4,(52u+r6),7630608u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f1e;
L746f17:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630615u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630621u,7630616u);r4=p;pc=t;goto out;}
L746f1d:steps+=1;
{u32 x=LD(u32,4,r4,7630621u);r4+=4;r1=x;}
L746f1e:steps+=3;
r0=LD(u32,4,(60u+r6),7630622u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f2c;
L746f25:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630629u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630635u,7630630u);r4=p;pc=t;goto out;}
L746f2b:steps+=1;
{u32 x=LD(u32,4,r4,7630635u);r4+=4;r1=x;}
L746f2c:steps+=3;
r0=LD(u32,4,(68u+r6),7630636u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f3a;
L746f33:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630643u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630649u,7630644u);r4=p;pc=t;goto out;}
L746f39:steps+=1;
{u32 x=LD(u32,4,r4,7630649u);r4+=4;r1=x;}
L746f3a:steps+=3;
r0=LD(u32,4,(72u+r6),7630650u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f48;
L746f41:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630657u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630663u,7630658u);r4=p;pc=t;goto out;}
L746f47:steps+=1;
{u32 x=LD(u32,4,r4,7630663u);r4+=4;r1=x;}
L746f48:steps+=3;
r0=LD(u32,4,(92u+r6),7630664u);
{u32 x=r0,y=(8477024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f59;
L746f52:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630674u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630680u,7630675u);r4=p;pc=t;goto out;}
L746f58:steps+=1;
{u32 x=LD(u32,4,r4,7630680u);r4+=4;r1=x;}
L746f59:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7630681u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7630688u,7630683u);r4=p;pc=t;goto out;}
L746f60:steps+=5;
{u32 x=LD(u32,4,r4,7630688u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7630689u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7630689u);}
r7=LD(u32,4,(104u+r6),7630693u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f86;
L746f6c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630700u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7630701u),p=r4-4;ST(u32,4,p,7630707u,7630701u);r4=p;pc=t;goto out;}
L746f6e:steps+=1;
{u32 x=r0,y=(7962968u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L746f73;
L746f70:steps+=1;
{u32 x=LD(u32,4,(0u+r1),7630704u),y=(259375237u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L746f77;
L746f73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746f86;
L746f77:steps+=2;
{u32 x=r7,y=(8475088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746f86;
L746f7f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630719u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630725u,7630720u);r4=p;pc=t;goto out;}
L746f85:steps+=1;
{u32 x=LD(u32,4,r4,7630725u);r4+=4;r1=x;}
L746f86:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7630726u);
{u32 t=7630825u,p=r4-4;ST(u32,4,p,7630738u,7630733u);r4=p;pc=t;goto out;}
L746f92:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7630738u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7630745u,7630740u);r4=p;pc=t;goto out;}
L746f99:steps+=5;
{u32 x=LD(u32,4,r4,7630745u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),1u,7630746u);
r7=LD(u32,4,(108u+r6),7630753u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746fcb;
L746fa8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630760u);r4=p;}
{u32 t=7597882u,p=r4-4;ST(u32,4,p,7630766u,7630761u);r4=p;pc=t;goto out;}
L746fae:steps+=3;
{u32 x=LD(u32,4,r4,7630766u);r4+=4;r1=x;}
{u32 x=r7,y=(LD(u32,4,(8476632u),7630767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746fcb;
L746fb7:steps+=2;
{u32 x=r7,y=(8476416u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L746fcb;
L746fbf:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7630783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L746fcb;
L746fc4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630788u);r4=p;}
{u32 t=7597428u,p=r4-4;ST(u32,4,p,7630794u,7630789u);r4=p;pc=t;goto out;}
L746fca:steps+=1;
{u32 x=LD(u32,4,r4,7630794u);r4+=4;r1=x;}
L746fcb:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7630795u);
{u32 t=7630837u,p=r4-4;ST(u32,4,p,7630807u,7630802u);r4=p;pc=t;goto out;}
L746fd7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7630807u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7630813u,7630808u);r4=p;pc=t;goto out;}
L746fdd:steps+=1;
{u32 x=LD(u32,4,r4,7630813u);r4+=4;r1=x;}
L746fde:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7630819u,7630814u);r4=p;pc=t;goto out;}
L746fe3:steps+=1;
{pc=LD(u32,4,r4,7630819u);r4+=8;goto out;}
L746fe6:steps+=1;
r6=LD(u32,4,(8u+r5),7630822u);
L746fe9:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7630825u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7630832u,7630827u);r4=p;pc=t;goto out;}
L746ff0:steps+=2;
{u32 x=LD(u32,4,r4,7630832u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7630833u);r4+=4;goto out;}
L746ff2:steps+=1;
r6=LD(u32,4,(8u+r5),7630834u);
L746ff5:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7630837u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7630844u,7630839u);r4=p;pc=t;goto out;}
L746ffc:steps+=2;
{u32 x=LD(u32,4,r4,7630844u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7630845u);r4+=4;goto out;}
L746ffe:steps+=2;
{u32 x=LD(u32,4,(8474896u),7630846u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747053;
L747007:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630855u);r4=p;}
r7=LD(u32,4,(8u+r4),7630856u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747036;
L747010:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7630864u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7630865u),p=r4-4;ST(u32,4,p,x,7630865u);r4=p;}
r6=LD(u32,4,(7963284u),7630871u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7630879u,7630877u);r4=p;pc=t;goto out;}
L74701f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747035;
L747023:steps+=3;
{u32 x=LD(u32,4,(8474896u),7630883u),p=r4-4;ST(u32,4,p,x,7630883u);r4=p;}
{u32 x=LD(u32,4,(8474900u),7630889u),p=r4-4;ST(u32,4,p,x,7630889u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7630897u,7630895u);r4=p;pc=t;goto out;}
L747031:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7630899u,7630897u);r4=p;pc=t;goto out;}
L747033:steps+=1;
r7=r0;
L747035:steps+=1;
{u32 x=LD(u32,4,r4,7630901u);r4+=4;r6=x;}
L747036:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7630902u);r4=p;}
{u32 x=LD(u32,4,(8474896u),7630904u),p=r4-4;ST(u32,4,p,x,7630904u);r4=p;}
{u32 x=LD(u32,4,(8537000u),7630910u),p=r4-4;ST(u32,4,p,x,7630910u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7630921u,7630916u);r4=p;pc=t;goto out;}
L747049:steps+=2;
{u32 x=LD(u32,4,r4,7630921u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7630924u,7630922u);r4=p;pc=t;goto out;}
L74704c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630924u);r4=p;}
{u32 t=7630557u,p=r4-4;ST(u32,4,p,7630930u,7630925u);r4=p;pc=t;goto out;}
L747052:steps+=1;
{u32 x=LD(u32,4,r4,7630930u);r4+=4;r7=x;}
L747053:steps+=3;
r0=LD(u32,4,(8474900u),7630931u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747066;
L74705d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7630941u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7630943u);r4=p;}
{u32 t=LD(u32,4,(7962868u),7630944u),p=r4-4;ST(u32,4,p,7630950u,7630944u);r4=p;pc=t;goto out;}
L747066:steps+=1;
{pc=LD(u32,4,r4,7630950u);r4+=4;goto out;}
L747069:steps+=3;
r0=(u32)(i32)(i16)r0;
{u32 x=LD(u8,1,(0u+r1),7630954u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(7962864u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747073:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7630963u);r4=p;}
{u32 x=7970180u,p=r4-4;ST(u32,4,p,x,7630964u);r4=p;}
{u32 t=LD(u32,4,(7962784u),7630969u),p=r4-4;ST(u32,4,p,7630975u,7630969u);r4=p;pc=t;goto out;}
L74707f:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74708e;
L747085:steps+=1;
{u32 t=7630161u,p=r4-4;ST(u32,4,p,7630986u,7630981u);r4=p;pc=t;goto out;}
L74708a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7630988u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7630989u);r4+=4;goto out;}
L74708e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7630990u);r4=p;}
r6=LD(u32,4,(7962944u),7630991u);
{u32 x=7970244u,p=r4-4;ST(u32,4,p,x,7630997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631002u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7631005u,7631003u);r4=p;pc=t;goto out;}
L74709d:steps+=4;
{u32 x=7970232u,p=r4-4;ST(u32,4,p,x,7631005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631010u);r4=p;}
ST(u32,4,(8536992u),r0,7631011u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7631018u,7631016u);r4=p;pc=t;goto out;}
L7470aa:steps+=4;
{u32 x=7970220u,p=r4-4;ST(u32,4,p,x,7631018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631023u);r4=p;}
ST(u32,4,(8536996u),r0,7631024u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7631031u,7631029u);r4=p;pc=t;goto out;}
L7470b7:steps+=4;
{u32 x=7970212u,p=r4-4;ST(u32,4,p,x,7631031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631036u);r4=p;}
ST(u32,4,(8537000u),r0,7631037u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7631044u,7631042u);r4=p;pc=t;goto out;}
L7470c4:steps+=4;
{u32 x=LD(u32,4,(8536992u),7631044u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7962868u),7631051u);
ST(u32,4,(8537004u),r0,7631057u);
if(zf)goto L7470ee;
L7470d8:steps+=2;
{u32 x=LD(u32,4,(8536996u),7631064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7470ee;
L7470e1:steps+=2;
{u32 x=LD(u32,4,(8537000u),7631073u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7470ee;
L7470ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747112;
L7470ee:steps+=6;
r0=LD(u32,4,(7963284u),7631086u);
ST(u32,4,(8536996u),r0,7631091u);
r0=LD(u32,4,(7963296u),7631096u);
ST(u32,4,(8536992u),7630058u,7631101u);
ST(u32,4,(8537000u),r6,7631111u);
ST(u32,4,(8537004u),r0,7631117u);
L747112:steps+=1;
{u32 t=LD(u32,4,(7963288u),7631122u),p=r4-4;ST(u32,4,p,7631128u,7631122u);r4=p;pc=t;goto out;}
L747118:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8474900u),r0,7631131u);
if(zf)goto L7471f2;
L747126:steps+=3;
{u32 x=LD(u32,4,(8536996u),7631142u),p=r4-4;ST(u32,4,p,x,7631142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7631148u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7631151u,7631149u);r4=p;pc=t;goto out;}
L74712f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7471f2;
L747137:steps+=1;
{u32 t=7561970u,p=r4-4;ST(u32,4,p,7631164u,7631159u);r4=p;pc=t;goto out;}
L74713c:steps+=2;
{u32 x=LD(u32,4,(8536992u),7631164u),p=r4-4;ST(u32,4,p,x,7631164u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7631175u,7631170u);r4=p;pc=t;goto out;}
L747147:steps+=3;
{u32 x=LD(u32,4,(8536996u),7631175u),p=r4-4;ST(u32,4,p,x,7631175u);r4=p;}
ST(u32,4,(8536992u),r0,7631181u);
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7631191u,7631186u);r4=p;pc=t;goto out;}
L747157:steps+=3;
{u32 x=LD(u32,4,(8537000u),7631191u),p=r4-4;ST(u32,4,p,x,7631191u);r4=p;}
ST(u32,4,(8536996u),r0,7631197u);
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7631207u,7631202u);r4=p;pc=t;goto out;}
L747167:steps+=3;
{u32 x=LD(u32,4,(8537004u),7631207u),p=r4-4;ST(u32,4,p,x,7631207u);r4=p;}
ST(u32,4,(8537000u),r0,7631213u);
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7631223u,7631218u);r4=p;pc=t;goto out;}
L747177:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8537004u),r0,7631226u);
{u32 t=7642605u,p=r4-4;ST(u32,4,p,7631236u,7631231u);r4=p;pc=t;goto out;}
L747184:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7471ed;
L747188:steps+=3;
{u32 x=7630557u,p=r4-4;ST(u32,4,p,x,7631240u);r4=p;}
{u32 x=LD(u32,4,(8536992u),7631245u),p=r4-4;ST(u32,4,p,x,7631245u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7631256u,7631251u);r4=p;pc=t;goto out;}
L747198:steps+=2;
{u32 x=LD(u32,4,r4,7631256u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7631259u,7631257u);r4=p;pc=t;goto out;}
L74719b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8474896u),r0,7631262u);
if(zf)goto L7471ed;
L7471a5:steps+=3;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,7631269u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7631274u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7631281u,7631276u);r4=p;pc=t;goto out;}
L7471b1:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7631285u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7631286u);r4+=4;r1=x;}
if(zf)goto L7471ed;
L7471b9:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7631289u);r4=p;}
{u32 x=LD(u32,4,(8474896u),7631290u),p=r4-4;ST(u32,4,p,x,7631290u);r4=p;}
{u32 x=LD(u32,4,(8537000u),7631296u),p=r4-4;ST(u32,4,p,x,7631296u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7631307u,7631302u);r4=p;pc=t;goto out;}
L7471cb:steps+=2;
{u32 x=LD(u32,4,r4,7631307u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7631310u,7631308u);r4=p;pc=t;goto out;}
L7471ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7471ed;
L7471d2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7631314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7631316u);r4=p;}
{u32 t=7630222u,p=r4-4;ST(u32,4,p,7631322u,7631317u);r4=p;pc=t;goto out;}
L7471da:steps+=3;
{u32 x=LD(u32,4,r4,7631322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7631323u);r4+=4;r1=x;}
{u32 t=LD(u32,4,(7962776u),7631324u),p=r4-4;ST(u32,4,p,7631330u,7631324u);r4=p;pc=t;goto out;}
L7471e2:steps+=5;
{u32 x=LD(u32,4,(4u+r6),7631330u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7631330u);}
ST(u32,4,(0u+r6),r0,7631334u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7471f4;
L7471ed:steps+=1;
{u32 t=7630161u,p=r4-4;ST(u32,4,p,7631346u,7631341u);r4=p;pc=t;goto out;}
L7471f2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7471f4:steps+=3;
{u32 x=LD(u32,4,r4,7631348u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7631349u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7631350u);r4+=4;goto out;}
L7471f7:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7631351u);r4=p;}
{u32 x=8297448u,p=r4-4;ST(u32,4,p,x,7631353u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7631363u,7631358u);r4=p;pc=t;goto out;}
L747203:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(8u+r5),7631365u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747230;
L747213:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7631384u,7631379u);r4=p;pc=t;goto out;}
L747218:steps+=7;
ST(u32,4,(0u+r0),22u,7631384u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631394u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7631400u,7631395u);r4=p;pc=t;goto out;}
L747228:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L747283;
L747230:steps+=2;
{u32 x=LD(u32,4,(8835728u),7631408u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747271;
L747239:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7631417u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7631424u,7631419u);r4=p;pc=t;goto out;}
L747240:steps+=4;
{u32 x=LD(u32,4,r4,7631424u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7631425u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7631428u);r4=p;}
{u32 t=7646242u,p=r4-4;ST(u32,4,p,7631434u,7631429u);r4=p;pc=t;goto out;}
L74724a:steps+=4;
{u32 x=LD(u32,4,r4,7631434u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7631435u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74725d;
L747252:steps+=4;
r6=LD(u32,4,(4294967292u+r3),7631442u);
{u32 x=r6,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7631448u);
goto L747260;
L74725d:steps+=1;
r6=LD(u32,4,(4294967268u+r5),7631453u);
L747260:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7631456u);
{u32 t=7631505u,p=r4-4;ST(u32,4,p,7631468u,7631463u);r4=p;pc=t;goto out;}
L747261:steps+=2;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7631458u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7631458u;}LOAD_REGS;LOAD_FLAGS;
{pc=7631459u;goto out_flags;}
L74726c:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),7631468u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L74726f:steps+=1;
if(!zf)goto L747281;
L747271:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7631473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631474u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7631475u),p=r4-4;ST(u32,4,p,x,7631475u);r4=p;}
{u32 t=LD(u32,4,(7963304u),7631481u),p=r4-4;ST(u32,4,p,7631487u,7631481u);r4=p;pc=t;goto out;}
L74727f:steps+=1;
r6=r0;
L747281:steps+=1;
r0=r6;
L747283:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7631496u,7631491u);r4=p;pc=t;goto out;}
L747288:steps+=1;
{pc=LD(u32,4,r4,7631496u);r4+=4;goto out;}
L747289:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(8u+r5),7631499u);
r6=LD(u32,4,(4294967268u+r5),7631502u);
L747291:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7631505u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7631512u,7631507u);r4=p;pc=t;goto out;}
L747298:steps+=2;
{u32 x=LD(u32,4,r4,7631512u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7631513u);r4+=4;goto out;}
L74729c:steps+=21;
{u32 x=7631664u,p=r4-4;ST(u32,4,p,x,7631516u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),7631521u),p=r4-4;ST(u32,4,p,x,7631521u);r4=p;}
r0=LD(u32,4,(16u+r4),7631528u);
ST(u32,4,(16u+r4),r5,7631532u);
r5=(16u+r4);
{u32 x=r4,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7631542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7631543u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631544u);r4=p;}
r0=LD(u32,4,(8474856u),7631545u);
{u32 x=LD(u32,4,(4294967292u+r5),7631550u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7631550u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7631555u);r4=p;}
ST(u32,4,(4294967272u+r5),r4,7631556u);
{u32 x=LD(u32,4,(4294967288u+r5),7631559u),p=r4-4;ST(u32,4,p,x,7631559u);r4=p;}
r0=LD(u32,4,(4294967292u+r5),7631562u);
ST(u32,4,(4294967292u+r5),4294967294u,7631565u);
ST(u32,4,(4294967288u+r5),r0,7631572u);
r0=(4294967280u+r5);
ST(u32,4,(0u+X->fs),r0,7631578u);
{pc=LD(u32,4,r4,7631584u);r4+=4;goto out;}
L7472e1:steps+=11;
r1=LD(u32,4,(4294967280u+r5),7631585u);
ST(u32,4,(0u+X->fs),r1,7631588u);
{u32 x=LD(u32,4,r4,7631595u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7631596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7631597u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7631598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7631599u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7631602u);r4+=4;r5=x;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7631603u);r4=p;}
{pc=LD(u32,4,r4,7631604u);r4+=4;goto out;}
L747330:steps+=14;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7631667u);r4=p;}
r3=LD(u32,4,(32u+r4),7631668u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7631672u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7631673u);r4=p;}
r6=LD(u32,4,(8u+r3),7631674u);
{u32 x=r6,y=(LD(u32,4,(8474856u),7631677u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631683u);r4=p;}
r0=LD(u32,4,(0u+r6),7631684u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,7631689u);
ST(u32,4,(24u+r4),1u,7631694u);
r7=(16u+r3);
if(zf)goto L747368;
L74735b:steps+=4;
r1=LD(u32,4,(4u+r6),7631707u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),7631712u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7631720u,7631715u);r4=p;pc=t;goto out;}
L747368:steps+=3;
r1=LD(u32,4,(12u+r6),7631720u);
r0=LD(u32,4,(8u+r6),7631723u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L747370;
L747369:steps+=5;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r3),7631725u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,7631725u);}
X->fpc=7631727u;X->fault=2;goto fault;
L747370:steps+=2;
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),7631728u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7631736u,7631731u);r4=p;pc=t;goto out;}
L747378:steps+=3;
r0=LD(u32,4,(40u+r4),7631736u);
{u32 x=LD(u8,1,(4u+r0),7631740u),y=(102u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7474a5;
L747386:steps+=8;
r5=LD(u32,4,(12u+r3),7631750u);
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(48u+r4),7631756u);
r2=(28u+r4);
ST(u32,4,(28u+r4),r0,7631764u);
ST(u32,4,(32u+r4),r1,7631768u);
ST(u32,4,(4294967292u+r3),r2,7631772u);
if(zf)goto L7473ff;
L7473a1:steps+=7;
r0=(0u+r5+(r5<<1));
r1=LD(u32,4,(20u+r6+(r0<<2)),7631781u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(16u+r6+(r0<<2));
r0=LD(u32,4,(0u+r3),7631791u);
ST(u32,4,(20u+r4),r0,7631793u);
if(zf)goto L7473cd;
L7473b7:steps+=2;
r2=r7;
{u32 t=7641406u,p=r4-4;ST(u32,4,p,7631806u,7631801u);r4=p;pc=t;goto out;}
L7473be:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),1u,7631808u);
if((sf^of))goto L74740b;
L7473c7:steps+=1;
if(!((sf^of)|zf))goto L747415;
L7473c9:steps+=1;
r0=LD(u32,4,(20u+r4),7631817u);
L7473cd:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf){if(steps>=X->end){pc=7631777u;goto out_flags;}goto L7473a1;}
L7473d4:steps+=2;
{u32 x=LD(u8,1,(19u+r4),7631828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7473ff;
L7473db:steps+=3;
r0=LD(u32,4,(0u+r6),7631835u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7473ef;
L7473e2:steps+=4;
r1=LD(u32,4,(4u+r6),7631842u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),7631847u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7631855u,7631850u);r4=p;pc=t;goto out;}
L7473ef:steps+=5;
r1=LD(u32,4,(12u+r6),7631855u);
r0=LD(u32,4,(8u+r6),7631858u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),7631863u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7631871u,7631866u);r4=p;pc=t;goto out;}
L7473ff:steps+=7;
r0=LD(u32,4,(24u+r4),7631871u);
{u32 x=LD(u32,4,r4,7631875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7631876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7631877u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7631878u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7631882u);r4+=4;goto out;}
L74740b:steps+=2;
ST(u32,4,(24u+r4),0u,7631883u);
{if(steps>=X->end){pc=7631835u;goto out_flags;}goto L7473db;}
L747415:steps+=3;
r1=LD(u32,4,(40u+r4),7631893u);
{u32 x=LD(u32,4,(0u+r1),7631897u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74744b;
L747421:steps+=2;
{u32 x=LD(u32,4,(7968052u),7631905u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74744b;
L74742a:steps+=2;
{u32 x=7968052u,p=r4-4;ST(u32,4,p,x,7631914u);r4=p;}
{u32 t=7643282u,p=r4-4;ST(u32,4,p,7631924u,7631919u);r4=p;pc=t;goto out;}
L747434:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74744b;
L74743b:steps+=4;
r2=LD(u32,4,(40u+r4),7631931u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7631935u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7631937u);r4=p;}
{u32 t=LD(u32,4,(7968052u),7631938u),p=r4-4;ST(u32,4,p,7631944u,7631938u);r4=p;pc=t;goto out;}
L747448:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L74744b:steps+=2;
r1=LD(u32,4,(44u+r4),7631947u);
{u32 t=7641454u,p=r4-4;ST(u32,4,p,7631956u,7631951u);r4=p;pc=t;goto out;}
L747454:steps+=3;
r0=LD(u32,4,(44u+r4),7631956u);
{u32 x=LD(u32,4,(12u+r0),7631960u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747470;
L74745d:steps+=5;
{u32 x=8474856u,p=r4-4;ST(u32,4,p,x,7631965u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7631970u);r4=p;}
r2=r5;
r1=r0;
{u32 t=7641480u,p=r4-4;ST(u32,4,p,7631980u,7631975u);r4=p;pc=t;goto out;}
L74746c:steps+=1;
r0=LD(u32,4,(44u+r4),7631980u);
goto L747470;
L74746e:steps+=1;
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L747470:steps+=5;
r1=LD(u32,4,(20u+r4),7631984u);
ST(u32,4,(12u+r0),r1,7631988u);
r0=LD(u32,4,(0u+r6),7631991u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74748b;
L74747e:steps+=4;
r1=LD(u32,4,(4u+r6),7631998u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),7632003u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7632011u,7632006u);r4=p;pc=t;goto out;}
L74748b:steps+=5;
r1=LD(u32,4,(12u+r6),7632011u);
r2=LD(u32,4,(8u+r6),7632014u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r2+(r7<<0)),7632019u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7632027u,7632022u);r4=p;pc=t;goto out;}
L74749b:steps+=3;
r1=LD(u32,4,(8u+r3),7632027u);
r2=r7;
{pc=7641429u;goto out_flags;}
L7474a5:steps+=2;
{u32 x=LD(u32,4,(12u+r3),7632037u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7631871u;goto out_flags;}goto L7473ff;}
L7474af:steps+=5;
{u32 x=8474856u,p=r4-4;ST(u32,4,p,x,7632047u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7632052u);r4=p;}
r1=r3;
r2=4294967294u;
{u32 t=7641480u,p=r4-4;ST(u32,4,p,7632065u,7632060u);r4=p;pc=t;goto out;}
L7474c1:steps+=1;
{if(steps>=X->end){pc=7631835u;goto out_flags;}goto L7473db;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7474c6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7632070u:goto L7474c6;
case 7632078u:goto L7474ce;
case 7632090u:goto L7474da;
case 7632099u:goto L7474e3;
case 7632105u:goto L7474e9;
case 7632114u:goto L7474f2;
case 7632122u:goto L7474fa;
case 7632132u:goto L747504;
case 7632139u:goto L74750b;
case 7632144u:goto L747510;
case 7632157u:goto L74751d;
case 7632169u:goto L747529;
case 7632191u:goto L74753f;
case 7632198u:goto L747546;
case 7632208u:goto L747550;
case 7632211u:goto L747553;
case 7632237u:goto L74756d;
case 7632239u:goto L74756f;
case 7632240u:goto L747570;
case 7632241u:goto L747571;
case 7632257u:goto L747581;
case 7632264u:goto L747588;
case 7632276u:goto L747594;
case 7632279u:goto L747597;
case 7632285u:goto L74759d;
case 7632292u:goto L7475a4;
case 7632298u:goto L7475aa;
case 7632324u:goto L7475c4;
case 7632331u:goto L7475cb;
case 7632343u:goto L7475d7;
case 7632348u:goto L7475dc;
case 7632350u:goto L7475de;
case 7632362u:goto L7475ea;
case 7632369u:goto L7475f1;
case 7632379u:goto L7475fb;
case 7632382u:goto L7475fe;
case 7632396u:goto L74760c;
case 7632403u:goto L747613;
case 7632413u:goto L74761d;
case 7632416u:goto L747620;
case 7632432u:goto L747630;
case 7632437u:goto L747635;
case 7632445u:goto L74763d;
case 7632451u:goto L747643;
case 7632456u:goto L747648;
case 7632477u:goto L74765d;
case 7632488u:goto L747668;
case 7632489u:goto L747669;
case 7632496u:goto L747670;
case 7632509u:goto L74767d;
case 7632515u:goto L747683;
case 7632518u:goto L747686;
case 7632526u:goto L74768e;
case 7632533u:goto L747695;
case 7632539u:goto L74769b;
case 7632546u:goto L7476a2;
case 7632551u:goto L7476a7;
case 7632560u:goto L7476b0;
case 7632570u:goto L7476ba;
case 7632580u:goto L7476c4;
case 7632582u:goto L7476c6;
case 7632583u:goto L7476c7;
case 7632631u:goto L7476f7;
case 7632658u:goto L747712;
case 7632667u:goto L74771b;
case 7632673u:goto L747721;
case 7632678u:goto L747726;
case 7632695u:goto L747737;
case 7632705u:goto L747741;
case 7632715u:goto L74774b;
case 7632723u:goto L747753;
case 7632745u:goto L747769;
case 7632754u:goto L747772;
case 7632762u:goto L74777a;
case 7632773u:goto L747785;
case 7632778u:goto L74778a;
case 7632784u:goto L747790;
case 7632785u:goto L747791;
case 7632788u:goto L747794;
case 7632801u:goto L7477a1;
case 7632806u:goto L7477a6;
case 7632818u:goto L7477b2;
case 7632825u:goto L7477b9;
case 7632835u:goto L7477c3;
case 7632838u:goto L7477c6;
case 7632843u:goto L7477cb;
case 7632849u:goto L7477d1;
case 7632850u:goto L7477d2;
case 7632854u:goto L7477d6;
case 7632859u:goto L7477db;
case 7632880u:goto L7477f0;
case 7632887u:goto L7477f7;
case 7632889u:goto L7477f9;
case 7632900u:goto L747804;
case 7632905u:goto L747809;
case 7632927u:goto L74781f;
default:goto out_flags;}
L7474c6:steps+=2;
{u32 x=LD(u32,4,(8836000u),7632070u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8836000u),z,7632070u);}
{pc=LD(u32,4,r4,7632077u);r4+=4;goto out;}
L7474ce:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7632078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632079u);r4=p;}
r3=LD(u32,4,(12u+r4),7632080u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7632085u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7474da:steps+=2;
{u32 x=r3,y=(LD(u32,4,(8474904u+(r7<<3)),7632090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7474e9;
L7474e3:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7632090u;goto out_flags;}goto L7474da;}
L7474e9:steps+=2;
{u32 x=r7,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L747669;
L7474f2:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7632114u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7632115u);r4=p;}
{u32 t=7718602u,p=r4-4;ST(u32,4,p,7632122u,7632117u);r4=p;pc=t;goto out;}
L7474fa:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7632125u);r4+=4;r1=x;}
if(zf)goto L747635;
L747504:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7632132u);r4=p;}
{u32 t=7718602u,p=r4-4;ST(u32,4,p,7632139u,7632134u);r4=p;pc=t;goto out;}
L74750b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7632141u);r4+=4;r1=x;}
if(!zf)goto L74751d;
L747510:steps+=2;
{u32 x=LD(u32,4,(8473512u),7632144u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747635;
L74751d:steps+=2;
{u32 x=r3,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747668;
L747529:steps+=6;
{u32 x=7971684u,p=r4-4;ST(u32,4,p,x,7632169u);r4=p;}
r3=788u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632179u);r4=p;}
r5=8537008u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7632185u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7632191u,7632186u);r4=p;pc=t;goto out;}
L74753f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747553;
L747546:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632199u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632202u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7632208u,7632203u);r4=p;pc=t;goto out;}
L747550:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L747553:steps+=6;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7632211u);r4=p;}
r6=8537033u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632221u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7632222u);r4=p;}
ST(u8,1,(8537293u),0u,7632224u);
{u32 t=LD(u32,4,(7963000u),7632231u),p=r4-4;ST(u32,4,p,7632237u,7632231u);r4=p;pc=t;goto out;}
L74756d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L74756f:steps+=1;
if(!zf)goto L747597;
goto L747571;
L747570:steps+=4;
{u32 x=7971660u,p=r4-4;ST(u32,4,p,x,7632240u);r4=p;}
{u32 x=763u,p=r4-4;ST(u32,4,p,x,7632246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632251u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7632257u,7632252u);r4=p;pc=t;goto out;}
L747571:steps+=4;
{u32 x=7971660u,p=r4-4;ST(u32,4,p,x,7632241u);r4=p;}
{u32 x=763u,p=r4-4;ST(u32,4,p,x,7632246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632251u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7632257u,7632252u);r4=p;pc=t;goto out;}
L747581:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747597;
L747588:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632270u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7632276u,7632271u);r4=p;pc=t;goto out;}
L747594:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L747597:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632279u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7632285u,7632280u);r4=p;pc=t;goto out;}
L74759d:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7632289u);r4+=4;r1=x;}
if((cf|zf))goto L7475dc;
L7475a4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632292u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7632298u,7632293u);r4=p;pc=t;goto out;}
L7475aa:steps+=9;
{u32 x=r6,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7632303u);r4=p;}
r1=8537796u;
{u32 x=8057076u,p=r4-4;ST(u32,4,p,x,7632310u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7632317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632318u);r4=p;}
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7632324u,7632319u);r4=p;pc=t;goto out;}
L7475c4:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7475dc;
L7475cb:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632335u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632337u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7632343u,7632338u);r4=p;pc=t;goto out;}
L7475d7:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7475de;
L7475dc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7475de:steps+=4;
{u32 x=7971656u,p=r4-4;ST(u32,4,p,x,7632350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7632356u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7632362u,7632357u);r4=p;pc=t;goto out;}
L7475ea:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7475fe;
L7475f1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632371u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632373u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7632379u,7632374u);r4=p;pc=t;goto out;}
L7475fb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7475fe:steps+=4;
{u32 x=LD(u32,4,(8474908u+(r7<<3)),7632382u),p=r4-4;ST(u32,4,p,x,7632382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632389u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7632390u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7632396u,7632391u);r4=p;pc=t;goto out;}
L74760c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747620;
L747613:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632407u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7632413u,7632408u);r4=p;pc=t;goto out;}
L74761d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L747620:steps+=4;
{u32 x=73744u,p=r4-4;ST(u32,4,p,x,7632416u);r4=p;}
{u32 x=7971616u,p=r4-4;ST(u32,4,p,x,7632421u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7632426u);r4=p;}
{u32 t=7718188u,p=r4-4;ST(u32,4,p,7632432u,7632427u);r4=p;pc=t;goto out;}
L747630:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L747668;
L747635:steps+=2;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,7632437u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7632439u),p=r4-4;ST(u32,4,p,7632445u,7632439u);r4=p;pc=t;goto out;}
L74763d:steps+=3;
r5=r0;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747668;
L747643:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747668;
L747648:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7632456u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632462u);r4=p;}
r6=(8474908u+(r7<<3));
{u32 x=LD(u32,4,(0u+r6),7632470u),p=r4-4;ST(u32,4,p,x,7632470u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7632477u,7632472u);r4=p;pc=t;goto out;}
L74765d:steps+=5;
{u32 x=LD(u32,4,r4,7632477u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632478u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7632479u),p=r4-4;ST(u32,4,p,x,7632479u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7632481u);r4=p;}
{u32 t=LD(u32,4,(7963308u),7632482u),p=r4-4;ST(u32,4,p,7632488u,7632482u);r4=p;pc=t;goto out;}
L747668:steps+=1;
{u32 x=LD(u32,4,r4,7632488u);r4+=4;r5=x;}
L747669:steps+=5;
{u32 x=LD(u32,4,r4,7632489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7632490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7632491u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7632492u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7632493u);r4+=4;goto out;}
L747670:steps+=3;
r1=LD(u32,4,(4u+r4),7632496u);
{u32 x=r1,y=(LD(u32,4,(8474904u+(r0<<3)),7632500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747686;
L74767d:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7632496u;goto out_flags;}goto L747670;}
L747683:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7632517u);r4+=4;goto out;}
L747686:steps+=2;
r0=LD(u32,4,(8474908u+(r0<<3)),7632518u);
{pc=LD(u32,4,r4,7632525u);r4+=4;goto out;}
L74768e:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7632526u);r4=p;}
{u32 t=7718602u,p=r4-4;ST(u32,4,p,7632533u,7632528u);r4=p;pc=t;goto out;}
L747695:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7632536u);r4+=4;r1=x;}
if(zf)goto L7476b0;
L74769b:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7632539u);r4=p;}
{u32 t=7718602u,p=r4-4;ST(u32,4,p,7632546u,7632541u);r4=p;pc=t;goto out;}
L7476a2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7632548u);r4+=4;r1=x;}
if(!zf)goto L7476c6;
L7476a7:steps+=2;
{u32 x=LD(u32,4,(8473512u),7632551u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7476c6;
L7476b0:steps+=2;
{u32 x=252u,p=r4-4;ST(u32,4,p,x,7632560u);r4=p;}
{u32 t=7632078u,p=r4-4;ST(u32,4,p,7632570u,7632565u);r4=p;pc=t;goto out;}
L7476ba:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7632570u);r4=p;}
{u32 t=7632078u,p=r4-4;ST(u32,4,p,7632580u,7632575u);r4=p;pc=t;goto out;}
L7476c4:steps+=2;
{u32 x=LD(u32,4,r4,7632580u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7632581u);r4+=4;r1=x;}
L7476c6:steps+=1;
{pc=LD(u32,4,r4,7632582u);r4+=4;goto out;}
L7476c7:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7632583u);r4=p;}
r5=(4294967196u+r4);
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7632594u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r5),r0,7632601u);
r0=LD(u32,4,(108u+r5),7632604u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632608u);r4=p;}
r6=LD(u32,4,(124u+r5),7632609u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(112u+r5),7632614u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7632618u);r4=p;}
ST(u32,4,(4294967256u+r5),r0,7632619u);
ST(u32,4,(4294967248u+r5),r6,7632622u);
if(!zf)goto L7477d6;
L7476f7:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632631u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7632632u);r4=p;}
r7=(4294967264u+r5);
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7632642u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),7632643u),p=r4-4;ST(u32,4,p,x,7632643u);r4=p;}
ST(u32,4,(4294967260u+r5),r3,7632646u);
{u32 x=LD(u32,4,(116u+r5),7632649u),p=r4-4;ST(u32,4,p,x,7632649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632652u);r4=p;}
{u32 t=7719379u,p=r4-4;ST(u32,4,p,7632658u,7632653u);r4=p;pc=t;goto out;}
L747712:steps+=4;
r6=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747772;
L74771b:steps+=1;
{u32 t=LD(u32,4,(7962840u),7632667u),p=r4-4;ST(u32,4,p,7632673u,7632667u);r4=p;pc=t;goto out;}
L747721:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747791;
L747726:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632679u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632680u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),7632681u),p=r4-4;ST(u32,4,p,x,7632681u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),7632684u),p=r4-4;ST(u32,4,p,x,7632684u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),7632687u),p=r4-4;ST(u32,4,p,x,7632687u);r4=p;}
{u32 t=7719379u,p=r4-4;ST(u32,4,p,7632695u,7632690u);r4=p;pc=t;goto out;}
L747737:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r0,7632700u);
if(zf)goto L747791;
L747741:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632709u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7632715u,7632710u);r4=p;pc=t;goto out;}
L74774b:steps+=5;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7632719u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7632720u);r4+=4;r1=x;}
if(zf)goto L747791;
L747753:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632723u);r4=p;}
{u32 x=LD(u32,4,(4294967252u+r5),7632724u),p=r4-4;ST(u32,4,p,x,7632724u);r4=p;}
ST(u32,4,(4294967260u+r5),r6,7632727u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7632730u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),7632731u),p=r4-4;ST(u32,4,p,x,7632731u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),7632734u),p=r4-4;ST(u32,4,p,x,7632734u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),7632737u),p=r4-4;ST(u32,4,p,x,7632737u);r4=p;}
{u32 t=7719379u,p=r4-4;ST(u32,4,p,7632745u,7632740u);r4=p;pc=t;goto out;}
L747769:steps+=4;
r6=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74778a;
L747772:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7632754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632756u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7632762u,7632757u);r4=p;pc=t;goto out;}
L74777a:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7632764u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7632765u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967248u+r5),7632766u);
ST(u32,4,(0u+r1),r0,7632769u);
if(!zf)goto L7477a6;
L747785:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7632773u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747791;
L74778a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7632778u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7632784u,7632779u);r4=p;pc=t;goto out;}
L747790:steps+=1;
{u32 x=LD(u32,4,r4,7632784u);r4+=4;r1=x;}
L747791:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747794:steps+=6;
r1=LD(u32,4,(96u+r5),7632788u);
{u32 x=LD(u32,4,r4,7632791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7632792u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7632795u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7632801u,7632796u);r4=p;pc=t;goto out;}
L7477a1:steps+=3;
{u32 x=r5,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7632804u);r4+=4;
{pc=LD(u32,4,r4,7632805u);r4+=4;goto out;}
L7477a6:steps+=6;
r1=(4294967295u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7632809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7632810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7632811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632812u);r4=p;}
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7632818u,7632813u);r4=p;pc=t;goto out;}
L7477b2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7477c6;
L7477b9:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632825u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632826u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632827u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632828u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632829u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7632835u,7632830u);r4=p;pc=t;goto out;}
L7477c3:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7477c6:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7632838u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7477d2;
L7477cb:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7632843u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7632849u,7632844u);r4=p;pc=t;goto out;}
L7477d1:steps+=1;
{u32 x=LD(u32,4,r4,7632849u);r4+=4;r1=x;}
L7477d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7632788u;goto out_flags;}goto L747794;}
L7477d6:steps+=2;
{u32 x=LD(u32,4,(112u+r5),7632854u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7632785u;goto out_flags;}goto L747791;}
L7477db:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7632859u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7632860u);r4=p;}
r7=8537796u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7632867u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),7632868u),p=r4-4;ST(u32,4,p,x,7632868u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),7632871u),p=r4-4;ST(u32,4,p,x,7632871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632874u);r4=p;}
{u32 t=7719003u,p=r4-4;ST(u32,4,p,7632880u,7632875u);r4=p;pc=t;goto out;}
L7477f0:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7632785u;goto out_flags;}goto L747791;}
L7477f7:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),7632887u);
L7477f9:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7632889u)))<<0)&255u);
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7632894u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7632900u,7632895u);r4=p;pc=t;goto out;}
L747804:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7632902u);r4+=4;r1=x;}
if(zf){if(steps>=X->end){pc=7632850u;goto out_flags;}goto L7477d2;}
L747809:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7632905u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(10u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7632909u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7632909u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(8537804u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7632923u);
if((sf^of)){if(steps>=X->end){pc=7632889u;goto out_flags;}goto L7477f9;}
L74781f:steps+=1;
{if(steps>=X->end){pc=7632850u;goto out_flags;}goto L7477d2;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f747821(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7632929u:goto L747821;
case 7632939u:goto L74782b;
case 7632951u:goto L747837;
case 7632956u:goto L74783c;
case 7632963u:goto L747843;
case 7632969u:goto L747849;
case 7632971u:goto L74784b;
case 7632975u:goto L74784f;
case 7632978u:goto L747852;
case 7632985u:goto L747859;
case 7632990u:goto L74785e;
case 7632995u:goto L747863;
case 7632996u:goto L747864;
case 7632997u:goto L747865;
case 7633001u:goto L747869;
case 7633008u:goto L747870;
case 7633010u:goto L747872;
case 7633015u:goto L747877;
case 7633027u:goto L747883;
case 7633038u:goto L74788e;
case 7633043u:goto L747893;
case 7633049u:goto L747899;
case 7633051u:goto L74789b;
case 7633055u:goto L74789f;
case 7633058u:goto L7478a2;
case 7633065u:goto L7478a9;
case 7633070u:goto L7478ae;
case 7633080u:goto L7478b8;
case 7633087u:goto L7478bf;
case 7633094u:goto L7478c6;
case 7633099u:goto L7478cb;
case 7633104u:goto L7478d0;
case 7633107u:goto L7478d3;
case 7633110u:goto L7478d6;
case 7633116u:goto L7478dc;
case 7633122u:goto L7478e2;
case 7633128u:goto L7478e8;
case 7633134u:goto L7478ee;
case 7633158u:goto L747906;
case 7633185u:goto L747921;
case 7633194u:goto L74792a;
case 7633205u:goto L747935;
case 7633214u:goto L74793e;
case 7633219u:goto L747943;
case 7633261u:goto L74796d;
case 7633274u:goto L74797a;
case 7633276u:goto L74797c;
case 7633288u:goto L747988;
case 7633302u:goto L747996;
case 7633305u:goto L747999;
case 7633315u:goto L7479a3;
case 7633334u:goto L7479b6;
case 7633337u:goto L7479b9;
case 7633345u:goto L7479c1;
case 7633374u:goto L7479de;
case 7633406u:goto L7479fe;
case 7633443u:goto L747a23;
case 7633448u:goto L747a28;
case 7633458u:goto L747a32;
case 7633472u:goto L747a40;
case 7633477u:goto L747a45;
case 7633489u:goto L747a51;
case 7633498u:goto L747a5a;
case 7633506u:goto L747a62;
case 7633511u:goto L747a67;
case 7633513u:goto L747a69;
case 7633531u:goto L747a7b;
case 7633551u:goto L747a8f;
case 7633563u:goto L747a9b;
case 7633568u:goto L747aa0;
case 7633578u:goto L747aaa;
case 7633582u:goto L747aae;
case 7633585u:goto L747ab1;
case 7633590u:goto L747ab6;
case 7633605u:goto L747ac5;
case 7633613u:goto L747acd;
case 7633625u:goto L747ad9;
case 7633630u:goto L747ade;
case 7633642u:goto L747aea;
case 7633648u:goto L747af0;
case 7633651u:goto L747af3;
case 7633655u:goto L747af7;
case 7633662u:goto L747afe;
case 7633663u:goto L747aff;
case 7633670u:goto L747b06;
case 7633671u:goto L747b07;
case 7633678u:goto L747b0e;
case 7633697u:goto L747b21;
case 7633701u:goto L747b25;
case 7633708u:goto L747b2c;
case 7633712u:goto L747b30;
case 7633720u:goto L747b38;
case 7633726u:goto L747b3e;
case 7633727u:goto L747b3f;
case 7633751u:goto L747b57;
case 7633763u:goto L747b63;
case 7633765u:goto L747b65;
case 7633768u:goto L747b68;
case 7633775u:goto L747b6f;
case 7633777u:goto L747b71;
case 7633795u:goto L747b83;
case 7633806u:goto L747b8e;
case 7633822u:goto L747b9e;
case 7633827u:goto L747ba3;
case 7633836u:goto L747bac;
case 7633841u:goto L747bb1;
case 7633857u:goto L747bc1;
case 7633859u:goto L747bc3;
case 7633864u:goto L747bc8;
case 7633882u:goto L747bda;
case 7633887u:goto L747bdf;
case 7633894u:goto L747be6;
case 7633896u:goto L747be8;
case 7633899u:goto L747beb;
case 7633929u:goto L747c09;
case 7633940u:goto L747c14;
case 7633947u:goto L747c1b;
case 7633954u:goto L747c22;
case 7633959u:goto L747c27;
case 7633967u:goto L747c2f;
case 7633980u:goto L747c3c;
case 7633991u:goto L747c47;
case 7633999u:goto L747c4f;
case 7634014u:goto L747c5e;
case 7634035u:goto L747c73;
case 7634045u:goto L747c7d;
case 7634048u:goto L747c80;
case 7634058u:goto L747c8a;
case 7634070u:goto L747c96;
case 7634085u:goto L747ca5;
case 7634108u:goto L747cbc;
case 7634115u:goto L747cc3;
case 7634123u:goto L747ccb;
case 7634141u:goto L747cdd;
case 7634145u:goto L747ce1;
case 7634150u:goto L747ce6;
case 7634155u:goto L747ceb;
case 7634173u:goto L747cfd;
case 7634190u:goto L747d0e;
case 7634205u:goto L747d1d;
case 7634218u:goto L747d2a;
case 7634225u:goto L747d31;
case 7634230u:goto L747d36;
case 7634236u:goto L747d3c;
case 7634240u:goto L747d40;
case 7634252u:goto L747d4c;
case 7634260u:goto L747d54;
case 7634267u:goto L747d5b;
case 7634275u:goto L747d63;
case 7634283u:goto L747d6b;
case 7634286u:goto L747d6e;
case 7634296u:goto L747d78;
case 7634308u:goto L747d84;
case 7634311u:goto L747d87;
case 7634324u:goto L747d94;
case 7634386u:goto L747dd2;
case 7634398u:goto L747dde;
case 7634407u:goto L747de7;
case 7634417u:goto L747df1;
case 7634428u:goto L747dfc;
case 7634440u:goto L747e08;
case 7634450u:goto L747e12;
case 7634461u:goto L747e1d;
case 7634485u:goto L747e35;
case 7634498u:goto L747e42;
case 7634510u:goto L747e4e;
case 7634514u:goto L747e52;
case 7634524u:goto L747e5c;
case 7634530u:goto L747e62;
case 7634531u:goto L747e63;
case 7634543u:goto L747e6f;
case 7634553u:goto L747e79;
case 7634566u:goto L747e86;
case 7634573u:goto L747e8d;
case 7634604u:goto L747eac;
case 7634612u:goto L747eb4;
case 7634628u:goto L747ec4;
case 7634630u:goto L747ec6;
case 7634640u:goto L747ed0;
case 7634653u:goto L747edd;
case 7634655u:goto L747edf;
case 7634665u:goto L747ee9;
case 7634681u:goto L747ef9;
case 7634693u:goto L747f05;
case 7634697u:goto L747f09;
case 7634709u:goto L747f15;
case 7634715u:goto L747f1b;
case 7634716u:goto L747f1c;
case 7634725u:goto L747f25;
case 7634737u:goto L747f31;
case 7634739u:goto L747f33;
case 7634746u:goto L747f3a;
case 7634750u:goto L747f3e;
case 7634755u:goto L747f43;
case 7634763u:goto L747f4b;
case 7634769u:goto L747f51;
case 7634770u:goto L747f52;
case 7634775u:goto L747f57;
case 7634783u:goto L747f5f;
case 7634787u:goto L747f63;
case 7634795u:goto L747f6b;
case 7634796u:goto L747f6c;
case 7634805u:goto L747f75;
case 7634812u:goto L747f7c;
case 7634823u:goto L747f87;
case 7634826u:goto L747f8a;
case 7634840u:goto L747f98;
case 7634851u:goto L747fa3;
case 7634856u:goto L747fa8;
case 7634862u:goto L747fae;
case 7634874u:goto L747fba;
case 7634878u:goto L747fbe;
case 7634883u:goto L747fc3;
case 7634891u:goto L747fcb;
case 7634898u:goto L747fd2;
case 7634909u:goto L747fdd;
case 7634920u:goto L747fe8;
case 7634944u:goto L748000;
case 7634949u:goto L748005;
case 7634956u:goto L74800c;
case 7634961u:goto L748011;
case 7634968u:goto L748018;
case 7634976u:goto L748020;
case 7634981u:goto L748025;
case 7634987u:goto L74802b;
case 7634988u:goto L74802c;
case 7635001u:goto L748039;
case 7635024u:goto L748050;
case 7635034u:goto L74805a;
case 7635042u:goto L748062;
case 7635053u:goto L74806d;
case 7635061u:goto L748075;
case 7635066u:goto L74807a;
case 7635088u:goto L748090;
case 7635093u:goto L748095;
case 7635099u:goto L74809b;
case 7635109u:goto L7480a5;
case 7635119u:goto L7480af;
case 7635129u:goto L7480b9;
case 7635145u:goto L7480c9;
case 7635151u:goto L7480cf;
case 7635156u:goto L7480d4;
case 7635165u:goto L7480dd;
case 7635173u:goto L7480e5;
case 7635174u:goto L7480e6;
case 7635175u:goto L7480e7;
case 7635178u:goto L7480ea;
case 7635184u:goto L7480f0;
case 7635190u:goto L7480f6;
case 7635195u:goto L7480fb;
case 7635206u:goto L748106;
case 7635216u:goto L748110;
case 7635218u:goto L748112;
case 7635223u:goto L748117;
case 7635226u:goto L74811a;
case 7635229u:goto L74811d;
case 7635237u:goto L748125;
case 7635251u:goto L748133;
case 7635256u:goto L748138;
case 7635262u:goto L74813e;
case 7635265u:goto L748141;
case 7635277u:goto L74814d;
case 7635283u:goto L748153;
case 7635291u:goto L74815b;
case 7635304u:goto L748168;
case 7635310u:goto L74816e;
case 7635315u:goto L748173;
case 7635320u:goto L748178;
case 7635329u:goto L748181;
case 7635336u:goto L748188;
case 7635382u:goto L7481b6;
case 7635473u:goto L748211;
case 7635478u:goto L748216;
case 7635483u:goto L74821b;
case 7635494u:goto L748226;
case 7635499u:goto L74822b;
case 7635508u:goto L748234;
case 7635515u:goto L74823b;
case 7635523u:goto L748243;
case 7635536u:goto L748250;
case 7635542u:goto L748256;
case 7635548u:goto L74825c;
case 7635556u:goto L748264;
case 7635562u:goto L74826a;
case 7635570u:goto L748272;
case 7635588u:goto L748284;
case 7635602u:goto L748292;
case 7635607u:goto L748297;
case 7635617u:goto L7482a1;
case 7635625u:goto L7482a9;
case 7635631u:goto L7482af;
case 7635639u:goto L7482b7;
case 7635645u:goto L7482bd;
case 7635653u:goto L7482c5;
case 7635671u:goto L7482d7;
case 7635685u:goto L7482e5;
case 7635690u:goto L7482ea;
case 7635700u:goto L7482f4;
case 7635708u:goto L7482fc;
case 7635732u:goto L748314;
case 7635746u:goto L748322;
case 7635754u:goto L74832a;
case 7635771u:goto L74833b;
case 7635775u:goto L74833f;
case 7635800u:goto L748358;
case 7635807u:goto L74835f;
case 7635834u:goto L74837a;
case 7635842u:goto L748382;
case 7635847u:goto L748387;
case 7635852u:goto L74838c;
case 7635856u:goto L748390;
case 7635865u:goto L748399;
case 7635874u:goto L7483a2;
case 7635883u:goto L7483ab;
case 7635892u:goto L7483b4;
case 7635904u:goto L7483c0;
case 7635913u:goto L7483c9;
case 7635918u:goto L7483ce;
case 7635938u:goto L7483e2;
case 7635950u:goto L7483ee;
case 7635971u:goto L748403;
case 7635979u:goto L74840b;
case 7635984u:goto L748410;
case 7636004u:goto L748424;
case 7636013u:goto L74842d;
case 7636034u:goto L748442;
case 7636039u:goto L748447;
case 7636044u:goto L74844c;
case 7636049u:goto L748451;
case 7636058u:goto L74845a;
case 7636070u:goto L748466;
case 7636075u:goto L74846b;
case 7636091u:goto L74847b;
case 7636100u:goto L748484;
case 7636109u:goto L74848d;
case 7636115u:goto L748493;
case 7636121u:goto L748499;
case 7636138u:goto L7484aa;
case 7636142u:goto L7484ae;
case 7636148u:goto L7484b4;
case 7636165u:goto L7484c5;
case 7636173u:goto L7484cd;
case 7636181u:goto L7484d5;
case 7636189u:goto L7484dd;
case 7636197u:goto L7484e5;
case 7636205u:goto L7484ed;
case 7636213u:goto L7484f5;
case 7636216u:goto L7484f8;
case 7636232u:goto L748508;
case 7636241u:goto L748511;
case 7636252u:goto L74851c;
case 7636266u:goto L74852a;
case 7636277u:goto L748535;
case 7636282u:goto L74853a;
case 7636294u:goto L748546;
case 7636300u:goto L74854c;
case 7636309u:goto L748555;
case 7636311u:goto L748557;
case 7636316u:goto L74855c;
case 7636320u:goto L748560;
case 7636324u:goto L748564;
case 7636332u:goto L74856c;
case 7636345u:goto L748579;
case 7636372u:goto L748594;
case 7636384u:goto L7485a0;
case 7636392u:goto L7485a8;
case 7636401u:goto L7485b1;
case 7636409u:goto L7485b9;
case 7636416u:goto L7485c0;
case 7636424u:goto L7485c8;
case 7636429u:goto L7485cd;
case 7636453u:goto L7485e5;
case 7636457u:goto L7485e9;
case 7636465u:goto L7485f1;
case 7636480u:goto L748600;
case 7636489u:goto L748609;
case 7636493u:goto L74860d;
case 7636501u:goto L748615;
case 7636509u:goto L74861d;
case 7636523u:goto L74862b;
case 7636546u:goto L748642;
case 7636553u:goto L748649;
case 7636562u:goto L748652;
case 7636575u:goto L74865f;
case 7636586u:goto L74866a;
case 7636598u:goto L748676;
case 7636605u:goto L74867d;
case 7636619u:goto L74868b;
case 7636636u:goto L74869c;
case 7636644u:goto L7486a4;
case 7636653u:goto L7486ad;
case 7636658u:goto L7486b2;
case 7636664u:goto L7486b8;
case 7636673u:goto L7486c1;
case 7636679u:goto L7486c7;
case 7636688u:goto L7486d0;
case 7636697u:goto L7486d9;
case 7636702u:goto L7486de;
case 7636707u:goto L7486e3;
case 7636716u:goto L7486ec;
case 7636729u:goto L7486f9;
case 7636738u:goto L748702;
case 7636751u:goto L74870f;
case 7636759u:goto L748717;
case 7636765u:goto L74871d;
case 7636774u:goto L748726;
case 7636779u:goto L74872b;
case 7636791u:goto L748737;
case 7636795u:goto L74873b;
case 7636802u:goto L748742;
case 7636814u:goto L74874e;
case 7636827u:goto L74875b;
case 7636829u:goto L74875d;
case 7636834u:goto L748762;
case 7636843u:goto L74876b;
case 7636848u:goto L748770;
case 7636851u:goto L748773;
case 7636860u:goto L74877c;
case 7636875u:goto L74878b;
case 7636886u:goto L748796;
case 7636896u:goto L7487a0;
case 7636903u:goto L7487a7;
case 7636905u:goto L7487a9;
case 7636955u:goto L7487db;
case 7636958u:goto L7487de;
case 7636972u:goto L7487ec;
case 7636977u:goto L7487f1;
case 7636993u:goto L748801;
case 7636996u:goto L748804;
case 7636998u:goto L748806;
case 7637004u:goto L74880c;
case 7637008u:goto L748810;
case 7637024u:goto L748820;
case 7637027u:goto L748823;
case 7637029u:goto L748825;
case 7637034u:goto L74882a;
case 7637045u:goto L748835;
case 7637051u:goto L74883b;
case 7637058u:goto L748842;
case 7637063u:goto L748847;
case 7637072u:goto L748850;
case 7637080u:goto L748858;
case 7637089u:goto L748861;
case 7637096u:goto L748868;
case 7637113u:goto L748879;
case 7637137u:goto L748891;
case 7637148u:goto L74889c;
case 7637156u:goto L7488a4;
case 7637164u:goto L7488ac;
case 7637170u:goto L7488b2;
case 7637174u:goto L7488b6;
case 7637177u:goto L7488b9;
case 7637185u:goto L7488c1;
case 7637188u:goto L7488c4;
case 7637190u:goto L7488c6;
case 7637193u:goto L7488c9;
case 7637198u:goto L7488ce;
case 7637202u:goto L7488d2;
case 7637204u:goto L7488d4;
case 7637208u:goto L7488d8;
case 7637222u:goto L7488e6;
case 7637234u:goto L7488f2;
case 7637236u:goto L7488f4;
case 7637242u:goto L7488fa;
case 7637251u:goto L748903;
case 7637265u:goto L748911;
case 7637268u:goto L748914;
case 7637274u:goto L74891a;
case 7637278u:goto L74891e;
case 7637284u:goto L748924;
case 7637294u:goto L74892e;
case 7637300u:goto L748934;
case 7637313u:goto L748941;
case 7637328u:goto L748950;
case 7637331u:goto L748953;
case 7637336u:goto L748958;
case 7637359u:goto L74896f;
case 7637363u:goto L748973;
case 7637370u:goto L74897a;
case 7637382u:goto L748986;
case 7637388u:goto L74898c;
case 7637390u:goto L74898e;
case 7637394u:goto L748992;
case 7637401u:goto L748999;
case 7637405u:goto L74899d;
case 7637413u:goto L7489a5;
case 7637418u:goto L7489aa;
case 7637424u:goto L7489b0;
case 7637425u:goto L7489b1;
case 7637429u:goto L7489b5;
case 7637432u:goto L7489b8;
case 7637435u:goto L7489bb;
case 7637445u:goto L7489c5;
case 7637452u:goto L7489cc;
case 7637458u:goto L7489d2;
case 7637464u:goto L7489d8;
case 7637468u:goto L7489dc;
case 7637474u:goto L7489e2;
case 7637478u:goto L7489e6;
case 7637482u:goto L7489ea;
case 7637489u:goto L7489f1;
case 7637504u:goto L748a00;
case 7637518u:goto L748a0e;
case 7637521u:goto L748a11;
case 7637538u:goto L748a22;
case 7637545u:goto L748a29;
case 7637551u:goto L748a2f;
case 7637563u:goto L748a3b;
case 7637566u:goto L748a3e;
case 7637575u:goto L748a47;
case 7637579u:goto L748a4b;
case 7637585u:goto L748a51;
case 7637612u:goto L748a6c;
case 7637619u:goto L748a73;
case 7637624u:goto L748a78;
case 7637641u:goto L748a89;
case 7637648u:goto L748a90;
case 7637650u:goto L748a92;
case 7637656u:goto L748a98;
case 7637668u:goto L748aa4;
case 7637669u:goto L748aa5;
case 7637675u:goto L748aab;
case 7637681u:goto L748ab1;
case 7637693u:goto L748abd;
case 7637696u:goto L748ac0;
case 7637702u:goto L748ac6;
case 7637710u:goto L748ace;
case 7637715u:goto L748ad3;
case 7637727u:goto L748adf;
case 7637740u:goto L748aec;
case 7637745u:goto L748af1;
case 7637763u:goto L748b03;
case 7637769u:goto L748b09;
case 7637776u:goto L748b10;
case 7637779u:goto L748b13;
case 7637795u:goto L748b23;
case 7637985u:goto L748be1;
case 7637999u:goto L748bef;
case 7638004u:goto L748bf4;
case 7638020u:goto L748c04;
case 7638028u:goto L748c0c;
case 7638064u:goto L748c30;
case 7638067u:goto L748c33;
default:goto out_flags;}
L747821:steps+=3;
r0=LD(u32,4,(4u+r4),7632929u);
ST(u32,4,(8537804u),r0,7632933u);
{pc=LD(u32,4,r4,7632938u);r4+=4;goto out;}
L74782b:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7632939u);r4=p;}
{u32 x=8297480u,p=r4-4;ST(u32,4,p,x,7632941u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7632951u,7632946u);r4=p;pc=t;goto out;}
L747837:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7632956u,7632951u);r4=p;pc=t;goto out;}
L74783c:steps+=3;
r0=LD(u32,4,(120u+r0),7632956u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747859;
L747843:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7632963u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7632963u);}
{u32 t=r0,p=r4-4;ST(u32,4,p,7632969u,7632967u);r4=p;pc=t;goto out;}
L747849:steps+=1;
goto L747852;
L74784b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7632974u);r4+=4;goto out;}
L74784f:steps+=1;
r4=LD(u32,4,(4294967272u+r5),7632975u);
L747852:steps+=1;
ST(u32,4,(4294967292u+r5),4294967294u,7632978u);
L747859:steps+=1;
{u32 t=7624467u,p=r4-4;ST(u32,4,p,7632990u,7632985u);r4=p;pc=t;goto out;}
L74785e:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7632995u,7632990u);r4=p;pc=t;goto out;}
L747863:steps+=1;
{pc=LD(u32,4,r4,7632995u);r4+=4;goto out;}
L747864:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7633001u,7632996u);r4=p;pc=t;goto out;}
L747865:steps+=4;
{u32 x=LD(u32,4,r4,7632997u);r4+=4;r4=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7632998u;if(X->exec(X->cpu,31,563796061978624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7632998u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(3229973568u+r3),7633000u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3229973568u+r3),z,7633000u);}
if(zf)goto L747872;
goto L747870;
L747869:steps+=3;
r0=LD(u32,4,(124u+r0),7633001u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747872;
L747870:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7633010u,7633008u);r4=p;pc=t;goto out;}
L747872:steps+=1;
{if(steps>=X->end){pc=7632939u;goto out_flags;}goto L74782b;}
L747877:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7633015u);r4=p;}
{u32 x=8297512u,p=r4-4;ST(u32,4,p,x,7633017u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7633027u,7633022u);r4=p;pc=t;goto out;}
L747883:steps+=2;
{u32 x=LD(u32,4,(8537808u),7633027u),p=r4-4;ST(u32,4,p,x,7633027u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7633038u,7633033u);r4=p;pc=t;goto out;}
L74788e:steps+=3;
{u32 x=LD(u32,4,r4,7633038u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7478a9;
L747893:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7633043u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7633043u);}
{u32 t=r0,p=r4-4;ST(u32,4,p,7633049u,7633047u);r4=p;pc=t;goto out;}
L747899:steps+=1;
goto L7478a2;
L74789b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7633054u);r4+=4;goto out;}
L74789f:steps+=1;
r4=LD(u32,4,(4294967272u+r5),7633055u);
L7478a2:steps+=1;
ST(u32,4,(4294967292u+r5),4294967294u,7633058u);
L7478a9:steps+=1;
{if(steps>=X->end){pc=7632939u;goto out_flags;}goto L74782b;}
L7478ae:steps+=2;
{u32 x=7632939u,p=r4-4;ST(u32,4,p,x,7633070u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7633080u,7633075u);r4=p;pc=t;goto out;}
L7478b8:steps+=3;
{u32 x=LD(u32,4,r4,7633080u);r4+=4;r1=x;}
ST(u32,4,(8537808u),r0,7633081u);
{pc=LD(u32,4,r4,7633086u);r4+=4;goto out;}
L7478bf:steps+=2;
{u32 x=r0,y=(932u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7478e8;
L7478c6:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7478e2;
L7478cb:steps+=2;
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7478dc;
L7478d0:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7478d6;
L7478d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7633109u);r4+=4;goto out;}
L7478d6:steps+=2;
r0=1028u;
{pc=LD(u32,4,r4,7633115u);r4+=4;goto out;}
L7478dc:steps+=2;
r0=1042u;
{pc=LD(u32,4,r4,7633121u);r4+=4;goto out;}
L7478e2:steps+=2;
r0=2052u;
{pc=LD(u32,4,r4,7633127u);r4+=4;goto out;}
L7478e8:steps+=2;
r0=1041u;
{pc=LD(u32,4,r4,7633133u);r4+=4;goto out;}
L7478ee:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633134u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7633135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7633136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633137u);r4=p;}
r5=257u;
r6=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7633145u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(28u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633151u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633152u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7633158u,7633153u);r4=p;pc=t;goto out;}
L747906:steps+=11;
ST(u32,4,(4u+r6),r7,7633158u);
ST(u32,4,(8u+r6),r7,7633161u);
ST(u32,4,(12u+r6),r7,7633164u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(16u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=7633172u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7633172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7633173u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7633173u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7633174u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7633174u;}LOAD_REGS;LOAD_FLAGS;
r0=8475088u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747921:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r3<<0)),7633185u)))<<0)&255u);
ST(u8,1,(0u+r3),((r1>>0)&255u),7633188u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=7633185u;goto out_flags;}goto L747921;}
L74792a:steps+=2;
r1=(285u+r6);
r6=256u;
L747935:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),7633205u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),7633208u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7633205u;goto out_flags;}goto L747935;}
L74793e:steps+=5;
{u32 x=LD(u32,4,r4,7633214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7633215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7633216u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7633217u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7633218u);r4+=4;goto out;}
L747943:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7633219u);r4=p;}
r5=(4294966116u+r4);
{u32 x=r4,y=(1308u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7633233u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1176u+r5),r0,7633240u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633247u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633251u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7633252u),p=r4-4;ST(u32,4,p,x,7633252u);r4=p;}
{u32 t=LD(u32,4,(7963264u),7633255u),p=r4-4;ST(u32,4,p,7633261u,7633255u);r4=p;pc=t;goto out;}
L74796d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=256u;
if(zf)goto L747a69;
L74797a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74797c:steps+=4;
ST(u8,1,(920u+r5+(r0<<0)),((r0>>0)&255u),7633276u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7633276u;goto out_flags;}goto L74797c;}
L747988:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967178u+r5),7633288u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(920u+r5),32u,7633293u);
if(zf)goto L7479c1;
L747996:steps+=1;
r3=(4294967179u+r5);
L747999:steps+=4;
r1=((r0>>0)&255u);
r0=LD(u8,1,(0u+r3),7633308u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7479b9;
L7479a3:steps+=7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633318u);r4=p;}
r2=(920u+r5+(r1<<0));
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7633326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7633328u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7633334u,7633329u);r4=p;pc=t;goto out;}
L7479b6:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7479b9:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7633338u)))<<0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7633305u;goto out_flags;}goto L747999;}
L7479c1:steps+=11;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7633345u);r4=p;}
{u32 x=LD(u32,4,(12u+r6),7633347u),p=r4-4;ST(u32,4,p,x,7633347u);r4=p;}
r0=(4294967192u+r5);
{u32 x=LD(u32,4,(4u+r6),7633353u),p=r4-4;ST(u32,4,p,x,7633353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633356u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633357u);r4=p;}
r0=(920u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633364u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7633365u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7633367u);r4=p;}
{u32 t=7691371u,p=r4-4;ST(u32,4,p,7633374u,7633369u);r4=p;pc=t;goto out;}
L7479de:steps+=13;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633376u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7633377u),p=r4-4;ST(u32,4,p,x,7633377u);r4=p;}
r0=(664u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633386u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633388u);r4=p;}
r0=(920u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633396u);r4=p;}
{u32 x=LD(u32,4,(12u+r6),7633397u),p=r4-4;ST(u32,4,p,x,7633397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633400u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7633406u,7633401u);r4=p;pc=t;goto out;}
L7479fe:steps+=13;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633409u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7633410u),p=r4-4;ST(u32,4,p,x,7633410u);r4=p;}
r0=(408u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633420u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633421u);r4=p;}
r0=(920u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633428u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7633429u);r4=p;}
{u32 x=LD(u32,4,(12u+r6),7633434u),p=r4-4;ST(u32,4,p,x,7633434u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633437u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7633443u,7633438u);r4=p;pc=t;goto out;}
L747a23:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747a28:steps+=3;
r1=LD(u16,2,(4294967192u+r5+(r0<<1)),7633448u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747a40;
L747a32:steps+=3;
{u32 x=LD(u8,1,(29u+r6+(r0<<0)),7633458u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6+(r0<<0)),z,7633458u);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(664u+r5+(r0<<0)),7633463u)))<<0)&255u);
goto L747a51;
L747a40:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747a5a;
L747a45:steps+=2;
{u32 x=LD(u8,1,(29u+r6+(r0<<0)),7633477u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6+(r0<<0)),z,7633477u);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(408u+r5+(r0<<0)),7633482u)))<<0)&255u);
L747a51:steps+=2;
ST(u8,1,(285u+r6+(r0<<0)),((r1>>0)&255u),7633489u);
goto L747a62;
L747a5a:steps+=1;
ST(u8,1,(285u+r6+(r0<<0)),0u,7633498u);
L747a62:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7633448u;goto out_flags;}goto L747a28;}
L747a67:steps+=1;
goto L747ab6;
L747a69:steps+=4;
r0=(285u+r6);
ST(u32,4,(4294967168u+r5),4294967199u,7633519u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967168u+r5),7633528u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967168u+r5),z,7633528u);}
L747a7b:steps+=6;
r2=LD(u32,4,(4294967168u+r5),7633531u);
r0=(285u+r6+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(32u+r2);
{u32 x=r3,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L747a9b;
L747a8f:steps+=4;
{u32 x=LD(u8,1,(29u+r6+(r1<<0)),7633551u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6+(r1<<0)),z,7633551u);}
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
goto L747aaa;
L747a9b:steps+=2;
{u32 x=r2,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L747aae;
L747aa0:steps+=3;
{u32 x=LD(u8,1,(29u+r6+(r1<<0)),7633568u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6+(r1<<0)),z,7633568u);}
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L747aaa:steps+=2;
ST(u8,1,(0u+r0),((r2>>0)&255u),7633578u);
goto L747ab1;
L747aae:steps+=1;
ST(u8,1,(0u+r0),0u,7633582u);
L747ab1:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7633531u;goto out_flags;}goto L747a7b;}
L747ab6:steps+=5;
r1=LD(u32,4,(1176u+r5),7633590u);
{u32 x=LD(u32,4,r4,7633596u);r4+=4;r7=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7633599u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7633605u,7633600u);r4=p;pc=t;goto out;}
L747ac5:steps+=3;
{u32 x=r5,y=(1180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7633611u);r4+=4;
{pc=LD(u32,4,r4,7633612u);r4+=4;goto out;}
L747acd:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7633613u);r4=p;}
{u32 x=8297544u,p=r4-4;ST(u32,4,p,x,7633615u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7633625u,7633620u);r4=p;pc=t;goto out;}
L747ad9:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7633630u,7633625u);r4=p;pc=t;goto out;}
L747ade:steps+=4;
r7=r0;
r0=LD(u32,4,(8476400u),7633632u);
{u32 x=LD(u32,4,(112u+r7),7633637u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747b07;
L747aea:steps+=2;
{u32 x=LD(u32,4,(108u+r7),7633642u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747b07;
L747af0:steps+=1;
r6=LD(u32,4,(104u+r7),7633648u);
L747af3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747aff;
L747af7:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7633655u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7633662u,7633657u);r4=p;pc=t;goto out;}
L747afe:steps+=1;
{u32 x=LD(u32,4,r4,7633662u);r4+=4;r1=x;}
L747aff:steps+=2;
r0=r6;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7633670u,7633665u);r4=p;pc=t;goto out;}
L747b06:steps+=1;
{pc=LD(u32,4,r4,7633670u);r4+=4;goto out;}
L747b07:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7633671u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7633678u,7633673u);r4=p;pc=t;goto out;}
L747b0e:steps+=6;
{u32 x=LD(u32,4,r4,7633678u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7633679u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7633679u);}
r6=LD(u32,4,(104u+r7),7633683u);
ST(u32,4,(4294967268u+r5),r6,7633686u);
{u32 x=r6,y=(LD(u32,4,(8476152u),7633689u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747b57;
L747b21:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747b3f;
L747b25:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7633701u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7633702u),p=r4-4;ST(u32,4,p,7633708u,7633702u);r4=p;pc=t;goto out;}
L747b2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747b3f;
L747b30:steps+=2;
{u32 x=r6,y=(8475088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747b3f;
L747b38:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7633720u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7633726u,7633721u);r4=p;pc=t;goto out;}
L747b3e:steps+=1;
{u32 x=LD(u32,4,r4,7633726u);r4+=4;r1=x;}
L747b3f:steps+=6;
r0=LD(u32,4,(8476152u),7633727u);
ST(u32,4,(104u+r7),r0,7633732u);
r6=LD(u32,4,(8476152u),7633735u);
ST(u32,4,(4294967268u+r5),r6,7633741u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7633744u);r4=p;}
{u32 t=LD(u32,4,(7963064u),7633745u),p=r4-4;ST(u32,4,p,7633751u,7633745u);r4=p;pc=t;goto out;}
L747b57:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7633751u);
{u32 t=7633768u,p=r4-4;ST(u32,4,p,7633763u,7633758u);r4=p;pc=t;goto out;}
L747b63:steps+=1;
{if(steps>=X->end){pc=7633651u;goto out_flags;}goto L747af3;}
L747b65:steps+=1;
r6=LD(u32,4,(4294967268u+r5),7633765u);
L747b68:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7633768u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7633775u,7633770u);r4=p;pc=t;goto out;}
L747b6f:steps+=2;
{u32 x=LD(u32,4,r4,7633775u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7633776u);r4+=4;goto out;}
L747b71:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7633777u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633783u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633786u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7633795u,7633790u);r4=p;pc=t;goto out;}
L747b83:steps+=3;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8537812u),r3,7633798u);
if(!zf)goto L747bac;
L747b8e:steps+=2;
ST(u32,4,(8537812u),1u,7633806u);
{u32 t=LD(u32,4,(7963316u),7633816u),p=r4-4;ST(u32,4,p,7633822u,7633816u);r4=p;pc=t;goto out;}
L747b9e:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7633822u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747be8;
L747ba3:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7633827u);
{u32 x=LD(u32,4,(112u+r1),7633830u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7633830u);}
goto L747be8;
L747bac:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747bc3;
L747bb1:steps+=2;
ST(u32,4,(8537812u),1u,7633841u);
{u32 t=LD(u32,4,(7963312u),7633851u),p=r4-4;ST(u32,4,p,7633857u,7633851u);r4=p;pc=t;goto out;}
L747bc1:steps+=1;
{if(steps>=X->end){pc=7633822u;goto out_flags;}goto L747b9e;}
L747bc3:steps+=2;
{u32 x=r6,y=(4294967292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747bda;
L747bc8:steps+=4;
r0=LD(u32,4,(4294967280u+r5),7633864u);
r0=LD(u32,4,(4u+r0),7633867u);
ST(u32,4,(8537812u),1u,7633870u);
{if(steps>=X->end){pc=7633822u;goto out_flags;}goto L747b9e;}
L747bda:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7633882u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747be6;
L747bdf:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7633887u);
{u32 x=LD(u32,4,(112u+r0),7633890u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7633890u);}
L747be6:steps+=1;
r0=r6;
L747be8:steps+=3;
{u32 x=LD(u32,4,r4,7633896u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7633897u);r4+=4;
{pc=LD(u32,4,r4,7633898u);r4+=4;goto out;}
L747beb:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7633899u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7633905u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7633912u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7633915u);r4=p;}
r3=LD(u32,4,(12u+r5),7633916u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7633919u);r4=p;}
r6=LD(u32,4,(8u+r5),7633920u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633923u);r4=p;}
{u32 t=7633777u,p=r4-4;ST(u32,4,p,7633929u,7633924u);r4=p;pc=t;goto out;}
L747c09:steps+=5;
r7=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r7,7633935u);
if(!zf)goto L747c22;
L747c14:steps+=2;
r0=r3;
{u32 t=7633134u,p=r4-4;ST(u32,4,p,7633947u,7633942u);r4=p;pc=t;goto out;}
L747c1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L747d87;
L747c22:steps+=2;
ST(u32,4,(4294967268u+r5),r6,7633954u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747c27:steps+=2;
{u32 x=LD(u32,4,(8476160u+r0),7633959u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747c96;
L747c2f:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),7633967u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7633967u);}
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7633959u;goto out_flags;}goto L747c27;}
L747c3c:steps+=4;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7633983u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7633984u);r4=p;}
{u32 t=LD(u32,4,(7963264u),7633985u),p=r4-4;ST(u32,4,p,7633991u,7633985u);r4=p;pc=t;goto out;}
L747c47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747d78;
L747c4f:steps+=5;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,7633999u);r4=p;}
r0=(28u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7634007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7634008u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7634014u,7634009u);r4=p;pc=t;goto out;}
L747c5e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7634020u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r3),r7,7634023u);
ST(u32,4,(12u+r3),r6,7634026u);
if((cf|zf))goto L747d6b;
L747c73:steps+=2;
{u32 x=LD(u8,1,(4294967278u+r5),7634035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747d4c;
L747c7d:steps+=1;
r6=(4294967279u+r5);
L747c80:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7634048u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747d4c;
L747c8a:steps+=3;
r0=LD(u8,1,(4294967295u+r6),7634058u);
r1=((r1>>0)&255u);
goto L747d3c;
L747c96:steps+=5;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,7634070u);r4=p;}
r0=(28u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7634078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7634079u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7634085u,7634080u);r4=p;pc=t;goto out;}
L747ca5:steps+=7;
r1=LD(u32,4,(4294967268u+r5),7634085u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(48u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(4294967264u+r5),r6,7634094u);
r6=(8476176u+r1);
ST(u32,4,(4294967268u+r5),r6,7634103u);
goto L747ce6;
L747cbc:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7634108u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747ceb;
L747cc3:steps+=3;
r7=LD(u8,1,(0u+r6),7634115u);
r0=((r0>>0)&255u);
goto L747cdd;
L747ccb:steps+=5;
r0=LD(u32,4,(4294967264u+r5),7634123u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8476156u+r0),7634126u)))<<0)&255u);
{u32 x=LD(u8,1,(29u+r3+(r7<<0)),7634132u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r3+(r7<<0)),z,7634132u);}
r0=LD(u8,1,(1u+r6),7634136u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L747cdd:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7634123u;goto out_flags;}goto L747ccb;}
L747ce1:steps+=3;
r7=LD(u32,4,(8u+r5),7634145u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L747ce6:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7634150u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7634108u;goto out_flags;}goto L747cbc;}
L747ceb:steps+=6;
r6=LD(u32,4,(4294967268u+r5),7634155u);
{u32 x=LD(u32,4,(4294967264u+r5),7634158u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7634158u);}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7634164u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r6,7634168u);
if(cf){if(steps>=X->end){pc=7634150u;goto out_flags;}goto L747ce6;}
L747cfd:steps+=4;
r0=r7;
ST(u32,4,(4u+r3),r7,7634175u);
ST(u32,4,(8u+r3),1u,7634178u);
{u32 t=7633087u,p=r4-4;ST(u32,4,p,7634190u,7634185u);r4=p;pc=t;goto out;}
L747d0e:steps+=5;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7634190u);r4=p;}
ST(u32,4,(12u+r3),r0,7634192u);
r0=(16u+r3);
r1=(8476164u+r1);
{u32 x=LD(u32,4,r4,7634204u);r4+=4;r2=x;}
L747d1d:steps+=8;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r1),7634205u)))<<0)&65535u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),7634209u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7634205u;goto out_flags;}goto L747d1d;}
L747d2a:steps+=2;
r6=r3;
{u32 t=7633219u,p=r4-4;ST(u32,4,p,7634225u,7634220u);r4=p;pc=t;goto out;}
L747d31:steps+=1;
{if(steps>=X->end){pc=7633947u;goto out_flags;}goto L747c1b;}
L747d36:steps+=2;
{u32 x=LD(u8,1,(29u+r3+(r0<<0)),7634230u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r3+(r0<<0)),z,7634230u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747d3c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7634230u;goto out_flags;}goto L747d36;}
L747d40:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4294967295u+r6),7634242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7634048u;goto out_flags;}goto L747c80;}
L747d4c:steps+=2;
r0=(30u+r3);
r1=254u;
L747d54:steps+=4;
{u32 x=LD(u8,1,(0u+r0),7634260u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7634260u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7634260u;goto out_flags;}goto L747d54;}
L747d5b:steps+=2;
r0=LD(u32,4,(4u+r3),7634267u);
{u32 t=7633087u,p=r4-4;ST(u32,4,p,7634275u,7634270u);r4=p;pc=t;goto out;}
L747d63:steps+=3;
ST(u32,4,(12u+r3),r0,7634275u);
ST(u32,4,(8u+r3),r2,7634278u);
goto L747d6e;
L747d6b:steps+=1;
ST(u32,4,(8u+r3),r6,7634283u);
L747d6e:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(16u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=7634291u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7634291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7634292u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7634292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7634293u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7634293u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7634218u;goto out_flags;}goto L747d2a;}
L747d78:steps+=2;
{u32 x=LD(u32,4,(8537812u),7634296u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7633940u;goto out_flags;}goto L747c14;}
L747d84:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747d87:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7634311u);
{u32 x=LD(u32,4,r4,7634314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7634315u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7634318u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7634324u,7634319u);r4=p;pc=t;goto out;}
L747d94:steps+=2;
r4=r5;r5=LD(u32,4,r4,7634324u);r4+=4;
{pc=LD(u32,4,r4,7634325u);r4+=4;goto out;}
L747dd2:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7634386u);r4=p;}
{u32 x=8297576u,p=r4-4;ST(u32,4,p,x,7634388u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7634398u,7634393u);r4=p;pc=t;goto out;}
L747dde:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7634398u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7634398u);}
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7634407u,7634402u);r4=p;pc=t;goto out;}
L747de7:steps+=3;
r7=r0;
ST(u32,4,(4294967260u+r5),r7,7634409u);
{u32 t=7633613u,p=r4-4;ST(u32,4,p,7634417u,7634412u);r4=p;pc=t;goto out;}
L747df1:steps+=3;
r3=LD(u32,4,(104u+r7),7634417u);
r6=LD(u32,4,(8u+r5),7634420u);
{u32 t=7633777u,p=r4-4;ST(u32,4,p,7634428u,7634423u);r4=p;pc=t;goto out;}
L747dfc:steps+=3;
ST(u32,4,(8u+r5),r0,7634428u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),7634431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747f5f;
L747e08:steps+=2;
{u32 x=544u,p=r4-4;ST(u32,4,p,x,7634440u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7634450u,7634445u);r4=p;pc=t;goto out;}
L747e12:steps+=4;
{u32 x=LD(u32,4,r4,7634450u);r4+=4;r1=x;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747f63;
L747e1d:steps+=8;
r1=136u;
r6=LD(u32,4,(104u+r7),7634466u);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7634471u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7634471u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r3),7634473u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7634473u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7634476u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7634477u),p=r4-4;ST(u32,4,p,x,7634477u);r4=p;}
{u32 t=7633899u,p=r4-4;ST(u32,4,p,7634485u,7634480u);r4=p;pc=t;goto out;}
L747e35:steps+=5;
{u32 x=LD(u32,4,r4,7634485u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7634486u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7634487u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747f3e;
L747e42:steps+=3;
r6=LD(u32,4,(4294967260u+r5),7634498u);
{u32 x=LD(u32,4,(104u+r6),7634501u),p=r4-4;ST(u32,4,p,x,7634501u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7634504u),p=r4-4;ST(u32,4,p,7634510u,7634504u);r4=p;pc=t;goto out;}
L747e4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747e63;
L747e52:steps+=3;
r0=LD(u32,4,(104u+r6),7634514u);
{u32 x=r0,y=(8475088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747e63;
L747e5c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7634524u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7634530u,7634525u);r4=p;pc=t;goto out;}
L747e62:steps+=1;
{u32 x=LD(u32,4,r4,7634530u);r4+=4;r1=x;}
L747e63:steps+=4;
ST(u32,4,(104u+r6),r3,7634531u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7634534u);r4=p;}
r7=LD(u32,4,(7963064u),7634535u);
{u32 t=r7,p=r4-4;ST(u32,4,p,7634543u,7634541u);r4=p;pc=t;goto out;}
L747e6f:steps+=2;
{u32 x=LD(u8,1,(112u+r6),7634543u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747f63;
L747e79:steps+=2;
{u32 x=LD(u8,1,(8476400u),7634553u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747f63;
L747e86:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7634566u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7634573u,7634568u);r4=p;pc=t;goto out;}
L747e8d:steps+=9;
{u32 x=LD(u32,4,r4,7634573u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7634574u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7634574u);}
r0=LD(u32,4,(4u+r3),7634578u);
ST(u32,4,(8537828u),r0,7634581u);
r0=LD(u32,4,(8u+r3),7634586u);
ST(u32,4,(8537832u),r0,7634589u);
r0=LD(u32,4,(12u+r3),7634594u);
ST(u32,4,(8537836u),r0,7634597u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747eac:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7634604u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L747ec4;
L747eb4:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(16u+r3+(r0<<1)),7634612u)))<<0)&65535u);
ST(u16,2,(8537816u+(r0<<1)),((r1>>0)&65535u),7634617u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7634604u;goto out_flags;}goto L747eac;}
L747ec4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747ec6:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7634630u);
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L747edd;
L747ed0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(28u+r0+(r3<<0)),7634640u)))<<0)&255u);
ST(u8,1,(8475632u+r0),((r1>>0)&255u),7634644u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7634630u;goto out_flags;}goto L747ec6;}
L747edd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L747edf:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7634655u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L747ef9;
L747ee9:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(285u+r0+(r3<<0)),7634665u)))<<0)&255u);
ST(u8,1,(8475896u+r0),((r1>>0)&255u),7634672u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7634655u;goto out_flags;}goto L747edf;}
L747ef9:steps+=2;
{u32 x=LD(u32,4,(8476152u),7634681u),p=r4-4;ST(u32,4,p,x,7634681u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7634687u),p=r4-4;ST(u32,4,p,7634693u,7634687u);r4=p;pc=t;goto out;}
L747f05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747f1c;
L747f09:steps+=3;
r0=LD(u32,4,(8476152u),7634697u);
{u32 x=r0,y=(8475088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747f1c;
L747f15:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7634709u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7634715u,7634710u);r4=p;pc=t;goto out;}
L747f1b:steps+=1;
{u32 x=LD(u32,4,r4,7634715u);r4+=4;r1=x;}
L747f1c:steps+=3;
ST(u32,4,(8476152u),r3,7634716u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7634722u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7634725u,7634723u);r4=p;pc=t;goto out;}
L747f25:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7634725u);
{u32 t=7634739u,p=r4-4;ST(u32,4,p,7634737u,7634732u);r4=p;pc=t;goto out;}
L747f31:steps+=1;
goto L747f63;
L747f33:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7634739u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7634746u,7634741u);r4=p;pc=t;goto out;}
L747f3a:steps+=2;
{u32 x=LD(u32,4,r4,7634746u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7634747u);r4+=4;goto out;}
L747f3e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747f63;
L747f43:steps+=2;
{u32 x=r3,y=(8475088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747f52;
L747f4b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7634763u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7634769u,7634764u);r4=p;pc=t;goto out;}
L747f51:steps+=1;
{u32 x=LD(u32,4,r4,7634769u);r4+=4;r1=x;}
L747f52:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7634775u,7634770u);r4=p;pc=t;goto out;}
L747f57:steps+=2;
ST(u32,4,(0u+r0),22u,7634775u);
goto L747f63;
L747f5f:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),7634783u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7634783u);}
L747f63:steps+=2;
r0=LD(u32,4,(4294967264u+r5),7634787u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7634795u,7634790u);r4=p;pc=t;goto out;}
L747f6b:steps+=1;
{pc=LD(u32,4,r4,7634795u);r4+=4;goto out;}
L747f6c:steps+=2;
{u32 x=LD(u32,4,(8840152u),7634796u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L747f87;
L747f75:steps+=2;
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,7634805u);r4=p;}
{u32 t=7634386u,p=r4-4;ST(u32,4,p,7634812u,7634807u);r4=p;pc=t;goto out;}
L747f7c:steps+=2;
{u32 x=LD(u32,4,r4,7634812u);r4+=4;r1=x;}
ST(u32,4,(8840152u),1u,7634813u);
L747f87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7634825u);r4+=4;goto out;}
L747f8a:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7634826u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7634829u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7634830u);r4=p;}
r6=LD(u32,4,(12u+r5),7634831u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7634834u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7634840u,7634835u);r4=p;pc=t;goto out;}
L747f98:steps+=5;
ST(u32,4,(12u+r5),r0,7634840u);
r0=LD(u32,4,(12u+r6),7634843u);
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7634848u);r4+=4;r1=x;}
if(!zf)goto L747fba;
L747fa3:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7634856u,7634851u);r4=p;pc=t;goto out;}
L747fa8:steps+=1;
ST(u32,4,(0u+r0),9u,7634856u);
L747fae:steps+=3;
{u32 x=LD(u32,4,(12u+r6),7634862u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7634862u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7480e7;
L747fba:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747fcb;
L747fbe:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7634883u,7634878u);r4=p;pc=t;goto out;}
L747fc3:steps+=2;
ST(u32,4,(0u+r0),34u,7634883u);
{if(steps>=X->end){pc=7634862u;goto out_flags;}goto L747fae;}
L747fcb:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7634891u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L747fe8;
L747fd2:steps+=3;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r3,7634900u);
if(zf)goto L748062;
L747fdd:steps+=4;
r1=LD(u32,4,(8u+r6),7634909u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r1,7634915u);
ST(u32,4,(12u+r6),r0,7634917u);
L747fe8:steps+=8;
r0=LD(u32,4,(12u+r6),7634920u);
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7634933u);
ST(u32,4,(4u+r6),r3,7634936u);
ST(u32,4,(4294967292u+r5),r3,7634939u);
if(!zf)goto L74802c;
L748000:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7634949u,7634944u);r4=p;pc=t;goto out;}
L748005:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748018;
L74800c:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7634961u,7634956u);r4=p;pc=t;goto out;}
L748011:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748025;
L748018:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7634968u),p=r4-4;ST(u32,4,p,x,7634968u);r4=p;}
{u32 t=7719850u,p=r4-4;ST(u32,4,p,7634976u,7634971u);r4=p;pc=t;goto out;}
L748020:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7634978u);r4+=4;r1=x;}
if(!zf)goto L74802c;
L748025:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7634981u);r4=p;}
{u32 t=7663217u,p=r4-4;ST(u32,4,p,7634987u,7634982u);r4=p;pc=t;goto out;}
L74802b:steps+=1;
{u32 x=LD(u32,4,r4,7634987u);r4+=4;r1=x;}
L74802c:steps+=3;
{u32 x=LD(u16,2,(12u+r6),7634988u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7634994u);r4=p;}
if(zf)goto L7480b9;
L748039:steps+=10;
r0=LD(u32,4,(8u+r6),7635001u);
r7=LD(u32,4,(0u+r6),7635004u);
r1=(1u+r0);
ST(u32,4,(0u+r6),r1,7635009u);
r1=LD(u32,4,(24u+r6),7635011u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,7635019u);
if(((sf^of)|zf))goto L74806d;
L748050:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7635024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7635025u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7635026u),p=r4-4;ST(u32,4,p,x,7635026u);r4=p;}
{u32 t=7665273u,p=r4-4;ST(u32,4,p,7635034u,7635029u);r4=p;pc=t;goto out;}
L74805a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r0,7635037u);
goto L7480af;
L748062:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7635045u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7480e6;
L74806d:steps+=3;
r1=LD(u32,4,(12u+r5),7635053u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748090;
L748075:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748090;
L74807a:steps+=7;
r0=r1;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(LD(u32,4,(8835744u+(r2<<2)),7635079u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L748095;
L748090:steps+=1;
r0=8476656u;
L748095:steps+=2;
{u32 x=LD(u8,1,(4u+r0),7635093u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7480af;
L74809b:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7635099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7635101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7635102u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7635103u);r4=p;}
{u32 t=7719569u,p=r4-4;ST(u32,4,p,7635109u,7635104u);r4=p;pc=t;goto out;}
L7480a5:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7480d4;
L7480af:steps+=4;
r0=LD(u32,4,(8u+r6),7635119u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7635122u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7635125u);
goto L7480cf;
L7480b9:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7635132u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7635136u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7635137u),p=r4-4;ST(u32,4,p,x,7635137u);r4=p;}
{u32 t=7665273u,p=r4-4;ST(u32,4,p,7635145u,7635140u);r4=p;pc=t;goto out;}
L7480c9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r0,7635148u);
L7480cf:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7635151u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7480dd;
L7480d4:steps+=3;
{u32 x=LD(u32,4,(12u+r6),7635156u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7635156u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7480e5;
L7480dd:steps+=2;
r0=LD(u32,4,(8u+r5),7635165u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7480e5:steps+=1;
{u32 x=LD(u32,4,r4,7635173u);r4+=4;r7=x;}
L7480e6:steps+=1;
{u32 x=LD(u32,4,r4,7635174u);r4+=4;r3=x;}
L7480e7:steps+=3;
{u32 x=LD(u32,4,r4,7635175u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7635176u);r4+=4;
{pc=LD(u32,4,r4,7635177u);r4+=4;goto out;}
L7480ea:steps+=2;
{u32 x=LD(u8,1,(12u+r1),7635178u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7480f6;
L7480f0:steps+=2;
{u32 x=LD(u32,4,(8u+r1),7635184u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74811a;
L7480f6:steps+=2;
{u32 x=LD(u32,4,(4u+r1),7635190u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7635190u);}
if(sf)goto L748106;
L7480fb:steps+=5;
r2=LD(u32,4,(0u+r1),7635195u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7635197u);
{u32 x=LD(u32,4,(0u+r1),7635199u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7635199u);}
r0=((r0>>0)&255u);
goto L748112;
L748106:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7635209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7635210u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7635216u,7635211u);r4=p;pc=t;goto out;}
L748110:steps+=2;
{u32 x=LD(u32,4,r4,7635216u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7635217u);r4+=4;r1=x;}
L748112:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74811a;
L748117:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7635223u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7635223u);}
{pc=LD(u32,4,r4,7635225u);r4+=4;goto out;}
L74811a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7635226u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7635226u);}
{pc=LD(u32,4,r4,7635228u);r4+=4;goto out;}
L74811d:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7635229u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7635232u);r4=p;}
r6=r0;
goto L748138;
L748125:steps+=4;
r1=LD(u32,4,(16u+r5),7635237u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7635240u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),7635243u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7635243u);}
{u32 t=7635178u,p=r4-4;ST(u32,4,p,7635251u,7635246u);r4=p;pc=t;goto out;}
L748133:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7635251u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74813e;
L748138:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7635256u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7635237u;goto out_flags;}goto L748125;}
L74813e:steps+=3;
{u32 x=LD(u32,4,r4,7635262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7635263u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7635264u);r4+=4;goto out;}
L748141:steps+=6;
{u32 x=LD(u8,1,(12u+r7),7635265u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7635269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7635270u);r4=p;}
r6=r0;
r3=r1;
if(zf)goto L748181;
L74814d:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7635277u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748181;
L748153:steps+=3;
r0=LD(u32,4,(12u+r4),7635283u);
{u32 x=LD(u32,4,(0u+r6),7635287u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7635287u);}
goto L748188;
L74815b:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7635291u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r4),7635293u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7635293u);}
r1=r7;
{u32 t=7635178u,p=r4-4;ST(u32,4,p,7635304u,7635299u);r4=p;pc=t;goto out;}
L748168:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),7635305u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748181;
L74816e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7635315u,7635310u);r4=p;pc=t;goto out;}
L748173:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7635315u),y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748188;
L748178:steps+=3;
r1=r7;
r0=(r0&4294967040u)|((((u32)(63u))<<0)&255u);
{u32 t=7635178u,p=r4-4;ST(u32,4,p,7635329u,7635324u);r4=p;pc=t;goto out;}
L748181:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7635329u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7635291u;goto out_flags;}goto L74815b;}
L748188:steps+=3;
{u32 x=LD(u32,4,r4,7635336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7635337u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7635338u);r4+=4;goto out;}
L7481b6:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7635382u);r4=p;}
r5=(4294966792u+r4);
{u32 x=r4,y=(632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7635396u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(500u+r5),r0,7635403u);
r0=LD(u32,4,(512u+r5),7635409u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7635415u);r4=p;}
r3=LD(u32,4,(516u+r5),7635416u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7635422u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7635425u);r4=p;}
r7=LD(u32,4,(524u+r5),7635426u);
{u32 x=LD(u32,4,(520u+r5),7635432u),p=r4-4;ST(u32,4,p,x,7635432u);r4=p;}
r1=(4294967196u+r5);
ST(u32,4,(4294967248u+r5),r0,7635441u);
ST(u32,4,(4294967252u+r5),r7,7635444u);
ST(u32,4,(4294967220u+r5),r6,7635447u);
ST(u32,4,(4294967272u+r5),r6,7635450u);
ST(u32,4,(4294967232u+r5),r6,7635453u);
ST(u32,4,(4294967264u+r5),r6,7635456u);
ST(u32,4,(4294967236u+r5),r6,7635459u);
ST(u32,4,(4294967216u+r5),r6,7635462u);
ST(u32,4,(4294967228u+r5),r6,7635465u);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7635473u,7635468u);r4=p;pc=t;goto out;}
L748211:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7635473u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748243;
L748216:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7635483u,7635478u);r4=p;pc=t;goto out;}
L74821b:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7635483u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7635484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7635485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7635486u);r4=p;}
ST(u32,4,(0u+r0),22u,7635487u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7635493u);r4=p;}
L748226:steps+=1;
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7635499u,7635494u);r4=p;pc=t;goto out;}
L74822b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967208u+r5),7635502u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74823b;
L748234:steps+=2;
r0=LD(u32,4,(4294967204u+r5),7635508u);
{u32 x=LD(u32,4,(112u+r0),7635511u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7635511u);}
L74823b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L748b13;
L748243:steps+=3;
r0=LD(u32,4,(4294967248u+r5),7635523u);
{u32 x=LD(u8,1,(12u+r0),7635526u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7482f4;
L748250:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7635536u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7635542u,7635537u);r4=p;pc=t;goto out;}
L748256:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7635545u);r4+=4;r1=x;}
if(zf)goto L748292;
L74825c:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7635548u),p=r4-4;ST(u32,4,p,x,7635548u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7635556u,7635551u);r4=p;pc=t;goto out;}
L748264:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7635559u);r4+=4;r1=x;}
if(zf)goto L748292;
L74826a:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7635562u),p=r4-4;ST(u32,4,p,x,7635562u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7635570u,7635565u);r4=p;pc=t;goto out;}
L748272:steps+=4;
{u32 x=LD(u32,4,(4294967248u+r5),7635570u),p=r4-4;ST(u32,4,p,x,7635570u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7635588u,7635583u);r4=p;pc=t;goto out;}
L748284:steps+=7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7635594u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7635596u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7635597u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L748297;
L748292:steps+=1;
r0=8476656u;
L748297:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7635607u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7635478u;goto out_flags;}goto L748216;}
L7482a1:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7635617u),p=r4-4;ST(u32,4,p,x,7635617u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7635625u,7635620u);r4=p;pc=t;goto out;}
L7482a9:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7635628u);r4+=4;r1=x;}
if(zf)goto L7482e5;
L7482af:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7635631u),p=r4-4;ST(u32,4,p,x,7635631u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7635639u,7635634u);r4=p;pc=t;goto out;}
L7482b7:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7635642u);r4+=4;r1=x;}
if(zf)goto L7482e5;
L7482bd:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7635645u),p=r4-4;ST(u32,4,p,x,7635645u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7635653u,7635648u);r4=p;pc=t;goto out;}
L7482c5:steps+=4;
{u32 x=LD(u32,4,(4294967248u+r5),7635653u),p=r4-4;ST(u32,4,p,x,7635653u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7635671u,7635666u);r4=p;pc=t;goto out;}
L7482d7:steps+=7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7635677u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7635679u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7635680u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7482ea;
L7482e5:steps+=1;
r0=8476656u;
L7482ea:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7635690u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7635478u;goto out_flags;}goto L748216;}
L7482f4:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7635478u;goto out_flags;}goto L748216;}
L7482fc:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7635708u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r6,7635714u);
ST(u32,4,(4294967256u+r5),r6,7635717u);
ST(u32,4,(4294967212u+r5),r6,7635720u);
ST(u8,1,(4294967271u+r5),((r2>>0)&255u),7635723u);
if(zf)goto L748b03;
L748314:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967244u+r5),7635733u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967224u+r5),r3,7635737u);
if((sf^of))goto L748b03;
L748322:steps+=4;
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74833b;
L74832a:steps+=5;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
r0=LD(u8,1,(7971704u+r0),7635757u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L74833f;
L74833b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74833f:steps+=7;
r0=(u32)(i32)(i8)(LD(u8,1,(7971736u+r1+(r0<<3)),7635775u));
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7635783u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7635788u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967180u+r5),r0,7635791u);
if(!(cf|zf))goto L748ad3;
L748358:steps+=1;
{pc=LD(u32,4,(7637806u+(r0<<2)),7635800u);if(steps>=X->end)goto out_flags;goto dispatch;}
L74835f:steps+=8;
{u32 x=LD(u32,4,(4294967264u+r5),7635807u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7635807u);}
ST(u32,4,(4294967176u+r5),r6,7635811u);
ST(u32,4,(4294967216u+r5),r6,7635814u);
ST(u32,4,(4294967232u+r5),r6,7635817u);
ST(u32,4,(4294967236u+r5),r6,7635820u);
ST(u32,4,(4294967272u+r5),r6,7635823u);
ST(u32,4,(4294967228u+r5),r6,7635826u);
goto L748ad3;
L74837a:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7483c0;
L748382:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7483b4;
L748387:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7483ab;
L74838c:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7483a2;
L748390:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L748ad3;
L748399:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7635865u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7635865u);}
goto L748ad3;
L7483a2:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7635874u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7635874u);}
goto L748ad3;
L7483ab:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7635883u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7635883u);}
goto L748ad3;
L7483b4:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7635892u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7635892u);}
goto L748ad3;
L7483c0:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7635904u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7635904u);}
goto L748ad3;
L7483c9:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7483ee;
L7483ce:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7635921u);
r7=LD(u32,4,(4294967292u+r7),7635924u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967232u+r5),r7,7635929u);
if(!(sf^of))goto L748ad3;
L7483e2:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),7635938u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7635938u);}
{u32 y=LD(u32,4,(4294967232u+r5),7635942u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7635942u);}
goto L748ad3;
L7483ee:steps+=6;
r0=LD(u32,4,(4294967232u+r5),7635950u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967232u+r5),r0,7635963u);
goto L748ad3;
L748403:steps+=2;
ST(u32,4,(4294967264u+r5),r6,7635971u);
goto L748ad3;
L74840b:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74842d;
L748410:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7635987u);
r7=LD(u32,4,(4294967292u+r7),7635990u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r7,7635995u);
if(!(sf^of))goto L748ad3;
L748424:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7636004u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7636004u);}
goto L748ad3;
L74842d:steps+=6;
r0=LD(u32,4,(4294967264u+r5),7636013u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967264u+r5),r0,7636026u);
goto L748ad3;
L748442:steps+=2;
{u32 x=((r2>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74848d;
L748447:steps+=2;
{u32 x=((r2>>0)&255u),y=(104u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748484;
L74844c:steps+=2;
{u32 x=((r2>>0)&255u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748466;
L748451:steps+=2;
{u32 x=((r2>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748ad3;
L74845a:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7636058u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636058u);}
goto L748ad3;
L748466:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7636070u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74847b;
L74846b:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7636076u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636076u);}
ST(u32,4,(4294967224u+r5),r3,7636083u);
goto L748ad3;
L74847b:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7636091u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636091u);}
goto L748ad3;
L748484:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7636100u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636100u);}
goto L748ad3;
L74848d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7636109u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7484aa;
L748493:steps+=2;
{u32 x=LD(u8,1,(1u+r3),7636115u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7484aa;
L748499:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7636123u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636123u);}
ST(u32,4,(4294967224u+r5),r3,7636130u);
goto L748ad3;
L7484aa:steps+=2;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7484c5;
L7484ae:steps+=2;
{u32 x=LD(u8,1,(1u+r3),7636142u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7484c5;
L7484b4:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7636150u),y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636150u);}
ST(u32,4,(4294967224u+r5),r3,7636157u);
goto L748ad3;
L7484c5:steps+=2;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748ad3;
L7484cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748ad3;
L7484d5:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748ad3;
L7484dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748ad3;
L7484e5:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748ad3;
L7484ed:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748ad3;
L7484f5:steps+=1;
ST(u32,4,(4294967180u+r5),r6,7636213u);
L7484f8:steps+=6;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636219u);r4=p;}
r0=((r2>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636223u);r4=p;}
ST(u32,4,(4294967228u+r5),r6,7636224u);
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7636232u,7636227u);r4=p;pc=t;goto out;}
L748508:steps+=5;
{u32 x=LD(u32,4,r4,7636232u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967271u+r5),7636235u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7636238u);r4+=4;r1=x;}
if(zf)goto L74852a;
L748511:steps+=3;
r1=LD(u32,4,(4294967248u+r5),7636241u);
r6=(4294967244u+r5);
{u32 t=7635178u,p=r4-4;ST(u32,4,p,7636252u,7636247u);r4=p;pc=t;goto out;}
L74851c:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7636252u)))<<0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967224u+r5),r3,7636257u);
if(zf)goto L748aec;
L74852a:steps+=3;
r1=LD(u32,4,(4294967248u+r5),7636266u);
r6=(4294967244u+r5);
{u32 t=7635178u,p=r4-4;ST(u32,4,p,7636277u,7636272u);r4=p;pc=t;goto out;}
L748535:steps+=1;
goto L748ad3;
L74853a:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7486b8;
L748546:steps+=1;
if(zf)goto L748737;
L74854c:steps+=2;
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L748600;
L748555:steps+=1;
if(zf)goto L7485b1;
L748557:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74856c;
L74855c:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7485a0;
L748560:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74856c;
L748564:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7489bb;
L74856c:steps+=3;
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(4294967176u+r5),1u,7636335u);
ST(u8,1,(4294967271u+r5),((r2>>0)&255u),7636342u);
L748579:steps+=7;
{u32 x=LD(u32,4,(4294967272u+r5),7636345u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636345u);}
{u32 x=LD(u32,4,(4294967264u+r5),7636349u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967276u+r5);
r0=512u;
ST(u32,4,(4294967260u+r5),r3,7636360u);
ST(u32,4,(4294967192u+r5),r0,7636363u);
if(!(sf^of))goto L74875b;
L748594:steps+=2;
ST(u32,4,(4294967264u+r5),6u,7636372u);
goto L7487a9;
L7485a0:steps+=2;
{u32 x=LD(u16,2,(4294967272u+r5),7636384u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74861d;
L7485a8:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7636392u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636392u);}
goto L74861d;
L7485b1:steps+=2;
{u32 x=LD(u16,2,(4294967272u+r5),7636401u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7485c0;
L7485b9:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7636409u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636409u);}
L7485c0:steps+=3;
r1=LD(u32,4,(4294967264u+r5),7636416u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7485cd;
L7485c8:steps+=1;
r1=2147483647u;
L7485cd:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7636432u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7636438u);
r7=LD(u32,4,(4294967292u+r7),7636441u);
ST(u32,4,(4294967260u+r5),r7,7636444u);
if(zf)goto L748999;
L7485e5:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7485f1;
L7485e9:steps+=2;
r0=LD(u32,4,(8476652u),7636457u);
ST(u32,4,(4294967260u+r5),r0,7636462u);
L7485f1:steps+=3;
r0=LD(u32,4,(4294967260u+r5),7636465u);
ST(u32,4,(4294967228u+r5),1u,7636468u);
goto L74898e;
L748600:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L748842;
L748609:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74866a;
L74860d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7636345u;goto out_flags;}goto L748579;}
L748615:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7489bb;
L74861d:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7636512u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7636518u);
if(zf)goto L748652;
L74862b:steps+=8;
r0=LD(u16,2,(4294967292u+r7),7636523u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636527u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7636528u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636536u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636540u);r4=p;}
{u32 t=7720295u,p=r4-4;ST(u32,4,p,7636546u,7636541u);r4=p;pc=t;goto out;}
L748642:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74865f;
L748649:steps+=2;
ST(u32,4,(4294967216u+r5),1u,7636553u);
goto L74865f;
L748652:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r7),7636562u)))<<0)&255u);
ST(u8,1,(4294967276u+r5),((r0>>0)&255u),7636565u);
ST(u32,4,(4294967256u+r5),1u,7636568u);
L74865f:steps+=3;
r0=(4294967276u+r5);
ST(u32,4,(4294967260u+r5),r0,7636578u);
goto L7489bb;
L74866a:steps+=5;
r0=LD(u32,4,(0u+r7),7636586u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7636593u);
if(zf)goto L7486a4;
L748676:steps+=3;
r1=LD(u32,4,(4u+r0),7636598u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7486a4;
L74867d:steps+=4;
{u32 x=LD(u16,2,(4294967272u+r5),7636605u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),7636611u));
ST(u32,4,(4294967260u+r5),r1,7636614u);
if(zf)goto L74869c;
L74868b:steps+=5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967228u+r5),1u,7636624u);
goto L7489b8;
L74869c:steps+=2;
ST(u32,4,(4294967228u+r5),r6,7636636u);
goto L7489b8;
L7486a4:steps+=3;
r0=LD(u32,4,(8476648u),7636644u);
ST(u32,4,(4294967260u+r5),r0,7636649u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636652u);r4=p;}
L7486ad:steps+=1;
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7636658u,7636653u);r4=p;pc=t;goto out;}
L7486b2:steps+=2;
{u32 x=LD(u32,4,r4,7636658u);r4+=4;r1=x;}
goto L7489b8;
L7486b8:steps+=2;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L748847;
L7486c1:steps+=1;
if(zf)goto L74883b;
L7486c7:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7489bb;
L7486d0:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7636345u;goto out_flags;}goto L748579;}
L7486d9:steps+=2;
{u32 x=r0,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748737;
L7486de:steps+=2;
{u32 x=r0,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748702;
L7486e3:steps+=2;
{u32 x=r0,y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7489bb;
L7486ec:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7636716u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),8u,7636720u);
if(zf)goto L748742;
L7486f9:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7636729u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636729u);}
goto L748742;
L748702:steps+=4;
r6=LD(u32,4,(0u+r7),7636738u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7636743u);
{u32 t=7584404u,p=r4-4;ST(u32,4,p,7636751u,7636746u);r4=p;pc=t;goto out;}
L74870f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748aec;
L748717:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7636759u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748726;
L74871d:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967244u+r5),7636765u)))<<0)&65535u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),7636769u);
goto L74872b;
L748726:steps+=2;
r0=LD(u32,4,(4294967244u+r5),7636774u);
ST(u32,4,(0u+r6),r0,7636777u);
L74872b:steps+=2;
ST(u32,4,(4294967216u+r5),1u,7636779u);
goto L748ac0;
L748737:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7636791u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7636791u);}
L74873b:steps+=1;
ST(u32,4,(4294967256u+r5),10u,7636795u);
L748742:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7636802u);
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L748891;
L74874e:steps+=4;
r0=LD(u32,4,(0u+r7),7636814u);
r2=LD(u32,4,(4u+r7),7636816u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7488c6;
L74875b:steps+=1;
if(!zf)goto L74876b;
L74875d:steps+=2;
{u32 x=((r2>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7487a9;
L748762:steps+=2;
ST(u32,4,(4294967264u+r5),1u,7636834u);
goto L7487a9;
L74876b:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7636843u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L748773;
L748770:steps+=1;
ST(u32,4,(4294967264u+r5),r0,7636848u);
L748773:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7636851u),y=(163u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7487a9;
L74877c:steps+=4;
r6=LD(u32,4,(4294967264u+r5),7636860u);
{u32 x=r6,y=(349u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7636869u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7636875u,7636870u);r4=p;pc=t;goto out;}
L74878b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967271u+r5),7636877u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7636880u);r4+=4;r1=x;}
ST(u32,4,(4294967212u+r5),r0,7636881u);
if(zf)goto L7487a0;
L748796:steps+=4;
ST(u32,4,(4294967260u+r5),r0,7636886u);
ST(u32,4,(4294967192u+r5),r6,7636889u);
r3=r0;
goto L7487a7;
L7487a0:steps+=1;
ST(u32,4,(4294967264u+r5),163u,7636896u);
L7487a7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7487a9:steps+=18;
r0=LD(u32,4,(0u+r7),7636905u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967168u+r5),r0,7636910u);
r0=LD(u32,4,(4294967292u+r7),7636913u);
ST(u32,4,(4294967172u+r5),r0,7636916u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636922u);r4=p;}
{u32 x=LD(u32,4,(4294967176u+r5),7636923u),p=r4-4;ST(u32,4,p,x,7636923u);r4=p;}
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=LD(u32,4,(4294967264u+r5),7636929u),p=r4-4;ST(u32,4,p,x,7636929u);r4=p;}
ST(u32,4,(4294967252u+r5),r7,7636932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636935u);r4=p;}
{u32 x=LD(u32,4,(4294967192u+r5),7636936u),p=r4-4;ST(u32,4,p,x,7636936u);r4=p;}
r0=(4294967168u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7636942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636943u);r4=p;}
{u32 x=LD(u32,4,(8477008u),7636944u),p=r4-4;ST(u32,4,p,x,7636944u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7636955u,7636950u);r4=p;pc=t;goto out;}
L7487db:steps+=2;
{u32 x=LD(u32,4,r4,7636955u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7636958u,7636956u);r4=p;pc=t;goto out;}
L7487de:steps+=4;
r7=LD(u32,4,(4294967272u+r5),7636958u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L748806;
L7487ec:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7636972u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748806;
L7487f1:steps+=5;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7636980u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7636981u);r4=p;}
{u32 x=LD(u32,4,(8477020u),7636982u),p=r4-4;ST(u32,4,p,x,7636982u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7636993u,7636988u);r4=p;pc=t;goto out;}
L748801:steps+=2;
{u32 x=LD(u32,4,r4,7636993u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7636996u,7636994u);r4=p;pc=t;goto out;}
L748804:steps+=2;
{u32 x=LD(u32,4,r4,7636996u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7636997u);r4+=4;r1=x;}
L748806:steps+=2;
{u32 x=LD(u8,1,(4294967271u+r5),7636998u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748825;
L74880c:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748825;
L748810:steps+=5;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637011u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7637012u);r4=p;}
{u32 x=LD(u32,4,(8477016u),7637013u),p=r4-4;ST(u32,4,p,x,7637013u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7637024u,7637019u);r4=p;pc=t;goto out;}
L748820:steps+=2;
{u32 x=LD(u32,4,r4,7637024u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7637027u,7637025u);r4=p;pc=t;goto out;}
L748823:steps+=2;
{u32 x=LD(u32,4,r4,7637027u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7637028u);r4+=4;r1=x;}
L748825:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7637029u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748835;
L74882a:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),7637034u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7637034u);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967260u+r5),r3,7637042u);
L748835:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7637045u);r4=p;}
{if(steps>=X->end){pc=7636653u;goto out_flags;}goto L7486ad;}
L74883b:steps+=1;
ST(u32,4,(4294967264u+r5),8u,7637051u);
L748842:steps+=2;
ST(u32,4,(4294967220u+r5),r1,7637058u);
goto L748868;
L748847:steps+=2;
{u32 x=r0,y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7636416u;goto out_flags;}goto L7485c0;}
L748850:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7636795u;goto out_flags;}goto L74873b;}
L748858:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7489bb;
L748861:steps+=1;
ST(u32,4,(4294967220u+r5),39u,7637089u);
L748868:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7637096u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),16u,7637100u);
if(zf){if(steps>=X->end){pc=7636802u;goto out_flags;}goto L748742;}
L748879:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967220u+r5),7637113u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4294967240u+r5),48u,7637118u);
ST(u8,1,(4294967241u+r5),((r0>>0)&255u),7637122u);
ST(u32,4,(4294967236u+r5),2u,7637125u);
{if(steps>=X->end){pc=7636802u;goto out_flags;}goto L748742;}
L748891:steps+=2;
{u32 x=((r1>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7636814u;goto out_flags;}goto L74874e;}
L74889c:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7488b9;
L7488a4:steps+=3;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7637159u);
if(zf)goto L7488b2;
L7488ac:steps+=2;
r0=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r7),7637164u));
goto L7488b6;
L7488b2:steps+=1;
r0=LD(u16,2,(4294967292u+r7),7637170u);
L7488b6:steps+=2;
r2=(u32)((i32)r0>>31);
goto L7488c9;
L7488b9:steps+=3;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967292u+r7),7637180u);
if(zf)goto L7488c4;
L7488c1:steps+=2;
r2=(u32)((i32)r0>>31);
goto L7488c6;
L7488c4:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7488c6:steps+=1;
ST(u32,4,(4294967252u+r5),r7,7637190u);
L7488c9:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7488e6;
L7488ce:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7488e6;
L7488d2:steps+=1;
if((sf^of))goto L7488d8;
L7488d4:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7488e6;
L7488d8:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7637215u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7637215u);}
L7488e6:steps+=4;
{u32 x=LD(u16,2,(4294967272u+r5),7637222u),y=(36864u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=r2;
r7=r0;
if(!zf)goto L7488f4;
L7488f2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7488f4:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7637236u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L748903;
L7488fa:steps+=2;
ST(u32,4,(4294967264u+r5),1u,7637242u);
goto L748914;
L748903:steps+=4;
{u32 x=LD(u32,4,(4294967272u+r5),7637251u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7637251u);}
r0=512u;
{u32 x=LD(u32,4,(4294967264u+r5),7637260u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L748914;
L748911:steps+=1;
ST(u32,4,(4294967264u+r5),r0,7637265u);
L748914:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L74891e;
L74891a:steps+=1;
{u32 x=LD(u32,4,(4294967236u+r5),7637274u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,7637274u);}
L74891e:steps+=1;
r6=(491u+r5);
L748924:steps+=4;
r0=LD(u32,4,(4294967264u+r5),7637284u);
{u32 x=LD(u32,4,(4294967264u+r5),7637287u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7637287u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L748934;
L74892e:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L748958;
L748934:steps+=7;
r0=LD(u32,4,(4294967256u+r5),7637300u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7637304u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637305u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7637306u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7637307u);r4=p;}
{u32 t=7693680u,p=r4-4;ST(u32,4,p,7637313u,7637308u);r4=p;pc=t;goto out;}
L748941:steps+=6;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967192u+r5),r3,7637319u);
r7=r0;
r3=r2;
if(((sf^of)|zf))goto L748953;
L748950:steps+=1;
{u32 x=r1,y=(LD(u32,4,(4294967220u+r5),7637328u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L748953:steps+=3;
ST(u8,1,(0u+r6),((r1>>0)&255u),7637331u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7637284u;goto out_flags;}goto L748924;}
L748958:steps+=7;
r0=(491u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7637345u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r0,7637351u);
ST(u32,4,(4294967260u+r5),r6,7637354u);
if(zf)goto L7489bb;
L74896f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74897a;
L748973:steps+=3;
r1=r6;
{u32 x=LD(u8,1,(0u+r1),7637365u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7489bb;
L74897a:steps+=5;
{u32 x=LD(u32,4,(4294967260u+r5),7637370u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7637370u);}
r1=LD(u32,4,(4294967260u+r5),7637373u);
ST(u8,1,(0u+r1),48u,7637376u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7489b8;
L748986:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),7637383u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748992;
L74898c:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74898e:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7637382u;goto out_flags;}goto L748986;}
L748992:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4294967260u+r5),7637394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L7489b8;
L748999:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7489a5;
L74899d:steps+=2;
r0=LD(u32,4,(8476648u),7637405u);
ST(u32,4,(4294967260u+r5),r0,7637410u);
L7489a5:steps+=2;
r0=LD(u32,4,(4294967260u+r5),7637413u);
goto L7489b1;
L7489aa:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),7637419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7489b5;
L7489b0:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7489b1:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7637418u;goto out_flags;}goto L7489aa;}
L7489b5:steps+=1;
{u32 x=r0,y=(LD(u32,4,(4294967260u+r5),7637429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7489b8:steps+=1;
ST(u32,4,(4294967256u+r5),r0,7637432u);
L7489bb:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7637435u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748ac0;
L7489c5:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7637445u);
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7489f1;
L7489cc:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7489d8;
L7489d2:steps+=2;
ST(u8,1,(4294967240u+r5),45u,7637458u);
goto L7489ea;
L7489d8:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7489e2;
L7489dc:steps+=2;
ST(u8,1,(4294967240u+r5),43u,7637468u);
goto L7489ea;
L7489e2:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7489f1;
L7489e6:steps+=1;
ST(u8,1,(4294967240u+r5),32u,7637478u);
L7489ea:steps+=1;
ST(u32,4,(4294967236u+r5),1u,7637482u);
L7489f1:steps+=5;
r3=LD(u32,4,(4294967232u+r5),7637489u);
{u32 x=r3,y=(LD(u32,4,(4294967256u+r5),7637492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4294967236u+r5),7637495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967272u+r5),7637498u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748a11;
L748a00:steps+=5;
{u32 x=LD(u32,4,(4294967248u+r5),7637504u),p=r4-4;ST(u32,4,p,x,7637504u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7637510u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7637511u);r4=p;}
{u32 t=7635229u,p=r4-4;ST(u32,4,p,7637518u,7637513u);r4=p;pc=t;goto out;}
L748a0e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L748a11:steps+=5;
{u32 x=LD(u32,4,(4294967236u+r5),7637521u),p=r4-4;ST(u32,4,p,x,7637521u);r4=p;}
r7=LD(u32,4,(4294967248u+r5),7637524u);
r0=(4294967244u+r5);
r1=(4294967240u+r5);
{u32 t=7635265u,p=r4-4;ST(u32,4,p,7637538u,7637533u);r4=p;pc=t;goto out;}
L748a22:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7637538u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7637542u);r4+=4;r1=x;}
if(zf)goto L748a3e;
L748a29:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7637545u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748a3e;
L748a2f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7637551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7637552u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7637553u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7635229u,p=r4-4;ST(u32,4,p,7637563u,7637558u);r4=p;pc=t;goto out;}
L748a3b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L748a3e:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7637566u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),7637570u);
if(zf)goto L748a98;
L748a47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L748a98;
L748a4b:steps+=2;
r6=LD(u32,4,(4294967260u+r5),7637579u);
ST(u32,4,(4294967192u+r5),r0,7637582u);
L748a51:steps+=11;
r0=LD(u16,2,(0u+r6),7637585u);
{u32 x=LD(u32,4,(4294967192u+r5),7637588u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7637588u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637591u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7637592u);r4=p;}
r0=(492u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637600u);r4=p;}
r0=(4294967184u+r5);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637605u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7720295u,p=r4-4;ST(u32,4,p,7637612u,7637607u);r4=p;pc=t;goto out;}
L748a6c:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748a92;
L748a73:steps+=2;
{u32 x=LD(u32,4,(4294967184u+r5),7637619u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748a92;
L748a78:steps+=4;
{u32 x=LD(u32,4,(4294967184u+r5),7637624u),p=r4-4;ST(u32,4,p,x,7637624u);r4=p;}
r0=(4294967244u+r5);
r1=(492u+r5);
{u32 t=7635265u,p=r4-4;ST(u32,4,p,7637641u,7637636u);r4=p;pc=t;goto out;}
L748a89:steps+=3;
{u32 x=LD(u32,4,(4294967192u+r5),7637641u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7637645u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7637585u;goto out_flags;}goto L748a51;}
L748a90:steps+=1;
goto L748aa5;
L748a92:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7637650u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7637650u);}
goto L748aa5;
L748a98:steps+=4;
r1=LD(u32,4,(4294967260u+r5),7637656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637659u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7635265u,p=r4-4;ST(u32,4,p,7637668u,7637663u);r4=p;pc=t;goto out;}
L748aa4:steps+=1;
{u32 x=LD(u32,4,r4,7637668u);r4+=4;r1=x;}
L748aa5:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7637669u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L748ac0;
L748aab:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7637675u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748ac0;
L748ab1:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7637681u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7637682u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7637683u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7635229u,p=r4-4;ST(u32,4,p,7637693u,7637688u);r4=p;pc=t;goto out;}
L748abd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L748ac0:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7637696u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748ad3;
L748ac6:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7637702u),p=r4-4;ST(u32,4,p,x,7637702u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7637710u,7637705u);r4=p;pc=t;goto out;}
L748ace:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7637710u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7637710u);}
{u32 x=LD(u32,4,r4,7637714u);r4+=4;r1=x;}
L748ad3:steps+=5;
r3=LD(u32,4,(4294967224u+r5),7637715u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7637718u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967271u+r5),((r0>>0)&255u),7637722u);
if(zf)goto L748b03;
L748adf:steps+=4;
r1=LD(u32,4,(4294967180u+r5),7637727u);
r7=LD(u32,4,(4294967252u+r5),7637730u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{if(steps>=X->end){pc=7635732u;goto out_flags;}goto L748314;}
L748aec:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7637745u,7637740u);r4=p;pc=t;goto out;}
L748af1:steps+=8;
ST(u32,4,(0u+r0),22u,7637745u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7637757u);r4=p;}
{if(steps>=X->end){pc=7635494u;goto out_flags;}goto L748226;}
L748b03:steps+=2;
{u32 x=LD(u8,1,(4294967208u+r5),7637763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748b10;
L748b09:steps+=2;
r0=LD(u32,4,(4294967204u+r5),7637769u);
{u32 x=LD(u32,4,(112u+r0),7637772u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7637772u);}
L748b10:steps+=1;
r0=LD(u32,4,(4294967244u+r5),7637776u);
L748b13:steps+=6;
r1=LD(u32,4,(500u+r5),7637779u);
{u32 x=LD(u32,4,r4,7637785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7637786u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7637789u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7637795u,7637790u);r4=p;pc=t;goto out;}
L748b23:steps+=3;
{u32 x=r5,y=(504u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7637801u);r4+=4;
{pc=LD(u32,4,r4,7637802u);r4+=4;goto out;}
L748be1:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7637985u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7637991u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7637994u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748c0c;
L748bef:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7638004u,7637999u);r4=p;pc=t;goto out;}
L748bf4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7638004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7638005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7638006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7638007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7638008u);r4=p;}
ST(u32,4,(0u+r0),22u,7638009u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7638020u,7638015u);r4=p;pc=t;goto out;}
L748c04:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L748c33;
L748c0c:steps+=10;
{u32 x=LD(u32,4,(20u+r5),7638028u),p=r4-4;ST(u32,4,p,x,7638028u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(16u+r5),7638034u),p=r4-4;ST(u32,4,p,x,7638034u);r4=p;}
ST(u32,4,(4294967268u+r5),2147483647u,7638037u);
{u32 x=LD(u32,4,(12u+r5),7638044u),p=r4-4;ST(u32,4,p,x,7638044u);r4=p;}
ST(u32,4,(4294967276u+r5),66u,7638047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7638054u);r4=p;}
ST(u32,4,(4294967272u+r5),r6,7638055u);
ST(u32,4,(4294967264u+r5),r6,7638058u);
{u32 t=LD(u32,4,(8u+r5),7638061u),p=r4-4;ST(u32,4,p,7638064u,7638061u);r4=p;pc=t;goto out;}
L748c30:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L748c33:steps+=3;
{u32 x=LD(u32,4,r4,7638067u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7638068u);r4+=4;
{pc=LD(u32,4,r4,7638069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
