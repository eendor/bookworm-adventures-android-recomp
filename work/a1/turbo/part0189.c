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
u32 a1_f755313(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7688979u:goto L755313;
case 7688982u:goto L755316;
case 7688996u:goto L755324;
case 7688998u:goto L755326;
case 7689002u:goto L75532a;
case 7689032u:goto L755348;
case 7689038u:goto L75534e;
case 7689048u:goto L755358;
case 7689050u:goto L75535a;
case 7689056u:goto L755360;
case 7689059u:goto L755363;
case 7689064u:goto L755368;
case 7689066u:goto L75536a;
case 7689098u:goto L75538a;
case 7689121u:goto L7553a1;
case 7689126u:goto L7553a6;
case 7689137u:goto L7553b1;
case 7689143u:goto L7553b7;
case 7689154u:goto L7553c2;
case 7689160u:goto L7553c8;
case 7689170u:goto L7553d2;
case 7689181u:goto L7553dd;
case 7689190u:goto L7553e6;
case 7689194u:goto L7553ea;
case 7689197u:goto L7553ed;
case 7689203u:goto L7553f3;
case 7689204u:goto L7553f4;
case 7689215u:goto L7553ff;
case 7689217u:goto L755401;
case 7689219u:goto L755403;
case 7689233u:goto L755411;
case 7689240u:goto L755418;
case 7689244u:goto L75541c;
case 7689247u:goto L75541f;
case 7689252u:goto L755424;
case 7689261u:goto L75542d;
case 7689266u:goto L755432;
case 7689274u:goto L75543a;
case 7689277u:goto L75543d;
case 7689287u:goto L755447;
case 7689293u:goto L75544d;
case 7689297u:goto L755451;
case 7689299u:goto L755453;
case 7689307u:goto L75545b;
case 7689312u:goto L755460;
case 7689320u:goto L755468;
case 7689323u:goto L75546b;
case 7689324u:goto L75546c;
case 7689350u:goto L755486;
case 7689365u:goto L755495;
case 7689398u:goto L7554b6;
case 7689402u:goto L7554ba;
case 7689408u:goto L7554c0;
case 7689420u:goto L7554cc;
case 7689426u:goto L7554d2;
case 7689432u:goto L7554d8;
case 7689437u:goto L7554dd;
case 7689447u:goto L7554e7;
case 7689458u:goto L7554f2;
case 7689470u:goto L7554fe;
case 7689474u:goto L755502;
case 7689521u:goto L755531;
case 7689525u:goto L755535;
case 7689529u:goto L755539;
case 7689537u:goto L755541;
case 7689542u:goto L755546;
case 7689548u:goto L75554c;
case 7689558u:goto L755556;
case 7689566u:goto L75555e;
case 7689572u:goto L755564;
case 7689575u:goto L755567;
case 7689586u:goto L755572;
case 7689588u:goto L755574;
case 7689615u:goto L75558f;
case 7689630u:goto L75559e;
case 7689665u:goto L7555c1;
case 7689669u:goto L7555c5;
case 7689681u:goto L7555d1;
case 7689693u:goto L7555dd;
case 7689703u:goto L7555e7;
case 7689730u:goto L755602;
case 7689734u:goto L755606;
case 7689745u:goto L755611;
case 7689751u:goto L755617;
case 7689763u:goto L755623;
case 7689769u:goto L755629;
case 7689776u:goto L755630;
case 7689788u:goto L75563c;
case 7689795u:goto L755643;
case 7689809u:goto L755651;
case 7689815u:goto L755657;
case 7689820u:goto L75565c;
case 7689828u:goto L755664;
case 7689834u:goto L75566a;
case 7689839u:goto L75566f;
case 7689845u:goto L755675;
case 7689848u:goto L755678;
case 7689866u:goto L75568a;
case 7689893u:goto L7556a5;
case 7689901u:goto L7556ad;
case 7689912u:goto L7556b8;
case 7689920u:goto L7556c0;
case 7689935u:goto L7556cf;
case 7689945u:goto L7556d9;
case 7689950u:goto L7556de;
case 7689957u:goto L7556e5;
case 7689963u:goto L7556eb;
case 7689967u:goto L7556ef;
case 7689972u:goto L7556f4;
case 7689977u:goto L7556f9;
case 7689988u:goto L755704;
case 7689994u:goto L75570a;
case 7689995u:goto L75570b;
case 7690003u:goto L755713;
case 7690009u:goto L755719;
case 7690016u:goto L755720;
case 7690021u:goto L755725;
case 7690024u:goto L755728;
case 7690035u:goto L755733;
case 7690048u:goto L755740;
case 7690052u:goto L755744;
case 7690078u:goto L75575e;
case 7690093u:goto L75576d;
case 7690126u:goto L75578e;
case 7690130u:goto L755792;
case 7690136u:goto L755798;
case 7690147u:goto L7557a3;
case 7690153u:goto L7557a9;
case 7690158u:goto L7557ae;
case 7690162u:goto L7557b2;
case 7690168u:goto L7557b8;
case 7690174u:goto L7557be;
case 7690185u:goto L7557c9;
case 7690191u:goto L7557cf;
case 7690192u:goto L7557d0;
case 7690200u:goto L7557d8;
case 7690206u:goto L7557de;
case 7690216u:goto L7557e8;
case 7690227u:goto L7557f3;
case 7690239u:goto L7557ff;
case 7690286u:goto L75582e;
case 7690287u:goto L75582f;
case 7690294u:goto L755836;
case 7690313u:goto L755849;
case 7690336u:goto L755860;
case 7690341u:goto L755865;
case 7690348u:goto L75586c;
case 7690364u:goto L75587c;
case 7690373u:goto L755885;
case 7690379u:goto L75588b;
case 7690383u:goto L75588f;
case 7690387u:goto L755893;
case 7690388u:goto L755894;
case 7690395u:goto L75589b;
case 7690409u:goto L7558a9;
case 7690414u:goto L7558ae;
case 7690421u:goto L7558b5;
case 7690437u:goto L7558c5;
case 7690443u:goto L7558cb;
case 7690447u:goto L7558cf;
case 7690448u:goto L7558d0;
case 7690457u:goto L7558d9;
case 7690475u:goto L7558eb;
case 7690487u:goto L7558f7;
case 7690501u:goto L755905;
case 7690505u:goto L755909;
case 7690518u:goto L755916;
case 7690521u:goto L755919;
case 7690530u:goto L755922;
case 7690534u:goto L755926;
case 7690540u:goto L75592c;
case 7690544u:goto L755930;
case 7690549u:goto L755935;
case 7690551u:goto L755937;
case 7690556u:goto L75593c;
case 7690561u:goto L755941;
case 7690574u:goto L75594e;
case 7690581u:goto L755955;
case 7690587u:goto L75595b;
case 7690591u:goto L75595f;
case 7690596u:goto L755964;
case 7690598u:goto L755966;
case 7690603u:goto L75596b;
case 7690605u:goto L75596d;
case 7690611u:goto L755973;
case 7690615u:goto L755977;
case 7690621u:goto L75597d;
case 7690646u:goto L755996;
case 7690652u:goto L75599c;
case 7690657u:goto L7559a1;
case 7690664u:goto L7559a8;
case 7690670u:goto L7559ae;
case 7690676u:goto L7559b4;
case 7690685u:goto L7559bd;
case 7690706u:goto L7559d2;
case 7690716u:goto L7559dc;
case 7690728u:goto L7559e8;
case 7690740u:goto L7559f4;
case 7690750u:goto L7559fe;
case 7690758u:goto L755a06;
case 7690769u:goto L755a11;
case 7690777u:goto L755a19;
case 7690785u:goto L755a21;
case 7690804u:goto L755a34;
case 7690812u:goto L755a3c;
case 7690825u:goto L755a49;
case 7690838u:goto L755a56;
case 7690845u:goto L755a5d;
case 7690857u:goto L755a69;
case 7690862u:goto L755a6e;
case 7690875u:goto L755a7b;
case 7690879u:goto L755a7f;
case 7690895u:goto L755a8f;
case 7690899u:goto L755a93;
case 7690916u:goto L755aa4;
case 7690919u:goto L755aa7;
case 7690924u:goto L755aac;
case 7690926u:goto L755aae;
case 7690931u:goto L755ab3;
case 7690962u:goto L755ad2;
case 7690982u:goto L755ae6;
case 7690986u:goto L755aea;
case 7690994u:goto L755af2;
case 7691000u:goto L755af8;
case 7691005u:goto L755afd;
case 7691015u:goto L755b07;
case 7691020u:goto L755b0c;
case 7691029u:goto L755b15;
case 7691037u:goto L755b1d;
case 7691046u:goto L755b26;
case 7691054u:goto L755b2e;
case 7691062u:goto L755b36;
case 7691097u:goto L755b59;
case 7691107u:goto L755b63;
case 7691109u:goto L755b65;
case 7691117u:goto L755b6d;
case 7691128u:goto L755b78;
case 7691133u:goto L755b7d;
case 7691139u:goto L755b83;
case 7691147u:goto L755b8b;
case 7691153u:goto L755b91;
case 7691158u:goto L755b96;
case 7691164u:goto L755b9c;
case 7691167u:goto L755b9f;
case 7691169u:goto L755ba1;
case 7691173u:goto L755ba5;
case 7691185u:goto L755bb1;
case 7691203u:goto L755bc3;
case 7691207u:goto L755bc7;
case 7691221u:goto L755bd5;
case 7691224u:goto L755bd8;
case 7691230u:goto L755bde;
case 7691236u:goto L755be4;
case 7691243u:goto L755beb;
case 7691251u:goto L755bf3;
case 7691256u:goto L755bf8;
case 7691264u:goto L755c00;
case 7691272u:goto L755c08;
case 7691278u:goto L755c0e;
case 7691282u:goto L755c12;
case 7691287u:goto L755c17;
case 7691305u:goto L755c29;
case 7691314u:goto L755c32;
case 7691317u:goto L755c35;
case 7691338u:goto L755c4a;
case 7691344u:goto L755c50;
case 7691350u:goto L755c56;
case 7691351u:goto L755c57;
case 7691353u:goto L755c59;
case 7691369u:goto L755c69;
case 7691371u:goto L755c6b;
case 7691388u:goto L755c7c;
case 7691417u:goto L755c99;
case 7691426u:goto L755ca2;
case 7691433u:goto L755ca9;
case 7691435u:goto L755cab;
case 7691468u:goto L755ccc;
case 7691470u:goto L755cce;
case 7691476u:goto L755cd4;
case 7691484u:goto L755cdc;
case 7691489u:goto L755ce1;
case 7691494u:goto L755ce6;
case 7691499u:goto L755ceb;
case 7691515u:goto L755cfb;
case 7691518u:goto L755cfe;
case 7691525u:goto L755d05;
case 7691532u:goto L755d0c;
case 7691539u:goto L755d13;
case 7691544u:goto L755d18;
case 7691547u:goto L755d1b;
case 7691564u:goto L755d2c;
case 7691569u:goto L755d31;
case 7691577u:goto L755d39;
case 7691589u:goto L755d45;
case 7691595u:goto L755d4b;
case 7691604u:goto L755d54;
case 7691609u:goto L755d59;
case 7691612u:goto L755d5c;
case 7691617u:goto L755d61;
case 7691622u:goto L755d66;
case 7691631u:goto L755d6f;
case 7691641u:goto L755d79;
case 7691657u:goto L755d89;
case 7691668u:goto L755d94;
case 7691677u:goto L755d9d;
case 7691685u:goto L755da5;
case 7691698u:goto L755db2;
case 7691707u:goto L755dbb;
case 7691724u:goto L755dcc;
case 7691730u:goto L755dd2;
case 7691743u:goto L755ddf;
case 7691748u:goto L755de4;
case 7691753u:goto L755de9;
case 7691756u:goto L755dec;
case 7691761u:goto L755df1;
case 7691770u:goto L755dfa;
case 7691777u:goto L755e01;
case 7691781u:goto L755e05;
case 7691787u:goto L755e0b;
case 7691803u:goto L755e1b;
case 7691809u:goto L755e21;
case 7691821u:goto L755e2d;
case 7691828u:goto L755e34;
case 7691836u:goto L755e3c;
case 7691845u:goto L755e45;
case 7691849u:goto L755e49;
case 7691851u:goto L755e4b;
case 7691865u:goto L755e59;
case 7691871u:goto L755e5f;
case 7691873u:goto L755e61;
case 7691875u:goto L755e63;
case 7691881u:goto L755e69;
case 7691894u:goto L755e76;
case 7691905u:goto L755e81;
case 7691919u:goto L755e8f;
case 7691925u:goto L755e95;
case 7691936u:goto L755ea0;
case 7691947u:goto L755eab;
case 7691953u:goto L755eb1;
case 7691964u:goto L755ebc;
case 7691975u:goto L755ec7;
case 7691985u:goto L755ed1;
case 7691996u:goto L755edc;
case 7691998u:goto L755ede;
case 7692004u:goto L755ee4;
case 7692013u:goto L755eed;
case 7692037u:goto L755f05;
case 7692048u:goto L755f10;
case 7692079u:goto L755f2f;
case 7692087u:goto L755f37;
case 7692112u:goto L755f50;
case 7692118u:goto L755f56;
case 7692124u:goto L755f5c;
case 7692130u:goto L755f62;
case 7692136u:goto L755f68;
case 7692142u:goto L755f6e;
case 7692158u:goto L755f7e;
case 7692170u:goto L755f8a;
case 7692172u:goto L755f8c;
case 7692178u:goto L755f92;
case 7692183u:goto L755f97;
case 7692193u:goto L755fa1;
case 7692199u:goto L755fa7;
case 7692200u:goto L755fa8;
case 7692205u:goto L755fad;
case 7692214u:goto L755fb6;
case 7692222u:goto L755fbe;
case 7692232u:goto L755fc8;
case 7692238u:goto L755fce;
case 7692239u:goto L755fcf;
case 7692244u:goto L755fd4;
case 7692247u:goto L755fd7;
case 7692256u:goto L755fe0;
case 7692266u:goto L755fea;
case 7692272u:goto L755ff0;
case 7692278u:goto L755ff6;
case 7692284u:goto L755ffc;
case 7692290u:goto L756002;
case 7692296u:goto L756008;
case 7692312u:goto L756018;
case 7692324u:goto L756024;
case 7692326u:goto L756026;
case 7692336u:goto L756030;
case 7692344u:goto L756038;
case 7692354u:goto L756042;
case 7692360u:goto L756048;
case 7692361u:goto L756049;
case 7692370u:goto L756052;
case 7692382u:goto L75605e;
case 7692387u:goto L756063;
case 7692392u:goto L756068;
case 7692402u:goto L756072;
case 7692408u:goto L756078;
case 7692409u:goto L756079;
case 7692414u:goto L75607e;
case 7692425u:goto L756089;
case 7692432u:goto L756090;
case 7692438u:goto L756096;
case 7692452u:goto L7560a4;
case 7692464u:goto L7560b0;
case 7692469u:goto L7560b5;
case 7692480u:goto L7560c0;
case 7692486u:goto L7560c6;
case 7692498u:goto L7560d2;
case 7692504u:goto L7560d8;
case 7692505u:goto L7560d9;
case 7692590u:goto L75612e;
case 7692605u:goto L75613d;
case 7692614u:goto L756146;
case 7692615u:goto L756147;
case 7692623u:goto L75614f;
case 7692630u:goto L756156;
case 7692645u:goto L756165;
case 7692651u:goto L75616b;
case 7692661u:goto L756175;
case 7692668u:goto L75617c;
case 7692675u:goto L756183;
case 7692682u:goto L75618a;
case 7692687u:goto L75618f;
case 7692697u:goto L756199;
case 7692708u:goto L7561a4;
case 7692715u:goto L7561ab;
case 7692721u:goto L7561b1;
case 7692726u:goto L7561b6;
case 7692729u:goto L7561b9;
case 7692731u:goto L7561bb;
case 7692733u:goto L7561bd;
case 7692738u:goto L7561c2;
case 7692749u:goto L7561cd;
case 7692755u:goto L7561d3;
case 7692771u:goto L7561e3;
case 7692780u:goto L7561ec;
case 7692791u:goto L7561f7;
case 7692799u:goto L7561ff;
case 7692806u:goto L756206;
case 7692816u:goto L756210;
case 7692851u:goto L756233;
case 7692855u:goto L756237;
case 7692874u:goto L75624a;
case 7692879u:goto L75624f;
case 7692885u:goto L756255;
case 7692892u:goto L75625c;
case 7692914u:goto L756272;
case 7692924u:goto L75627c;
case 7692928u:goto L756280;
case 7692933u:goto L756285;
case 7692938u:goto L75628a;
case 7692943u:goto L75628f;
case 7692948u:goto L756294;
case 7692953u:goto L756299;
case 7692958u:goto L75629e;
case 7692963u:goto L7562a3;
case 7692972u:goto L7562ac;
case 7692979u:goto L7562b3;
case 7693009u:goto L7562d1;
case 7693024u:goto L7562e0;
case 7693033u:goto L7562e9;
case 7693042u:goto L7562f2;
case 7693046u:goto L7562f6;
case 7693069u:goto L75630d;
case 7693109u:goto L756335;
case 7693115u:goto L75633b;
case 7693122u:goto L756342;
case 7693132u:goto L75634c;
case 7693134u:goto L75634e;
case 7693135u:goto L75634f;
case 7693145u:goto L756359;
case 7693147u:goto L75635b;
case 7693148u:goto L75635c;
case 7693158u:goto L756366;
case 7693160u:goto L756368;
case 7693161u:goto L756369;
case 7693201u:goto L756391;
case 7693205u:goto L756395;
case 7693210u:goto L75639a;
case 7693219u:goto L7563a3;
case 7693220u:goto L7563a4;
case 7693230u:goto L7563ae;
case 7693232u:goto L7563b0;
case 7693294u:goto L7563ee;
case 7693307u:goto L7563fb;
case 7693317u:goto L756405;
case 7693323u:goto L75640b;
case 7693332u:goto L756414;
case 7693336u:goto L756418;
case 7693342u:goto L75641e;
case 7693357u:goto L75642d;
case 7693365u:goto L756435;
case 7693369u:goto L756439;
case 7693371u:goto L75643b;
case 7693373u:goto L75643d;
case 7693381u:goto L756445;
case 7693392u:goto L756450;
case 7693397u:goto L756455;
case 7693403u:goto L75645b;
case 7693411u:goto L756463;
case 7693426u:goto L756472;
case 7693432u:goto L756478;
case 7693439u:goto L75647f;
case 7693445u:goto L756485;
case 7693450u:goto L75648a;
case 7693456u:goto L756490;
case 7693459u:goto L756493;
case 7693464u:goto L756498;
case 7693467u:goto L75649b;
case 7693472u:goto L7564a0;
case 7693485u:goto L7564ad;
case 7693505u:goto L7564c1;
case 7693509u:goto L7564c5;
case 7693516u:goto L7564cc;
case 7693536u:goto L7564e0;
case 7693540u:goto L7564e4;
case 7693545u:goto L7564e9;
case 7693556u:goto L7564f4;
case 7693570u:goto L756502;
case 7693576u:goto L756508;
case 7693584u:goto L756510;
case 7693593u:goto L756519;
case 7693607u:goto L756527;
case 7693611u:goto L75652b;
case 7693619u:goto L756533;
case 7693625u:goto L756539;
case 7693631u:goto L75653f;
case 7693636u:goto L756544;
case 7693644u:goto L75654c;
case 7693645u:goto L75654d;
case 7693648u:goto L756550;
case 7693664u:goto L756560;
case 7693680u:goto L756570;
case 7693689u:goto L756579;
case 7693729u:goto L7565a1;
case 7693743u:goto L7565af;
case 7693755u:goto L7565bb;
case 7693775u:goto L7565cf;
case 7693781u:goto L7565d5;
case 7693783u:goto L7565d7;
case 7693789u:goto L7565dd;
case 7693798u:goto L7565e6;
case 7693800u:goto L7565e8;
case 7693829u:goto L756605;
case 7693847u:goto L756617;
case 7693859u:goto L756623;
case 7693864u:goto L756628;
case 7693874u:goto L756632;
case 7693876u:goto L756634;
case 7693879u:goto L756637;
case 7693888u:goto L756640;
case 7693894u:goto L756646;
case 7693896u:goto L756648;
case 7693914u:goto L75665a;
case 7693927u:goto L756667;
case 7693933u:goto L75666d;
case 7693940u:goto L756674;
case 7693942u:goto L756676;
case 7693960u:goto L756688;
case 7693972u:goto L756694;
case 7693982u:goto L75669e;
case 7693986u:goto L7566a2;
case 7693993u:goto L7566a9;
case 7694000u:goto L7566b0;
case 7694002u:goto L7566b2;
case 7694007u:goto L7566b7;
case 7694012u:goto L7566bc;
case 7694013u:goto L7566bd;
case 7694019u:goto L7566c3;
case 7694021u:goto L7566c5;
case 7694027u:goto L7566cb;
case 7694043u:goto L7566db;
case 7694044u:goto L7566dc;
case 7694054u:goto L7566e6;
case 7694061u:goto L7566ed;
case 7694068u:goto L7566f4;
case 7694070u:goto L7566f6;
case 7694085u:goto L756705;
case 7694089u:goto L756709;
case 7694092u:goto L75670c;
case 7694109u:goto L75671d;
case 7694118u:goto L756726;
case 7694134u:goto L756736;
case 7694143u:goto L75673f;
case 7694151u:goto L756747;
case 7694156u:goto L75674c;
case 7694175u:goto L75675f;
case 7694179u:goto L756763;
case 7694186u:goto L75676a;
case 7694192u:goto L756770;
case 7694203u:goto L75677b;
case 7694206u:goto L75677e;
case 7694208u:goto L756780;
case 7694219u:goto L75678b;
case 7694222u:goto L75678e;
case 7694233u:goto L756799;
case 7694236u:goto L75679c;
case 7694258u:goto L7567b2;
case 7694264u:goto L7567b8;
case 7694269u:goto L7567bd;
case 7694271u:goto L7567bf;
case 7694284u:goto L7567cc;
case 7694293u:goto L7567d5;
case 7694300u:goto L7567dc;
case 7694307u:goto L7567e3;
case 7694312u:goto L7567e8;
case 7694317u:goto L7567ed;
case 7694322u:goto L7567f2;
case 7694324u:goto L7567f4;
case 7694332u:goto L7567fc;
case 7694337u:goto L756801;
case 7694341u:goto L756805;
case 7694347u:goto L75680b;
case 7694377u:goto L756829;
case 7694387u:goto L756833;
case 7694393u:goto L756839;
case 7694399u:goto L75683f;
case 7694423u:goto L756857;
case 7694442u:goto L75686a;
case 7694447u:goto L75686f;
case 7694452u:goto L756874;
case 7694464u:goto L756880;
case 7694473u:goto L756889;
case 7694483u:goto L756893;
case 7694486u:goto L756896;
case 7694494u:goto L75689e;
case 7694497u:goto L7568a1;
case 7694506u:goto L7568aa;
case 7694512u:goto L7568b0;
case 7694517u:goto L7568b5;
case 7694523u:goto L7568bb;
case 7694533u:goto L7568c5;
case 7694539u:goto L7568cb;
case 7694549u:goto L7568d5;
case 7694552u:goto L7568d8;
case 7694561u:goto L7568e1;
case 7694566u:goto L7568e6;
case 7694578u:goto L7568f2;
case 7694581u:goto L7568f5;
case 7694587u:goto L7568fb;
case 7694594u:goto L756902;
case 7694596u:goto L756904;
case 7694601u:goto L756909;
case 7694648u:goto L756938;
case 7694657u:goto L756941;
case 7694662u:goto L756946;
case 7694674u:goto L756952;
case 7694681u:goto L756959;
case 7694688u:goto L756960;
case 7694696u:goto L756968;
case 7694701u:goto L75696d;
case 7694721u:goto L756981;
case 7694756u:goto L7569a4;
case 7694763u:goto L7569ab;
case 7694767u:goto L7569af;
case 7694789u:goto L7569c5;
case 7694792u:goto L7569c8;
case 7694805u:goto L7569d5;
case 7694807u:goto L7569d7;
case 7694832u:goto L7569f0;
case 7694837u:goto L7569f5;
case 7694872u:goto L756a18;
case 7694877u:goto L756a1d;
case 7694880u:goto L756a20;
case 7694887u:goto L756a27;
case 7694892u:goto L756a2c;
case 7694894u:goto L756a2e;
case 7694907u:goto L756a3b;
case 7694916u:goto L756a44;
case 7694923u:goto L756a4b;
case 7694930u:goto L756a52;
case 7694935u:goto L756a57;
case 7694949u:goto L756a65;
case 7694954u:goto L756a6a;
case 7694958u:goto L756a6e;
case 7694992u:goto L756a90;
case 7695000u:goto L756a98;
case 7695008u:goto L756aa0;
case 7695012u:goto L756aa4;
case 7695015u:goto L756aa7;
case 7695031u:goto L756ab7;
case 7695038u:goto L756abe;
case 7695051u:goto L756acb;
case 7695063u:goto L756ad7;
case 7695068u:goto L756adc;
case 7695072u:goto L756ae0;
case 7695100u:goto L756afc;
case 7695110u:goto L756b06;
case 7695136u:goto L756b20;
case 7695147u:goto L756b2b;
case 7695151u:goto L756b2f;
case 7695199u:goto L756b5f;
case 7695218u:goto L756b72;
case 7695223u:goto L756b77;
case 7695232u:goto L756b80;
case 7695236u:goto L756b84;
case 7695247u:goto L756b8f;
case 7695251u:goto L756b93;
case 7695266u:goto L756ba2;
case 7695282u:goto L756bb2;
case 7695290u:goto L756bba;
case 7695300u:goto L756bc4;
case 7695306u:goto L756bca;
case 7695332u:goto L756be4;
case 7695345u:goto L756bf1;
case 7695347u:goto L756bf3;
case 7695383u:goto L756c17;
case 7695390u:goto L756c1e;
case 7695416u:goto L756c38;
case 7695422u:goto L756c3e;
case 7695425u:goto L756c41;
case 7695432u:goto L756c48;
case 7695437u:goto L756c4d;
case 7695443u:goto L756c53;
case 7695448u:goto L756c58;
case 7695455u:goto L756c5f;
case 7695462u:goto L756c66;
case 7695468u:goto L756c6c;
case 7695471u:goto L756c6f;
case 7695477u:goto L756c75;
case 7695488u:goto L756c80;
case 7695494u:goto L756c86;
case 7695502u:goto L756c8e;
case 7695504u:goto L756c90;
case 7695532u:goto L756cac;
case 7695550u:goto L756cbe;
case 7695552u:goto L756cc0;
case 7695556u:goto L756cc4;
case 7695562u:goto L756cca;
case 7695572u:goto L756cd4;
case 7695581u:goto L756cdd;
case 7695588u:goto L756ce4;
case 7695592u:goto L756ce8;
case 7695601u:goto L756cf1;
case 7695617u:goto L756d01;
case 7695621u:goto L756d05;
case 7695623u:goto L756d07;
case 7695628u:goto L756d0c;
case 7695639u:goto L756d17;
case 7695651u:goto L756d23;
case 7695655u:goto L756d27;
case 7695659u:goto L756d2b;
case 7695661u:goto L756d2d;
case 7695666u:goto L756d32;
case 7695677u:goto L756d3d;
case 7695690u:goto L756d4a;
case 7695698u:goto L756d52;
case 7695704u:goto L756d58;
case 7695711u:goto L756d5f;
case 7695713u:goto L756d61;
case 7695714u:goto L756d62;
case 7695748u:goto L756d84;
case 7695776u:goto L756da0;
case 7695780u:goto L756da4;
case 7695785u:goto L756da9;
case 7695802u:goto L756dba;
case 7695811u:goto L756dc3;
case 7695818u:goto L756dca;
case 7695825u:goto L756dd1;
case 7695831u:goto L756dd7;
case 7695837u:goto L756ddd;
case 7695842u:goto L756de2;
case 7695861u:goto L756df5;
case 7695868u:goto L756dfc;
case 7695874u:goto L756e02;
case 7695884u:goto L756e0c;
case 7695891u:goto L756e13;
case 7695897u:goto L756e19;
case 7695899u:goto L756e1b;
case 7695905u:goto L756e21;
case 7695912u:goto L756e28;
case 7695935u:goto L756e3f;
case 7695943u:goto L756e47;
case 7695948u:goto L756e4c;
case 7695951u:goto L756e4f;
case 7695961u:goto L756e59;
case 7695970u:goto L756e62;
case 7695973u:goto L756e65;
case 7695979u:goto L756e6b;
case 7695986u:goto L756e72;
case 7695988u:goto L756e74;
case 7695993u:goto L756e79;
case 7696040u:goto L756ea8;
case 7696049u:goto L756eb1;
case 7696054u:goto L756eb6;
case 7696066u:goto L756ec2;
case 7696073u:goto L756ec9;
case 7696080u:goto L756ed0;
case 7696085u:goto L756ed5;
case 7696089u:goto L756ed9;
case 7696100u:goto L756ee4;
case 7696131u:goto L756f03;
case 7696138u:goto L756f0a;
case 7696142u:goto L756f0e;
case 7696160u:goto L756f20;
case 7696163u:goto L756f23;
case 7696176u:goto L756f30;
case 7696205u:goto L756f4d;
case 7696252u:goto L756f7c;
case 7696261u:goto L756f85;
case 7696266u:goto L756f8a;
case 7696278u:goto L756f96;
case 7696288u:goto L756fa0;
case 7696295u:goto L756fa7;
case 7696319u:goto L756fbf;
case 7696323u:goto L756fc3;
case 7696325u:goto L756fc5;
case 7696339u:goto L756fd3;
case 7696346u:goto L756fda;
case 7696350u:goto L756fde;
case 7696365u:goto L756fed;
case 7696370u:goto L756ff2;
case 7696374u:goto L756ff6;
case 7696381u:goto L756ffd;
case 7696384u:goto L757000;
case 7696405u:goto L757015;
case 7696410u:goto L75701a;
case 7696435u:goto L757033;
case 7696438u:goto L757036;
case 7696451u:goto L757043;
case 7696483u:goto L757063;
case 7696494u:goto L75706e;
case 7696499u:goto L757073;
case 7696504u:goto L757078;
case 7696524u:goto L75708c;
case 7696529u:goto L757091;
case 7696534u:goto L757096;
case 7696539u:goto L75709b;
case 7696562u:goto L7570b2;
case 7696564u:goto L7570b4;
case 7696587u:goto L7570cb;
case 7696589u:goto L7570cd;
case 7696612u:goto L7570e4;
case 7696617u:goto L7570e9;
case 7696645u:goto L757105;
case 7696650u:goto L75710a;
case 7696669u:goto L75711d;
case 7696676u:goto L757124;
case 7696686u:goto L75712e;
case 7696689u:goto L757131;
case 7696691u:goto L757133;
case 7696742u:goto L757166;
case 7696747u:goto L75716b;
case 7696751u:goto L75716f;
case 7696762u:goto L75717a;
case 7696766u:goto L75717e;
case 7696778u:goto L75718a;
case 7696782u:goto L75718e;
case 7696786u:goto L757192;
case 7696787u:goto L757193;
default:goto out_flags;}
L755313:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7688981u);r4+=4;goto out;}
L755316:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7688982u);r4=p;}
r5=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7688987u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),7688991u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75536a;
L755324:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7688997u);r4=p;}
L755326:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755368;
L75532a:steps+=12;
r0=LD(u32,4,(12u+r5),7689002u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(8u+r5),7689012u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r7=(0u+r0+(r6<<3));
{u32 x=LD(u32,4,(0u+r7),7689020u),p=r4-4;ST(u32,4,p,x,7689020u);r4=p;}
r0=LD(u32,4,(16u+r5),7689022u);
{u32 x=LD(u32,4,(0u+r0),7689025u),p=r4-4;ST(u32,4,p,x,7689025u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7689032u,7689027u);r4=p;pc=t;goto out;}
L755348:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689034u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7689035u);r4+=4;r1=x;}
if(!zf)goto L755358;
L75534e:steps+=4;
r1=LD(u32,4,(16u+r5),7689038u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,7689044u);
goto L755363;
L755358:steps+=1;
if(!(sf^of))goto L755360;
L75535a:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,7689051u);
goto L755363;
L755360:steps+=1;
r3=(1u+r6);
L755363:steps+=2;
{u32 x=r3,y=(LD(u32,4,(12u+r5),7689059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7688998u;goto out_flags;}goto L755326;}
L755368:steps+=2;
{u32 x=LD(u32,4,r4,7689064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7689065u);r4+=4;r6=x;}
L75536a:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7689073u);r4+=4;r3=x;}
r0=r1;
{u32 x=LD(u32,4,r4,7689076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7689077u);r4+=4;goto out;}
L75538a:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7689098u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7689104u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7689111u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689114u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7553d2;
L7553a1:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7689121u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7553d2;
L7553a6:steps+=3;
{u32 x=7975112u,p=r4-4;ST(u32,4,p,x,7689126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689131u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7689137u,7689132u);r4=p;pc=t;goto out;}
L7553b1:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689139u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7689140u);r4+=4;r1=x;}
if(zf)goto L7553d2;
L7553b7:steps+=3;
{u32 x=7975108u,p=r4-4;ST(u32,4,p,x,7689143u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689148u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7689154u,7689149u);r4=p;pc=t;goto out;}
L7553c2:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689156u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7689157u);r4+=4;r1=x;}
if(!zf)goto L7553ed;
L7553c8:steps+=5;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7689160u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689165u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,7689166u);r4=p;}
goto L7553dd;
L7553d2:steps+=4;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7689170u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689175u);r4=p;}
{u32 x=4100u,p=r4-4;ST(u32,4,p,x,7689176u);r4=p;}
L7553dd:steps+=2;
{u32 x=LD(u32,4,(28u+r7),7689181u),p=r4-4;ST(u32,4,p,x,7689181u);r4=p;}
{u32 t=LD(u32,4,(7963144u),7689184u),p=r4-4;ST(u32,4,p,7689190u,7689184u);r4=p;pc=t;goto out;}
L7553e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7553f4;
L7553ea:steps+=1;
r6=(4294967284u+r5);
L7553ed:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689197u);r4=p;}
{u32 t=7556991u,p=r4-4;ST(u32,4,p,7689203u,7689198u);r4=p;pc=t;goto out;}
L7553f3:steps+=1;
{u32 x=LD(u32,4,r4,7689203u);r4+=4;r1=x;}
L7553f4:steps+=4;
r1=LD(u32,4,(4294967292u+r5),7689204u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7689209u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7689215u,7689210u);r4=p;pc=t;goto out;}
L7553ff:steps+=2;
r4=r5;r5=LD(u32,4,r4,7689215u);r4+=4;
{pc=LD(u32,4,r4,7689216u);r4+=4;goto out;}
L755401:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L755403:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4u+r4),7689219u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(7975088u+r0),7689224u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75541c;
L755411:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7689219u;goto out_flags;}goto L755403;}
L755418:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7689243u);r4+=4;goto out;}
L75541c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7689246u);r4+=4;goto out;}
L75541f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689247u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L755447;
L755424:steps+=5;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L755432;
L75542d:steps+=2;
{u32 x=((r1>>0)&255u),y=(217u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
goto L75543d;
L755432:steps+=4;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75543d;
L75543a:steps+=1;
{u32 x=((r1>>0)&255u),y=(249u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
L75543d:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=(4294967248u+r6+(r0<<0));
L755447:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7689287u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7689252u;goto out_flags;}goto L755424;}
L75544d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7689295u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7689296u);r4+=4;goto out;}
L755451:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L755453:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7689299u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L755460;
L75545b:steps+=2;
{u32 x=((r1>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L755468;
L755460:steps+=3;
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(25u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75546b;
L755468:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7689299u;goto out_flags;}goto L755453;}
L75546b:steps+=1;
{pc=LD(u32,4,r4,7689323u);r4+=4;goto out;}
L75546c:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7689324u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7689330u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7689337u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689341u);r4=p;}
r7=LD(u32,4,(8u+r5),7689342u);
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7689350u,7689345u);r4=p;pc=t;goto out;}
L755486:steps+=4;
r6=r0;
r2=r7;
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7689247u,p=r4-4;ST(u32,4,p,7689365u,7689360u);r4=p;pc=t;goto out;}
L755495:steps+=12;
r7=r0;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,7689367u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689372u);r4=p;}
r0=LD(u32,4,(20u+r6),7689373u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963205u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4098u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689391u);r4=p;}
{u32 t=LD(u32,4,(7963144u),7689392u),p=r4-4;ST(u32,4,p,7689398u,7689392u);r4=p;pc=t;goto out;}
L7554b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7554c0;
L7554ba:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7689402u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7689402u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7554f2;
L7554c0:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689411u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7689412u),p=r4-4;ST(u32,4,p,x,7689412u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7689420u,7689415u);r4=p;pc=t;goto out;}
L7554cc:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689422u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7689423u);r4+=4;r1=x;}
if(!zf)goto L7554e7;
L7554d2:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689426u);r4=p;}
{u32 t=7689217u,p=r4-4;ST(u32,4,p,7689432u,7689427u);r4=p;pc=t;goto out;}
L7554d8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689434u);r4+=4;r1=x;}
if(zf)goto L7554e7;
L7554dd:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7689437u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7689437u);}
ST(u32,4,(28u+r6),r7,7689441u);
ST(u32,4,(24u+r6),r7,7689444u);
L7554e7:steps+=4;
r0=LD(u32,4,(8u+r6),7689447u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7554f2:steps+=5;
r1=LD(u32,4,(4294967292u+r5),7689458u);
{u32 x=LD(u32,4,r4,7689461u);r4+=4;r7=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7689464u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7689470u,7689465u);r4=p;pc=t;goto out;}
L7554fe:steps+=2;
r4=r5;r5=LD(u32,4,r4,7689470u);r4+=4;
{pc=LD(u32,4,r4,7689471u);r4+=8;goto out;}
L755502:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7689474u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7689480u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7689487u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689490u);r4=p;}
{u32 x=120u,p=r4-4;ST(u32,4,p,x,7689491u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689496u);r4=p;}
r0=LD(u32,4,(8u+r5),7689497u);
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7689505u);r4=p;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689512u);r4=p;}
r6=r1;
{u32 t=LD(u32,4,(7963144u),7689515u),p=r4-4;ST(u32,4,p,7689521u,7689515u);r4=p;pc=t;goto out;}
L755531:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755539;
L755535:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L755567;
L755539:steps+=2;
r2=(4294967172u+r5);
{u32 t=7689247u,p=r4-4;ST(u32,4,p,7689537u,7689532u);r4=p;pc=t;goto out;}
L755541:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7689537u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755564;
L755546:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7689542u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755564;
L75554c:steps+=4;
r6=LD(u32,4,(0u+r6),7689548u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689550u);r4=p;}
r2=r6;
{u32 t=7689297u,p=r4-4;ST(u32,4,p,7689558u,7689553u);r4=p;pc=t;goto out;}
L755556:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689558u);r4=p;}
r7=r0;
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7689566u,7689561u);r4=p;pc=t;goto out;}
L75555e:steps+=4;
{u32 x=LD(u32,4,r4,7689566u);r4+=4;r1=x;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689569u);r4+=4;r7=x;}
if(zf){if(steps>=X->end){pc=7689525u;goto out_flags;}goto L755535;}
L755564:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L755567:steps+=4;
r1=LD(u32,4,(4294967292u+r5),7689575u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7689580u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7689586u,7689581u);r4=p;pc=t;goto out;}
L755572:steps+=2;
r4=r5;r5=LD(u32,4,r4,7689586u);r4+=4;
{pc=LD(u32,4,r4,7689587u);r4+=4;goto out;}
L755574:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7689588u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7689594u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7689601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7689604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7689605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689606u);r4=p;}
r7=LD(u32,4,(8u+r5),7689607u);
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7689615u,7689610u);r4=p;pc=t;goto out;}
L75558f:steps+=4;
r6=r0;
r2=r7;
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7689247u,p=r4-4;ST(u32,4,p,7689630u,7689625u);r4=p;pc=t;goto out;}
L75559e:steps+=13;
r3=LD(u32,4,(7963144u),7689630u);
r7=r0;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,7689638u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689643u);r4=p;}
r0=LD(u32,4,(20u+r6),7689644u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963205u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4098u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689662u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7689665u,7689663u);r4=p;pc=t;goto out;}
L7555c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7555d1;
L7555c5:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7689669u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7689669u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L755733;
L7555d1:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689684u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7689685u),p=r4-4;ST(u32,4,p,x,7689685u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7689693u,7689688u);r4=p;pc=t;goto out;}
L7555dd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689695u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7689696u);r4+=4;r1=x;}
if(!zf)goto L755678;
L7555e7:steps+=11;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,7689703u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689708u);r4=p;}
r0=LD(u32,4,(16u+r6),7689709u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963202u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4097u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689727u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7689730u,7689728u);r4=p;pc=t;goto out;}
L755602:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7689669u;goto out_flags;}goto L7555c5;}
L755606:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689737u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7689738u),p=r4-4;ST(u32,4,p,x,7689738u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7689745u,7689740u);r4=p;pc=t;goto out;}
L755611:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7689748u);r4+=4;r1=x;}
if(!zf)goto L755623;
L755617:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7689751u),y=(772u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7689751u);}
ST(u32,4,(24u+r6),r7,7689758u);
goto L755675;
L755623:steps+=2;
{u32 x=LD(u8,1,(8u+r6),7689763u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755678;
L755629:steps+=3;
r0=LD(u32,4,(12u+r6),7689769u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75565c;
L755630:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689776u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689780u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7689781u),p=r4-4;ST(u32,4,p,x,7689781u);r4=p;}
{u32 t=7573304u,p=r4-4;ST(u32,4,p,7689788u,7689783u);r4=p;pc=t;goto out;}
L75563c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75565c;
L755643:steps+=4;
{u32 x=LD(u32,4,(0u+r6),7689795u),p=r4-4;ST(u32,4,p,x,7689795u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),7689797u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7689797u);}
ST(u32,4,(28u+r6),r7,7689801u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7689809u,7689804u);r4=p;pc=t;goto out;}
L755651:steps+=3;
{u32 x=r0,y=(LD(u32,4,(12u+r6),7689809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689812u);r4+=4;r1=x;}
if(!zf)goto L755678;
L755657:steps+=2;
ST(u32,4,(24u+r6),r7,7689815u);
goto L755678;
L75565c:steps+=3;
r2=LD(u32,4,(8u+r6),7689820u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755678;
L755664:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689828u);r4=p;}
{u32 t=7689217u,p=r4-4;ST(u32,4,p,7689834u,7689829u);r4=p;pc=t;goto out;}
L75566a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689836u);r4+=4;r1=x;}
if(zf)goto L755678;
L75566f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r2,7689842u);
L755675:steps+=1;
ST(u32,4,(28u+r6),r7,7689845u);
L755678:steps+=5;
r1=LD(u32,4,(8u+r6),7689848u);
r0=768u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755728;
L75568a:steps+=11;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,7689866u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689871u);r4=p;}
r0=LD(u32,4,(16u+r6),7689872u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963202u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4097u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689889u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689890u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7689893u,7689891u);r4=p;pc=t;goto out;}
L7556a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7689669u;goto out_flags;}goto L7555c5;}
L7556ad:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689904u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7689905u),p=r4-4;ST(u32,4,p,x,7689905u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7689912u,7689907u);r4=p;pc=t;goto out;}
L7556b8:steps+=5;
{u32 x=LD(u32,4,r4,7689912u);r4+=4;r1=x;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689917u);r4+=4;r1=x;}
if(!zf)goto L7556ef;
L7556c0:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7689920u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7689920u);}
{u32 x=LD(u32,4,(16u+r6),7689927u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),7689930u);
if(zf)goto L7556d9;
L7556cf:steps+=3;
{u32 x=r0,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7689940u);
goto L755720;
L7556d9:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7689945u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755719;
L7556de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7689950u),p=r4-4;ST(u32,4,p,x,7689950u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7689957u,7689952u);r4=p;pc=t;goto out;}
L7556e5:steps+=3;
{u32 x=r0,y=(LD(u32,4,(12u+r6),7689957u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689960u);r4+=4;r1=x;}
if(!zf)goto L755719;
L7556eb:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7689963u);r4=p;}
goto L75570b;
L7556ef:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7689967u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755728;
L7556f4:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7689972u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755728;
L7556f9:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7689980u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7689981u),p=r4-4;ST(u32,4,p,x,7689981u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7689988u,7689983u);r4=p;pc=t;goto out;}
L755704:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7689990u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7689991u);r4+=4;r1=x;}
if(!zf)goto L755728;
L75570a:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7689994u);r4=p;}
L75570b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7689995u);r4=p;}
r1=r6;
{u32 t=7689474u,p=r4-4;ST(u32,4,p,7690003u,7689998u);r4=p;pc=t;goto out;}
L755713:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7690005u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7690006u);r4+=4;r1=x;}
if(zf)goto L755728;
L755719:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7690009u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7690009u);}
L755720:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7690016u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755728;
L755725:steps+=1;
ST(u32,4,(24u+r6),r7,7690021u);
L755728:steps+=4;
r0=LD(u32,4,(8u+r6),7690024u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L755733:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7690035u);
{u32 x=LD(u32,4,r4,7690038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7690039u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7690042u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7690048u,7690043u);r4=p;pc=t;goto out;}
L755740:steps+=2;
r4=r5;r5=LD(u32,4,r4,7690048u);r4+=4;
{pc=LD(u32,4,r4,7690049u);r4+=8;goto out;}
L755744:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7690052u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7690058u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7690065u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7690068u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690069u);r4=p;}
r7=LD(u32,4,(8u+r5),7690070u);
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7690078u,7690073u);r4=p;pc=t;goto out;}
L75575e:steps+=4;
r6=r0;
r2=r7;
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7689247u,p=r4-4;ST(u32,4,p,7690093u,7690088u);r4=p;pc=t;goto out;}
L75576d:steps+=12;
r7=r0;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,7690095u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690100u);r4=p;}
r0=LD(u32,4,(16u+r6),7690101u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963202u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4097u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690118u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690119u);r4=p;}
{u32 t=LD(u32,4,(7963144u),7690120u),p=r4-4;ST(u32,4,p,7690126u,7690120u);r4=p;pc=t;goto out;}
L75578e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755798;
L755792:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7690130u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7690130u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7557f3;
L755798:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690139u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7690140u),p=r4-4;ST(u32,4,p,x,7690140u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7690147u,7690142u);r4=p;pc=t;goto out;}
L7557a3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7690149u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7690150u);r4+=4;r1=x;}
if(!zf)goto L7557b2;
L7557a9:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7690153u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7557de;
L7557ae:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7690158u);r4=p;}
goto L7557d0;
L7557b2:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7690162u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7557e8;
L7557b8:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7690168u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7557e8;
L7557be:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690177u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7690178u),p=r4-4;ST(u32,4,p,x,7690178u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7690185u,7690180u);r4=p;pc=t;goto out;}
L7557c9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7690187u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7690188u);r4+=4;r1=x;}
if(!zf)goto L7557e8;
L7557cf:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690191u);r4=p;}
L7557d0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690192u);r4=p;}
r1=r6;
{u32 t=7689474u,p=r4-4;ST(u32,4,p,7690200u,7690195u);r4=p;pc=t;goto out;}
L7557d8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7690202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7690203u);r4+=4;r1=x;}
if(zf)goto L7557e8;
L7557de:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7690206u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7690206u);}
ST(u32,4,(24u+r6),r7,7690210u);
ST(u32,4,(28u+r6),r7,7690213u);
L7557e8:steps+=4;
r0=LD(u32,4,(8u+r6),7690216u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7557f3:steps+=5;
r1=LD(u32,4,(4294967292u+r5),7690227u);
{u32 x=LD(u32,4,r4,7690230u);r4+=4;r7=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7690233u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7690239u,7690234u);r4=p;pc=t;goto out;}
L7557ff:steps+=2;
r4=r5;r5=LD(u32,4,r4,7690239u);r4+=4;
{pc=LD(u32,4,r4,7690240u);r4+=8;goto out;}
L75582e:steps+=1;
{pc=LD(u32,4,r4,7690286u);r4+=4;goto out;}
L75582f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7690287u),p=r4-4;ST(u32,4,p,x,7690287u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7690294u,7690289u);r4=p;pc=t;goto out;}
L755836:steps+=7;
{u32 x=LD(u32,4,(4u+r6),7690294u),p=r4-4;ST(u32,4,p,x,7690294u);r4=p;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r6),r0,7690305u);
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7690313u,7690308u);r4=p;pc=t;goto out;}
L755849:steps+=10;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r6),7690320u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,7690320u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r6),7690325u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7690329u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7690330u);r4+=4;r1=x;}
ST(u32,4,(20u+r6),r0,7690331u);
if(zf)goto L755865;
L755860:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7690336u);r4=p;}
{u32 x=LD(u32,4,r4,7690338u);r4+=4;r0=x;}
goto L75586c;
L755865:steps+=2;
r2=LD(u32,4,(0u+r6),7690341u);
{u32 t=7689297u,p=r4-4;ST(u32,4,p,7690348u,7690343u);r4=p;pc=t;goto out;}
L75586c:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7690348u);r4=p;}
{u32 x=7689588u,p=r4-4;ST(u32,4,p,x,7690350u);r4=p;}
ST(u32,4,(12u+r6),r0,7690355u);
{u32 t=LD(u32,4,(7962904u),7690358u),p=r4-4;ST(u32,4,p,7690364u,7690358u);r4=p;pc=t;goto out;}
L75587c:steps+=3;
r0=LD(u32,4,(8u+r6),7690364u);
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75588f;
L755885:steps+=2;
{u32 x=((r0>>0)&65535u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75588f;
L75588b:steps+=2;
{u32 x=((r0>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755893;
L75588f:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7690383u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7690383u);}
L755893:steps+=1;
{pc=LD(u32,4,r4,7690387u);r4+=4;goto out;}
L755894:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7690388u),p=r4-4;ST(u32,4,p,x,7690388u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7690395u,7690390u);r4=p;pc=t;goto out;}
L75589b:steps+=7;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7690403u);r4+=4;r1=x;}
ST(u32,4,(16u+r6),r0,7690404u);
if(zf)goto L7558ae;
L7558a9:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7690409u);r4=p;}
{u32 x=LD(u32,4,r4,7690411u);r4+=4;r0=x;}
goto L7558b5;
L7558ae:steps+=2;
r2=LD(u32,4,(0u+r6),7690414u);
{u32 t=7689297u,p=r4-4;ST(u32,4,p,7690421u,7690416u);r4=p;pc=t;goto out;}
L7558b5:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7690421u);r4=p;}
{u32 x=7690052u,p=r4-4;ST(u32,4,p,x,7690423u);r4=p;}
ST(u32,4,(12u+r6),r0,7690428u);
{u32 t=LD(u32,4,(7962904u),7690431u),p=r4-4;ST(u32,4,p,7690437u,7690431u);r4=p;pc=t;goto out;}
L7558c5:steps+=2;
{u32 x=LD(u8,1,(8u+r6),7690437u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7558cf;
L7558cb:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7690443u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7690443u);}
L7558cf:steps+=1;
{pc=LD(u32,4,r4,7690447u);r4+=4;goto out;}
L7558d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7690448u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7690449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7690450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690451u);r4=p;}
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7690457u,7690452u);r4=p;pc=t;goto out;}
L7558d9:steps+=6;
r5=LD(u32,4,(20u+r4),7690457u);
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7558f7;
L7558eb:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7690475u),y=(260u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7690475u);}
goto L7559a8;
L7558f7:steps+=6;
r0=(64u+r5);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r6);
ST(u32,4,(0u+r6),r5,7690495u);
ST(u32,4,(0u+r7),r0,7690497u);
if(zf)goto L755919;
L755905:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7690501u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755919;
L755909:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690505u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7690506u);r4=p;}
{u32 x=7974904u,p=r4-4;ST(u32,4,p,x,7690508u);r4=p;}
{u32 t=7688982u,p=r4-4;ST(u32,4,p,7690518u,7690513u);r4=p;pc=t;goto out;}
L755916:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L755919:steps+=4;
r0=LD(u32,4,(0u+r6),7690521u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r3,7690525u);
if(zf)goto L75596d;
L755922:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7690530u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75596d;
L755926:steps+=3;
r0=LD(u32,4,(0u+r7),7690534u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755937;
L75592c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7690540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755937;
L755930:steps+=1;
{u32 t=7690287u,p=r4-4;ST(u32,4,p,7690549u,7690544u);r4=p;pc=t;goto out;}
L755935:steps+=1;
goto L75593c;
L755937:steps+=1;
{u32 t=7690388u,p=r4-4;ST(u32,4,p,7690556u,7690551u);r4=p;pc=t;goto out;}
L75593c:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7690556u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7559bd;
L755941:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7690561u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7690562u);r4=p;}
{u32 x=7974384u,p=r4-4;ST(u32,4,p,x,7690564u);r4=p;}
{u32 t=7688982u,p=r4-4;ST(u32,4,p,7690574u,7690569u);r4=p;pc=t;goto out;}
L75594e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7559b4;
L755955:steps+=3;
r7=LD(u32,4,(0u+r7),7690581u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755966;
L75595b:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7690587u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755966;
L75595f:steps+=1;
{u32 t=7690287u,p=r4-4;ST(u32,4,p,7690596u,7690591u);r4=p;pc=t;goto out;}
L755964:steps+=1;
goto L7559b4;
L755966:steps+=1;
{u32 t=7690388u,p=r4-4;ST(u32,4,p,7690603u,7690598u);r4=p;pc=t;goto out;}
L75596b:steps+=1;
goto L7559b4;
L75596d:steps+=3;
r7=LD(u32,4,(0u+r7),7690605u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7559a1;
L755973:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7690611u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7559a1;
L755977:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690615u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7690621u,7690616u);r4=p;pc=t;goto out;}
L75597d:steps+=9;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7690626u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7690629u);r4=p;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7689324u,p=r4-4;ST(u32,4,p,x,7690632u);r4=p;}
ST(u32,4,(20u+r6),r0,7690637u);
{u32 t=LD(u32,4,(7962904u),7690640u),p=r4-4;ST(u32,4,p,7690646u,7690640u);r4=p;pc=t;goto out;}
L755996:steps+=2;
{u32 x=LD(u8,1,(8u+r6),7690646u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7559b4;
L75599c:steps+=2;
ST(u32,4,(8u+r6),r3,7690652u);
goto L7559b4;
L7559a1:steps+=1;
ST(u32,4,(8u+r6),260u,7690657u);
L7559a8:steps+=1;
{u32 t=LD(u32,4,(7962908u),7690664u),p=r4-4;ST(u32,4,p,7690670u,7690664u);r4=p;pc=t;goto out;}
L7559ae:steps+=2;
ST(u32,4,(24u+r6),r0,7690670u);
ST(u32,4,(28u+r6),r0,7690673u);
L7559b4:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7690676u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aac;
L7559bd:steps+=7;
r1=r5;
{u32 x=r5,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
{u32 t=7689098u,p=r4-4;ST(u32,4,p,7690706u,7690701u);r4=p;pc=t;goto out;}
L7559d2:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aac;
L7559dc:steps+=2;
{u32 x=r3,y=(65000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aac;
L7559e8:steps+=2;
{u32 x=r3,y=(65001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aac;
L7559f4:steps+=3;
r0=((r3>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690743u);r4=p;}
{u32 t=LD(u32,4,(7962896u),7690744u),p=r4-4;ST(u32,4,p,7690750u,7690744u);r4=p;pc=t;goto out;}
L7559fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aac;
L755a06:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7690758u);r4=p;}
{u32 x=LD(u32,4,(24u+r6),7690760u),p=r4-4;ST(u32,4,p,x,7690760u);r4=p;}
{u32 t=LD(u32,4,(7962900u),7690763u),p=r4-4;ST(u32,4,p,7690769u,7690763u);r4=p;pc=t;goto out;}
L755a11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aac;
L755a19:steps+=3;
r0=LD(u32,4,(24u+r4),7690777u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755a34;
L755a21:steps+=5;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(24u+r6),7690785u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),7690789u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(28u+r6),7690792u)))<<0)&65535u);
ST(u16,2,(2u+r0),((r1>>0)&65535u),7690796u);
ST(u16,2,(4u+r0),((r3>>0)&65535u),7690800u);
L755a34:steps+=3;
r7=LD(u32,4,(28u+r4),7690804u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aa7;
L755a3c:steps+=3;
{u32 x=LD(u16,2,(0u+r0),7690812u),y=(2068u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7963144u),7690817u);
if(!zf)goto L755a6e;
L755a49:steps+=4;
{u32 x=7975116u,p=r4-4;ST(u32,4,p,x,7690825u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7690830u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690832u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7690838u,7690833u);r4=p;pc=t;goto out;}
L755a56:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755a7f;
L755a5d:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690851u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7690857u,7690852u);r4=p;pc=t;goto out;}
L755a69:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L755a7f;
L755a6e:steps+=5;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7690862u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690864u);r4=p;}
{u32 x=4097u,p=r4-4;ST(u32,4,p,x,7690865u);r4=p;}
{u32 x=LD(u32,4,(24u+r6),7690870u),p=r4-4;ST(u32,4,p,x,7690870u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7690875u,7690873u);r4=p;pc=t;goto out;}
L755a7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aac;
L755a7f:steps+=6;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7690879u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690884u);r4=p;}
{u32 x=4098u,p=r4-4;ST(u32,4,p,x,7690885u);r4=p;}
{u32 x=LD(u32,4,(28u+r6),7690890u),p=r4-4;ST(u32,4,p,x,7690890u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7690895u,7690893u);r4=p;pc=t;goto out;}
L755a8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755aac;
L755a93:steps+=6;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7690899u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7690901u);r4=p;}
{u32 x=r7,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690909u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7690910u);r4=p;}
{u32 t=7624959u,p=r4-4;ST(u32,4,p,7690916u,7690911u);r4=p;pc=t;goto out;}
L755aa4:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L755aa7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L755aae;
L755aac:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L755aae:steps+=5;
{u32 x=LD(u32,4,r4,7690926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7690927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7690928u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7690929u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7690930u);r4+=4;goto out;}
L755ab3:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7690931u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7690934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7690935u);r4=p;}
r0=LD(u32,4,(8474856u),7690936u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7690943u);
r0=LD(u32,4,(8538720u),7690946u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7690951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7690952u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7690957u);r4=p;}
r7=r1;
if(!zf)goto L755b0c;
L755ad2:steps+=8;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7690965u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7690969u);r4=p;}
{u32 x=7968084u,p=r4-4;ST(u32,4,p,x,7690970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7690975u);r4=p;}
{u32 t=LD(u32,4,(7963280u),7690976u),p=r4-4;ST(u32,4,p,7690982u,7690976u);r4=p;pc=t;goto out;}
L755ae6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755af2;
L755aea:steps+=2;
ST(u32,4,(8538720u),r6,7690986u);
goto L755b26;
L755af2:steps+=1;
{u32 t=LD(u32,4,(7962840u),7690994u),p=r4-4;ST(u32,4,p,7691000u,7690994u);r4=p;pc=t;goto out;}
L755af8:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755b07;
L755afd:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7691005u);r4=p;}
{u32 x=LD(u32,4,r4,7691007u);r4+=4;r0=x;}
ST(u32,4,(8538720u),r0,7691008u);
goto L755b0c;
L755b07:steps+=1;
r0=LD(u32,4,(8538720u),7691015u);
L755b0c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755be4;
L755b15:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755be4;
L755b1d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755c0e;
L755b26:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7691046u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,7691049u);
if(!zf)goto L755b36;
L755b2e:steps+=3;
r0=LD(u32,4,(0u+r7),7691054u);
r0=LD(u32,4,(4u+r0),7691056u);
ST(u32,4,(24u+r5),r0,7691059u);
L755b36:steps+=12;
r6=LD(u32,4,(7962988u),7691062u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r5),7691070u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691074u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7691075u),p=r4-4;ST(u32,4,p,x,7691075u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),7691081u),p=r4-4;ST(u32,4,p,x,7691081u);r4=p;}
r0=(1u+(r0<<3));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7691091u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7691092u),p=r4-4;ST(u32,4,p,x,7691092u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7691097u,7691095u);r4=p;pc=t;goto out;}
L755b59:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755c0e;
L755b63:steps+=1;
if(((sf^of)|zf))goto L755ba1;
L755b65:steps+=2;
{u32 x=r7,y=(2147483632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L755ba1;
L755b6d:steps+=3;
r0=(8u+r7+(r7<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L755b8b;
L755b78:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7691133u,7691128u);r4=p;pc=t;goto out;}
L755b7d:steps+=3;
r0=r4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755b9f;
L755b83:steps+=2;
ST(u32,4,(0u+r0),52428u,7691139u);
goto L755b9c;
L755b8b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7691147u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7691153u,7691148u);r4=p;pc=t;goto out;}
L755b91:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7691155u);r4+=4;r1=x;}
if(zf)goto L755b9f;
L755b96:steps+=1;
ST(u32,4,(0u+r0),56797u,7691158u);
L755b9c:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L755b9f:steps+=1;
r3=r0;
L755ba1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755c0e;
L755ba5:steps+=5;
r0=(0u+r7+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7691176u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7691177u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691179u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7691185u,7691180u);r4=p;pc=t;goto out;}
L755bb1:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7691188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691189u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7691190u),p=r4-4;ST(u32,4,p,x,7691190u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7691193u),p=r4-4;ST(u32,4,p,x,7691193u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7691196u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7691198u),p=r4-4;ST(u32,4,p,x,7691198u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7691203u,7691201u);r4=p;pc=t;goto out;}
L755bc3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755bd8;
L755bc7:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7691207u),p=r4-4;ST(u32,4,p,x,7691207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7691210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691211u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7691212u),p=r4-4;ST(u32,4,p,x,7691212u);r4=p;}
{u32 t=LD(u32,4,(7963280u),7691215u),p=r4-4;ST(u32,4,p,7691221u,7691215u);r4=p;pc=t;goto out;}
L755bd5:steps+=1;
ST(u32,4,(4294967288u+r5),r0,7691221u);
L755bd8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691224u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7691230u,7691225u);r4=p;pc=t;goto out;}
L755bde:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7691230u);
{u32 x=LD(u32,4,r4,7691233u);r4+=4;r1=x;}
goto L755c59;
L755be4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(28u+r5),7691238u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755bf3;
L755beb:steps+=3;
r0=LD(u32,4,(0u+r7),7691243u);
r0=LD(u32,4,(20u+r0),7691245u);
ST(u32,4,(28u+r5),r0,7691248u);
L755bf3:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7691251u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755c00;
L755bf8:steps+=3;
r0=LD(u32,4,(0u+r7),7691256u);
r0=LD(u32,4,(4u+r0),7691258u);
ST(u32,4,(24u+r5),r0,7691261u);
L755c00:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7691264u),p=r4-4;ST(u32,4,p,x,7691264u);r4=p;}
{u32 t=7693161u,p=r4-4;ST(u32,4,p,7691272u,7691267u);r4=p;pc=t;goto out;}
L755c08:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7691275u);r4+=4;r1=x;}
if(!zf)goto L755c12;
L755c0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L755c59;
L755c12:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r5),7691282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755c35;
L755c17:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691287u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691288u);r4=p;}
r1=(16u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7691292u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7691293u),p=r4-4;ST(u32,4,p,x,7691293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7691296u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7691297u),p=r4-4;ST(u32,4,p,x,7691297u);r4=p;}
{u32 t=7693232u,p=r4-4;ST(u32,4,p,7691305u,7691300u);r4=p;pc=t;goto out;}
L755c29:steps+=4;
r6=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7691278u;goto out_flags;}goto L755c0e;}
L755c32:steps+=1;
ST(u32,4,(12u+r5),r6,7691314u);
L755c35:steps+=6;
{u32 x=LD(u32,4,(20u+r5),7691317u),p=r4-4;ST(u32,4,p,x,7691317u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7691320u),p=r4-4;ST(u32,4,p,x,7691320u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7691323u),p=r4-4;ST(u32,4,p,x,7691323u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7691326u),p=r4-4;ST(u32,4,p,x,7691326u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7691329u),p=r4-4;ST(u32,4,p,x,7691329u);r4=p;}
{u32 t=LD(u32,4,(7963276u),7691332u),p=r4-4;ST(u32,4,p,7691338u,7691332u);r4=p;pc=t;goto out;}
L755c4a:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L755c57;
L755c50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7691344u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7691350u,7691345u);r4=p;pc=t;goto out;}
L755c56:steps+=1;
{u32 x=LD(u32,4,r4,7691350u);r4+=4;r1=x;}
L755c57:steps+=1;
r0=r7;
L755c59:steps+=7;
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,7691356u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7691357u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7691358u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7691359u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7691369u,7691364u);r4=p;pc=t;goto out;}
L755c69:steps+=2;
r4=r5;r5=LD(u32,4,r4,7691369u);r4+=4;
{pc=LD(u32,4,r4,7691370u);r4+=4;goto out;}
L755c6b:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7691371u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7691377u),p=r4-4;ST(u32,4,p,x,7691377u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7691388u,7691383u);r4=p;pc=t;goto out;}
L755c7c:steps+=9;
{u32 x=LD(u32,4,(36u+r5),7691388u),p=r4-4;ST(u32,4,p,x,7691388u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(32u+r5),7691394u),p=r4-4;ST(u32,4,p,x,7691394u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7691397u),p=r4-4;ST(u32,4,p,x,7691397u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7691400u),p=r4-4;ST(u32,4,p,x,7691400u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7691403u),p=r4-4;ST(u32,4,p,x,7691403u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7691406u),p=r4-4;ST(u32,4,p,x,7691406u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7691409u),p=r4-4;ST(u32,4,p,x,7691409u);r4=p;}
{u32 t=7690931u,p=r4-4;ST(u32,4,p,7691417u,7691412u);r4=p;pc=t;goto out;}
L755c99:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7691420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755ca9;
L755ca2:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7691426u);
{u32 x=LD(u32,4,(112u+r1),7691429u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7691429u);}
L755ca9:steps+=2;
r4=r5;r5=LD(u32,4,r4,7691433u);r4+=4;
{pc=LD(u32,4,r4,7691434u);r4+=4;goto out;}
L755cab:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7691438u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7691439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7691440u);r4=p;}
r6=LD(u32,4,(32u+r4),7691441u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7691447u);r4=p;}
r7=LD(u32,4,(8538712u),7691448u);
ST(u32,4,(20u+r4),r5,7691454u);
ST(u32,4,(16u+r4),r5,7691458u);
ST(u32,4,(24u+r4),r5,7691462u);
goto L755cce;
L755ccc:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L755cce:steps+=2;
{u32 x=LD(u16,2,(0u+r6),7691470u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7691468u;goto out_flags;}goto L755ccc;}
L755cd4:steps+=3;
r0=LD(u16,2,(0u+r6),7691476u);
{u32 x=r0,y=(97u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755d13;
L755cdc:steps+=2;
{u32 x=r0,y=(114u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755d0c;
L755ce1:steps+=2;
{u32 x=r0,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755d05;
L755ce6:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7691499u,7691494u);r4=p;pc=t;goto out;}
L755ceb:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7691499u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7691500u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7691501u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7691502u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7691503u);r4=p;}
ST(u32,4,(0u+r0),22u,7691504u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7691515u,7691510u);r4=p;pc=t;goto out;}
L755cfb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L755cfe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L755f2f;
L755d05:steps+=2;
r3=769u;
goto L755d18;
L755d0c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L755d1b;
L755d13:steps+=1;
r3=265u;
L755d18:steps+=1;
{u32 x=r7,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L755d1b:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u16,2,(0u+r6),7691552u);
{u32 x=((r0>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755ede;
L755d2c:steps+=1;
r2=16384u;
L755d31:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755e59;
L755d39:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L755ddf;
L755d45:steps+=1;
if(zf)goto L755dcc;
L755d4b:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755e4b;
L755d54:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755db2;
L755d59:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755da5;
L755d5c:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755d94;
L755d61:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755d89;
L755d66:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7691494u;goto out_flags;}goto L755ce6;}
L755d6f:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7691631u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755e45;
L755d79:steps+=3;
ST(u32,4,(16u+r4),1u,7691641u);
{u32 x=r3,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755e4b;
L755d89:steps+=2;
{u32 x=r3,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755e4b;
L755d94:steps+=2;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755e45;
L755d9d:steps+=2;
{u32 x=r3,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755e4b;
L755da5:steps+=2;
ST(u32,4,(24u+r4),1u,7691685u);
goto L755e45;
L755db2:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755e45;
L755dbb:steps+=5;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L755e4b;
L755dcc:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7691724u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755e45;
L755dd2:steps+=3;
ST(u32,4,(16u+r4),1u,7691730u);
{u32 x=r3,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755e4b;
L755ddf:steps+=2;
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755e3c;
L755de4:steps+=2;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755e2d;
L755de9:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755e1b;
L755dec:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755e05;
L755df1:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7691494u;goto out_flags;}goto L755ce6;}
L755dfa:steps+=2;
{u32 x=((r3>>0)&65535u),y=(49152u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755e45;
L755e01:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755e4b;
L755e05:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7691781u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755e45;
L755e0b:steps+=3;
ST(u32,4,(20u+r4),1u,7691787u);
{u32 x=r7,y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L755e4b;
L755e1b:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7691803u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755e45;
L755e21:steps+=3;
ST(u32,4,(20u+r4),1u,7691809u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L755e4b;
L755e2d:steps+=2;
{u32 x=((r3>>0)&65535u),y=(49152u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755e45;
L755e34:steps+=2;
{u32 x=r3,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755e4b;
L755e3c:steps+=3;
r0=4096u;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755e49;
L755e45:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L755e4b;
L755e49:steps+=1;
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L755e4b:steps+=5;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u16,2,(0u+r6),7691853u);
{u32 x=((r0>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7691569u;goto out_flags;}goto L755d31;}
L755e59:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7691865u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755ede;
L755e5f:steps+=1;
goto L755e63;
L755e61:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L755e63:steps+=2;
{u32 x=LD(u16,2,(0u+r6),7691875u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7691873u;goto out_flags;}goto L755e61;}
L755e69:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7691881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7691883u);r4=p;}
{u32 x=7975136u,p=r4-4;ST(u32,4,p,x,7691884u);r4=p;}
{u32 t=7741850u,p=r4-4;ST(u32,4,p,7691894u,7691889u);r4=p;pc=t;goto out;}
L755e76:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7691494u;goto out_flags;}goto L755ce6;}
L755e81:steps+=4;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7975148u,p=r4-4;ST(u32,4,p,x,7691908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7691913u);r4=p;}
{u32 t=7741705u,p=r4-4;ST(u32,4,p,7691919u,7691914u);r4=p;pc=t;goto out;}
L755e8f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7691921u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7691922u);r4+=4;r1=x;}
if(!zf)goto L755ea0;
L755e95:steps+=3;
{u32 x=r6,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755ede;
L755ea0:steps+=3;
{u32 x=7975160u,p=r4-4;ST(u32,4,p,x,7691936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7691941u);r4=p;}
{u32 t=7741705u,p=r4-4;ST(u32,4,p,7691947u,7691942u);r4=p;pc=t;goto out;}
L755eab:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7691949u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7691950u);r4+=4;r1=x;}
if(!zf)goto L755ebc;
L755eb1:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755ede;
L755ebc:steps+=3;
{u32 x=7975180u,p=r4-4;ST(u32,4,p,x,7691964u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7691969u);r4=p;}
{u32 t=7741705u,p=r4-4;ST(u32,4,p,7691975u,7691970u);r4=p;pc=t;goto out;}
L755ec7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7691977u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7691978u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7691494u;goto out_flags;}goto L755ce6;}
L755ed1:steps+=3;
{u32 x=r6,y=(14u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L755ede;
L755edc:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L755ede:steps+=2;
{u32 x=LD(u16,2,(0u+r6),7691998u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7691996u;goto out_flags;}goto L755edc;}
L755ee4:steps+=2;
{u32 x=LD(u16,2,(0u+r6),7692004u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7691494u;goto out_flags;}goto L755ce6;}
L755eed:steps+=7;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,7692013u);r4=p;}
{u32 x=LD(u32,4,(44u+r4),7692018u),p=r4-4;ST(u32,4,p,x,7692018u);r4=p;}
r0=(44u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7692026u);r4=p;}
{u32 x=LD(u32,4,(44u+r4),7692027u),p=r4-4;ST(u32,4,p,x,7692027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7692031u);r4=p;}
{u32 t=7741404u,p=r4-4;ST(u32,4,p,7692037u,7692032u);r4=p;pc=t;goto out;}
L755f05:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7691518u;goto out_flags;}goto L755cfe;}
L755f10:steps+=9;
r0=LD(u32,4,(44u+r4),7692048u);
{u32 x=LD(u32,4,(8536048u),7692052u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8536048u),z,7692052u);}
r1=LD(u32,4,(36u+r4),7692058u);
ST(u32,4,(12u+r0),r7,7692062u);
ST(u32,4,(4u+r0),r5,7692065u);
ST(u32,4,(0u+r0),r5,7692068u);
ST(u32,4,(8u+r0),r5,7692070u);
ST(u32,4,(28u+r0),r5,7692073u);
ST(u32,4,(16u+r0),r1,7692076u);
L755f2f:steps+=6;
{u32 x=LD(u32,4,r4,7692079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7692080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7692081u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7692082u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7692086u);r4+=4;goto out;}
L755f37:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7692087u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7692090u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7692091u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692092u);r4=p;}
r6=LD(u32,4,(8u+r5),7692093u);
{u32 x=LD(u8,1,(12u+r6),7692096u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7692100u);r4=p;}
r3=8476656u;
if(!zf)goto L7560c0;
L755f50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692112u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7692118u,7692113u);r4=p;pc=t;goto out;}
L755f56:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7692121u);r4+=4;r1=x;}
if(zf)goto L755f8a;
L755f5c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692124u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7692130u,7692125u);r4=p;pc=t;goto out;}
L755f62:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7692133u);r4+=4;r1=x;}
if(zf)goto L755f8a;
L755f68:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692136u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7692142u,7692137u);r4=p;pc=t;goto out;}
L755f6e:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692145u);r4=p;}
r7=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7692158u,7692153u);r4=p;pc=t;goto out;}
L755f7e:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7692164u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7692166u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7692167u);r4+=4;r1=x;}
goto L755f8c;
L755f8a:steps+=1;
r0=r3;
L755f8c:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7692172u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755fe0;
L755f92:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7692178u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7692178u);}
if(sf)goto L755fa1;
L755f97:steps+=5;
r1=LD(u32,4,(0u+r6),7692183u);
r0=LD(u8,1,(0u+r1),7692185u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7692189u);
goto L755fa8;
L755fa1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692193u);r4=p;}
{u32 t=7639211u,p=r4-4;ST(u32,4,p,7692199u,7692194u);r4=p;pc=t;goto out;}
L755fa7:steps+=1;
{u32 x=LD(u32,4,r4,7692199u);r4+=4;r1=x;}
L755fa8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755fb6;
L755fad:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
goto L7560d9;
L755fb6:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7692214u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7692214u);}
ST(u8,1,(8u+r5),((r0>>0)&255u),7692217u);
if(sf)goto L755fc8;
L755fbe:steps+=5;
r1=LD(u32,4,(0u+r6),7692222u);
r0=LD(u8,1,(0u+r1),7692224u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7692228u);
goto L755fcf;
L755fc8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692232u);r4=p;}
{u32 t=7639211u,p=r4-4;ST(u32,4,p,7692238u,7692233u);r4=p;pc=t;goto out;}
L755fce:steps+=1;
{u32 x=LD(u32,4,r4,7692238u);r4+=4;r1=x;}
L755fcf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7692205u;goto out_flags;}goto L755fad;}
L755fd4:steps+=1;
ST(u8,1,(9u+r5),((r0>>0)&255u),7692244u);
L755fd7:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(8u+r5),7692247u)))<<0)&65535u);
goto L7560d9;
L755fe0:steps+=2;
{u32 x=LD(u8,1,(12u+r6),7692256u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7560c0;
L755fea:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692266u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7692272u,7692267u);r4=p;pc=t;goto out;}
L755ff0:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7692275u);r4+=4;r1=x;}
if(zf)goto L756024;
L755ff6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692278u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7692284u,7692279u);r4=p;pc=t;goto out;}
L755ffc:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7692287u);r4+=4;r1=x;}
if(zf)goto L756024;
L756002:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692290u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7692296u,7692291u);r4=p;pc=t;goto out;}
L756008:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692299u);r4=p;}
r7=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7692312u,7692307u);r4=p;pc=t;goto out;}
L756018:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7692318u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7692320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7692321u);r4+=4;r1=x;}
goto L756026;
L756024:steps+=1;
r0=r3;
L756026:steps+=2;
{u32 x=LD(u8,1,(4u+r0),7692326u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7560c0;
L756030:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r6),7692339u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7692339u);}
if(sf)goto L756042;
L756038:steps+=5;
r1=LD(u32,4,(0u+r6),7692344u);
r0=LD(u8,1,(0u+r1),7692346u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7692350u);
goto L756049;
L756042:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692354u);r4=p;}
{u32 t=7639211u,p=r4-4;ST(u32,4,p,7692360u,7692355u);r4=p;pc=t;goto out;}
L756048:steps+=1;
{u32 x=LD(u32,4,r4,7692360u);r4+=4;r1=x;}
L756049:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7692205u;goto out_flags;}goto L755fad;}
L756052:steps+=4;
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),7692370u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7692376u);r4=p;}
{u32 t=7578083u,p=r4-4;ST(u32,4,p,7692382u,7692377u);r4=p;pc=t;goto out;}
L75605e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7692384u);r4+=4;r1=x;}
if(zf)goto L756096;
L756063:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7692387u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7692387u);}
if(sf)goto L756072;
L756068:steps+=5;
r1=LD(u32,4,(0u+r6),7692392u);
r0=LD(u8,1,(0u+r1),7692394u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7692398u);
goto L756079;
L756072:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692402u);r4=p;}
{u32 t=7639211u,p=r4-4;ST(u32,4,p,7692408u,7692403u);r4=p;pc=t;goto out;}
L756078:steps+=1;
{u32 x=LD(u32,4,r4,7692408u);r4+=4;r1=x;}
L756079:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756090;
L75607e:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967292u+r5),7692414u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7692419u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,7692425u,7692420u);r4=p;pc=t;goto out;}
L756089:steps+=3;
{u32 x=LD(u32,4,r4,7692425u);r4+=4;r1=x;}
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
goto L7560d8;
L756090:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7692432u);r4=p;}
ST(u8,1,(4294967293u+r5),((r0>>0)&255u),7692434u);
{u32 x=LD(u32,4,r4,7692437u);r4+=4;r7=x;}
L756096:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7692438u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7692442u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7692446u);r4=p;}
{u32 t=7675979u,p=r4-4;ST(u32,4,p,7692452u,7692447u);r4=p;pc=t;goto out;}
L7560a4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7692247u;goto out_flags;}goto L755fd7;}
L7560b0:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7692469u,7692464u);r4=p;pc=t;goto out;}
L7560b5:steps+=2;
ST(u32,4,(0u+r0),42u,7692469u);
{if(steps>=X->end){pc=7692205u;goto out_flags;}goto L755fad;}
L7560c0:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7692480u),y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7692480u);}
if(sf)goto L7560d2;
L7560c6:steps+=5;
r1=LD(u32,4,(0u+r6),7692486u);
r0=LD(u16,2,(0u+r1),7692488u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7692494u);
goto L7560d9;
L7560d2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692498u);r4=p;}
{u32 t=7741903u,p=r4-4;ST(u32,4,p,7692504u,7692499u);r4=p;pc=t;goto out;}
L7560d8:steps+=1;
{u32 x=LD(u32,4,r4,7692504u);r4+=4;r1=x;}
L7560d9:steps+=5;
{u32 x=LD(u32,4,r4,7692505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7692506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7692507u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7692508u);r4+=4;
{pc=LD(u32,4,r4,7692509u);r4+=4;goto out;}
L75612e:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7692590u);
ST(u32,4,(4294967292u+r5),4294967294u,7692593u);
{u32 t=7692615u,p=r4-4;ST(u32,4,p,7692605u,7692600u);r4=p;pc=t;goto out;}
L75613d:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967268u+r5),7692605u)))<<0)&65535u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7692614u,7692609u);r4=p;pc=t;goto out;}
L756146:steps+=1;
{pc=LD(u32,4,r4,7692614u);r4+=4;goto out;}
L756147:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7692615u),p=r4-4;ST(u32,4,p,x,7692615u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7692623u,7692618u);r4=p;pc=t;goto out;}
L75614f:steps+=2;
{u32 x=LD(u32,4,r4,7692623u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7692624u);r4+=4;goto out;}
L756156:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7692630u);r4=p;}
r7=LD(u32,4,(8u+r4),7692631u);
r0=LD(u32,4,(0u+r7),7692635u);
{u32 x=LD(u32,4,(0u+r0),7692637u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75618f;
L756165:steps+=2;
{u32 x=LD(u32,4,(16u+r0),7692645u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75618f;
L75616b:steps+=3;
r0=LD(u32,4,(20u+r0),7692651u);
{u32 x=r0,y=(429065504u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75618a;
L756175:steps+=2;
{u32 x=r0,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75618a;
L75617c:steps+=2;
{u32 x=r0,y=(429065506u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75618a;
L756183:steps+=2;
{u32 x=r0,y=(26820608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75618f;
L75618a:steps+=1;
{u32 t=7632939u,p=r4-4;ST(u32,4,p,7692687u,7692682u);r4=p;pc=t;goto out;}
L75618f:steps+=3;
{u32 x=LD(u8,1,(8538728u),7692687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692694u);r4=p;}
if(zf)goto L7561bb;
L756199:steps+=2;
{u32 x=LD(u32,4,(8538724u),7692697u),p=r4-4;ST(u32,4,p,x,7692697u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7692708u,7692703u);r4=p;pc=t;goto out;}
L7561a4:steps+=4;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7692712u);r4+=4;r1=x;}
if(zf)goto L7561bb;
L7561ab:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692715u);r4=p;}
{u32 t=7693148u,p=r4-4;ST(u32,4,p,7692721u,7692716u);r4=p;pc=t;goto out;}
L7561b1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7692723u);r4+=4;r1=x;}
if(zf)goto L7561bb;
L7561b6:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7692726u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7692729u,7692727u);r4=p;pc=t;goto out;}
L7561b9:steps+=1;
goto L7561bd;
L7561bb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7561bd:steps+=3;
{u32 x=LD(u32,4,r4,7692733u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7692734u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7692735u);r4+=8;goto out;}
L7561c2:steps+=2;
{u32 x=7692630u,p=r4-4;ST(u32,4,p,x,7692738u);r4=p;}
{u32 t=LD(u32,4,(7963028u),7692743u),p=r4-4;ST(u32,4,p,7692749u,7692743u);r4=p;pc=t;goto out;}
L7561cd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7692749u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7692755u,7692750u);r4=p;pc=t;goto out;}
L7561d3:steps+=5;
ST(u32,4,(8538724u),r0,7692755u);
{u32 x=LD(u32,4,r4,7692760u);r4+=4;r1=x;}
ST(u8,1,(8538728u),1u,7692761u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7692770u);r4+=4;goto out;}
L7561e3:steps+=2;
{u32 x=LD(u8,1,(8538728u),7692771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756206;
L7561ec:steps+=2;
{u32 x=LD(u32,4,(8538724u),7692780u),p=r4-4;ST(u32,4,p,x,7692780u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7692791u,7692786u);r4=p;pc=t;goto out;}
L7561f7:steps+=3;
{u32 x=LD(u32,4,r4,7692791u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7692792u);r4=p;}
{u32 t=LD(u32,4,(7963028u),7692793u),p=r4-4;ST(u32,4,p,7692799u,7692793u);r4=p;pc=t;goto out;}
L7561ff:steps+=1;
ST(u8,1,(8538728u),0u,7692799u);
L756206:steps+=1;
{pc=LD(u32,4,r4,7692806u);r4+=4;goto out;}
L756210:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7692816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7692822u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7692823u);r4=p;}
r0=LD(u32,4,(12u+r5),7692824u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7692830u);
r0=LD(u32,4,(8u+r5),7692833u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7692836u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7692837u),p=r4-4;ST(u32,4,p,x,7692837u);r4=p;}
r1=LD(u32,4,(16u+r5),7692840u);
r5=LD(u32,4,(4294967292u+r5),7692843u);
{u32 t=7674512u,p=r4-4;ST(u32,4,p,7692851u,7692846u);r4=p;pc=t;goto out;}
L756233:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7692851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7692852u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7692855u,7692853u);r4=p;pc=t;goto out;}
L756237:steps+=9;
{u32 x=LD(u32,4,r4,7692855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7692856u);r4+=4;r6=x;}
r3=r5;
{u32 x=LD(u32,4,r4,7692859u);r4+=4;r5=x;}
r1=LD(u32,4,(16u+r5),7692860u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7692863u);r4=p;}
r5=r3;
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75624f;
L75624a:steps+=1;
r1=2u;
L75624f:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7692879u);r4=p;}
{u32 t=7674512u,p=r4-4;ST(u32,4,p,7692885u,7692880u);r4=p;pc=t;goto out;}
L756255:steps+=5;
{u32 x=LD(u32,4,r4,7692885u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7692886u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7692887u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7692888u);r4+=4;
{pc=LD(u32,4,r4,7692889u);r4+=16;goto out;}
L75625c:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7692892u);r4=p;}
r5=r4;
{u32 x=r4,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r7,7692898u);
r7=LD(u32,4,(8u+r5),7692901u);
r1=LD(u32,4,(12u+r5),7692904u);
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
X->fpc=7692910u;X->fault=2;goto fault;
L756272:steps+=1;
goto L75627c;
L75627c:steps+=1;
X->fpc=7692924u;X->fault=2;goto fault;
L756280:steps+=1;
X->fpc=7692928u;X->fault=2;goto fault;
L756285:steps+=1;
X->fpc=7692933u;X->fault=2;goto fault;
L75628a:steps+=1;
X->fpc=7692938u;X->fault=2;goto fault;
L75628f:steps+=1;
X->fpc=7692943u;X->fault=2;goto fault;
L756294:steps+=1;
X->fpc=7692948u;X->fault=2;goto fault;
L756299:steps+=1;
X->fpc=7692953u;X->fault=2;goto fault;
L75629e:steps+=1;
X->fpc=7692958u;X->fault=2;goto fault;
L7562a3:steps+=3;
r7=(128u+r7);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7692924u;goto out_flags;}goto L75627c;}
L7562ac:steps+=4;
r7=LD(u32,4,(4294967292u+r5),7692972u);
r4=r5;
{u32 x=LD(u32,4,r4,7692977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7692978u);r4+=4;goto out;}
L7562b3:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7692979u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r7,7692985u);
r0=LD(u32,4,(8u+r5),7692988u);
r2=(u32)((i32)r0>>31);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75630d;
L7562d1:steps+=6;
r1=LD(u32,4,(16u+r5),7693009u);
r2=r1;
{u32 x=r2,y=(127u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967284u+r5),r2,7693017u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7562f2;
L7562e0:steps+=4;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7693026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693027u);r4=p;}
{u32 t=7692892u,p=r4-4;ST(u32,4,p,7693033u,7693028u);r4=p;pc=t;goto out;}
L7562e9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7693036u);
r2=LD(u32,4,(4294967284u+r5),7693039u);
L7562f2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75633b;
L7562f6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(16u+r5),7693046u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r0,7693051u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(4294967288u+r5),7693056u);
r1=LD(u32,4,(4294967284u+r5),7693059u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7693062u;if(X->exec(X->cpu,107,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 7693062u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7693064u);
goto L75633b;
L75630d:steps+=16;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967280u+r5),r7,7693074u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r5),7693079u);
r1=LD(u32,4,(4294967280u+r5),7693082u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7693085u;if(X->exec(X->cpu,107,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 7693085u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4294967280u+r5),7693087u);
r1=LD(u32,4,(8u+r5),7693090u);
r2=LD(u32,4,(16u+r5),7693093u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7693100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7693101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7693103u);r4=p;}
{u32 t=7692979u,p=r4-4;ST(u32,4,p,7693109u,7693104u);r4=p;pc=t;goto out;}
L756335:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7693112u);
L75633b:steps+=4;
r7=LD(u32,4,(4294967292u+r5),7693115u);
r4=r5;
{u32 x=LD(u32,4,r4,7693120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7693121u);r4+=4;goto out;}
L756342:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r4),7693125u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75634e;
L75634c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75634e:steps+=1;
{pc=LD(u32,4,r4,7693134u);r4+=4;goto out;}
L75634f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r4),7693138u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75635b;
L756359:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75635b:steps+=1;
{pc=LD(u32,4,r4,7693147u);r4+=4;goto out;}
L75635c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r4),7693151u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756368;
L756366:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756368:steps+=1;
{pc=LD(u32,4,r4,7693160u);r4+=4;goto out;}
L756369:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7693161u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7693167u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7693174u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7693177u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693182u);r4=p;}
{u32 x=4100u,p=r4-4;ST(u32,4,p,x,7693183u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7693188u),p=r4-4;ST(u32,4,p,x,7693188u);r4=p;}
ST(u8,1,(4294967290u+r5),0u,7693191u);
{u32 t=LD(u32,4,(7963144u),7693195u),p=r4-4;ST(u32,4,p,7693201u,7693195u);r4=p;pc=t;goto out;}
L756391:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75639a;
L756395:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7563a4;
L75639a:steps+=3;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693213u);r4=p;}
{u32 t=7556991u,p=r4-4;ST(u32,4,p,7693219u,7693214u);r4=p;pc=t;goto out;}
L7563a3:steps+=1;
{u32 x=LD(u32,4,r4,7693219u);r4+=4;r1=x;}
L7563a4:steps+=3;
r1=LD(u32,4,(4294967292u+r5),7693220u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7693230u,7693225u);r4=p;pc=t;goto out;}
L7563ae:steps+=2;
r4=r5;r5=LD(u32,4,r4,7693230u);r4+=4;
{pc=LD(u32,4,r4,7693231u);r4+=4;goto out;}
L7563b0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7693232u);r4=p;}
r5=r4;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7693238u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7693245u);
r0=LD(u32,4,(16u+r5),7693248u);
r1=LD(u32,4,(24u+r5),7693251u);
ST(u32,4,(4294967256u+r5),r0,7693254u);
r0=LD(u32,4,(20u+r5),7693257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7693260u);r4=p;}
ST(u32,4,(4294967248u+r5),r0,7693261u);
r0=LD(u32,4,(0u+r0),7693264u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693266u);r4=p;}
ST(u32,4,(4294967260u+r5),r0,7693267u);
r0=LD(u32,4,(8u+r5),7693270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693273u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7693276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r1,7693279u);
ST(u32,4,(4294967264u+r5),r7,7693282u);
ST(u32,4,(4294967252u+r5),r7,7693285u);
if(zf)goto L75654d;
L7563ee:steps+=5;
r6=LD(u32,4,(7963264u),7693294u);
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7693303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693304u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7693307u,7693305u);r4=p;pc=t;goto out;}
L7563fb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(7962988u),7693309u);
if(zf)goto L756463;
L756405:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7693317u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756463;
L75640b:steps+=4;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693326u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7693327u),p=r4-4;ST(u32,4,p,x,7693327u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7693332u,7693330u);r4=p;pc=t;goto out;}
L756414:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756463;
L756418:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7693336u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756463;
L75641e:steps+=4;
r6=LD(u32,4,(4294967260u+r5),7693342u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),1u,7693348u);
if(!zf)goto L756439;
L75642d:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),7693357u),p=r4-4;ST(u32,4,p,x,7693357u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7693365u,7693360u);r4=p;pc=t;goto out;}
L756435:steps+=3;
r6=r0;
{u32 x=LD(u32,4,r4,7693367u);r4+=4;r1=x;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L756439:steps+=1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75643b:steps+=1;
if(((sf^of)|zf))goto L756498;
L75643d:steps+=2;
{u32 x=r6,y=(2147483632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L756498;
L756445:steps+=3;
r0=(8u+r6+(r6<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75647f;
L756450:steps+=1;
{u32 t=7685904u,p=r4-4;ST(u32,4,p,7693397u,7693392u);r4=p;pc=t;goto out;}
L756455:steps+=3;
r0=r4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756493;
L75645b:steps+=2;
ST(u32,4,(0u+r0),52428u,7693403u);
goto L756490;
L756463:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693412u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7693413u),p=r4-4;ST(u32,4,p,x,7693413u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),7693416u),p=r4-4;ST(u32,4,p,x,7693416u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7693419u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7693421u),p=r4-4;ST(u32,4,p,x,7693421u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7693426u,7693424u);r4=p;pc=t;goto out;}
L756472:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7693371u;goto out_flags;}goto L75643b;}
L756478:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L756550;
L75647f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693439u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7693445u,7693440u);r4=p;pc=t;goto out;}
L756485:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7693447u);r4+=4;r1=x;}
if(zf)goto L756493;
L75648a:steps+=1;
ST(u32,4,(0u+r0),56797u,7693450u);
L756490:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756493:steps+=2;
ST(u32,4,(4294967268u+r5),r0,7693459u);
goto L75649b;
L756498:steps+=1;
ST(u32,4,(4294967268u+r5),r7,7693464u);
L75649b:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7693467u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7693432u;goto out_flags;}goto L756478;}
L7564a0:steps+=5;
r0=(0u+r6+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693476u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7693477u),p=r4-4;ST(u32,4,p,x,7693477u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7693485u,7693480u);r4=p;pc=t;goto out;}
L7564ad:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693488u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7693489u),p=r4-4;ST(u32,4,p,x,7693489u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7693492u),p=r4-4;ST(u32,4,p,x,7693492u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),7693495u),p=r4-4;ST(u32,4,p,x,7693495u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7693498u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7693500u),p=r4-4;ST(u32,4,p,x,7693500u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7693505u,7693503u);r4=p;pc=t;goto out;}
L7564c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756544;
L7564c5:steps+=3;
r3=LD(u32,4,(4294967244u+r5),7693509u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7564e9;
L7564cc:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693516u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693517u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7693518u),p=r4-4;ST(u32,4,p,x,7693518u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7693521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693522u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7693523u),p=r4-4;ST(u32,4,p,x,7693523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693526u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7693527u),p=r4-4;ST(u32,4,p,x,7693527u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7693530u),p=r4-4;ST(u32,4,p,7693536u,7693530u);r4=p;pc=t;goto out;}
L7564e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756544;
L7564e4:steps+=2;
ST(u32,4,(4294967264u+r5),r3,7693540u);
goto L756544;
L7564e9:steps+=3;
{u32 x=LD(u32,4,(4294967252u+r5),7693545u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(7963072u),7693548u);
if(!zf)goto L756508;
L7564f4:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693558u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693560u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7693561u),p=r4-4;ST(u32,4,p,x,7693561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693564u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7693565u),p=r4-4;ST(u32,4,p,x,7693565u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7693570u,7693568u);r4=p;pc=t;goto out;}
L756502:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756544;
L756508:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693576u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7693577u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7693584u,7693579u);r4=p;pc=t;goto out;}
L756510:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7693586u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7693587u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7693588u);
if(zf)goto L756544;
L756519:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693597u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7693598u),p=r4-4;ST(u32,4,p,x,7693598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7693601u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7693602u),p=r4-4;ST(u32,4,p,x,7693602u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7693607u,7693605u);r4=p;pc=t;goto out;}
L756527:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756539;
L75652b:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7693611u),p=r4-4;ST(u32,4,p,x,7693611u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7693619u,7693614u);r4=p;pc=t;goto out;}
L756533:steps+=3;
{u32 x=LD(u32,4,r4,7693619u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r7,7693620u);
goto L756544;
L756539:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7693625u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756544;
L75653f:steps+=2;
r1=LD(u32,4,(4294967248u+r5),7693631u);
ST(u32,4,(0u+r1),r0,7693634u);
L756544:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7693636u),p=r4-4;ST(u32,4,p,x,7693636u);r4=p;}
{u32 t=7592978u,p=r4-4;ST(u32,4,p,7693644u,7693639u);r4=p;pc=t;goto out;}
L75654c:steps+=1;
{u32 x=LD(u32,4,r4,7693644u);r4+=4;r1=x;}
L75654d:steps+=1;
r0=LD(u32,4,(4294967264u+r5),7693645u);
L756550:steps+=7;
r4=(4294967232u+r5);
{u32 x=LD(u32,4,r4,7693651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7693652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7693653u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7693654u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7693664u,7693659u);r4=p;pc=t;goto out;}
L756560:steps+=2;
r4=r5;r5=LD(u32,4,r4,7693664u);r4+=4;
{pc=LD(u32,4,r4,7693665u);r4+=4;goto out;}
L756570:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693680u);r4=p;}
r0=LD(u32,4,(20u+r4),7693681u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7565a1;
L756579:steps+=15;
r1=LD(u32,4,(16u+r4),7693689u);
r0=LD(u32,4,(12u+r4),7693693u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7693699u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7693699u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(8u+r4),7693703u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7693707u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7693707u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7693713u;if(X->exec(X->cpu,0,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7693713u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7693721u;if(X->exec(X->cpu,0,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7693721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L7565e8;
L7565a1:steps+=4;
r1=r0;
r3=LD(u32,4,(16u+r4),7693731u);
r2=LD(u32,4,(12u+r4),7693735u);
r0=LD(u32,4,(8u+r4),7693739u);
L7565af:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7693745u;if(X->exec(X->cpu,11,897648164864ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7693745u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7693749u;if(X->exec(X->cpu,11,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7693749u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7693743u;goto out_flags;}goto L7565af;}
L7565bb:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7693755u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7693755u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7693759u;if(X->exec(X->cpu,0,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7693759u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(16u+r4),7693765u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7693769u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7693769u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L7565dd;
L7565cf:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r4),7693775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7565dd;
L7565d5:steps+=1;
if(cf)goto L7565e6;
L7565d7:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r4),7693783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7565e6;
L7565dd:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),7693790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),7693794u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7565e6:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7565e8:steps+=12;
{u32 x=r0,y=(LD(u32,4,(8u+r4),7693800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r4),7693804u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
r2=r3;
r3=r1;
r1=r0;
r0=r6;
{u32 x=LD(u32,4,r4,7693825u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7693826u);r4+=20;goto out;}
L756605:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7693829u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693835u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7693836u),p=r4-4;ST(u32,4,p,x,7693836u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7693847u,7693842u);r4=p;pc=t;goto out;}
L756617:steps+=4;
r6=LD(u32,4,(8u+r5),7693847u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7693850u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693853u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,7693859u,7693854u);r4=p;pc=t;goto out;}
L756623:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L756634;
L756628:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u8,1,(0u+r6),7693865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693868u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7693874u,7693869u);r4=p;pc=t;goto out;}
L756632:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L756634:steps+=2;
{u32 x=LD(u32,4,r4,7693876u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7693864u;goto out_flags;}goto L756628;}
L756637:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7693879u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7693882u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,7693888u,7693883u);r4=p;pc=t;goto out;}
L756640:steps+=3;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7693891u);r4+=4;r1=x;}
if(!zf)goto L756648;
L756646:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L756648:steps+=7;
r1=LD(u32,4,(4294967280u+r5),7693896u);
r1=LD(u32,4,(188u+r1),7693899u);
r1=LD(u32,4,(0u+r1),7693905u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7693907u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7693909u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),7693911u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75665a:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7693914u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),7693916u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7693920u)))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7693914u;goto out_flags;}goto L75665a;}
L756667:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),7693927u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7693930u);r4+=4;r6=x;}
if(zf)goto L756674;
L75666d:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7693933u);
{u32 x=LD(u32,4,(112u+r0),7693936u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7693936u);}
L756674:steps+=2;
r4=r5;r5=LD(u32,4,r4,7693940u);r4+=4;
{pc=LD(u32,4,r4,7693941u);r4+=4;goto out;}
L756676:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7693942u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7693948u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7693949u),p=r4-4;ST(u32,4,p,x,7693949u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7693960u,7693955u);r4=p;pc=t;goto out;}
L756688:steps+=5;
r0=LD(u32,4,(8u+r5),7693960u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7693963u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967280u+r5),7693967u);
if(zf)goto L7566a9;
L756694:steps+=3;
r2=LD(u32,4,(188u+r6),7693972u);
r2=LD(u32,4,(0u+r2),7693978u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7693980u)))<<0)&255u);
L75669e:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7566a9;
L7566a2:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7693987u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7693982u;goto out_flags;}goto L75669e;}
L7566a9:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7693993u)))<<0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7566e6;
L7566b0:steps+=1;
goto L7566bd;
L7566b2:steps+=2;
{u32 x=((r1>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7566c3;
L7566b7:steps+=2;
{u32 x=((r1>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7566c3;
L7566bc:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7566bd:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7694013u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7694002u;goto out_flags;}goto L7566b2;}
L7566c3:steps+=1;
r2=r0;
L7566c5:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7694022u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7694021u;goto out_flags;}goto L7566c5;}
L7566cb:steps+=7;
r1=LD(u32,4,(188u+r6),7694027u);
r1=LD(u32,4,(0u+r1),7694033u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694035u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7694036u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r1),7694038u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7694040u);r4+=4;r3=x;}
if(!zf)goto L7566dc;
L7566db:steps+=1;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7566dc:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7694044u)))<<0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7694050u);
if(!zf){if(steps>=X->end){pc=7694044u;goto out_flags;}goto L7566dc;}
L7566e6:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),7694054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7694058u);r4+=4;r6=x;}
if(zf)goto L7566f4;
L7566ed:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7694061u);
{u32 x=LD(u32,4,(112u+r0),7694064u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7694064u);}
L7566f4:steps+=2;
r4=r5;r5=LD(u32,4,r4,7694068u);r4+=4;
{pc=LD(u32,4,r4,7694069u);r4+=4;goto out;}
L7566f6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7694070u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7694070u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),7694072u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7694076u;if(X->exec(X->cpu,24,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7694076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7694078u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7694078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L756709;
L756705:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7694088u);r4+=4;goto out;}
L756709:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7694091u);r4+=4;goto out;}
L75670c:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7694092u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7694095u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7694096u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7694097u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(20u+r5),7694101u),p=r4-4;ST(u32,4,p,x,7694101u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7694104u),p=r4-4;ST(u32,4,p,x,7694104u);r4=p;}
if(zf)goto L756736;
L75671d:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7694112u);r4=p;}
{u32 t=7742209u,p=r4-4;ST(u32,4,p,7694118u,7694113u);r4=p;pc=t;goto out;}
L756726:steps+=6;
r1=LD(u32,4,(4294967288u+r5),7694118u);
r0=LD(u32,4,(12u+r5),7694121u);
ST(u32,4,(0u+r0),r1,7694124u);
r1=LD(u32,4,(4294967292u+r5),7694126u);
ST(u32,4,(4u+r0),r1,7694129u);
goto L756747;
L756736:steps+=3;
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7694137u);r4=p;}
{u32 t=7742580u,p=r4-4;ST(u32,4,p,7694143u,7694138u);r4=p;pc=t;goto out;}
L75673f:steps+=3;
r0=LD(u32,4,(12u+r5),7694143u);
r1=LD(u32,4,(8u+r5),7694146u);
ST(u32,4,(0u+r0),r1,7694149u);
L756747:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7694154u);r4+=4;
{pc=LD(u32,4,r4,7694155u);r4+=4;goto out;}
L75674c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7694156u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7694158u),p=r4-4;ST(u32,4,p,x,7694158u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7694162u),p=r4-4;ST(u32,4,p,x,7694162u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7694166u),p=r4-4;ST(u32,4,p,x,7694166u);r4=p;}
{u32 t=7694092u,p=r4-4;ST(u32,4,p,7694175u,7694170u);r4=p;pc=t;goto out;}
L75675f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7694178u);r4+=4;goto out;}
L756763:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694181u);r4=p;}
r6=r0;
if(zf)goto L75677e;
L75676a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694186u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7694192u,7694187u);r4=p;pc=t;goto out;}
L756770:steps+=6;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7694193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694194u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694197u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,7694203u,7694198u);r4=p;pc=t;goto out;}
L75677b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75677e:steps+=2;
{u32 x=LD(u32,4,r4,7694206u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7694207u);r4+=4;goto out;}
L756780:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7694208u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7694210u),p=r4-4;ST(u32,4,p,x,7694210u);r4=p;}
{u32 t=7693829u,p=r4-4;ST(u32,4,p,7694219u,7694214u);r4=p;pc=t;goto out;}
L75678b:steps+=3;
{u32 x=LD(u32,4,r4,7694219u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7694220u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7694221u);r4+=4;goto out;}
L75678e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7694222u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7694224u),p=r4-4;ST(u32,4,p,x,7694224u);r4=p;}
{u32 t=7693942u,p=r4-4;ST(u32,4,p,7694233u,7694228u);r4=p;pc=t;goto out;}
L756799:steps+=3;
{u32 x=LD(u32,4,r4,7694233u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7694234u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7694235u);r4+=4;goto out;}
L75679c:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7694236u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7694244u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7694245u),p=r4-4;ST(u32,4,p,x,7694245u);r4=p;}
r1=(4294967280u+r5);
r3=r0;
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7694258u,7694253u);r4=p;pc=t;goto out;}
L7567b2:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7567e3;
L7567b8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7694269u,7694264u);r4=p;pc=t;goto out;}
L7567bd:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7694269u);r4=p;}
L7567bf:steps+=8;
{u32 x=LD(u32,4,r4,7694271u);r4+=4;r7=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694276u);r4=p;}
ST(u32,4,(0u+r0),r7,7694277u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7694284u,7694279u);r4=p;pc=t;goto out;}
L7567cc:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7694287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7567dc;
L7567d5:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7694293u);
{u32 x=LD(u32,4,(112u+r0),7694296u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7694296u);}
L7567dc:steps+=2;
r0=r7;
goto L756904;
L7567e3:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7694307u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7694264u;goto out_flags;}goto L7567b8;}
L7567e8:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7694312u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7567f2;
L7567ed:steps+=2;
r0=LD(u32,4,(12u+r5),7694317u);
goto L7567f4;
L7567f2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7567f4:steps+=3;
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7694327u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L756805;
L7567fc:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7694337u,7694332u);r4=p;pc=t;goto out;}
L756801:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7694337u);r4=p;}
{if(steps>=X->end){pc=7694271u;goto out_flags;}goto L7567bf;}
L756805:steps+=2;
{u32 x=LD(u8,1,(24u+r5),7694341u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756829;
L75680b:steps+=11;
r2=LD(u32,4,(20u+r5),7694347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),7694352u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r2),7694360u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 t=7694179u,p=r4-4;ST(u32,4,p,7694377u,7694372u);r4=p;pc=t;goto out;}
L756829:steps+=4;
r7=LD(u32,4,(20u+r5),7694377u);
{u32 x=LD(u32,4,(0u+r7),7694380u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L756839;
L756833:steps+=2;
ST(u8,1,(0u+r3),45u,7694387u);
r6=(1u+r3);
L756839:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7694393u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L756857;
L75683f:steps+=9;
r0=(1u+r6);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7694402u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),7694404u);
r6=r0;
r0=LD(u32,4,(4294967280u+r5),7694408u);
r0=LD(u32,4,(188u+r0),7694411u);
r0=LD(u32,4,(0u+r0),7694417u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7694419u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),7694421u);
L756857:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(24u+r5),7694425u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),7694431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7694436u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75686f;
L75686a:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L756874;
L75686f:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(8u+r5),7694449u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L756874:steps+=4;
{u32 x=7975196u,p=r4-4;ST(u32,4,p,x,7694452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694458u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7694464u,7694459u);r4=p;pc=t;goto out;}
L756880:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756896;
L756889:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694473u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694477u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7694483u,7694478u);r4=p;pc=t;goto out;}
L756893:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L756896:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7694486u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(2u+r6);
if(zf)goto L7568a1;
L75689e:steps+=1;
ST(u8,1,(0u+r6),69u,7694494u);
L7568a1:steps+=4;
r0=LD(u32,4,(12u+r7),7694497u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r0),7694501u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7568d8;
L7568aa:steps+=3;
r0=LD(u32,4,(4u+r7),7694506u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L7568b5;
L7568b0:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r6),45u,7694514u);
L7568b5:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7568c5;
L7568bb:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7694524u);r4=p;}
{u32 x=LD(u32,4,r4,7694526u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7694527u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7694527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r6),7694529u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,7694529u);}
r0=r2;
L7568c5:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7568d5;
L7568cb:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7694540u);r4=p;}
{u32 x=LD(u32,4,r4,7694542u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7694543u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7694543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r6),7694545u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,7694545u);}
r0=r2;
L7568d5:steps+=1;
{u32 x=LD(u8,1,(1u+r6),7694549u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1u+r6),z,7694549u);}
L7568d8:steps+=2;
{u32 x=LD(u8,1,(8538820u),7694552u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7568f5;
L7568e1:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7694561u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7568f5;
L7568e6:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7694566u);r4=p;}
r0=(1u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7694571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7694572u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,7694578u,7694573u);r4=p;pc=t;goto out;}
L7568f2:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7568f5:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7694581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756902;
L7568fb:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7694587u);
{u32 x=LD(u32,4,(112u+r0),7694590u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7694590u);}
L756902:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756904:steps+=5;
{u32 x=LD(u32,4,r4,7694596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7694597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7694598u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7694599u);r4+=4;
{pc=LD(u32,4,r4,7694600u);r4+=4;goto out;}
L756909:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7694601u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7694607u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7694614u);
r0=LD(u32,4,(8u+r5),7694617u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7694622u);r4=p;}
r7=LD(u32,4,(12u+r5),7694623u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7694626u);r4=p;}
{u32 x=LD(u32,4,r4,7694628u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694629u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7694633u);r4=p;}
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7694637u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7694638u),p=r4-4;ST(u32,4,p,x,7694638u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7694641u),p=r4-4;ST(u32,4,p,x,7694641u);r4=p;}
{u32 t=7743202u,p=r4-4;ST(u32,4,p,7694648u,7694643u);r4=p;pc=t;goto out;}
L756938:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756959;
L756941:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7694662u,7694657u);r4=p;pc=t;goto out;}
L756946:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694663u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694665u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694666u);r4=p;}
ST(u32,4,(0u+r0),r6,7694667u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7694674u,7694669u);r4=p;pc=t;goto out;}
L756952:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7569c8;
L756959:steps+=3;
r0=LD(u32,4,(16u+r5),7694681u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7694657u;goto out_flags;}goto L756941;}
L756960:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r5),7694691u);
if(!zf)goto L75696d;
L756968:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L756981;
L75696d:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7694703u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756981:steps+=15;
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7694724u);r4=p;}
r1=(1u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7694728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7694729u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7694732u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7694750u);r4=p;}
{u32 t=7742826u,p=r4-4;ST(u32,4,p,7694756u,7694751u);r4=p;pc=t;goto out;}
L7569a4:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7569af;
L7569ab:steps+=2;
ST(u8,1,(0u+r7),((r3>>0)&255u),7694763u);
goto L7569c8;
L7569af:steps+=9;
{u32 x=LD(u32,4,(28u+r5),7694767u),p=r4-4;ST(u32,4,p,x,7694767u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7694774u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7694775u),p=r4-4;ST(u32,4,p,x,7694775u);r4=p;}
r0=r7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694780u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7694781u),p=r4-4;ST(u32,4,p,x,7694781u);r4=p;}
{u32 t=7694236u,p=r4-4;ST(u32,4,p,7694789u,7694784u);r4=p;pc=t;goto out;}
L7569c5:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7569c8:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7694792u);
{u32 x=LD(u32,4,r4,7694795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7694796u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7694799u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7694805u,7694800u);r4=p;pc=t;goto out;}
L7569d5:steps+=2;
r4=r5;r5=LD(u32,4,r4,7694805u);r4+=4;
{pc=LD(u32,4,r4,7694806u);r4+=4;goto out;}
L7569d7:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7694807u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7694810u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7694812u),p=r4-4;ST(u32,4,p,x,7694812u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7694815u),p=r4-4;ST(u32,4,p,x,7694815u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7694818u),p=r4-4;ST(u32,4,p,x,7694818u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7694821u),p=r4-4;ST(u32,4,p,x,7694821u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7694824u),p=r4-4;ST(u32,4,p,x,7694824u);r4=p;}
{u32 t=7694601u,p=r4-4;ST(u32,4,p,7694832u,7694827u);r4=p;pc=t;goto out;}
L7569f0:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7694835u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7694836u);r4+=4;goto out;}
L7569f5:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7694837u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7694843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7694844u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7694845u),p=r4-4;ST(u32,4,p,x,7694845u);r4=p;}
r1=(4294967260u+r5);
ST(u32,4,(4294967276u+r5),1023u,7694851u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),48u,7694860u);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7694872u,7694867u);r4=p;pc=t;goto out;}
L756a18:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7694872u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L756a20;
L756a1d:steps+=1;
ST(u32,4,(20u+r5),r7,7694877u);
L756a20:steps+=3;
r6=LD(u32,4,(12u+r5),7694880u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756a52;
L756a27:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7694892u,7694887u);r4=p;pc=t;goto out;}
L756a2c:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7694892u);r4=p;}
L756a2e:steps+=8;
{u32 x=LD(u32,4,r4,7694894u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7694895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7694896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7694897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7694898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7694899u);r4=p;}
ST(u32,4,(0u+r0),r6,7694900u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7694907u,7694902u);r4=p;pc=t;goto out;}
L756a3b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967272u+r5),7694910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756a4b;
L756a44:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7694916u);
{u32 x=LD(u32,4,(112u+r0),7694919u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7694919u);}
L756a4b:steps+=2;
r0=r6;
goto L756d62;
L756a52:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7694930u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7694887u;goto out_flags;}goto L756a27;}
L756a57:steps+=5;
r0=LD(u32,4,(20u+r5),7694935u);
{u32 x=r0,y=(11u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7694941u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,7694944u);
if(!(cf|zf))goto L756a6e;
L756a65:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7694954u,7694949u);r4=p;pc=t;goto out;}
L756a6a:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7694954u);r4=p;}
{if(steps>=X->end){pc=7694894u;goto out_flags;}goto L756a2e;}
L756a6e:steps+=12;
r7=LD(u32,4,(8u+r5),7694958u);
r0=LD(u32,4,(0u+r7),7694961u);
ST(u32,4,(4294967284u+r5),r0,7694963u);
r0=LD(u32,4,(4u+r7),7694966u);
r1=r0;
{u32 k=(20u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=2047u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7694979u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756b20;
L756a90:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756b20;
L756a98:steps+=3;
r0=LD(u32,4,(16u+r5),7695000u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756aa4;
L756aa0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L756aa7;
L756aa4:steps+=1;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756aa7:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7695015u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7695017u),p=r4-4;ST(u32,4,p,x,7695017u);r4=p;}
r3=(2u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7695024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7695025u);r4=p;}
{u32 t=7694807u,p=r4-4;ST(u32,4,p,7695031u,7695026u);r4=p;pc=t;goto out;}
L756ab7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756ad7;
L756abe:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7695038u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,7695042u);
if(zf)goto L756d61;
L756acb:steps+=3;
r1=LD(u32,4,(4294967268u+r5),7695051u);
{u32 x=LD(u32,4,(112u+r1),7695054u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7695054u);}
goto L756d61;
L756ad7:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7695063u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756ae0;
L756adc:steps+=2;
ST(u8,1,(0u+r6),45u,7695068u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L756ae0:steps+=12;
ST(u8,1,(0u+r6),48u,7695072u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r5),7695076u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,7695080u);r4=p;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7695091u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7695094u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,7695100u,7695095u);r4=p;pc=t;goto out;}
L756afc:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7695102u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7695103u);r4+=4;r1=x;}
if(zf)goto L756d52;
L756b06:steps+=8;
{u32 x=LD(u32,4,(24u+r5),7695110u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r1>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(112u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7695125u);
ST(u8,1,(3u+r0),0u,7695127u);
goto L756d52;
L756b20:steps+=4;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L756b2f;
L756b2b:steps+=2;
ST(u8,1,(0u+r6),45u,7695147u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L756b2f:steps+=20;
r3=LD(u32,4,(24u+r5),7695151u);
ST(u8,1,(0u+r6),48u,7695154u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7695169u);
r1=LD(u32,4,(4u+r7),7695171u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(2146435072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(39u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L756b80;
L756b5f:steps+=7;
ST(u8,1,(0u+r6),48u,7695199u);
r1=LD(u32,4,(4u+r7),7695202u);
r0=LD(u32,4,(0u+r7),7695205u);
{u32 x=r1,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L756b77;
L756b72:steps+=2;
ST(u32,4,(4294967276u+r5),r2,7695218u);
goto L756b84;
L756b77:steps+=2;
ST(u32,4,(4294967276u+r5),1022u,7695223u);
goto L756b84;
L756b80:steps+=2;
ST(u8,1,(0u+r6),49u,7695232u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L756b84:steps+=5;
r0=r6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),7695239u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,7695242u);
if(!zf)goto L756b93;
L756b8f:steps+=2;
ST(u8,1,(0u+r0),((r2>>0)&255u),7695247u);
goto L756ba2;
L756b93:steps+=5;
r1=LD(u32,4,(4294967260u+r5),7695251u);
r1=LD(u32,4,(188u+r1),7695254u);
r1=LD(u32,4,(0u+r1),7695260u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7695262u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7695264u);
L756ba2:steps+=5;
r1=LD(u32,4,(4u+r7),7695266u);
r0=LD(u32,4,(0u+r7),7695269u);
{u32 x=r1,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967288u+r5),r1,7695277u);
if(!(cf|zf))goto L756bba;
L756bb2:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L756c6f;
L756bba:steps+=2;
ST(u32,4,(4294967284u+r5),r2,7695290u);
ST(u32,4,(4294967288u+r5),983040u,7695293u);
L756bc4:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7695300u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L756c17;
L756bca:steps+=7;
r2=LD(u32,4,(4u+r7),7695306u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),7695309u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),7695312u);
r1=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r5),7695314u));
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7695318u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7743568u,p=r4-4;ST(u32,4,p,7695332u,7695327u);r4=p;pc=t;goto out;}
L756be4:steps+=4;
{u32 x=((r0>>0)&65535u),y=(48u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(57u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L756bf3;
L756bf1:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756bf3:steps+=12;
r1=LD(u32,4,(4294967288u+r5),7695347u);
{u32 x=LD(u32,4,(4294967292u+r5),7695350u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7695350u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7695354u);
r0=LD(u32,4,(4294967284u+r5),7695356u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7695359u;if(X->exec(X->cpu,108,73014444032ull,347892350976ull,17179869188ull)){X->fault=3;*X->steps=steps;return 7695359u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),7695367u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7695367u);}
{u32 x=LD(u16,2,(4294967292u+r5),7695370u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,7695375u);
ST(u32,4,(4294967288u+r5),r1,7695378u);
if(!(sf^of)){if(steps>=X->end){pc=7695300u;goto out_flags;}goto L756bc4;}
L756c17:steps+=2;
{u32 x=LD(u16,2,(4294967292u+r5),7695383u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L756c6f;
L756c1e:steps+=7;
r2=LD(u32,4,(4u+r7),7695390u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),7695393u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),7695396u);
r1=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r5),7695398u));
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7695402u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7743568u,p=r4-4;ST(u32,4,p,7695416u,7695411u);r4=p;pc=t;goto out;}
L756c38:steps+=2;
{u32 x=((r0>>0)&65535u),y=(8u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L756c6f;
L756c3e:steps+=1;
r0=(4294967295u+r6);
L756c41:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7695425u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(102u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756c4d;
L756c48:steps+=2;
{u32 x=((r1>>0)&255u),y=(70u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756c53;
L756c4d:steps+=3;
ST(u8,1,(0u+r0),48u,7695437u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7695425u;goto out_flags;}goto L756c41;}
L756c53:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r5),7695443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756c6c;
L756c58:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7695448u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756c66;
L756c5f:steps+=3;
{u32 x=((r3>>0)&255u),y=(58u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r3>>0)&255u),7695458u);
goto L756c6f;
L756c66:steps+=3;
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7695464u);
goto L756c6f;
L756c6c:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r0),7695468u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r0),z,7695468u);}
L756c6f:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7695471u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L756c86;
L756c75:steps+=4;
{u32 x=LD(u32,4,(20u+r5),7695477u),p=r4-4;ST(u32,4,p,x,7695477u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7695480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7695482u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7695488u,7695483u);r4=p;pc=t;goto out;}
L756c80:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r5),7695491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L756c86:steps+=3;
r0=LD(u32,4,(12u+r5),7695494u);
{u32 x=LD(u8,1,(0u+r0),7695497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756c90;
L756c8e:steps+=1;
r6=r0;
L756c90:steps+=11;
{u32 x=LD(u32,4,(24u+r5),7695504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(52u))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(112u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7695519u);
r0=LD(u32,4,(0u+r7),7695521u);
r2=LD(u32,4,(4u+r7),7695523u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7743568u,p=r4-4;ST(u32,4,p,7695532u,7695527u);r4=p;pc=t;goto out;}
L756cac:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(2047u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),7695541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7695544u);r4=p;}
{u32 x=LD(u32,4,r4,7695545u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L756cca;
L756cbe:steps+=1;
if(!((sf^of)|zf))goto L756cc4;
L756cc0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L756cca;
L756cc4:steps+=3;
ST(u8,1,(0u+r6),43u,7695556u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L756cd4;
L756cca:steps+=5;
ST(u8,1,(0u+r6),45u,7695562u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L756cd4:steps+=4;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
ST(u8,1,(0u+r6),48u,7695576u);
if((sf^of))goto L756d01;
L756cdd:steps+=2;
r1=1000u;
if(!((sf^of)|zf))goto L756ce8;
L756ce4:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L756d01;
L756ce8:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7695592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7695593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7695594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695595u);r4=p;}
{u32 t=7743344u,p=r4-4;ST(u32,4,p,7695601u,7695596u);r4=p;pc=t;goto out;}
L756cf1:steps+=8;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7695603u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r2,7695608u);
r0=r1;
r2=r3;
if(!zf)goto L756d0c;
L756d01:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L756d23;
L756d05:steps+=1;
if(!((sf^of)|zf))goto L756d0c;
L756d07:steps+=2;
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L756d23;
L756d0c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7695628u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7695630u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7695632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695633u);r4=p;}
{u32 t=7743344u,p=r4-4;ST(u32,4,p,7695639u,7695634u);r4=p;pc=t;goto out;}
L756d17:steps+=6;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7695641u);
ST(u32,4,(4294967280u+r5),r2,7695643u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r2=r3;
L756d23:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756d32;
L756d27:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L756d4a;
L756d2b:steps+=1;
if(!((sf^of)|zf))goto L756d32;
L756d2d:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L756d4a;
L756d32:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7695666u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7695668u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7695670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695671u);r4=p;}
{u32 t=7743344u,p=r4-4;ST(u32,4,p,7695677u,7695672u);r4=p;pc=t;goto out;}
L756d3d:steps+=6;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7695679u);
ST(u32,4,(4294967280u+r5),r2,7695681u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
ST(u32,4,(4294967280u+r5),r3,7695687u);
L756d4a:steps+=3;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7695692u);
ST(u8,1,(1u+r6),0u,7695694u);
L756d52:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7695698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756d5f;
L756d58:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7695704u);
{u32 x=LD(u32,4,(112u+r0),7695707u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7695707u);}
L756d5f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756d61:steps+=1;
{u32 x=LD(u32,4,r4,7695713u);r4+=4;r3=x;}
L756d62:steps+=4;
{u32 x=LD(u32,4,r4,7695714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7695715u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7695716u);r4+=4;
{pc=LD(u32,4,r4,7695717u);r4+=4;goto out;}
L756d84:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7695748u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7695754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7695755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7695756u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7695757u),p=r4-4;ST(u32,4,p,x,7695757u);r4=p;}
r3=r0;
r6=LD(u32,4,(4u+r3),7695762u);
r7=r1;
r1=(4294967280u+r5);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7695776u,7695771u);r4=p;pc=t;goto out;}
L756da0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756dd1;
L756da4:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7695785u,7695780u);r4=p;pc=t;goto out;}
L756da9:steps+=10;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7695785u);r4=p;}
{u32 x=LD(u32,4,r4,7695787u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7695788u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7695796u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7695802u,7695797u);r4=p;pc=t;goto out;}
L756dba:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7695805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756dca;
L756dc3:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7695811u);
{u32 x=LD(u32,4,(112u+r0),7695814u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7695814u);}
L756dca:steps+=2;
r0=r6;
goto L756e74;
L756dd1:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7695825u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7695780u;goto out_flags;}goto L756da4;}
L756dd7:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7695831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756df5;
L756ddd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),7695837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756df5;
L756de2:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r3),7695844u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),48u,7695854u);
ST(u8,1,(1u+r0),0u,7695857u);
L756df5:steps+=3;
{u32 x=LD(u32,4,(0u+r3),7695861u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf)goto L756e02;
L756dfc:steps+=2;
ST(u8,1,(0u+r7),45u,7695868u);
r6=(1u+r7);
L756e02:steps+=5;
r0=LD(u32,4,(4u+r3),7695874u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L756e19;
L756e0c:steps+=2;
r0=r6;
{u32 t=7694179u,p=r4-4;ST(u32,4,p,7695891u,7695886u);r4=p;pc=t;goto out;}
L756e13:steps+=3;
ST(u8,1,(0u+r6),48u,7695891u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L756e1b;
L756e19:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L756e1b:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7695899u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L756e65;
L756e21:steps+=2;
r0=r6;
{u32 t=7694179u,p=r4-4;ST(u32,4,p,7695912u,7695907u);r4=p;pc=t;goto out;}
L756e28:steps+=9;
r0=LD(u32,4,(4294967280u+r5),7695912u);
r0=LD(u32,4,(188u+r0),7695915u);
r0=LD(u32,4,(0u+r0),7695921u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7695923u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),7695925u);
r3=LD(u32,4,(4u+r3),7695927u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L756e65;
L756e3f:steps+=3;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(16u+r5),7695937u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756e4c;
L756e47:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7695943u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L756e4f;
L756e4c:steps+=1;
ST(u32,4,(12u+r5),r3,7695948u);
L756e4f:steps+=3;
r7=LD(u32,4,(12u+r5),7695951u);
r0=r6;
{u32 t=7694179u,p=r4-4;ST(u32,4,p,7695961u,7695956u);r4=p;pc=t;goto out;}
L756e59:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7695961u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7695962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7695964u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7695970u,7695965u);r4=p;pc=t;goto out;}
L756e62:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L756e65:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7695973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756e72;
L756e6b:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7695979u);
{u32 x=LD(u32,4,(112u+r0),7695982u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7695982u);}
L756e72:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756e74:steps+=5;
{u32 x=LD(u32,4,r4,7695988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7695989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7695990u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7695991u);r4+=4;
{pc=LD(u32,4,r4,7695992u);r4+=4;goto out;}
L756e79:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7695993u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7695999u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7696006u);
r0=LD(u32,4,(8u+r5),7696009u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7696014u);r4=p;}
r7=LD(u32,4,(12u+r5),7696015u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7696018u);r4=p;}
{u32 x=LD(u32,4,r4,7696020u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696021u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7696025u);r4=p;}
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7696029u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7696030u),p=r4-4;ST(u32,4,p,x,7696030u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7696033u),p=r4-4;ST(u32,4,p,x,7696033u);r4=p;}
{u32 t=7743202u,p=r4-4;ST(u32,4,p,7696040u,7696035u);r4=p;pc=t;goto out;}
L756ea8:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756ec9;
L756eb1:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7696054u,7696049u);r4=p;pc=t;goto out;}
L756eb6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696054u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696055u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696057u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696058u);r4=p;}
ST(u32,4,(0u+r0),r6,7696059u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7696066u,7696061u);r4=p;pc=t;goto out;}
L756ec2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L756f23;
L756ec9:steps+=3;
r0=LD(u32,4,(16u+r5),7696073u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7696049u;goto out_flags;}goto L756eb1;}
L756ed0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756ed9;
L756ed5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L756ee4;
L756ed9:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7696091u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L756ee4:steps+=13;
r6=LD(u32,4,(20u+r5),7696100u);
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7696106u);r4=p;}
r1=LD(u32,4,(4294967256u+r5),7696107u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7696112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7696113u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7696116u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7696125u);r4=p;}
{u32 t=7742826u,p=r4-4;ST(u32,4,p,7696131u,7696126u);r4=p;pc=t;goto out;}
L756f03:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756f0e;
L756f0a:steps+=2;
ST(u8,1,(0u+r7),((r3>>0)&255u),7696138u);
goto L756f23;
L756f0e:steps+=7;
{u32 x=LD(u32,4,(24u+r5),7696142u),p=r4-4;ST(u32,4,p,x,7696142u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696149u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7696150u),p=r4-4;ST(u32,4,p,x,7696150u);r4=p;}
r1=r7;
{u32 t=7695748u,p=r4-4;ST(u32,4,p,7696160u,7696155u);r4=p;pc=t;goto out;}
L756f20:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L756f23:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7696163u);
{u32 x=LD(u32,4,r4,7696166u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7696167u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7696170u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7696176u,7696171u);r4=p;pc=t;goto out;}
L756f30:steps+=2;
r4=r5;r5=LD(u32,4,r4,7696176u);r4+=4;
{pc=LD(u32,4,r4,7696177u);r4+=4;goto out;}
L756f4d:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7696205u);r4=p;}
r5=r4;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7696211u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7696218u);
r0=LD(u32,4,(8u+r5),7696221u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696225u);r4=p;}
r6=LD(u32,4,(12u+r5),7696226u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7696229u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7696230u);r4=p;}
{u32 x=LD(u32,4,r4,7696232u);r4+=4;r7=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7696233u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7696237u);r4=p;}
r1=(4294967248u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7696241u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7696242u),p=r4-4;ST(u32,4,p,x,7696242u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7696245u),p=r4-4;ST(u32,4,p,x,7696245u);r4=p;}
{u32 t=7743202u,p=r4-4;ST(u32,4,p,7696252u,7696247u);r4=p;pc=t;goto out;}
L756f7c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L756fa0;
L756f85:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7696266u,7696261u);r4=p;pc=t;goto out;}
L756f8a:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696270u);r4=p;}
ST(u32,4,(0u+r0),r7,7696271u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7696278u,7696273u);r4=p;pc=t;goto out;}
L756f96:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
goto L757036;
L756fa0:steps+=3;
r1=LD(u32,4,(16u+r5),7696288u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7696261u;goto out_flags;}goto L756f85;}
L756fa7:steps+=9;
r0=LD(u32,4,(4294967252u+r5),7696295u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,7696299u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967248u+r5),7696304u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r0+(r6<<0));
if(!zf)goto L756fc3;
L756fbf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L756fc5;
L756fc3:steps+=1;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L756fc5:steps+=6;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7696328u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7696329u),p=r4-4;ST(u32,4,p,x,7696329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7696332u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7696333u);r4=p;}
{u32 t=7742826u,p=r4-4;ST(u32,4,p,7696339u,7696334u);r4=p;pc=t;goto out;}
L756fd3:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L756fde;
L756fda:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),7696346u);
goto L757036;
L756fde:steps+=6;
r0=LD(u32,4,(4294967252u+r5),7696350u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7696354u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75701a;
L756fed:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r5),7696365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75701a;
L756ff2:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757000;
L756ff6:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7696374u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7696374u;goto out_flags;}goto L756ff6;}
L756ffd:steps+=1;
ST(u8,1,(4294967294u+r7),((r3>>0)&255u),7696381u);
L757000:steps+=7;
{u32 x=LD(u32,4,(28u+r5),7696384u),p=r4-4;ST(u32,4,p,x,7696384u);r4=p;}
r0=(4294967248u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7696390u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7696392u),p=r4-4;ST(u32,4,p,x,7696392u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(16u+r5),7696397u),p=r4-4;ST(u32,4,p,x,7696397u);r4=p;}
{u32 t=7695748u,p=r4-4;ST(u32,4,p,7696405u,7696400u);r4=p;pc=t;goto out;}
L757015:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L757036;
L75701a:steps+=9;
{u32 x=LD(u32,4,(28u+r5),7696410u),p=r4-4;ST(u32,4,p,x,7696410u);r4=p;}
r0=(4294967248u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7696416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7696418u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7696419u),p=r4-4;ST(u32,4,p,x,7696419u);r4=p;}
r0=r6;
{u32 x=LD(u32,4,(20u+r5),7696424u),p=r4-4;ST(u32,4,p,x,7696424u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7696427u),p=r4-4;ST(u32,4,p,x,7696427u);r4=p;}
{u32 t=7694236u,p=r4-4;ST(u32,4,p,7696435u,7696430u);r4=p;pc=t;goto out;}
L757033:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L757036:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7696438u);
{u32 x=LD(u32,4,r4,7696441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7696442u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7696445u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7696451u,7696446u);r4=p;pc=t;goto out;}
L757043:steps+=2;
r4=r5;r5=LD(u32,4,r4,7696451u);r4+=4;
{pc=LD(u32,4,r4,7696452u);r4+=4;goto out;}
L757063:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7696483u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),7696486u);
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7570cd;
L75706e:steps+=2;
{u32 x=r0,y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7570cd;
L757073:steps+=2;
{u32 x=r0,y=(102u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757091;
L757078:steps+=6;
{u32 x=LD(u32,4,(32u+r5),7696504u),p=r4-4;ST(u32,4,p,x,7696504u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7696507u),p=r4-4;ST(u32,4,p,x,7696507u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7696510u),p=r4-4;ST(u32,4,p,x,7696510u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7696513u),p=r4-4;ST(u32,4,p,x,7696513u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7696516u),p=r4-4;ST(u32,4,p,x,7696516u);r4=p;}
{u32 t=7695993u,p=r4-4;ST(u32,4,p,7696524u,7696519u);r4=p;pc=t;goto out;}
L75708c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7696527u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7696528u);r4+=4;goto out;}
L757091:steps+=2;
{u32 x=r0,y=(97u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7570b4;
L757096:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7570b4;
L75709b:steps+=7;
{u32 x=LD(u32,4,(32u+r5),7696539u),p=r4-4;ST(u32,4,p,x,7696539u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7696542u),p=r4-4;ST(u32,4,p,x,7696542u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7696545u),p=r4-4;ST(u32,4,p,x,7696545u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7696548u),p=r4-4;ST(u32,4,p,x,7696548u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7696551u),p=r4-4;ST(u32,4,p,x,7696551u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7696554u),p=r4-4;ST(u32,4,p,x,7696554u);r4=p;}
{u32 t=7696205u,p=r4-4;ST(u32,4,p,7696562u,7696557u);r4=p;pc=t;goto out;}
L7570b2:steps+=1;
goto L7570e4;
L7570b4:steps+=7;
{u32 x=LD(u32,4,(32u+r5),7696564u),p=r4-4;ST(u32,4,p,x,7696564u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7696567u),p=r4-4;ST(u32,4,p,x,7696567u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7696570u),p=r4-4;ST(u32,4,p,x,7696570u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7696573u),p=r4-4;ST(u32,4,p,x,7696573u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7696576u),p=r4-4;ST(u32,4,p,x,7696576u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7696579u),p=r4-4;ST(u32,4,p,x,7696579u);r4=p;}
{u32 t=7694837u,p=r4-4;ST(u32,4,p,7696587u,7696582u);r4=p;pc=t;goto out;}
L7570cb:steps+=1;
goto L7570e4;
L7570cd:steps+=7;
{u32 x=LD(u32,4,(32u+r5),7696589u),p=r4-4;ST(u32,4,p,x,7696589u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7696592u),p=r4-4;ST(u32,4,p,x,7696592u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7696595u),p=r4-4;ST(u32,4,p,x,7696595u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7696598u),p=r4-4;ST(u32,4,p,x,7696598u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7696601u),p=r4-4;ST(u32,4,p,x,7696601u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7696604u),p=r4-4;ST(u32,4,p,x,7696604u);r4=p;}
{u32 t=7694601u,p=r4-4;ST(u32,4,p,7696612u,7696607u);r4=p;pc=t;goto out;}
L7570e4:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7696615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7696616u);r4+=4;goto out;}
L7570e9:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7696617u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7696620u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7696622u),p=r4-4;ST(u32,4,p,x,7696622u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7696625u),p=r4-4;ST(u32,4,p,x,7696625u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7696628u),p=r4-4;ST(u32,4,p,x,7696628u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7696631u),p=r4-4;ST(u32,4,p,x,7696631u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7696634u),p=r4-4;ST(u32,4,p,x,7696634u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7696637u),p=r4-4;ST(u32,4,p,x,7696637u);r4=p;}
{u32 t=7696483u,p=r4-4;ST(u32,4,p,7696645u,7696640u);r4=p;pc=t;goto out;}
L757105:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7696648u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7696649u);r4+=4;goto out;}
L75710a:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696650u);r4=p;}
{u32 x=196608u,p=r4-4;ST(u32,4,p,x,7696651u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,7696656u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696663u);r4=p;}
{u32 t=7743599u,p=r4-4;ST(u32,4,p,7696669u,7696664u);r4=p;pc=t;goto out;}
L75711d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757131;
L757124:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696678u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696679u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696680u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7696686u,7696681u);r4=p;pc=t;goto out;}
L75712e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L757131:steps+=2;
{u32 x=LD(u32,4,r4,7696689u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7696690u);r4+=4;goto out;}
L757133:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7696691u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7696697u;if(X->exec(X->cpu,4,70239903134000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696703u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696706u;if(X->exec(X->cpu,4,70239903133992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696706u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696712u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696715u;if(X->exec(X->cpu,4,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696718u;if(X->exec(X->cpu,20,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696721u;if(X->exec(X->cpu,27,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696724u;if(X->exec(X->cpu,48,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696724u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696727u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696730u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696732u;if(X->exec(X->cpu,24,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7696735u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7696735u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L75716b;
L757166:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7696745u);r4+=4;
{pc=LD(u32,4,r4,7696746u);r4+=4;goto out;}
L75716b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7696749u);r4+=4;
{pc=LD(u32,4,r4,7696750u);r4+=4;goto out;}
L75716f:steps+=2;
{u32 x=7975252u,p=r4-4;ST(u32,4,p,x,7696751u);r4=p;}
{u32 t=LD(u32,4,(7962784u),7696756u),p=r4-4;ST(u32,4,p,7696762u,7696756u);r4=p;pc=t;goto out;}
L75717a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757193;
L75717e:steps+=3;
{u32 x=7975224u,p=r4-4;ST(u32,4,p,x,7696766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7696771u);r4=p;}
{u32 t=LD(u32,4,(7962944u),7696772u),p=r4-4;ST(u32,4,p,7696778u,7696772u);r4=p;pc=t;goto out;}
L75718a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757193;
L75718e:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7696782u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7696786u,7696784u);r4=p;pc=t;goto out;}
L757192:steps+=1;
{pc=LD(u32,4,r4,7696786u);r4+=4;goto out;}
L757193:steps+=1;
{if(steps>=X->end){pc=7696691u;goto out_flags;}goto L757133;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757198(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7696792u:goto L757198;
case 7696825u:goto L7571b9;
case 7696834u:goto L7571c2;
case 7696836u:goto L7571c4;
case 7696850u:goto L7571d2;
case 7696851u:goto L7571d3;
case 7696861u:goto L7571dd;
case 7696863u:goto L7571df;
case 7696875u:goto L7571eb;
case 7696878u:goto L7571ee;
case 7696883u:goto L7571f3;
case 7696888u:goto L7571f8;
case 7696902u:goto L757206;
case 7696906u:goto L75720a;
case 7696910u:goto L75720e;
case 7696915u:goto L757213;
case 7696920u:goto L757218;
case 7696939u:goto L75722b;
case 7696944u:goto L757230;
case 7696958u:goto L75723e;
case 7696961u:goto L757241;
case 7696962u:goto L757242;
case 7696977u:goto L757251;
case 7696984u:goto L757258;
case 7696993u:goto L757261;
case 7697000u:goto L757268;
case 7697005u:goto L75726d;
case 7697014u:goto L757276;
case 7697035u:goto L75728b;
case 7697041u:goto L757291;
case 7697049u:goto L757299;
case 7697058u:goto L7572a2;
case 7697066u:goto L7572aa;
case 7697068u:goto L7572ac;
case 7697090u:goto L7572c2;
case 7697104u:goto L7572d0;
case 7697116u:goto L7572dc;
case 7697141u:goto L7572f5;
case 7697148u:goto L7572fc;
case 7697153u:goto L757301;
case 7697162u:goto L75730a;
case 7697181u:goto L75731d;
case 7697187u:goto L757323;
case 7697189u:goto L757325;
case 7697196u:goto L75732c;
case 7697201u:goto L757331;
case 7697206u:goto L757336;
case 7697216u:goto L757340;
case 7697220u:goto L757344;
case 7697227u:goto L75734b;
case 7697234u:goto L757352;
case 7697238u:goto L757356;
case 7697248u:goto L757360;
case 7697260u:goto L75736c;
case 7697264u:goto L757370;
case 7697274u:goto L75737a;
case 7697278u:goto L75737e;
case 7697290u:goto L75738a;
case 7697294u:goto L75738e;
case 7697298u:goto L757392;
case 7697302u:goto L757396;
case 7697317u:goto L7573a5;
case 7697332u:goto L7573b4;
case 7697336u:goto L7573b8;
case 7697351u:goto L7573c7;
case 7697358u:goto L7573ce;
case 7697367u:goto L7573d7;
case 7697376u:goto L7573e0;
case 7697385u:goto L7573e9;
case 7697400u:goto L7573f8;
case 7697413u:goto L757405;
case 7697417u:goto L757409;
case 7697434u:goto L75741a;
case 7697444u:goto L757424;
case 7697454u:goto L75742e;
case 7697464u:goto L757438;
case 7697474u:goto L757442;
case 7697483u:goto L75744b;
case 7697490u:goto L757452;
case 7697497u:goto L757459;
case 7697506u:goto L757462;
case 7697515u:goto L75746b;
case 7697542u:goto L757486;
case 7697548u:goto L75748c;
case 7697553u:goto L757491;
case 7697557u:goto L757495;
case 7697569u:goto L7574a1;
case 7697579u:goto L7574ab;
case 7697584u:goto L7574b0;
case 7697591u:goto L7574b7;
case 7697596u:goto L7574bc;
case 7697604u:goto L7574c4;
case 7697608u:goto L7574c8;
case 7697616u:goto L7574d0;
case 7697620u:goto L7574d4;
case 7697627u:goto L7574db;
case 7697634u:goto L7574e2;
case 7697638u:goto L7574e6;
case 7697648u:goto L7574f0;
case 7697660u:goto L7574fc;
case 7697664u:goto L757500;
case 7697674u:goto L75750a;
case 7697680u:goto L757510;
case 7697692u:goto L75751c;
case 7697704u:goto L757528;
case 7697709u:goto L75752d;
case 7697721u:goto L757539;
case 7697732u:goto L757544;
case 7697741u:goto L75754d;
case 7697768u:goto L757568;
case 7697775u:goto L75756f;
case 7697784u:goto L757578;
case 7697796u:goto L757584;
case 7697801u:goto L757589;
case 7697805u:goto L75758d;
case 7697818u:goto L75759a;
case 7697833u:goto L7575a9;
case 7697842u:goto L7575b2;
case 7697854u:goto L7575be;
case 7697859u:goto L7575c3;
case 7697863u:goto L7575c7;
case 7697876u:goto L7575d4;
case 7697891u:goto L7575e3;
case 7697900u:goto L7575ec;
case 7697912u:goto L7575f8;
case 7697917u:goto L7575fd;
case 7697921u:goto L757601;
case 7697928u:goto L757608;
case 7697935u:goto L75760f;
case 7697944u:goto L757618;
case 7697956u:goto L757624;
case 7697968u:goto L757630;
case 7697980u:goto L75763c;
case 7697992u:goto L757648;
case 7698004u:goto L757654;
case 7698009u:goto L757659;
case 7698023u:goto L757667;
case 7698035u:goto L757673;
default:goto out_flags;}
L757198:steps+=3;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),7696794u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7696794u);}
{pc=LD(u32,4,r4,7696797u);r4+=4;goto out;}
L7571b9:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696825u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(4u+r6),7696828u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7571dd;
L7571c2:steps+=1;
goto L7571d3;
L7571c4:steps+=5;
r0=LD(u32,4,(12u+r6),7696836u);
r0=LD(u32,4,(0u+r0),7696839u);
{u32 x=LD(u32,4,(12u+r6),7696841u),p=r4-4;ST(u32,4,p,x,7696841u);r4=p;}
ST(u32,4,(8u+r6),r0,7696844u);
{u32 t=LD(u32,4,(4u+r6),7696847u),p=r4-4;ST(u32,4,p,7696850u,7696847u);r4=p;pc=t;goto out;}
L7571d2:steps+=1;
{u32 x=LD(u32,4,r4,7696850u);r4+=4;r1=x;}
L7571d3:steps+=4;
r0=LD(u32,4,(8u+r6),7696851u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7696856u);
if(!zf){if(steps>=X->end){pc=7696836u;goto out_flags;}goto L7571c4;}
L7571dd:steps+=2;
{u32 x=LD(u32,4,r4,7696861u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7696862u);r4+=4;goto out;}
L7571df:steps+=4;
r1=LD(u32,4,(8538764u),7696863u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7696869u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7571ee;
L7571eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7696877u);r4+=4;goto out;}
L7571ee:steps+=2;
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L757206;
L7571f3:steps+=2;
{u32 x=((r2>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L757206;
L7571f8:steps+=5;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7696895u);
{pc=LD(u32,4,r4,7696901u);r4+=4;goto out;}
L757206:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75722b;
L75720a:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7696875u;goto out_flags;}goto L7571eb;}
L75720e:steps+=2;
{u32 x=((r2>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75723e;
L757213:steps+=2;
{u32 x=((r2>>0)&255u),y=(80u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75723e;
L757218:steps+=6;
r2=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(4294967231u+r0+(r2<<0));
ST(u32,4,(8538764u),r1,7696931u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7696937u)))<<0)&255u);
L75722b:steps+=2;
{u32 x=((r2>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7696906u;goto out_flags;}goto L75720a;}
L757230:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7696944u)))<<0)&255u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r1,7696950u);
if(zf)goto L757241;
L75723e:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757241:steps+=1;
{pc=LD(u32,4,r4,7696961u);r4+=4;goto out;}
L757242:steps+=6;
r1=LD(u32,4,(8538764u),7696962u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7696968u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7696969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7696970u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7696971u);r4=p;}
r6=16384u;
L757251:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r1),7696979u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757261;
L757258:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(8538764u),r1,7696987u);
L757261:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7696993u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75726d;
L757268:steps+=2;
{u32 x=((r2>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7572dc;
L75726d:steps+=2;
{u32 x=((r2>>0)&255u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757539;
L757276:steps+=6;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7697017u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r1),7697023u));
{u32 x=r2,y=(66u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L757442;
L75728b:steps+=1;
if(zf)goto L757438;
L757291:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75742e;
L757299:steps+=2;
{u32 x=r2,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7573ce;
L7572a2:steps+=3;
r2=(1u+r1);
{u32 x=LD(u8,1,(0u+r2),7697061u),y=(80u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7572ac;
L7572aa:steps+=1;
r1=r2;
L7572ac:steps+=6;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7697069u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r1),7697075u));
{u32 x=r2,y=(4294967226u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75752d;
L7572c2:steps+=2;
r2=LD(u8,1,(7698054u+r2),7697090u);
{pc=LD(u32,4,(7698042u+(r2<<2)),7697097u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7572d0:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7697105u);
{if(steps>=X->end){pc=7696977u;goto out_flags;}goto L757251;}
L7572dc:steps+=8;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r1),7697116u));
{u32 x=r2,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=32768u;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r1,7697133u);
if(zf)goto L7572fc;
L7572f5:steps+=2;
{u32 x=r0,y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757301;
L7572fc:steps+=1;
{u32 x=r0,y=(4294959103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757301:steps+=2;
{u32 x=r2,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L757673;
L75730a:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=4294942719u;
r5=4294963199u;
r7=2048u;
if(zf)goto L757323;
L75731d:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757325;
L757323:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757325:steps+=3;
r1=r2;
{u32 x=r1,y=(24u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75736c;
L75732c:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757352;
L757331:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757340;
L757336:steps+=2;
r0=65535u;
goto L757673;
L757340:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75734b;
L757344:steps+=2;
{u32 x=r0,y=(4294967103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75737e;
L75734b:steps+=2;
{u32 x=r0,y=(4294961151u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75737e;
L757352:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757360;
L757356:steps+=3;
{u32 x=r0,y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75737e;
L757360:steps+=3;
{u32 x=r0,y=(4294965247u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75737e;
L75736c:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75737a;
L757370:steps+=3;
{u32 x=r0,y=(4294967167u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75737e;
L75737a:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75737e:steps+=3;
{u32 x=r2,y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L757673;
L75738a:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L7573b4;
L75738e:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L7573a5;
L757392:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7697206u;goto out_flags;}goto L757336;}
L757396:steps+=3;
{u32 x=r0,y=(4294966527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L7573a5:steps+=3;
{u32 x=r0,y=(4294965759u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L7573b4:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7573c7;
L7573b8:steps+=3;
{u32 x=r0,y=(4294966015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L7573c7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L7573ce:steps+=2;
{u32 x=r2,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7697206u;goto out_flags;}goto L757336;}
L7573d7:steps+=2;
{u32 x=r2,y=(53u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75746b;
L7573e0:steps+=2;
{u32 x=r2,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7697206u;goto out_flags;}goto L757336;}
L7573e9:steps+=3;
{u32 x=r0,y=(4294964479u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(36864u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L7573f8:steps+=5;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7697401u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7697407u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L757424;
L757405:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L757424;
L757409:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r0=(4294967249u+r1+(r0<<0));
ST(u32,4,(8538764u),r0,7697424u);
{u32 t=7696962u,p=r4-4;ST(u32,4,p,7697434u,7697429u);r4=p;pc=t;goto out;}
L75741a:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L757424:steps+=2;
r0=65535u;
goto L75752d;
L75742e:steps+=2;
r0=65534u;
goto L75752d;
L757438:steps+=2;
{u32 x=r0,y=(38912u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L757442:steps+=2;
{u32 x=r2,y=(67u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L757528;
L75744b:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L75751c;
L757452:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L757510;
L757459:steps+=2;
{u32 x=r2,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7697206u;goto out_flags;}goto L757336;}
L757462:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7697507u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L75746b:steps+=8;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r1),7697515u));
r6=32768u;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=4294963199u;
r7=2048u;
if(zf)goto L75748c;
L757486:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757491;
L75748c:steps+=1;
{u32 x=r0,y=(4294942719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757491:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7574a1;
L757495:steps+=3;
{u32 x=r0,y=(4294967039u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7574ab;
L7574a1:steps+=2;
{u32 x=r0,y=(4294966783u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7574ab:steps+=2;
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7574b7;
L7574b0:steps+=2;
{u32 x=r0,y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7574bc;
L7574b7:steps+=1;
{u32 x=r0,y=(4294959103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7574bc:steps+=3;
{u32 x=r2,y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L7574fc;
L7574c4:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L7574e2;
L7574c8:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7697206u;goto out_flags;}goto L757336;}
L7574d0:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7574db;
L7574d4:steps+=2;
{u32 x=r0,y=(4294967103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L7574db:steps+=2;
{u32 x=r0,y=(4294961151u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L7574e2:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7574f0;
L7574e6:steps+=3;
{u32 x=r0,y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L7574f0:steps+=3;
{u32 x=r0,y=(4294965247u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L7574fc:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75750a;
L757500:steps+=3;
{u32 x=r0,y=(4294967167u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L75750a:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L757510:steps+=3;
{u32 x=r0,y=(4294964991u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(37376u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L75751c:steps+=3;
{u32 x=r0,y=(4294964735u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(37120u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75752d;
L757528:steps+=1;
{u32 x=r0,y=(31744u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75752d:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7697710u);
goto L757673;
L757539:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7697721u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L757654;
L757544:steps+=2;
{u32 x=((r2>>0)&255u),y=(56u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L757654;
L75754d:steps+=7;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)(i32)(i8)(((r2>>0)&255u));
ST(u32,4,(8538764u),r1,7697745u);
r1=(4294967248u+r2);
{u32 x=r0,y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7697206u;goto out_flags;}goto L757336;}
L757568:steps+=1;
{pc=LD(u32,4,(7698066u+(r1<<2)),7697768u);if(steps>=X->end)goto out_flags;goto dispatch;}
L75756f:steps+=3;
r6=32768u;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757584;
L757578:steps+=3;
{u32 x=r0,y=(4294966015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757589;
L757584:steps+=1;
{u32 x=r0,y=(4294942719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757589:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75759a;
L75758d:steps+=3;
{u32 x=r0,y=(4294967167u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L75759a:steps+=3;
{u32 x=r0,y=(4294963199u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L7575a9:steps+=3;
r6=32768u;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7575be;
L7575b2:steps+=3;
{u32 x=r0,y=(4294966015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7575c3;
L7575be:steps+=1;
{u32 x=r0,y=(4294942719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7575c3:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7575d4;
L7575c7:steps+=3;
{u32 x=r0,y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L7575d4:steps+=3;
{u32 x=r0,y=(4294965247u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L7575e3:steps+=3;
r6=32768u;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7575f8;
L7575ec:steps+=3;
{u32 x=r0,y=(4294966015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7575fd;
L7575f8:steps+=1;
{u32 x=r0,y=(4294942719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7575fd:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757608;
L757601:steps+=2;
{u32 x=r0,y=(4294967103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L757608:steps+=2;
{u32 x=r0,y=(4294961151u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L75760f:steps+=3;
{u32 x=r0,y=(4294959103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L757618:steps+=3;
{u32 x=r0,y=(4294960127u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(24576u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L757624:steps+=3;
{u32 x=r0,y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L757630:steps+=3;
{u32 x=r0,y=(4294962175u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(26624u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L75763c:steps+=3;
{u32 x=r0,y=(4294964223u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(28672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L757648:steps+=3;
{u32 x=r0,y=(4294966271u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(30720u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757673;
L757654:steps+=2;
{u32 x=((r2>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757667;
L757659:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7698010u);
r0=65533u;
goto L757673;
L757667:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(65534u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757673:steps+=5;
{u32 x=LD(u32,4,r4,7698035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7698036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7698037u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7698038u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7698039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757742(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7698242u:goto L757742;
default:goto out_flags;}
L757742:steps+=3;
r0=LD(u32,4,(8538780u),7698242u);
{u32 x=r0,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7698252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f75774d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7698253u:goto L75774d;
default:goto out_flags;}
L75774d:steps+=3;
r0=LD(u32,4,(8538780u),7698253u);
{u32 x=r0,y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7698263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757758(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7698264u:goto L757758;
default:goto out_flags;}
L757758:steps+=3;
r0=LD(u32,4,(8538780u),7698264u);
{u32 x=r0,y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7698274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757771(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7698289u:goto L757771;
case 7698314u:goto L75778a;
case 7698336u:goto L7577a0;
case 7698338u:goto L7577a2;
case 7698339u:goto L7577a3;
case 7698360u:goto L7577b8;
case 7698363u:goto L7577bb;
case 7698366u:goto L7577be;
case 7698370u:goto L7577c2;
case 7698373u:goto L7577c5;
case 7698381u:goto L7577cd;
case 7698390u:goto L7577d6;
case 7698407u:goto L7577e7;
case 7698411u:goto L7577eb;
case 7698416u:goto L7577f0;
case 7698418u:goto L7577f2;
case 7698422u:goto L7577f6;
case 7698429u:goto L7577fd;
case 7698433u:goto L757801;
case 7698436u:goto L757804;
case 7698446u:goto L75780e;
case 7698450u:goto L757812;
case 7698455u:goto L757817;
case 7698465u:goto L757821;
case 7698466u:goto L757822;
case 7698502u:goto L757846;
case 7698780u:goto L75795c;
case 7698796u:goto L75796c;
case 7698801u:goto L757971;
case 7698899u:goto L7579d3;
case 7698912u:goto L7579e0;
case 7698921u:goto L7579e9;
case 7698928u:goto L7579f0;
case 7698932u:goto L7579f4;
case 7698938u:goto L7579fa;
case 7698943u:goto L7579ff;
case 7698946u:goto L757a02;
default:goto out_flags;}
L757771:steps+=3;
r0=LD(u32,4,(8538780u),7698289u);
{u32 x=r0,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7698299u);r4+=4;goto out;}
L75778a:steps+=6;
r0=LD(u32,4,(8538780u),7698314u);
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),7698323u);
r0=LD(u32,4,(7976624u+(r0<<2)),7698327u);
if(!zf)goto L7577a2;
L7577a0:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7577a2:steps+=1;
{pc=LD(u32,4,r4,7698338u);r4+=4;goto out;}
L7577a3:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7698339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7698340u);r4=p;}
r7=LD(u32,4,(12u+r4),7698341u);
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),7698351u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L7577be;
L7577b8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7698360u);r4=p;}
{u32 t=LD(u32,4,(0u+r6),7698361u),p=r4-4;ST(u32,4,p,7698363u,7698361u);r4=p;pc=t;goto out;}
L7577bb:steps+=2;
{u32 x=LD(u32,4,r4,7698363u);r4+=4;r1=x;}
goto L757822;
L7577be:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7577c5;
L7577c2:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7698370u);r4=p;}
{u32 x=LD(u32,4,r4,7698372u);r4+=4;r7=x;}
L7577c5:steps+=4;
r0=LD(u32,4,(16u+r6),7698373u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7698378u);r4=p;}
if(!cf)goto L757812;
L7577cd:steps+=3;
r3=4096u;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75780e;
L7577d6:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7698390u);r4=p;}
{u32 x=4100u,p=r4-4;ST(u32,4,p,x,7698392u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7698407u,7698402u);r4=p;pc=t;goto out;}
L7577e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7577f0;
L7577eb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7698411u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7698411u);}
goto L7577f2;
L7577f0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7577f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75780e;
L7577f6:steps+=3;
r1=LD(u32,4,(12u+r6),7698422u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757801;
L7577fd:steps+=2;
ST(u32,4,(0u+r1),r0,7698429u);
goto L757804;
L757801:steps+=1;
ST(u32,4,(8u+r6),r0,7698433u);
L757804:steps+=4;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r6),r0,7698438u);
ST(u32,4,(16u+r6),r3,7698441u);
goto L757817;
L75780e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757821;
L757812:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r6),r0,7698452u);
L757817:steps+=3;
r0=LD(u32,4,(12u+r6),7698455u);
r1=LD(u32,4,(16u+r6),7698458u);
r0=(4u+r0+(r1<<0));
L757821:steps+=1;
{u32 x=LD(u32,4,r4,7698465u);r4+=4;r3=x;}
L757822:steps+=3;
{u32 x=LD(u32,4,r4,7698466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7698467u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7698468u);r4+=12;goto out;}
L757846:steps+=54;
r0=r1;
r1=LD(u32,4,(4u+r4),7698504u);
r2=LD(u32,4,(4u+r1),7698508u);
{u32 k=(28u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(28u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(4u+r0),7698517u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7698520u);r4=p;}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4u+r0),7698524u),y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7698524u);}
r2=LD(u32,4,(4u+r1),7698527u);
r6=LD(u32,4,(4u+r0),7698530u);
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7698540u);
r6=LD(u32,4,(4u+r1),7698543u);
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,7698553u);
r2=LD(u32,4,(4u+r1),7698556u);
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7698566u);
r6=LD(u32,4,(4u+r1),7698569u);
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,7698582u);
r2=LD(u32,4,(0u+r1),7698585u);
ST(u32,4,(0u+r0),r2,7698587u);
r2=r6;
{u32 x=r2,y=(LD(u32,4,(4u+r1),7698591u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4u+r0),7698600u),y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7698600u);}
r2=LD(u32,4,(4u+r1),7698603u);
r6=LD(u32,4,(4u+r0),7698606u);
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7698619u);
r6=LD(u32,4,(4u+r1),7698622u);
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,7698635u);
r1=LD(u32,4,(4u+r1),7698638u);
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7698651u);
{u32 x=LD(u32,4,r4,7698654u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7698655u);r4+=8;goto out;}
L75795c:steps+=7;
r0=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7698782u);r4=p;}
r6=LD(u32,4,(4u+r0),7698783u);
r1=r6;
{u32 k=(28u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(28u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L757971;
L75796c:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7579d3;
L757971:steps+=35;
r1=LD(u32,4,(8u+r4),7698801u);
r2=LD(u32,4,(4u+r1),7698805u);
{u32 k=(28u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(28u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7698821u);
r6=LD(u32,4,(4u+r1),7698824u);
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,7698834u);
r2=LD(u32,4,(4u+r1),7698837u);
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7698847u);
r6=LD(u32,4,(4u+r1),7698850u);
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,7698860u);
r2=LD(u32,4,(4u+r1),7698863u);
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7698876u);
r6=LD(u32,4,(4u+r1),7698879u);
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,7698892u);
r1=LD(u32,4,(0u+r1),7698895u);
ST(u32,4,(0u+r0),r1,7698897u);
L7579d3:steps+=2;
{u32 x=LD(u32,4,r4,7698899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7698900u);r4+=8;goto out;}
L7579e0:steps+=3;
r2=LD(u32,4,(4u+r4),7698912u);
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7579ff;
L7579e9:steps+=3;
r0=LD(u32,4,(0u+r1),7698921u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7579fa;
L7579f0:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7579fa;
L7579f4:steps+=2;
r0=LD(u32,4,(4u+r1+(r2<<2)),7698932u);
goto L757a02;
L7579fa:steps+=2;
r0=(52u+r1);
goto L757a02;
L7579ff:steps+=1;
r0=(44u+r1);
L757a02:steps+=1;
{pc=LD(u32,4,r4,7698946u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757a05(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7698949u:goto L757a05;
default:goto out_flags;}
L757a05:steps+=4;
r0=r1;
{u32 x=LD(u32,4,(4u+r0),7698951u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7698951u);}
ST(u32,4,(0u+r0),7977012u,7698955u);
{pc=LD(u32,4,r4,7698961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757a12(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7698962u:goto L757a12;
case 7698966u:goto L757a16;
case 7698976u:goto L757a20;
case 7698983u:goto L757a27;
case 7698986u:goto L757a2a;
case 7698988u:goto L757a2c;
case 7698995u:goto L757a33;
case 7699001u:goto L757a39;
case 7699004u:goto L757a3c;
default:goto out_flags;}
L757a12:steps+=2;
r0=LD(u32,4,(4u+r1),7698962u);
{pc=LD(u32,4,r4,7698965u);r4+=4;goto out;}
L757a16:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),7698968u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757a3c;
L757a20:steps+=3;
r2=LD(u32,4,(4u+r0),7698976u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757a39;
L757a27:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7698983u);r4=p;}
goto L757a2c;
L757a2a:steps+=1;
r2=r6;
L757a2c:steps+=3;
r6=LD(u32,4,(4u+r2),7698988u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7698986u;goto out_flags;}goto L757a2a;}
L757a33:steps+=3;
ST(u32,4,(4u+r2),r1,7698995u);
{u32 x=LD(u32,4,r4,7698998u);r4+=4;r6=x;}
goto L757a3c;
L757a39:steps+=1;
ST(u32,4,(4u+r0),r1,7699001u);
L757a3c:steps+=1;
{pc=LD(u32,4,r4,7699004u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757a55(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7699029u:goto L757a55;
default:goto out_flags;}
L757a55:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7699032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757a59(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7699033u:goto L757a59;
case 7699037u:goto L757a5d;
case 7699045u:goto L757a65;
case 7699052u:goto L757a6c;
case 7699059u:goto L757a73;
case 7699061u:goto L757a75;
default:goto out_flags;}
L757a59:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r1),7699033u)))<<0)&255u);
{pc=LD(u32,4,r4,7699036u);r4+=4;goto out;}
L757a5d:steps+=3;
r0=LD(u32,4,(4u+r4),7699037u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757a73;
L757a65:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7699045u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757a73;
L757a6c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r1),7699052u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7699055u);
goto L757a75;
L757a73:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757a75:steps+=1;
{pc=LD(u32,4,r4,7699061u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757a78(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7699064u:goto L757a78;
case 7699068u:goto L757a7c;
case 7699088u:goto L757a90;
case 7699102u:goto L757a9e;
case 7699107u:goto L757aa3;
case 7699109u:goto L757aa5;
case 7699115u:goto L757aab;
case 7699139u:goto L757ac3;
case 7699144u:goto L757ac8;
case 7699146u:goto L757aca;
default:goto out_flags;}
L757a78:steps+=2;
r0=LD(u32,4,(12u+r1),7699064u);
{pc=LD(u32,4,r4,7699067u);r4+=4;goto out;}
L757a7c:steps+=6;
r2=LD(u32,4,(4u+r4),7699068u);
r0=r1;
{u32 x=LD(u32,4,(4u+r0),7699074u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7699074u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),7977044u,7699080u);
if(zf)goto L757aa5;
L757a90:steps+=5;
r1=LD(u32,4,(4u+r2),7699088u);
{u32 k=(28u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(28u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757aa3;
L757a9e:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757aa5;
L757aa3:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L757aa5:steps+=2;
ST(u32,4,(8u+r0),r2,7699109u);
{pc=LD(u32,4,r4,7699112u);r4+=8;goto out;}
L757aab:steps+=7;
r0=r1;
r1=LD(u32,4,(4u+r4),7699117u);
{u32 x=LD(u32,4,(4u+r0),7699121u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7699121u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),7977060u,7699128u);
ST(u32,4,(8u+r0),r1,7699134u);
if(!zf)goto L757ac8;
L757ac3:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7699139u);r4=p;}
{u32 x=LD(u32,4,r4,7699141u);r4+=4;r1=x;}
goto L757aca;
L757ac8:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L757aca:steps+=2;
ST(u32,4,(12u+r0),r1,7699146u);
{pc=LD(u32,4,r4,7699149u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f757ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7699152u:goto L757ad0;
case 7699156u:goto L757ad4;
case 7699183u:goto L757aef;
case 7699194u:goto L757afa;
case 7699202u:goto L757b02;
case 7699210u:goto L757b0a;
case 7699252u:goto L757b34;
case 7699295u:goto L757b5f;
case 7699303u:goto L757b67;
case 7699347u:goto L757b93;
case 7699374u:goto L757bae;
case 7699384u:goto L757bb8;
case 7699398u:goto L757bc6;
case 7699402u:goto L757bca;
case 7699413u:goto L757bd5;
case 7699415u:goto L757bd7;
case 7699417u:goto L757bd9;
case 7699440u:goto L757bf0;
case 7699447u:goto L757bf7;
case 7699460u:goto L757c04;
case 7699473u:goto L757c11;
case 7699478u:goto L757c16;
case 7699482u:goto L757c1a;
case 7699484u:goto L757c1c;
case 7699509u:goto L757c35;
case 7699513u:goto L757c39;
case 7699521u:goto L757c41;
case 7699523u:goto L757c43;
case 7699525u:goto L757c45;
case 7699541u:goto L757c55;
case 7699550u:goto L757c5e;
case 7699557u:goto L757c65;
case 7699568u:goto L757c70;
case 7699573u:goto L757c75;
case 7699576u:goto L757c78;
case 7699580u:goto L757c7c;
case 7699585u:goto L757c81;
case 7699590u:goto L757c86;
case 7699594u:goto L757c8a;
case 7699597u:goto L757c8d;
case 7699601u:goto L757c91;
case 7699606u:goto L757c96;
case 7699610u:goto L757c9a;
case 7699616u:goto L757ca0;
case 7699618u:goto L757ca2;
case 7699655u:goto L757cc7;
case 7699663u:goto L757ccf;
case 7699667u:goto L757cd3;
case 7699672u:goto L757cd8;
case 7699678u:goto L757cde;
case 7699683u:goto L757ce3;
case 7699687u:goto L757ce7;
case 7699688u:goto L757ce8;
case 7699692u:goto L757cec;
case 7699701u:goto L757cf5;
case 7699705u:goto L757cf9;
case 7699711u:goto L757cff;
case 7699717u:goto L757d05;
case 7699721u:goto L757d09;
case 7699723u:goto L757d0b;
case 7699730u:goto L757d12;
case 7699734u:goto L757d16;
case 7699743u:goto L757d1f;
case 7699748u:goto L757d24;
case 7699760u:goto L757d30;
case 7699764u:goto L757d34;
case 7699769u:goto L757d39;
case 7699774u:goto L757d3e;
case 7699790u:goto L757d4e;
case 7699797u:goto L757d55;
case 7699799u:goto L757d57;
case 7699802u:goto L757d5a;
case 7699815u:goto L757d67;
case 7699819u:goto L757d6b;
case 7699825u:goto L757d71;
case 7699831u:goto L757d77;
case 7699837u:goto L757d7d;
case 7699839u:goto L757d7f;
case 7699850u:goto L757d8a;
case 7699854u:goto L757d8e;
case 7699859u:goto L757d93;
case 7699862u:goto L757d96;
case 7699866u:goto L757d9a;
case 7699872u:goto L757da0;
case 7699878u:goto L757da6;
case 7699881u:goto L757da9;
case 7699884u:goto L757dac;
case 7699893u:goto L757db5;
case 7699908u:goto L757dc4;
case 7699917u:goto L757dcd;
case 7699921u:goto L757dd1;
case 7699940u:goto L757de4;
case 7699946u:goto L757dea;
case 7699959u:goto L757df7;
case 7699964u:goto L757dfc;
case 7699977u:goto L757e09;
case 7699982u:goto L757e0e;
case 7700004u:goto L757e24;
case 7700008u:goto L757e28;
case 7700016u:goto L757e30;
case 7700018u:goto L757e32;
case 7700020u:goto L757e34;
case 7700026u:goto L757e3a;
case 7700040u:goto L757e48;
case 7700056u:goto L757e58;
case 7700068u:goto L757e64;
case 7700075u:goto L757e6b;
case 7700088u:goto L757e78;
case 7700098u:goto L757e82;
case 7700105u:goto L757e89;
case 7700113u:goto L757e91;
case 7700122u:goto L757e9a;
case 7700126u:goto L757e9e;
case 7700139u:goto L757eab;
case 7700143u:goto L757eaf;
case 7700154u:goto L757eba;
case 7700156u:goto L757ebc;
case 7700158u:goto L757ebe;
case 7700162u:goto L757ec2;
case 7700170u:goto L757eca;
case 7700176u:goto L757ed0;
case 7700197u:goto L757ee5;
case 7700203u:goto L757eeb;
case 7700214u:goto L757ef6;
case 7700218u:goto L757efa;
case 7700229u:goto L757f05;
case 7700231u:goto L757f07;
case 7700239u:goto L757f0f;
case 7700241u:goto L757f11;
case 7700243u:goto L757f13;
case 7700247u:goto L757f17;
case 7700275u:goto L757f33;
case 7700279u:goto L757f37;
case 7700285u:goto L757f3d;
case 7700291u:goto L757f43;
case 7700295u:goto L757f47;
case 7700299u:goto L757f4b;
case 7700311u:goto L757f57;
case 7700321u:goto L757f61;
case 7700330u:goto L757f6a;
case 7700334u:goto L757f6e;
case 7700340u:goto L757f74;
case 7700348u:goto L757f7c;
case 7700355u:goto L757f83;
case 7700363u:goto L757f8b;
case 7700366u:goto L757f8e;
case 7700377u:goto L757f99;
case 7700379u:goto L757f9b;
case 7700388u:goto L757fa4;
case 7700394u:goto L757faa;
case 7700398u:goto L757fae;
case 7700410u:goto L757fba;
case 7700412u:goto L757fbc;
case 7700415u:goto L757fbf;
case 7700422u:goto L757fc6;
case 7700427u:goto L757fcb;
case 7700430u:goto L757fce;
case 7700437u:goto L757fd5;
case 7700442u:goto L757fda;
case 7700445u:goto L757fdd;
case 7700454u:goto L757fe6;
case 7700460u:goto L757fec;
case 7700466u:goto L757ff2;
case 7700471u:goto L757ff7;
case 7700474u:goto L757ffa;
case 7700485u:goto L758005;
case 7700487u:goto L758007;
case 7700495u:goto L75800f;
case 7700501u:goto L758015;
case 7700505u:goto L758019;
case 7700520u:goto L758028;
case 7700522u:goto L75802a;
case 7700525u:goto L75802d;
case 7700537u:goto L758039;
case 7700547u:goto L758043;
case 7700569u:goto L758059;
case 7700586u:goto L75806a;
case 7700598u:goto L758076;
case 7700640u:goto L7580a0;
case 7700656u:goto L7580b0;
case 7700670u:goto L7580be;
case 7700672u:goto L7580c0;
case 7700680u:goto L7580c8;
case 7700682u:goto L7580ca;
case 7700702u:goto L7580de;
case 7700711u:goto L7580e7;
case 7700719u:goto L7580ef;
case 7700724u:goto L7580f4;
case 7700729u:goto L7580f9;
case 7700743u:goto L758107;
case 7700747u:goto L75810b;
case 7700755u:goto L758113;
case 7700759u:goto L758117;
case 7700761u:goto L758119;
case 7700765u:goto L75811d;
case 7700772u:goto L758124;
case 7700778u:goto L75812a;
case 7700786u:goto L758132;
case 7700788u:goto L758134;
case 7700791u:goto L758137;
case 7700796u:goto L75813c;
case 7700810u:goto L75814a;
case 7700816u:goto L758150;
case 7700823u:goto L758157;
case 7700839u:goto L758167;
case 7700844u:goto L75816c;
case 7700851u:goto L758173;
case 7700873u:goto L758189;
case 7700877u:goto L75818d;
case 7700888u:goto L758198;
case 7700890u:goto L75819a;
case 7700892u:goto L75819c;
case 7700898u:goto L7581a2;
case 7700912u:goto L7581b0;
case 7700921u:goto L7581b9;
case 7700927u:goto L7581bf;
case 7700950u:goto L7581d6;
case 7700959u:goto L7581df;
case 7700966u:goto L7581e6;
case 7700975u:goto L7581ef;
case 7700977u:goto L7581f1;
case 7700986u:goto L7581fa;
case 7700994u:goto L758202;
case 7700998u:goto L758206;
case 7701007u:goto L75820f;
case 7701014u:goto L758216;
case 7701018u:goto L75821a;
case 7701030u:goto L758226;
case 7701032u:goto L758228;
case 7701034u:goto L75822a;
case 7701040u:goto L758230;
case 7701043u:goto L758233;
case 7701051u:goto L75823b;
case 7701058u:goto L758242;
case 7701062u:goto L758246;
case 7701078u:goto L758256;
case 7701084u:goto L75825c;
case 7701087u:goto L75825f;
case 7701088u:goto L758260;
case 7701089u:goto L758261;
case 7701093u:goto L758265;
case 7701113u:goto L758279;
case 7701125u:goto L758285;
case 7701131u:goto L75828b;
case 7701153u:goto L7582a1;
case 7701159u:goto L7582a7;
case 7701165u:goto L7582ad;
case 7701174u:goto L7582b6;
case 7701180u:goto L7582bc;
case 7701215u:goto L7582df;
case 7701223u:goto L7582e7;
case 7701232u:goto L7582f0;
case 7701236u:goto L7582f4;
case 7701240u:goto L7582f8;
case 7701244u:goto L7582fc;
case 7701248u:goto L758300;
case 7701252u:goto L758304;
case 7701256u:goto L758308;
case 7701260u:goto L75830c;
case 7701264u:goto L758310;
case 7701268u:goto L758314;
case 7701272u:goto L758318;
case 7701276u:goto L75831c;
case 7701280u:goto L758320;
case 7701284u:goto L758324;
case 7701296u:goto L758330;
case 7701307u:goto L75833b;
case 7701316u:goto L758344;
case 7701324u:goto L75834c;
case 7701332u:goto L758354;
case 7701346u:goto L758362;
case 7701349u:goto L758365;
case 7701355u:goto L75836b;
case 7701358u:goto L75836e;
case 7701367u:goto L758377;
case 7701373u:goto L75837d;
case 7701380u:goto L758384;
case 7701388u:goto L75838c;
case 7701426u:goto L7583b2;
case 7701442u:goto L7583c2;
case 7701460u:goto L7583d4;
case 7701474u:goto L7583e2;
case 7701489u:goto L7583f1;
case 7701493u:goto L7583f5;
case 7701540u:goto L758424;
case 7701542u:goto L758426;
case 7701547u:goto L75842b;
case 7701563u:goto L75843b;
case 7701566u:goto L75843e;
case 7701568u:goto L758440;
case 7701581u:goto L75844d;
case 7701601u:goto L758461;
case 7701608u:goto L758468;
case 7701612u:goto L75846c;
case 7701626u:goto L75847a;
case 7701640u:goto L758488;
case 7701644u:goto L75848c;
case 7701657u:goto L758499;
case 7701664u:goto L7584a0;
case 7701672u:goto L7584a8;
case 7701677u:goto L7584ad;
case 7701679u:goto L7584af;
case 7701684u:goto L7584b4;
case 7701690u:goto L7584ba;
case 7701705u:goto L7584c9;
case 7701711u:goto L7584cf;
case 7701726u:goto L7584de;
case 7701728u:goto L7584e0;
case 7701733u:goto L7584e5;
case 7701737u:goto L7584e9;
case 7701743u:goto L7584ef;
case 7701745u:goto L7584f1;
case 7701752u:goto L7584f8;
case 7701758u:goto L7584fe;
case 7701767u:goto L758507;
case 7701769u:goto L758509;
case 7701781u:goto L758515;
case 7701788u:goto L75851c;
case 7701800u:goto L758528;
case 7701805u:goto L75852d;
case 7701809u:goto L758531;
case 7701815u:goto L758537;
case 7701817u:goto L758539;
case 7701828u:goto L758544;
case 7701833u:goto L758549;
case 7701839u:goto L75854f;
case 7701841u:goto L758551;
case 7701855u:goto L75855f;
case 7701859u:goto L758563;
case 7701867u:goto L75856b;
case 7701871u:goto L75856f;
case 7701873u:goto L758571;
case 7701877u:goto L758575;
case 7701884u:goto L75857c;
case 7701890u:goto L758582;
case 7701898u:goto L75858a;
case 7701900u:goto L75858c;
case 7701903u:goto L75858f;
case 7701908u:goto L758594;
case 7701920u:goto L7585a0;
case 7701927u:goto L7585a7;
case 7701949u:goto L7585bd;
case 7701955u:goto L7585c3;
case 7701975u:goto L7585d7;
case 7701982u:goto L7585de;
case 7701991u:goto L7585e7;
case 7701997u:goto L7585ed;
case 7702017u:goto L758601;
case 7702034u:goto L758612;
case 7702060u:goto L75862c;
case 7702068u:goto L758634;
case 7702075u:goto L75863b;
case 7702079u:goto L75863f;
case 7702083u:goto L758643;
case 7702087u:goto L758647;
case 7702092u:goto L75864c;
case 7702096u:goto L758650;
case 7702100u:goto L758654;
case 7702104u:goto L758658;
case 7702108u:goto L75865c;
case 7702111u:goto L75865f;
case 7702113u:goto L758661;
case 7702118u:goto L758666;
case 7702130u:goto L758672;
case 7702142u:goto L75867e;
case 7702144u:goto L758680;
case 7702148u:goto L758684;
case 7702150u:goto L758686;
case 7702158u:goto L75868e;
case 7702163u:goto L758693;
case 7702180u:goto L7586a4;
case 7702184u:goto L7586a8;
case 7702188u:goto L7586ac;
case 7702204u:goto L7586bc;
case 7702206u:goto L7586be;
case 7702208u:goto L7586c0;
case 7702213u:goto L7586c5;
case 7702218u:goto L7586ca;
case 7702231u:goto L7586d7;
case 7702238u:goto L7586de;
case 7702242u:goto L7586e2;
case 7702251u:goto L7586eb;
case 7702253u:goto L7586ed;
case 7702262u:goto L7586f6;
case 7702266u:goto L7586fa;
case 7702283u:goto L75870b;
case 7702285u:goto L75870d;
case 7702293u:goto L758715;
case 7702334u:goto L75873e;
case 7702339u:goto L758743;
case 7702345u:goto L758749;
case 7702357u:goto L758755;
case 7702362u:goto L75875a;
case 7702366u:goto L75875e;
case 7702372u:goto L758764;
case 7702374u:goto L758766;
case 7702381u:goto L75876d;
case 7702387u:goto L758773;
case 7702401u:goto L758781;
case 7702405u:goto L758785;
case 7702420u:goto L758794;
case 7702422u:goto L758796;
case 7702430u:goto L75879e;
case 7702432u:goto L7587a0;
case 7702444u:goto L7587ac;
case 7702451u:goto L7587b3;
case 7702463u:goto L7587bf;
case 7702468u:goto L7587c4;
case 7702473u:goto L7587c9;
case 7702477u:goto L7587cd;
case 7702483u:goto L7587d3;
case 7702485u:goto L7587d5;
case 7702492u:goto L7587dc;
case 7702498u:goto L7587e2;
case 7702512u:goto L7587f0;
case 7702516u:goto L7587f4;
case 7702526u:goto L7587fe;
case 7702528u:goto L758800;
case 7702530u:goto L758802;
case 7702538u:goto L75880a;
case 7702540u:goto L75880c;
case 7702552u:goto L758818;
case 7702559u:goto L75881f;
case 7702599u:goto L758847;
case 7702600u:goto L758848;
case 7702616u:goto L758858;
case 7702625u:goto L758861;
case 7702631u:goto L758867;
case 7702637u:goto L75886d;
case 7702646u:goto L758876;
case 7702651u:goto L75887b;
case 7702657u:goto L758881;
case 7702668u:goto L75888c;
case 7702686u:goto L75889e;
case 7702688u:goto L7588a0;
case 7702710u:goto L7588b6;
case 7702724u:goto L7588c4;
case 7702735u:goto L7588cf;
case 7702744u:goto L7588d8;
case 7702747u:goto L7588db;
case 7702755u:goto L7588e3;
case 7702765u:goto L7588ed;
case 7702767u:goto L7588ef;
case 7702776u:goto L7588f8;
case 7702777u:goto L7588f9;
case 7702783u:goto L7588ff;
case 7702802u:goto L758912;
case 7702814u:goto L75891e;
case 7702823u:goto L758927;
case 7702832u:goto L758930;
case 7702841u:goto L758939;
case 7702851u:goto L758943;
case 7702857u:goto L758949;
case 7702862u:goto L75894e;
case 7702884u:goto L758964;
case 7702891u:goto L75896b;
case 7702896u:goto L758970;
case 7702918u:goto L758986;
case 7702925u:goto L75898d;
case 7702930u:goto L758992;
case 7702952u:goto L7589a8;
case 7702959u:goto L7589af;
case 7702964u:goto L7589b4;
case 7702977u:goto L7589c1;
case 7702984u:goto L7589c8;
case 7702992u:goto L7589d0;
case 7702997u:goto L7589d5;
case 7702999u:goto L7589d7;
case 7703004u:goto L7589dc;
case 7703010u:goto L7589e2;
case 7703023u:goto L7589ef;
case 7703030u:goto L7589f6;
case 7703038u:goto L7589fe;
case 7703043u:goto L758a03;
case 7703045u:goto L758a05;
case 7703050u:goto L758a0a;
case 7703056u:goto L758a10;
case 7703079u:goto L758a27;
case 7703093u:goto L758a35;
case 7703099u:goto L758a3b;
case 7703109u:goto L758a45;
case 7703114u:goto L758a4a;
case 7703118u:goto L758a4e;
case 7703122u:goto L758a52;
case 7703143u:goto L758a67;
case 7703151u:goto L758a6f;
case 7703164u:goto L758a7c;
case 7703169u:goto L758a81;
case 7703177u:goto L758a89;
case 7703186u:goto L758a92;
case 7703191u:goto L758a97;
case 7703197u:goto L758a9d;
case 7703201u:goto L758aa1;
case 7703205u:goto L758aa5;
case 7703209u:goto L758aa9;
case 7703234u:goto L758ac2;
case 7703254u:goto L758ad6;
case 7703258u:goto L758ada;
case 7703271u:goto L758ae7;
case 7703280u:goto L758af0;
case 7703285u:goto L758af5;
case 7703293u:goto L758afd;
case 7703295u:goto L758aff;
case 7703297u:goto L758b01;
case 7703305u:goto L758b09;
case 7703307u:goto L758b0b;
case 7703311u:goto L758b0f;
case 7703319u:goto L758b17;
case 7703321u:goto L758b19;
case 7703326u:goto L758b1e;
case 7703334u:goto L758b26;
case 7703347u:goto L758b33;
case 7703352u:goto L758b38;
case 7703360u:goto L758b40;
case 7703369u:goto L758b49;
case 7703371u:goto L758b4b;
case 7703377u:goto L758b51;
case 7703409u:goto L758b71;
case 7703420u:goto L758b7c;
case 7703427u:goto L758b83;
case 7703434u:goto L758b8a;
case 7703441u:goto L758b91;
case 7703448u:goto L758b98;
case 7703453u:goto L758b9d;
case 7703461u:goto L758ba5;
case 7703480u:goto L758bb8;
case 7703484u:goto L758bbc;
case 7703488u:goto L758bc0;
case 7703492u:goto L758bc4;
case 7703510u:goto L758bd6;
case 7703522u:goto L758be2;
case 7703534u:goto L758bee;
case 7703536u:goto L758bf0;
case 7703540u:goto L758bf4;
case 7703542u:goto L758bf6;
case 7703550u:goto L758bfe;
case 7703589u:goto L758c25;
case 7703612u:goto L758c3c;
case 7703616u:goto L758c40;
case 7703625u:goto L758c49;
case 7703632u:goto L758c50;
case 7703643u:goto L758c5b;
case 7703647u:goto L758c5f;
case 7703651u:goto L758c63;
case 7703661u:goto L758c6d;
case 7703663u:goto L758c6f;
case 7703688u:goto L758c88;
case 7703693u:goto L758c8d;
case 7703706u:goto L758c9a;
case 7703715u:goto L758ca3;
case 7703717u:goto L758ca5;
case 7703723u:goto L758cab;
case 7703728u:goto L758cb0;
case 7703753u:goto L758cc9;
case 7703758u:goto L758cce;
case 7703761u:goto L758cd1;
case 7703772u:goto L758cdc;
case 7703780u:goto L758ce4;
case 7703785u:goto L758ce9;
case 7703802u:goto L758cfa;
case 7703809u:goto L758d01;
case 7703835u:goto L758d1b;
case 7703837u:goto L758d1d;
case 7703848u:goto L758d28;
case 7703863u:goto L758d37;
case 7703868u:goto L758d3c;
case 7703892u:goto L758d54;
case 7703899u:goto L758d5b;
case 7703906u:goto L758d62;
case 7703911u:goto L758d67;
case 7703957u:goto L758d95;
case 7703964u:goto L758d9c;
case 7703971u:goto L758da3;
case 7703998u:goto L758dbe;
case 7704008u:goto L758dc8;
case 7704019u:goto L758dd3;
case 7704032u:goto L758de0;
case 7704041u:goto L758de9;
case 7704055u:goto L758df7;
case 7704064u:goto L758e00;
case 7704074u:goto L758e0a;
case 7704082u:goto L758e12;
case 7704096u:goto L758e20;
case 7704105u:goto L758e29;
case 7704130u:goto L758e42;
case 7704135u:goto L758e47;
case 7704143u:goto L758e4f;
case 7704159u:goto L758e5f;
case 7704161u:goto L758e61;
case 7704167u:goto L758e67;
case 7704186u:goto L758e7a;
case 7704201u:goto L758e89;
case 7704204u:goto L758e8c;
case 7704225u:goto L758ea1;
case 7704230u:goto L758ea6;
case 7704236u:goto L758eac;
case 7704240u:goto L758eb0;
case 7704242u:goto L758eb2;
case 7704251u:goto L758ebb;
case 7704264u:goto L758ec8;
case 7704271u:goto L758ecf;
case 7704278u:goto L758ed6;
case 7704287u:goto L758edf;
case 7704289u:goto L758ee1;
case 7704295u:goto L758ee7;
case 7704316u:goto L758efc;
case 7704329u:goto L758f09;
case 7704347u:goto L758f1b;
case 7704359u:goto L758f27;
case 7704369u:goto L758f31;
case 7704378u:goto L758f3a;
case 7704382u:goto L758f3e;
case 7704389u:goto L758f45;
case 7704393u:goto L758f49;
case 7704407u:goto L758f57;
case 7704425u:goto L758f69;
case 7704435u:goto L758f73;
case 7704437u:goto L758f75;
case 7704442u:goto L758f7a;
case 7704451u:goto L758f83;
case 7704464u:goto L758f90;
case 7704485u:goto L758fa5;
case 7704491u:goto L758fab;
case 7704499u:goto L758fb3;
case 7704516u:goto L758fc4;
case 7704540u:goto L758fdc;
case 7704550u:goto L758fe6;
case 7704555u:goto L758feb;
case 7704577u:goto L759001;
case 7704589u:goto L75900d;
case 7704599u:goto L759017;
case 7704658u:goto L759052;
case 7704678u:goto L759066;
case 7704685u:goto L75906d;
case 7704693u:goto L759075;
case 7704707u:goto L759083;
case 7704716u:goto L75908c;
case 7704736u:goto L7590a0;
case 7704743u:goto L7590a7;
case 7704751u:goto L7590af;
case 7704758u:goto L7590b6;
case 7704766u:goto L7590be;
case 7704780u:goto L7590cc;
case 7704787u:goto L7590d3;
case 7704798u:goto L7590de;
case 7704802u:goto L7590e2;
case 7704817u:goto L7590f1;
case 7704829u:goto L7590fd;
case 7704839u:goto L759107;
case 7704847u:goto L75910f;
case 7704858u:goto L75911a;
case 7704865u:goto L759121;
case 7704872u:goto L759128;
case 7704876u:goto L75912c;
case 7704881u:goto L759131;
case 7704886u:goto L759136;
case 7704891u:goto L75913b;
case 7704898u:goto L759142;
case 7704902u:goto L759146;
case 7704909u:goto L75914d;
case 7704913u:goto L759151;
case 7704923u:goto L75915b;
case 7704930u:goto L759162;
case 7704939u:goto L75916b;
case 7704949u:goto L759175;
case 7704957u:goto L75917d;
case 7704962u:goto L759182;
case 7704966u:goto L759186;
case 7704978u:goto L759192;
case 7704989u:goto L75919d;
case 7704994u:goto L7591a2;
case 7705011u:goto L7591b3;
case 7705028u:goto L7591c4;
case 7705045u:goto L7591d5;
case 7705062u:goto L7591e6;
case 7705073u:goto L7591f1;
case 7705087u:goto L7591ff;
case 7705092u:goto L759204;
case 7705104u:goto L759210;
case 7705109u:goto L759215;
case 7705119u:goto L75921f;
case 7705137u:goto L759231;
case 7705139u:goto L759233;
case 7705141u:goto L759235;
case 7705149u:goto L75923d;
case 7705154u:goto L759242;
case 7705170u:goto L759252;
case 7705180u:goto L75925c;
case 7705182u:goto L75925e;
case 7705188u:goto L759264;
case 7705203u:goto L759273;
case 7705214u:goto L75927e;
case 7705219u:goto L759283;
case 7705227u:goto L75928b;
case 7705229u:goto L75928d;
case 7705234u:goto L759292;
case 7705286u:goto L7592c6;
case 7705292u:goto L7592cc;
case 7705301u:goto L7592d5;
case 7705310u:goto L7592de;
case 7705317u:goto L7592e5;
case 7705320u:goto L7592e8;
case 7705329u:goto L7592f1;
case 7705338u:goto L7592fa;
case 7705348u:goto L759304;
case 7705356u:goto L75930c;
case 7705364u:goto L759314;
case 7705372u:goto L75931c;
case 7705386u:goto L75932a;
case 7705390u:goto L75932e;
case 7705392u:goto L759330;
case 7705399u:goto L759337;
case 7705404u:goto L75933c;
case 7705414u:goto L759346;
case 7705426u:goto L759352;
case 7705430u:goto L759356;
case 7705453u:goto L75936d;
case 7705460u:goto L759374;
case 7705467u:goto L75937b;
case 7705472u:goto L759380;
case 7705482u:goto L75938a;
case 7705493u:goto L759395;
case 7705500u:goto L75939c;
case 7705505u:goto L7593a1;
case 7705514u:goto L7593aa;
case 7705530u:goto L7593ba;
case 7705532u:goto L7593bc;
case 7705538u:goto L7593c2;
case 7705543u:goto L7593c7;
case 7705549u:goto L7593cd;
case 7705556u:goto L7593d4;
case 7705565u:goto L7593dd;
case 7705571u:goto L7593e3;
case 7705580u:goto L7593ec;
case 7705585u:goto L7593f1;
case 7705594u:goto L7593fa;
case 7705605u:goto L759405;
case 7705614u:goto L75940e;
case 7705628u:goto L75941c;
case 7705633u:goto L759421;
case 7705642u:goto L75942a;
case 7705654u:goto L759436;
case 7705668u:goto L759444;
case 7705677u:goto L75944d;
case 7705684u:goto L759454;
case 7705690u:goto L75945a;
case 7705696u:goto L759460;
case 7705711u:goto L75946f;
case 7705719u:goto L759477;
case 7705725u:goto L75947d;
case 7705735u:goto L759487;
case 7705740u:goto L75948c;
case 7705750u:goto L759496;
case 7705760u:goto L7594a0;
case 7705765u:goto L7594a5;
case 7705770u:goto L7594aa;
case 7705779u:goto L7594b3;
case 7705789u:goto L7594bd;
case 7705799u:goto L7594c7;
case 7705804u:goto L7594cc;
case 7705807u:goto L7594cf;
case 7705810u:goto L7594d2;
case 7705813u:goto L7594d5;
case 7705816u:goto L7594d8;
case 7705825u:goto L7594e1;
case 7705835u:goto L7594eb;
case 7705845u:goto L7594f5;
case 7705854u:goto L7594fe;
case 7705864u:goto L759508;
case 7705874u:goto L759512;
case 7705883u:goto L75951b;
case 7705893u:goto L759525;
case 7705904u:goto L759530;
case 7705906u:goto L759532;
case 7705912u:goto L759538;
case 7705913u:goto L759539;
case 7705928u:goto L759548;
case 7705933u:goto L75954d;
case 7705953u:goto L759561;
case 7705959u:goto L759567;
case 7705964u:goto L75956c;
case 7705978u:goto L75957a;
case 7705982u:goto L75957e;
case 7705995u:goto L75958b;
case 7706000u:goto L759590;
case 7706014u:goto L75959e;
case 7706016u:goto L7595a0;
case 7706021u:goto L7595a5;
case 7706038u:goto L7595b6;
case 7706042u:goto L7595ba;
case 7706056u:goto L7595c8;
case 7706068u:goto L7595d4;
case 7706079u:goto L7595df;
case 7706085u:goto L7595e5;
case 7706094u:goto L7595ee;
case 7706103u:goto L7595f7;
case 7706115u:goto L759603;
case 7706127u:goto L75960f;
case 7706129u:goto L759611;
case 7706142u:goto L75961e;
case 7706145u:goto L759621;
case 7706170u:goto L75963a;
case 7706226u:goto L759672;
case 7706227u:goto L759673;
case 7706242u:goto L759682;
case 7706251u:goto L75968b;
case 7706257u:goto L759691;
case 7706263u:goto L759697;
case 7706272u:goto L7596a0;
case 7706277u:goto L7596a5;
case 7706290u:goto L7596b2;
case 7706308u:goto L7596c4;
case 7706313u:goto L7596c9;
case 7706327u:goto L7596d7;
case 7706338u:goto L7596e2;
case 7706346u:goto L7596ea;
case 7706351u:goto L7596ef;
case 7706356u:goto L7596f4;
case 7706361u:goto L7596f9;
case 7706375u:goto L759707;
case 7706380u:goto L75970c;
case 7706385u:goto L759711;
case 7706394u:goto L75971a;
case 7706406u:goto L759726;
case 7706420u:goto L759734;
case 7706429u:goto L75973d;
case 7706436u:goto L759744;
case 7706442u:goto L75974a;
case 7706445u:goto L75974d;
case 7706461u:goto L75975d;
case 7706472u:goto L759768;
case 7706482u:goto L759772;
case 7706484u:goto L759774;
case 7706502u:goto L759786;
case 7706522u:goto L75979a;
case 7706523u:goto L75979b;
case 7706524u:goto L75979c;
case 7706533u:goto L7597a5;
case 7706545u:goto L7597b1;
case 7706556u:goto L7597bc;
case 7706565u:goto L7597c5;
case 7706568u:goto L7597c8;
case 7706576u:goto L7597d0;
case 7706586u:goto L7597da;
case 7706587u:goto L7597db;
case 7706608u:goto L7597f0;
case 7706610u:goto L7597f2;
case 7706667u:goto L75982b;
case 7706673u:goto L759831;
case 7706681u:goto L759839;
case 7706690u:goto L759842;
case 7706695u:goto L759847;
case 7706704u:goto L759850;
case 7706715u:goto L75985b;
case 7706723u:goto L759863;
case 7706731u:goto L75986b;
case 7706735u:goto L75986f;
case 7706752u:goto L759880;
case 7706764u:goto L75988c;
case 7706767u:goto L75988f;
case 7706776u:goto L759898;
case 7706786u:goto L7598a2;
case 7706797u:goto L7598ad;
case 7706806u:goto L7598b6;
case 7706818u:goto L7598c2;
case 7706830u:goto L7598ce;
case 7706838u:goto L7598d6;
case 7706842u:goto L7598da;
case 7706852u:goto L7598e4;
case 7706862u:goto L7598ee;
case 7706869u:goto L7598f5;
case 7706872u:goto L7598f8;
case 7706881u:goto L759901;
case 7706886u:goto L759906;
case 7706892u:goto L75990c;
case 7706904u:goto L759918;
case 7706915u:goto L759923;
case 7706929u:goto L759931;
case 7706933u:goto L759935;
case 7706939u:goto L75993b;
case 7706953u:goto L759949;
case 7706965u:goto L759955;
case 7706973u:goto L75995d;
case 7706981u:goto L759965;
case 7706992u:goto L759970;
case 7706997u:goto L759975;
case 7707003u:goto L75997b;
case 7707005u:goto L75997d;
case 7707013u:goto L759985;
case 7707018u:goto L75998a;
case 7707027u:goto L759993;
case 7707033u:goto L759999;
case 7707042u:goto L7599a2;
case 7707051u:goto L7599ab;
case 7707069u:goto L7599bd;
case 7707078u:goto L7599c6;
case 7707083u:goto L7599cb;
case 7707085u:goto L7599cd;
case 7707089u:goto L7599d1;
case 7707098u:goto L7599da;
case 7707103u:goto L7599df;
case 7707112u:goto L7599e8;
case 7707123u:goto L7599f3;
case 7707131u:goto L7599fb;
case 7707136u:goto L759a00;
case 7707152u:goto L759a10;
case 7707171u:goto L759a23;
case 7707178u:goto L759a2a;
case 7707186u:goto L759a32;
case 7707191u:goto L759a37;
case 7707196u:goto L759a3c;
case 7707205u:goto L759a45;
case 7707210u:goto L759a4a;
case 7707217u:goto L759a51;
case 7707226u:goto L759a5a;
case 7707238u:goto L759a66;
case 7707255u:goto L759a77;
case 7707260u:goto L759a7c;
case 7707267u:goto L759a83;
case 7707275u:goto L759a8b;
case 7707284u:goto L759a94;
case 7707293u:goto L759a9d;
case 7707302u:goto L759aa6;
case 7707309u:goto L759aad;
case 7707312u:goto L759ab0;
case 7707331u:goto L759ac3;
case 7707354u:goto L759ada;
case 7707377u:goto L759af1;
case 7707382u:goto L759af6;
case 7707390u:goto L759afe;
case 7707400u:goto L759b08;
case 7707405u:goto L759b0d;
case 7707410u:goto L759b12;
case 7707421u:goto L759b1d;
case 7707437u:goto L759b2d;
case 7707452u:goto L759b3c;
case 7707460u:goto L759b44;
case 7707469u:goto L759b4d;
case 7707484u:goto L759b5c;
case 7707492u:goto L759b64;
case 7707501u:goto L759b6d;
case 7707516u:goto L759b7c;
case 7707524u:goto L759b84;
case 7707533u:goto L759b8d;
case 7707549u:goto L759b9d;
case 7707558u:goto L759ba6;
case 7707567u:goto L759baf;
case 7707580u:goto L759bbc;
case 7707585u:goto L759bc1;
case 7707595u:goto L759bcb;
case 7707626u:goto L759bea;
case 7707633u:goto L759bf1;
case 7707640u:goto L759bf8;
case 7707659u:goto L759c0b;
case 7707670u:goto L759c16;
case 7707682u:goto L759c22;
case 7707690u:goto L759c2a;
case 7707698u:goto L759c32;
case 7707708u:goto L759c3c;
case 7707713u:goto L759c41;
case 7707722u:goto L759c4a;
case 7707731u:goto L759c53;
case 7707740u:goto L759c5c;
case 7707749u:goto L759c65;
case 7707758u:goto L759c6e;
case 7707776u:goto L759c80;
case 7707781u:goto L759c85;
case 7707786u:goto L759c8a;
case 7707795u:goto L759c93;
case 7707811u:goto L759ca3;
case 7707830u:goto L759cb6;
case 7707840u:goto L759cc0;
case 7707849u:goto L759cc9;
case 7707859u:goto L759cd3;
case 7707869u:goto L759cdd;
case 7707877u:goto L759ce5;
case 7707886u:goto L759cee;
case 7707896u:goto L759cf8;
case 7707909u:goto L759d05;
case 7707914u:goto L759d0a;
case 7707930u:goto L759d1a;
case 7707946u:goto L759d2a;
case 7707949u:goto L759d2d;
case 7707968u:goto L759d40;
case 7707976u:goto L759d48;
case 7707984u:goto L759d50;
case 7707992u:goto L759d58;
case 7708001u:goto L759d61;
case 7708026u:goto L759d7a;
case 7708036u:goto L759d84;
case 7708072u:goto L759da8;
case 7708080u:goto L759db0;
case 7708088u:goto L759db8;
case 7708137u:goto L759de9;
case 7708158u:goto L759dfe;
case 7708163u:goto L759e03;
case 7708174u:goto L759e0e;
case 7708176u:goto L759e10;
case 7708185u:goto L759e19;
case 7708193u:goto L759e21;
case 7708197u:goto L759e25;
case 7708204u:goto L759e2c;
case 7708210u:goto L759e32;
case 7708219u:goto L759e3b;
case 7708231u:goto L759e47;
case 7708243u:goto L759e53;
case 7708251u:goto L759e5b;
case 7708255u:goto L759e5f;
case 7708265u:goto L759e69;
case 7708275u:goto L759e73;
case 7708281u:goto L759e79;
case 7708287u:goto L759e7f;
case 7708317u:goto L759e9d;
case 7708322u:goto L759ea2;
case 7708332u:goto L759eac;
case 7708340u:goto L759eb4;
case 7708381u:goto L759edd;
case 7708399u:goto L759eef;
case 7708407u:goto L759ef7;
case 7708414u:goto L759efe;
case 7708430u:goto L759f0e;
case 7708441u:goto L759f19;
case 7708452u:goto L759f24;
case 7708474u:goto L759f3a;
case 7708497u:goto L759f51;
case 7708502u:goto L759f56;
case 7708516u:goto L759f64;
case 7708522u:goto L759f6a;
case 7708526u:goto L759f6e;
case 7708531u:goto L759f73;
case 7708541u:goto L759f7d;
case 7708546u:goto L759f82;
case 7708558u:goto L759f8e;
case 7708564u:goto L759f94;
case 7708568u:goto L759f98;
case 7708573u:goto L759f9d;
case 7708587u:goto L759fab;
case 7708590u:goto L759fae;
case 7708606u:goto L759fbe;
case 7708618u:goto L759fca;
case 7708632u:goto L759fd8;
case 7708641u:goto L759fe1;
case 7708648u:goto L759fe8;
case 7708657u:goto L759ff1;
case 7708663u:goto L759ff7;
case 7708665u:goto L759ff9;
case 7708675u:goto L75a003;
case 7708693u:goto L75a015;
case 7708706u:goto L75a022;
case 7708722u:goto L75a032;
case 7708729u:goto L75a039;
case 7708739u:goto L75a043;
case 7708748u:goto L75a04c;
case 7708750u:goto L75a04e;
case 7708765u:goto L75a05d;
case 7708774u:goto L75a066;
case 7708776u:goto L75a068;
case 7708782u:goto L75a06e;
case 7708793u:goto L75a079;
case 7708802u:goto L75a082;
case 7708814u:goto L75a08e;
case 7708817u:goto L75a091;
case 7708828u:goto L75a09c;
case 7708830u:goto L75a09e;
case 7708862u:goto L75a0be;
case 7708872u:goto L75a0c8;
case 7708883u:goto L75a0d3;
case 7708894u:goto L75a0de;
case 7708898u:goto L75a0e2;
case 7708917u:goto L75a0f5;
case 7708925u:goto L75a0fd;
case 7708932u:goto L75a104;
case 7708940u:goto L75a10c;
case 7708951u:goto L75a117;
case 7708959u:goto L75a11f;
case 7708963u:goto L75a123;
case 7708979u:goto L75a133;
case 7708990u:goto L75a13e;
case 7708997u:goto L75a145;
case 7709001u:goto L75a149;
case 7709008u:goto L75a150;
case 7709010u:goto L75a152;
case 7709030u:goto L75a166;
case 7709037u:goto L75a16d;
case 7709044u:goto L75a174;
case 7709052u:goto L75a17c;
case 7709073u:goto L75a191;
case 7709100u:goto L75a1ac;
case 7709106u:goto L75a1b2;
case 7709108u:goto L75a1b4;
case 7709143u:goto L75a1d7;
case 7709148u:goto L75a1dc;
case 7709151u:goto L75a1df;
case 7709154u:goto L75a1e2;
case 7709157u:goto L75a1e5;
case 7709160u:goto L75a1e8;
case 7709163u:goto L75a1eb;
case 7709170u:goto L75a1f2;
case 7709177u:goto L75a1f9;
case 7709188u:goto L75a204;
case 7709203u:goto L75a213;
case 7709215u:goto L75a21f;
case 7709217u:goto L75a221;
case 7709224u:goto L75a228;
case 7709231u:goto L75a22f;
case 7709236u:goto L75a234;
case 7709244u:goto L75a23c;
case 7709255u:goto L75a247;
case 7709267u:goto L75a253;
case 7709276u:goto L75a25c;
case 7709289u:goto L75a269;
case 7709301u:goto L75a275;
case 7709303u:goto L75a277;
case 7709322u:goto L75a28a;
case 7709329u:goto L75a291;
case 7709342u:goto L75a29e;
case 7709348u:goto L75a2a4;
case 7709358u:goto L75a2ae;
case 7709360u:goto L75a2b0;
case 7709377u:goto L75a2c1;
case 7709382u:goto L75a2c6;
case 7709392u:goto L75a2d0;
case 7709394u:goto L75a2d2;
case 7709399u:goto L75a2d7;
case 7709412u:goto L75a2e4;
case 7709424u:goto L75a2f0;
case 7709434u:goto L75a2fa;
case 7709448u:goto L75a308;
case 7709452u:goto L75a30c;
case 7709457u:goto L75a311;
case 7709467u:goto L75a31b;
case 7709469u:goto L75a31d;
case 7709478u:goto L75a326;
case 7709488u:goto L75a330;
case 7709490u:goto L75a332;
case 7709503u:goto L75a33f;
case 7709505u:goto L75a341;
case 7709515u:goto L75a34b;
case 7709528u:goto L75a358;
case 7709540u:goto L75a364;
case 7709545u:goto L75a369;
case 7709570u:goto L75a382;
case 7709580u:goto L75a38c;
case 7709591u:goto L75a397;
case 7709601u:goto L75a3a1;
case 7709606u:goto L75a3a6;
case 7709614u:goto L75a3ae;
case 7709627u:goto L75a3bb;
case 7709635u:goto L75a3c3;
case 7709643u:goto L75a3cb;
case 7709654u:goto L75a3d6;
case 7709659u:goto L75a3db;
case 7709686u:goto L75a3f6;
case 7709719u:goto L75a417;
case 7709726u:goto L75a41e;
case 7709728u:goto L75a420;
case 7709732u:goto L75a424;
case 7709744u:goto L75a430;
case 7709751u:goto L75a437;
case 7709758u:goto L75a43e;
case 7709760u:goto L75a440;
case 7709764u:goto L75a444;
case 7709779u:goto L75a453;
case 7709790u:goto L75a45e;
case 7709797u:goto L75a465;
case 7709813u:goto L75a475;
case 7709822u:goto L75a47e;
case 7709831u:goto L75a487;
case 7709843u:goto L75a493;
case 7709855u:goto L75a49f;
case 7709857u:goto L75a4a1;
case 7709866u:goto L75a4aa;
case 7709876u:goto L75a4b4;
case 7709878u:goto L75a4b6;
case 7709887u:goto L75a4bf;
case 7709894u:goto L75a4c6;
case 7709896u:goto L75a4c8;
case 7709904u:goto L75a4d0;
case 7709917u:goto L75a4dd;
case 7709928u:goto L75a4e8;
case 7709952u:goto L75a500;
case 7709959u:goto L75a507;
case 7709968u:goto L75a510;
case 7709977u:goto L75a519;
case 7709986u:goto L75a522;
case 7710010u:goto L75a53a;
case 7710020u:goto L75a544;
case 7710029u:goto L75a54d;
case 7710042u:goto L75a55a;
case 7710051u:goto L75a563;
case 7710072u:goto L75a578;
case 7710088u:goto L75a588;
case 7710096u:goto L75a590;
case 7710125u:goto L75a5ad;
case 7710135u:goto L75a5b7;
case 7710142u:goto L75a5be;
case 7710147u:goto L75a5c3;
case 7710183u:goto L75a5e7;
case 7710190u:goto L75a5ee;
case 7710192u:goto L75a5f0;
case 7710200u:goto L75a5f8;
case 7710204u:goto L75a5fc;
case 7710218u:goto L75a60a;
case 7710229u:goto L75a615;
case 7710243u:goto L75a623;
case 7710254u:goto L75a62e;
case 7710268u:goto L75a63c;
case 7710270u:goto L75a63e;
case 7710274u:goto L75a642;
case 7710288u:goto L75a650;
case 7710299u:goto L75a65b;
case 7710313u:goto L75a669;
case 7710324u:goto L75a674;
case 7710338u:goto L75a682;
case 7710340u:goto L75a684;
case 7710345u:goto L75a689;
case 7710359u:goto L75a697;
case 7710375u:goto L75a6a7;
case 7710380u:goto L75a6ac;
case 7710390u:goto L75a6b6;
case 7710392u:goto L75a6b8;
case 7710397u:goto L75a6bd;
case 7710407u:goto L75a6c7;
case 7710423u:goto L75a6d7;
case 7710432u:goto L75a6e0;
case 7710449u:goto L75a6f1;
case 7710457u:goto L75a6f9;
case 7710466u:goto L75a702;
case 7710468u:goto L75a704;
case 7710477u:goto L75a70d;
case 7710487u:goto L75a717;
case 7710495u:goto L75a71f;
case 7710499u:goto L75a723;
case 7710507u:goto L75a72b;
case 7710511u:goto L75a72f;
case 7710519u:goto L75a737;
case 7710533u:goto L75a745;
case 7710545u:goto L75a751;
case 7710547u:goto L75a753;
case 7710558u:goto L75a75e;
case 7710572u:goto L75a76c;
case 7710581u:goto L75a775;
case 7710596u:goto L75a784;
case 7710608u:goto L75a790;
case 7710619u:goto L75a79b;
case 7710624u:goto L75a7a0;
case 7710636u:goto L75a7ac;
case 7710640u:goto L75a7b0;
case 7710649u:goto L75a7b9;
case 7710651u:goto L75a7bb;
case 7710661u:goto L75a7c5;
case 7710672u:goto L75a7d0;
case 7710681u:goto L75a7d9;
case 7710688u:goto L75a7e0;
case 7710693u:goto L75a7e5;
case 7710701u:goto L75a7ed;
case 7710709u:goto L75a7f5;
case 7710723u:goto L75a803;
case 7710775u:goto L75a837;
case 7710785u:goto L75a841;
case 7710792u:goto L75a848;
case 7710799u:goto L75a84f;
case 7710806u:goto L75a856;
case 7710808u:goto L75a858;
case 7710812u:goto L75a85c;
case 7710826u:goto L75a86a;
case 7710850u:goto L75a882;
case 7710853u:goto L75a885;
case 7710860u:goto L75a88c;
case 7710869u:goto L75a895;
case 7710871u:goto L75a897;
case 7710884u:goto L75a8a4;
case 7710901u:goto L75a8b5;
case 7710910u:goto L75a8be;
case 7710925u:goto L75a8cd;
case 7710937u:goto L75a8d9;
case 7710947u:goto L75a8e3;
case 7710956u:goto L75a8ec;
case 7710960u:goto L75a8f0;
case 7710974u:goto L75a8fe;
case 7710986u:goto L75a90a;
case 7711004u:goto L75a91c;
case 7711009u:goto L75a921;
case 7711019u:goto L75a92b;
case 7711021u:goto L75a92d;
case 7711026u:goto L75a932;
case 7711036u:goto L75a93c;
case 7711054u:goto L75a94e;
case 7711062u:goto L75a956;
case 7711073u:goto L75a961;
case 7711081u:goto L75a969;
case 7711092u:goto L75a974;
case 7711108u:goto L75a984;
case 7711120u:goto L75a990;
case 7711132u:goto L75a99c;
case 7711139u:goto L75a9a3;
case 7711143u:goto L75a9a7;
case 7711155u:goto L75a9b3;
case 7711159u:goto L75a9b7;
case 7711171u:goto L75a9c3;
case 7711181u:goto L75a9cd;
case 7711213u:goto L75a9ed;
case 7711220u:goto L75a9f4;
case 7711227u:goto L75a9fb;
case 7711232u:goto L75aa00;
case 7711236u:goto L75aa04;
case 7711244u:goto L75aa0c;
case 7711256u:goto L75aa18;
case 7711258u:goto L75aa1a;
case 7711262u:goto L75aa1e;
case 7711276u:goto L75aa2c;
case 7711283u:goto L75aa33;
case 7711294u:goto L75aa3e;
case 7711301u:goto L75aa45;
case 7711303u:goto L75aa47;
case 7711312u:goto L75aa50;
case 7711334u:goto L75aa66;
case 7711344u:goto L75aa70;
case 7711352u:goto L75aa78;
case 7711364u:goto L75aa84;
case 7711369u:goto L75aa89;
case 7711380u:goto L75aa94;
case 7711387u:goto L75aa9b;
case 7711389u:goto L75aa9d;
case 7711393u:goto L75aaa1;
case 7711419u:goto L75aabb;
case 7711426u:goto L75aac2;
case 7711434u:goto L75aaca;
case 7711446u:goto L75aad6;
case 7711451u:goto L75aadb;
case 7711462u:goto L75aae6;
case 7711469u:goto L75aaed;
case 7711471u:goto L75aaef;
case 7711475u:goto L75aaf3;
case 7711501u:goto L75ab0d;
case 7711506u:goto L75ab12;
case 7711514u:goto L75ab1a;
case 7711516u:goto L75ab1c;
case 7711522u:goto L75ab22;
case 7711537u:goto L75ab31;
case 7711543u:goto L75ab37;
case 7711557u:goto L75ab45;
case 7711564u:goto L75ab4c;
case 7711575u:goto L75ab57;
case 7711582u:goto L75ab5e;
case 7711584u:goto L75ab60;
case 7711588u:goto L75ab64;
case 7711613u:goto L75ab7d;
case 7711634u:goto L75ab92;
case 7711652u:goto L75aba4;
case 7711657u:goto L75aba9;
case 7711670u:goto L75abb6;
case 7711672u:goto L75abb8;
case 7711681u:goto L75abc1;
case 7711705u:goto L75abd9;
case 7711711u:goto L75abdf;
case 7711713u:goto L75abe1;
case 7711726u:goto L75abee;
case 7711744u:goto L75ac00;
case 7711751u:goto L75ac07;
case 7711757u:goto L75ac0d;
case 7711759u:goto L75ac0f;
case 7711768u:goto L75ac18;
case 7711773u:goto L75ac1d;
case 7711792u:goto L75ac30;
case 7711795u:goto L75ac33;
case 7711799u:goto L75ac37;
case 7711817u:goto L75ac49;
case 7711829u:goto L75ac55;
case 7711834u:goto L75ac5a;
case 7711841u:goto L75ac61;
case 7711859u:goto L75ac73;
case 7711863u:goto L75ac77;
case 7711871u:goto L75ac7f;
case 7711875u:goto L75ac83;
case 7711886u:goto L75ac8e;
case 7711893u:goto L75ac95;
case 7711898u:goto L75ac9a;
case 7711906u:goto L75aca2;
case 7711912u:goto L75aca8;
case 7711918u:goto L75acae;
case 7711920u:goto L75acb0;
case 7711929u:goto L75acb9;
case 7711943u:goto L75acc7;
case 7711949u:goto L75accd;
case 7711955u:goto L75acd3;
case 7711957u:goto L75acd5;
case 7711966u:goto L75acde;
case 7711980u:goto L75acec;
case 7711986u:goto L75acf2;
case 7711992u:goto L75acf8;
case 7711994u:goto L75acfa;
case 7712003u:goto L75ad03;
case 7712017u:goto L75ad11;
case 7712035u:goto L75ad23;
case 7712047u:goto L75ad2f;
case 7712052u:goto L75ad34;
case 7712070u:goto L75ad46;
case 7712079u:goto L75ad4f;
case 7712085u:goto L75ad55;
case 7712087u:goto L75ad57;
case 7712096u:goto L75ad60;
case 7712102u:goto L75ad66;
case 7712112u:goto L75ad70;
case 7712120u:goto L75ad78;
case 7712125u:goto L75ad7d;
case 7712136u:goto L75ad88;
case 7712142u:goto L75ad8e;
case 7712148u:goto L75ad94;
case 7712150u:goto L75ad96;
case 7712159u:goto L75ad9f;
case 7712165u:goto L75ada5;
case 7712175u:goto L75adaf;
case 7712186u:goto L75adba;
case 7712191u:goto L75adbf;
case 7712202u:goto L75adca;
case 7712208u:goto L75add0;
case 7712214u:goto L75add6;
case 7712216u:goto L75add8;
case 7712225u:goto L75ade1;
case 7712231u:goto L75ade7;
case 7712239u:goto L75adef;
case 7712245u:goto L75adf5;
case 7712250u:goto L75adfa;
case 7712259u:goto L75ae03;
case 7712268u:goto L75ae0c;
case 7712280u:goto L75ae18;
case 7712285u:goto L75ae1d;
case 7712293u:goto L75ae25;
case 7712299u:goto L75ae2b;
case 7712301u:goto L75ae2d;
case 7712312u:goto L75ae38;
case 7712319u:goto L75ae3f;
case 7712324u:goto L75ae44;
case 7712328u:goto L75ae48;
case 7712339u:goto L75ae53;
case 7712357u:goto L75ae65;
case 7712369u:goto L75ae71;
case 7712377u:goto L75ae79;
case 7712395u:goto L75ae8b;
case 7712407u:goto L75ae97;
case 7712419u:goto L75aea3;
case 7712420u:goto L75aea4;
case 7712427u:goto L75aeab;
case 7712448u:goto L75aec0;
case 7712469u:goto L75aed5;
case 7712477u:goto L75aedd;
case 7712480u:goto L75aee0;
case 7712489u:goto L75aee9;
case 7712494u:goto L75aeee;
case 7712510u:goto L75aefe;
case 7712520u:goto L75af08;
case 7712525u:goto L75af0d;
case 7712534u:goto L75af16;
case 7712542u:goto L75af1e;
case 7712548u:goto L75af24;
case 7712553u:goto L75af29;
case 7712555u:goto L75af2b;
case 7712564u:goto L75af34;
case 7712573u:goto L75af3d;
case 7712577u:goto L75af41;
case 7712583u:goto L75af47;
case 7712588u:goto L75af4c;
case 7712590u:goto L75af4e;
case 7712607u:goto L75af5f;
case 7712611u:goto L75af63;
case 7712619u:goto L75af6b;
case 7712634u:goto L75af7a;
case 7712642u:goto L75af82;
case 7712651u:goto L75af8b;
case 7712660u:goto L75af94;
case 7712664u:goto L75af98;
case 7712672u:goto L75afa0;
case 7712692u:goto L75afb4;
case 7712701u:goto L75afbd;
case 7712711u:goto L75afc7;
case 7712720u:goto L75afd0;
case 7712730u:goto L75afda;
case 7712743u:goto L75afe7;
case 7712754u:goto L75aff2;
case 7712768u:goto L75b000;
case 7712775u:goto L75b007;
case 7712784u:goto L75b010;
case 7712788u:goto L75b014;
case 7712796u:goto L75b01c;
case 7712800u:goto L75b020;
case 7712804u:goto L75b024;
case 7712813u:goto L75b02d;
case 7712816u:goto L75b030;
case 7712824u:goto L75b038;
case 7712832u:goto L75b040;
case 7712844u:goto L75b04c;
case 7712855u:goto L75b057;
case 7712859u:goto L75b05b;
case 7712863u:goto L75b05f;
case 7712869u:goto L75b065;
case 7712880u:goto L75b070;
case 7712884u:goto L75b074;
case 7712889u:goto L75b079;
case 7712912u:goto L75b090;
case 7712919u:goto L75b097;
case 7712931u:goto L75b0a3;
case 7712935u:goto L75b0a7;
case 7712939u:goto L75b0ab;
case 7712941u:goto L75b0ad;
case 7712949u:goto L75b0b5;
case 7712956u:goto L75b0bc;
case 7713003u:goto L75b0eb;
case 7713018u:goto L75b0fa;
case 7713026u:goto L75b102;
case 7713034u:goto L75b10a;
case 7713046u:goto L75b116;
case 7713053u:goto L75b11d;
case 7713057u:goto L75b121;
case 7713068u:goto L75b12c;
case 7713079u:goto L75b137;
case 7713084u:goto L75b13c;
case 7713096u:goto L75b148;
case 7713107u:goto L75b153;
case 7713110u:goto L75b156;
case 7713125u:goto L75b165;
case 7713144u:goto L75b178;
case 7713151u:goto L75b17f;
case 7713156u:goto L75b184;
case 7713164u:goto L75b18c;
case 7713170u:goto L75b192;
case 7713183u:goto L75b19f;
case 7713188u:goto L75b1a4;
case 7713216u:goto L75b1c0;
case 7713225u:goto L75b1c9;
case 7713232u:goto L75b1d0;
case 7713240u:goto L75b1d8;
case 7713249u:goto L75b1e1;
case 7713257u:goto L75b1e9;
case 7713263u:goto L75b1ef;
case 7713284u:goto L75b204;
case 7713294u:goto L75b20e;
case 7713302u:goto L75b216;
case 7713316u:goto L75b224;
case 7713327u:goto L75b22f;
case 7713347u:goto L75b243;
case 7713359u:goto L75b24f;
case 7713369u:goto L75b259;
case 7713371u:goto L75b25b;
case 7713386u:goto L75b26a;
case 7713401u:goto L75b279;
case 7713412u:goto L75b284;
case 7713423u:goto L75b28f;
case 7713432u:goto L75b298;
case 7713434u:goto L75b29a;
case 7713451u:goto L75b2ab;
case 7713459u:goto L75b2b3;
case 7713467u:goto L75b2bb;
case 7713468u:goto L75b2bc;
case 7713469u:goto L75b2bd;
case 7713476u:goto L75b2c4;
case 7713484u:goto L75b2cc;
case 7713494u:goto L75b2d6;
case 7713505u:goto L75b2e1;
case 7713509u:goto L75b2e5;
case 7713524u:goto L75b2f4;
case 7713535u:goto L75b2ff;
case 7713542u:goto L75b306;
case 7713546u:goto L75b30a;
case 7713553u:goto L75b311;
case 7713555u:goto L75b313;
case 7713575u:goto L75b327;
case 7713582u:goto L75b32e;
case 7713589u:goto L75b335;
case 7713597u:goto L75b33d;
case 7713607u:goto L75b347;
case 7713624u:goto L75b358;
case 7713637u:goto L75b365;
case 7713645u:goto L75b36d;
case 7713650u:goto L75b372;
case 7713655u:goto L75b377;
case 7713660u:goto L75b37c;
case 7713670u:goto L75b386;
case 7713675u:goto L75b38b;
case 7713693u:goto L75b39d;
case 7713699u:goto L75b3a3;
case 7713716u:goto L75b3b4;
case 7713721u:goto L75b3b9;
case 7713734u:goto L75b3c6;
case 7713742u:goto L75b3ce;
case 7713746u:goto L75b3d2;
case 7713749u:goto L75b3d5;
case 7713751u:goto L75b3d7;
case 7713754u:goto L75b3da;
case 7713759u:goto L75b3df;
case 7713769u:goto L75b3e9;
case 7713774u:goto L75b3ee;
case 7713799u:goto L75b407;
case 7713810u:goto L75b412;
case 7713828u:goto L75b424;
case 7713840u:goto L75b430;
case 7713854u:goto L75b43e;
case 7713867u:goto L75b44b;
case 7713879u:goto L75b457;
case 7713889u:goto L75b461;
case 7713891u:goto L75b463;
case 7713902u:goto L75b46e;
case 7713905u:goto L75b471;
case 7713914u:goto L75b47a;
case 7713929u:goto L75b489;
case 7713933u:goto L75b48d;
case 7713955u:goto L75b4a3;
case 7713960u:goto L75b4a8;
case 7713970u:goto L75b4b2;
case 7713979u:goto L75b4bb;
case 7713992u:goto L75b4c8;
case 7714009u:goto L75b4d9;
case 7714021u:goto L75b4e5;
case 7714031u:goto L75b4ef;
case 7714040u:goto L75b4f8;
case 7714042u:goto L75b4fa;
case 7714047u:goto L75b4ff;
case 7714057u:goto L75b509;
case 7714059u:goto L75b50b;
case 7714066u:goto L75b512;
case 7714080u:goto L75b520;
case 7714088u:goto L75b528;
case 7714097u:goto L75b531;
case 7714107u:goto L75b53b;
case 7714120u:goto L75b548;
case 7714137u:goto L75b559;
case 7714145u:goto L75b561;
case 7714154u:goto L75b56a;
case 7714156u:goto L75b56c;
case 7714165u:goto L75b575;
case 7714175u:goto L75b57f;
case 7714183u:goto L75b587;
case 7714187u:goto L75b58b;
case 7714208u:goto L75b5a0;
case 7714218u:goto L75b5aa;
case 7714227u:goto L75b5b3;
case 7714241u:goto L75b5c1;
case 7714245u:goto L75b5c5;
case 7714255u:goto L75b5cf;
case 7714257u:goto L75b5d1;
case 7714267u:goto L75b5db;
case 7714284u:goto L75b5ec;
case 7714296u:goto L75b5f8;
case 7714306u:goto L75b602;
case 7714315u:goto L75b60b;
case 7714327u:goto L75b617;
case 7714331u:goto L75b61b;
case 7714343u:goto L75b627;
case 7714361u:goto L75b639;
case 7714366u:goto L75b63e;
case 7714376u:goto L75b648;
case 7714378u:goto L75b64a;
case 7714383u:goto L75b64f;
case 7714393u:goto L75b659;
case 7714397u:goto L75b65d;
case 7714408u:goto L75b668;
case 7714420u:goto L75b674;
case 7714422u:goto L75b676;
case 7714424u:goto L75b678;
case 7714432u:goto L75b680;
case 7714434u:goto L75b682;
case 7714435u:goto L75b683;
case 7714440u:goto L75b688;
case 7714481u:goto L75b6b1;
case 7714485u:goto L75b6b5;
case 7714505u:goto L75b6c9;
case 7714516u:goto L75b6d4;
case 7714520u:goto L75b6d8;
case 7714522u:goto L75b6da;
case 7714531u:goto L75b6e3;
case 7714536u:goto L75b6e8;
case 7714577u:goto L75b711;
case 7714588u:goto L75b71c;
case 7714591u:goto L75b71f;
case 7714600u:goto L75b728;
case 7714617u:goto L75b739;
case 7714625u:goto L75b741;
case 7714635u:goto L75b74b;
case 7714640u:goto L75b750;
case 7714651u:goto L75b75b;
case 7714661u:goto L75b765;
case 7714668u:goto L75b76c;
case 7714671u:goto L75b76f;
case 7714677u:goto L75b775;
case 7714682u:goto L75b77a;
case 7714699u:goto L75b78b;
case 7714707u:goto L75b793;
case 7714713u:goto L75b799;
case 7714718u:goto L75b79e;
case 7714736u:goto L75b7b0;
case 7714743u:goto L75b7b7;
case 7714748u:goto L75b7bc;
case 7714753u:goto L75b7c1;
case 7714758u:goto L75b7c6;
case 7714774u:goto L75b7d6;
case 7714783u:goto L75b7df;
case 7714791u:goto L75b7e7;
case 7714797u:goto L75b7ed;
case 7714802u:goto L75b7f2;
case 7714818u:goto L75b802;
case 7714823u:goto L75b807;
case 7714826u:goto L75b80a;
case 7714835u:goto L75b813;
case 7714851u:goto L75b823;
case 7714871u:goto L75b837;
case 7714882u:goto L75b842;
case 7714890u:goto L75b84a;
case 7714921u:goto L75b869;
case 7714936u:goto L75b878;
case 7714947u:goto L75b883;
case 7714963u:goto L75b893;
case 7714972u:goto L75b89c;
case 7714980u:goto L75b8a4;
case 7714984u:goto L75b8a8;
case 7715004u:goto L75b8bc;
case 7715011u:goto L75b8c3;
case 7715020u:goto L75b8cc;
case 7715028u:goto L75b8d4;
case 7715032u:goto L75b8d8;
case 7715050u:goto L75b8ea;
case 7715057u:goto L75b8f1;
case 7715066u:goto L75b8fa;
case 7715075u:goto L75b903;
case 7715080u:goto L75b908;
case 7715087u:goto L75b90f;
case 7715093u:goto L75b915;
case 7715111u:goto L75b927;
case 7715123u:goto L75b933;
case 7715140u:goto L75b944;
case 7715150u:goto L75b94e;
case 7715158u:goto L75b956;
case 7715160u:goto L75b958;
case 7715168u:goto L75b960;
case 7715171u:goto L75b963;
case 7715180u:goto L75b96c;
case 7715182u:goto L75b96e;
case 7715192u:goto L75b978;
case 7715201u:goto L75b981;
case 7715211u:goto L75b98b;
case 7715222u:goto L75b996;
case 7715232u:goto L75b9a0;
case 7715234u:goto L75b9a2;
case 7715248u:goto L75b9b0;
case 7715263u:goto L75b9bf;
case 7715270u:goto L75b9c6;
case 7715279u:goto L75b9cf;
case 7715296u:goto L75b9e0;
case 7715304u:goto L75b9e8;
case 7715313u:goto L75b9f1;
case 7715315u:goto L75b9f3;
case 7715322u:goto L75b9fa;
case 7715331u:goto L75ba03;
case 7715341u:goto L75ba0d;
case 7715346u:goto L75ba12;
case 7715364u:goto L75ba24;
case 7715376u:goto L75ba30;
case 7715381u:goto L75ba35;
case 7715399u:goto L75ba47;
case 7715411u:goto L75ba53;
case 7715416u:goto L75ba58;
case 7715426u:goto L75ba62;
case 7715430u:goto L75ba66;
case 7715438u:goto L75ba6e;
case 7715446u:goto L75ba76;
case 7715450u:goto L75ba7a;
case 7715471u:goto L75ba8f;
case 7715481u:goto L75ba99;
case 7715488u:goto L75baa0;
case 7715490u:goto L75baa2;
case 7715495u:goto L75baa7;
case 7715503u:goto L75baaf;
case 7715505u:goto L75bab1;
case 7715513u:goto L75bab9;
case 7715517u:goto L75babd;
case 7715518u:goto L75babe;
case 7715528u:goto L75bac8;
case 7715531u:goto L75bacb;
case 7715540u:goto L75bad4;
case 7715550u:goto L75bade;
case 7715557u:goto L75bae5;
case 7715565u:goto L75baed;
case 7715570u:goto L75baf2;
case 7715580u:goto L75bafc;
case 7715584u:goto L75bb00;
case 7715590u:goto L75bb06;
case 7715598u:goto L75bb0e;
case 7715602u:goto L75bb12;
case 7715624u:goto L75bb28;
case 7715634u:goto L75bb32;
case 7715641u:goto L75bb39;
case 7715643u:goto L75bb3b;
case 7715644u:goto L75bb3c;
case 7715654u:goto L75bb46;
case 7715659u:goto L75bb4b;
case 7715667u:goto L75bb53;
case 7715671u:goto L75bb57;
case 7715674u:goto L75bb5a;
case 7715676u:goto L75bb5c;
case 7715684u:goto L75bb64;
case 7715692u:goto L75bb6c;
case 7715726u:goto L75bb8e;
case 7715731u:goto L75bb93;
case 7715738u:goto L75bb9a;
case 7715754u:goto L75bbaa;
case 7715769u:goto L75bbb9;
case 7715774u:goto L75bbbe;
case 7715778u:goto L75bbc2;
case 7715789u:goto L75bbcd;
case 7715800u:goto L75bbd8;
case 7715809u:goto L75bbe1;
case 7715823u:goto L75bbef;
case 7715832u:goto L75bbf8;
case 7715833u:goto L75bbf9;
case 7715842u:goto L75bc02;
case 7715856u:goto L75bc10;
case 7715860u:goto L75bc14;
case 7715865u:goto L75bc19;
case 7715876u:goto L75bc24;
case 7715886u:goto L75bc2e;
case 7715898u:goto L75bc3a;
case 7715900u:goto L75bc3c;
case 7715914u:goto L75bc4a;
case 7715923u:goto L75bc53;
case 7715931u:goto L75bc5b;
case 7715950u:goto L75bc6e;
case 7715960u:goto L75bc78;
case 7715975u:goto L75bc87;
case 7715984u:goto L75bc90;
case 7715989u:goto L75bc95;
case 7715995u:goto L75bc9b;
case 7715996u:goto L75bc9c;
case 7716001u:goto L75bca1;
case 7716003u:goto L75bca3;
case 7716007u:goto L75bca7;
case 7716013u:goto L75bcad;
case 7716022u:goto L75bcb6;
case 7716024u:goto L75bcb8;
case 7716044u:goto L75bccc;
case 7716048u:goto L75bcd0;
case 7716052u:goto L75bcd4;
case 7716056u:goto L75bcd8;
case 7716068u:goto L75bce4;
case 7716076u:goto L75bcec;
case 7716083u:goto L75bcf3;
case 7716090u:goto L75bcfa;
case 7716094u:goto L75bcfe;
case 7716100u:goto L75bd04;
case 7716111u:goto L75bd0f;
case 7716118u:goto L75bd16;
case 7716122u:goto L75bd1a;
case 7716131u:goto L75bd23;
case 7716143u:goto L75bd2f;
case 7716151u:goto L75bd37;
case 7716171u:goto L75bd4b;
case 7716193u:goto L75bd61;
case 7716198u:goto L75bd66;
case 7716208u:goto L75bd70;
case 7716219u:goto L75bd7b;
case 7716227u:goto L75bd83;
case 7716231u:goto L75bd87;
case 7716240u:goto L75bd90;
case 7716248u:goto L75bd98;
case 7716252u:goto L75bd9c;
case 7716260u:goto L75bda4;
case 7716264u:goto L75bda8;
case 7716274u:goto L75bdb2;
case 7716285u:goto L75bdbd;
case 7716297u:goto L75bdc9;
case 7716383u:goto L75be1f;
case 7716398u:goto L75be2e;
case 7716407u:goto L75be37;
case 7716411u:goto L75be3b;
case 7716418u:goto L75be42;
case 7716423u:goto L75be47;
case 7716430u:goto L75be4e;
case 7716492u:goto L75be8c;
case 7716503u:goto L75be97;
case 7716516u:goto L75bea4;
case 7716528u:goto L75beb0;
case 7716531u:goto L75beb3;
case 7716536u:goto L75beb8;
case 7716537u:goto L75beb9;
case 7716544u:goto L75bec0;
case 7716700u:goto L75bf5c;
case 7716707u:goto L75bf63;
case 7716709u:goto L75bf65;
case 7716733u:goto L75bf7d;
case 7716764u:goto L75bf9c;
case 7716766u:goto L75bf9e;
case 7716778u:goto L75bfaa;
case 7716785u:goto L75bfb1;
case 7716795u:goto L75bfbb;
case 7716805u:goto L75bfc5;
case 7716815u:goto L75bfcf;
case 7716825u:goto L75bfd9;
case 7716835u:goto L75bfe3;
case 7716844u:goto L75bfec;
case 7716853u:goto L75bff5;
case 7716859u:goto L75bffb;
case 7716868u:goto L75c004;
case 7716877u:goto L75c00d;
case 7716905u:goto L75c029;
case 7716910u:goto L75c02e;
case 7716915u:goto L75c033;
case 7716920u:goto L75c038;
case 7716925u:goto L75c03d;
case 7716937u:goto L75c049;
case 7716947u:goto L75c053;
case 7716959u:goto L75c05f;
case 7716973u:goto L75c06d;
case 7716981u:goto L75c075;
case 7716991u:goto L75c07f;
case 7716996u:goto L75c084;
case 7717001u:goto L75c089;
case 7717006u:goto L75c08e;
case 7717016u:goto L75c098;
case 7717026u:goto L75c0a2;
case 7717036u:goto L75c0ac;
case 7717045u:goto L75c0b5;
case 7717050u:goto L75c0ba;
case 7717055u:goto L75c0bf;
case 7717063u:goto L75c0c7;
case 7717066u:goto L75c0ca;
case 7717078u:goto L75c0d6;
case 7717088u:goto L75c0e0;
case 7717096u:goto L75c0e8;
case 7717104u:goto L75c0f0;
case 7717107u:goto L75c0f3;
case 7717116u:goto L75c0fc;
case 7717121u:goto L75c101;
case 7717128u:goto L75c108;
case 7717135u:goto L75c10f;
case 7717138u:goto L75c112;
case 7717156u:goto L75c124;
case 7717165u:goto L75c12d;
case 7717191u:goto L75c147;
case 7717200u:goto L75c150;
case 7717213u:goto L75c15d;
case 7717218u:goto L75c162;
case 7717223u:goto L75c167;
case 7717231u:goto L75c16f;
case 7717233u:goto L75c171;
case 7717240u:goto L75c178;
case 7717248u:goto L75c180;
case 7717261u:goto L75c18d;
case 7717274u:goto L75c19a;
case 7717283u:goto L75c1a3;
case 7717290u:goto L75c1aa;
case 7717297u:goto L75c1b1;
case 7717301u:goto L75c1b5;
case 7717305u:goto L75c1b9;
case 7717309u:goto L75c1bd;
case 7717314u:goto L75c1c2;
case 7717323u:goto L75c1cb;
case 7717327u:goto L75c1cf;
case 7717331u:goto L75c1d3;
case 7717335u:goto L75c1d7;
case 7717339u:goto L75c1db;
case 7717353u:goto L75c1e9;
case 7717367u:goto L75c1f7;
case 7717379u:goto L75c203;
case 7717385u:goto L75c209;
case 7717397u:goto L75c215;
case 7717405u:goto L75c21d;
case 7717413u:goto L75c225;
case 7717425u:goto L75c231;
case 7717437u:goto L75c23d;
case 7717442u:goto L75c242;
case 7717450u:goto L75c24a;
case 7717454u:goto L75c24e;
case 7717459u:goto L75c253;
case 7717472u:goto L75c260;
case 7717477u:goto L75c265;
case 7717490u:goto L75c272;
case 7717492u:goto L75c274;
case 7717497u:goto L75c279;
case 7717510u:goto L75c286;
case 7717528u:goto L75c298;
case 7717533u:goto L75c29d;
case 7717546u:goto L75c2aa;
case 7717549u:goto L75c2ad;
case 7717593u:goto L75c2d9;
case 7717630u:goto L75c2fe;
case 7717635u:goto L75c303;
case 7717640u:goto L75c308;
case 7717643u:goto L75c30b;
case 7717654u:goto L75c316;
case 7717661u:goto L75c31d;
case 7717674u:goto L75c32a;
case 7717682u:goto L75c332;
case 7717686u:goto L75c336;
case 7717696u:goto L75c340;
case 7717707u:goto L75c34b;
case 7717735u:goto L75c367;
case 7717743u:goto L75c36f;
case 7717750u:goto L75c376;
case 7717758u:goto L75c37e;
case 7717768u:goto L75c388;
case 7717773u:goto L75c38d;
case 7717788u:goto L75c39c;
case 7717793u:goto L75c3a1;
case 7717796u:goto L75c3a4;
case 7717799u:goto L75c3a7;
case 7717830u:goto L75c3c6;
case 7717839u:goto L75c3cf;
case 7717844u:goto L75c3d4;
case 7717864u:goto L75c3e8;
case 7717866u:goto L75c3ea;
case 7717884u:goto L75c3fc;
case 7717889u:goto L75c401;
case 7717902u:goto L75c40e;
case 7717905u:goto L75c411;
case 7717911u:goto L75c417;
case 7717928u:goto L75c428;
case 7717941u:goto L75c435;
case 7717945u:goto L75c439;
case 7717949u:goto L75c43d;
case 7717961u:goto L75c449;
case 7717965u:goto L75c44d;
case 7717979u:goto L75c45b;
case 7717983u:goto L75c45f;
case 7717996u:goto L75c46c;
case 7717998u:goto L75c46e;
case 7718015u:goto L75c47f;
case 7718017u:goto L75c481;
case 7718052u:goto L75c4a4;
case 7718064u:goto L75c4b0;
case 7718066u:goto L75c4b2;
case 7718080u:goto L75c4c0;
case 7718083u:goto L75c4c3;
case 7718088u:goto L75c4c8;
case 7718110u:goto L75c4de;
case 7718114u:goto L75c4e2;
case 7718125u:goto L75c4ed;
case 7718134u:goto L75c4f6;
case 7718143u:goto L75c4ff;
case 7718167u:goto L75c517;
case 7718174u:goto L75c51e;
case 7718182u:goto L75c526;
default:goto out_flags;}
L757ad0:steps+=2;
r0=LD(u32,4,(12u+r1),7699152u);
{pc=LD(u32,4,r4,7699155u);r4+=4;goto out;}
L757ad4:steps+=5;
{u32 x=LD(u32,4,(8u+r1),7699156u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7699168u);r4+=4;goto out;}
L757aef:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7699183u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r4),7699188u);
if(zf)goto L757b0a;
L757afa:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7699194u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7699198u);
if(zf)goto L757b0a;
L757b02:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r4),7699204u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r4),z,7699204u);}
if(!zf){if(steps>=X->end){pc=7699194u;goto out_flags;}goto L757afa;}
L757b0a:steps+=2;
r0=LD(u32,4,(4u+r4),7699210u);
{pc=LD(u32,4,r4,7699214u);r4+=4;goto out;}
L757b34:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7699252u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=4294963200u;
{u32 x=LD(u32,4,(4294967292u+r5),7699265u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7699265u);}
{u32 x=LD(u32,4,(4294967284u+r5),7699268u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7699268u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7699271u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7699275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7699276u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7699280u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7699281u),p=r4-4;ST(u32,4,p,x,7699281u);r4=p;}
ST(u32,4,(4294967288u+r5),r1,7699284u);
ST(u32,4,(4294967280u+r5),r1,7699287u);
{u32 t=7714440u,p=r4-4;ST(u32,4,p,7699295u,7699290u);r4=p;pc=t;goto out;}
L757b5f:steps+=4;
r0=LD(u32,4,(8u+r5),7699295u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7699301u);r4+=4;
{pc=LD(u32,4,r4,7699302u);r4+=4;goto out;}
L757b67:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7699303u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294963200u;
{u32 x=LD(u32,4,(4294967292u+r5),7699314u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7699314u);}
{u32 x=LD(u32,4,(4294967284u+r5),7699317u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7699317u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7699320u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7699327u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7699328u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7699332u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7699333u),p=r4-4;ST(u32,4,p,x,7699333u);r4=p;}
ST(u32,4,(4294967288u+r5),r1,7699336u);
ST(u32,4,(4294967280u+r5),r1,7699339u);
{u32 t=7714440u,p=r4-4;ST(u32,4,p,7699347u,7699342u);r4=p;pc=t;goto out;}
L757b93:steps+=4;
r0=LD(u32,4,(8u+r5),7699347u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7699353u);r4+=4;
{pc=LD(u32,4,r4,7699354u);r4+=4;goto out;}
L757bae:steps+=4;
{u32 x=LD(u32,4,(4u+r4),7699374u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7699379u);r4=p;}
r6=r1;
if(zf)goto L757bf0;
L757bb8:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7699384u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7699386u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7699398u,7699393u);r4=p;pc=t;goto out;}
L757bc6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757bd7;
L757bca:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7699402u),p=r4-4;ST(u32,4,p,x,7699402u);r4=p;}
r1=r0;
{u32 t=7699068u,p=r4-4;ST(u32,4,p,7699413u,7699408u);r4=p;pc=t;goto out;}
L757bd5:steps+=1;
goto L757bd9;
L757bd7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757bd9:steps+=9;
ST(u32,4,(0u+r6),r0,7699417u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7699429u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),7699435u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7699435u);}
goto L757bf7;
L757bf0:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7699440u),y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7699440u);}
{u32 x=LD(u32,4,(0u+r6),7699444u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7699444u);}
L757bf7:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7699447u),y=(4294963215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7699447u);}
r0=r6;
{u32 x=LD(u32,4,r4,7699456u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7699457u);r4+=8;goto out;}
L757c04:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7699460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7699461u);r4=p;}
r7=LD(u32,4,(12u+r4),7699462u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L757c1a;
L757c11:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757c1a;
L757c16:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L757c1c;
L757c1a:steps+=1;
r0=r7;
L757c1c:steps+=8;
r1=LD(u32,4,(4u+r6),7699484u);
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r6),7699492u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7699492u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7699495u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7699497u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7699509u,7699504u);r4=p;pc=t;goto out;}
L757c35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757c43;
L757c39:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7699513u);r4=p;}
r1=r0;
{u32 t=7699115u,p=r4-4;ST(u32,4,p,7699521u,7699516u);r4=p;pc=t;goto out;}
L757c41:steps+=1;
goto L757c45;
L757c43:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757c45:steps+=5;
{u32 x=LD(u32,4,(4u+r6),7699525u),y=(4294963215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7699525u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),7699534u);
ST(u32,4,(0u+r6),r0,7699537u);
if(!zf)goto L757c5e;
L757c55:steps+=3;
{u32 x=r1,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r1,7699547u);
L757c5e:steps+=4;
{u32 x=LD(u32,4,r4,7699550u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7699553u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7699554u);r4+=8;goto out;}
L757c65:steps+=4;
r0=LD(u32,4,(4u+r1),7699557u);
{u32 k=(28u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(28u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L757c78;
L757c70:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757c78;
L757c75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7699575u);r4+=4;goto out;}
L757c78:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7699579u);r4+=4;goto out;}
L757c7c:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7699580u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757c8d;
L757c81:steps+=1;
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7699590u,7699585u);r4=p;pc=t;goto out;}
L757c86:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757c8d;
L757c8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7699596u);r4+=4;goto out;}
L757c8d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7699600u);r4+=4;goto out;}
L757c91:steps+=1;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7699606u,7699601u);r4=p;pc=t;goto out;}
L757c96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757ca2;
L757c9a:steps+=2;
{u32 x=LD(u8,1,(4u+r1),7699610u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757ca2;
L757ca0:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7699617u);r4+=4;goto out;}
L757ca2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7699620u);r4+=4;goto out;}
L757cc7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7699655u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7699663u,7699658u);r4=p;pc=t;goto out;}
L757ccf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757ce8;
L757cd3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7699667u);r4=p;}
r6=LD(u32,4,(0u+r1),7699668u);
goto L757ce3;
L757cd8:steps+=3;
r0=LD(u32,4,(0u+r6),7699672u);
r1=r6;
{u32 t=LD(u32,4,(0u+r0),7699676u),p=r4-4;ST(u32,4,p,7699678u,7699676u);r4=p;pc=t;goto out;}
L757cde:steps+=2;
r6=LD(u32,4,(4u+r6),7699678u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L757ce3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7699672u;goto out_flags;}goto L757cd8;}
L757ce7:steps+=1;
{u32 x=LD(u32,4,r4,7699687u);r4+=4;r6=x;}
L757ce8:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,7699690u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7699691u);r4+=4;goto out;}
L757cec:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7699692u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7699693u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7699701u,7699696u);r4=p;pc=t;goto out;}
L757cf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757d1f;
L757cf9:steps+=3;
r6=LD(u32,4,(0u+r1),7699705u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757d1f;
L757cff:steps+=3;
r0=LD(u32,4,(0u+r6),7699711u);
r1=r6;
{u32 t=LD(u32,4,(0u+r0),7699715u),p=r4-4;ST(u32,4,p,7699717u,7699715u);r4=p;pc=t;goto out;}
L757d05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757d0b;
L757d09:steps+=1;
r7=r6;
L757d0b:steps+=3;
r6=LD(u32,4,(4u+r6),7699723u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7699711u;goto out_flags;}goto L757cff;}
L757d12:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757d1f;
L757d16:steps+=5;
r0=LD(u32,4,(0u+r7),7699734u);
r1=r7;
{u32 x=LD(u32,4,r4,7699738u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7699739u);r4+=4;r6=x;}
{pc=LD(u32,4,(4u+r0),7699740u);if(steps>=X->end)goto out_flags;goto dispatch;}
L757d1f:steps+=4;
{u32 x=LD(u32,4,r4,7699743u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7699746u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7699747u);r4+=4;goto out;}
L757d24:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7699748u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7699751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7699752u);r4=p;}
r7=r1;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7699760u,7699755u);r4=p;pc=t;goto out;}
L757d30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757da0;
L757d34:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7699764u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757d57;
L757d39:steps+=1;
{u32 t=7699655u,p=r4-4;ST(u32,4,p,7699774u,7699769u);r4=p;pc=t;goto out;}
L757d3e:steps+=6;
r6=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7699776u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7699779u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7699790u,7699785u);r4=p;pc=t;goto out;}
L757d4e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r0,7699792u);
if(zf)goto L757dac;
L757d55:steps+=1;
goto L757d5a;
L757d57:steps+=1;
r6=LD(u32,4,(12u+r5),7699799u);
L757d5a:steps+=6;
r0=LD(u32,4,(8u+r5),7699802u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7699805u);r4=p;}
r3=r6;
r6=LD(u32,4,(0u+r7),7699808u);
ST(u32,4,(12u+r5),r0,7699810u);
goto L757d96;
L757d67:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L757d9a;
L757d6b:steps+=3;
r0=LD(u32,4,(0u+r6),7699819u);
r1=r6;
{u32 t=LD(u32,4,(0u+r0),7699823u),p=r4-4;ST(u32,4,p,7699825u,7699823u);r4=p;pc=t;goto out;}
L757d71:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757d93;
L757d77:steps+=3;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L757d7f;
L757d7d:steps+=1;
r7=r3;
L757d7f:steps+=5;
r0=LD(u32,4,(0u+r6),7699839u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7699841u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7699842u),p=r4-4;ST(u32,4,p,x,7699842u);r4=p;}
r1=r6;
{u32 t=LD(u32,4,(8u+r0),7699847u),p=r4-4;ST(u32,4,p,7699850u,7699847u);r4=p;pc=t;goto out;}
L757d8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757d93;
L757d8e:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),7699856u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7699856u);}
L757d93:steps+=1;
r6=LD(u32,4,(4u+r6),7699859u);
L757d96:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7699815u;goto out_flags;}goto L757d67;}
L757d9a:steps+=3;
r0=LD(u32,4,(12u+r5),7699866u);
{u32 x=LD(u32,4,r4,7699869u);r4+=4;r3=x;}
goto L757da9;
L757da0:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7699872u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757dac;
L757da6:steps+=1;
r0=LD(u32,4,(8u+r5),7699878u);
L757da9:steps+=1;
ST(u8,1,(0u+r0),0u,7699881u);
L757dac:steps+=5;
r0=LD(u32,4,(8u+r5),7699884u);
{u32 x=LD(u32,4,r4,7699887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7699888u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7699889u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7699890u);r4+=12;goto out;}
L757db5:steps+=7;
r2=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7699895u);r4=p;}
r6=LD(u32,4,(4u+r2),7699896u);
r0=r6;
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757de4;
L757dc4:steps+=2;
r1=LD(u32,4,(8u+r4),7699908u);
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7699917u,7699912u);r4=p;pc=t;goto out;}
L757dcd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757de4;
L757dd1:steps+=7;
r0=LD(u32,4,(4u+r1),7699921u);
{u32 k=(28u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(28u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r2),r0,7699937u);
L757de4:steps+=3;
r0=r2;
{u32 x=LD(u32,4,r4,7699942u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7699943u);r4+=8;goto out;}
L757dea:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7699946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7699947u);r4=p;}
r7=LD(u32,4,(12u+r4),7699948u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L757e48;
L757df7:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757e48;
L757dfc:steps+=5;
r0=LD(u32,4,(4u+r6),7699964u);
r1=r0;
{u32 k=(28u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(28u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L757e0e;
L757e09:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757e64;
L757e0e:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7699982u);r4=p;}
{u32 x=r0,y=(4294965007u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7699989u);r4=p;}
r1=8538732u;
ST(u32,4,(4u+r6),r0,7699996u);
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7700004u,7699999u);r4=p;pc=t;goto out;}
L757e24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757e32;
L757e28:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700008u);r4=p;}
r1=r0;
{u32 t=7699115u,p=r4-4;ST(u32,4,p,7700016u,7700011u);r4=p;pc=t;goto out;}
L757e30:steps+=1;
goto L757e34;
L757e32:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757e34:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7700022u);
if(!zf)goto L757e64;
L757e3a:steps+=5;
r0=LD(u32,4,(4u+r6),7700026u);
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7700035u);
goto L757e64;
L757e48:steps+=6;
r0=LD(u32,4,(4u+r6),7700040u);
{u32 x=LD(u32,4,(0u+r6),7700043u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7700043u);}
r1=r0;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757e64;
L757e58:steps+=5;
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r1,7700065u);
L757e64:steps+=4;
{u32 x=LD(u32,4,r4,7700068u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7700071u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7700072u);r4+=8;goto out;}
L757e6b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7700075u);r4=p;}
r6=r1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7700078u);r4=p;}
r1=(44u+r6);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7700088u,7700083u);r4=p;pc=t;goto out;}
L757e78:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7700088u);r4=p;}
r1=(52u+r6);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7700098u,7700093u);r4=p;pc=t;goto out;}
L757e82:steps+=4;
{u32 x=LD(u32,4,(0u+r6),7700098u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7700098u);}
r0=r6;
{u32 x=LD(u32,4,r4,7700103u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7700104u);r4+=4;goto out;}
L757e89:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7700105u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(0u+r6),7700108u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757eca;
L757e91:steps+=2;
r1=LD(u32,4,(8u+r4),7700113u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7700122u,7700117u);r4=p;pc=t;goto out;}
L757e9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L757eca;
L757e9e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7700126u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7700127u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7700139u,7700134u);r4=p;pc=t;goto out;}
L757eab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757ebc;
L757eaf:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7700143u),p=r4-4;ST(u32,4,p,x,7700143u);r4=p;}
r1=r0;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7700154u,7700149u);r4=p;pc=t;goto out;}
L757eba:steps+=1;
goto L757ebe;
L757ebc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757ebe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757eca;
L757ec2:steps+=3;
{u32 x=LD(u32,4,(0u+r6),7700162u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7700162u);}
r1=LD(u32,4,(0u+r6),7700164u);
ST(u32,4,(4u+r6+(r1<<2)),r0,7700166u);
L757eca:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7700172u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7700173u);r4+=8;goto out;}
L757ed0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7700176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7700177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700178u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7700179u);r4=p;}
r7=r1;
r6=8538732u;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7700188u);r4=p;}
r1=r6;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7700197u,7700192u);r4=p;pc=t;goto out;}
L757ee5:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757f11;
L757eeb:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7700203u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7700205u);r4=p;}
r1=r6;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7700214u,7700209u);r4=p;pc=t;goto out;}
L757ef6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757f05;
L757efa:steps+=3;
{u32 x=LD(u32,4,(4u+r0),7700218u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7700218u);}
ST(u32,4,(0u+r0),r7,7700225u);
goto L757f07;
L757f05:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757f07:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7700231u);r4=p;}
r1=r3;
{u32 t=7699068u,p=r4-4;ST(u32,4,p,7700239u,7700234u);r4=p;pc=t;goto out;}
L757f0f:steps+=1;
goto L757f13;
L757f11:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L757f13:steps+=4;
{u32 x=LD(u32,4,r4,7700243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7700244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7700245u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7700246u);r4+=4;goto out;}
L757f17:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7700247u);r4=p;}
r3=LD(u32,4,(8u+r4),7700248u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7700252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700253u);r4=p;}
r7=LD(u32,4,(20u+r4),7700254u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(4u+r6),r0,7700264u);
ST(u32,4,(0u+r6),7977076u,7700267u);
if(!zf)goto L757f47;
L757f33:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757f6e;
L757f37:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r3),7700281u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757f43;
L757f3d:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7+(r3<<0)),7700286u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7700285u;goto out_flags;}goto L757f3d;}
L757f43:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757f6e;
L757f47:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757f6e;
L757f4b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7700299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700300u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7700311u,7700306u);r4=p;pc=t;goto out;}
L757f57:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7700313u);
ST(u32,4,(12u+r6),r7,7700316u);
if(zf)goto L757f74;
L757f61:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7700322u);r4=p;}
r2=r3;
{u32 t=7699183u,p=r4-4;ST(u32,4,p,7700330u,7700325u);r4=p;pc=t;goto out;}
L757f6a:steps+=3;
{u32 x=LD(u32,4,r4,7700330u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7700331u);r4+=4;r1=x;}
goto L757f74;
L757f6e:steps+=2;
ST(u32,4,(8u+r6),r0,7700334u);
ST(u32,4,(12u+r6),r0,7700337u);
L757f74:steps+=5;
{u32 x=LD(u32,4,r4,7700340u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7700343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7700344u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7700345u);r4+=12;goto out;}
L757f7c:steps+=3;
r0=LD(u32,4,(12u+r1),7700348u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757f8b;
L757f83:steps+=3;
r1=LD(u32,4,(8u+r1),7700355u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1+(r0<<0)),7700358u)))<<0)&255u);
{pc=LD(u32,4,r4,7700362u);r4+=4;goto out;}
L757f8b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,7700365u);r4+=4;goto out;}
L757f8e:steps+=4;
r0=LD(u32,4,(12u+r1),7700366u);
r2=LD(u32,4,(8u+r4),7700369u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L757f9b;
L757f99:steps+=1;
r2=r0;
L757f9b:steps+=4;
r1=LD(u32,4,(8u+r1),7700379u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757fbc;
L757fa4:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7700388u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757fbc;
L757faa:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757fbc;
L757fae:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7700398u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7700399u),p=r4-4;ST(u32,4,p,x,7700399u);r4=p;}
r2=r1;
{u32 t=7699183u,p=r4-4;ST(u32,4,p,7700410u,7700405u);r4=p;pc=t;goto out;}
L757fba:steps+=2;
{u32 x=LD(u32,4,r4,7700410u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7700411u);r4+=4;r1=x;}
L757fbc:steps+=1;
{pc=LD(u32,4,r4,7700412u);r4+=12;goto out;}
L757fbf:steps+=3;
r1=LD(u32,4,(8u+r1),7700415u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757fcb;
L757fc6:steps+=1;
{if(steps>=X->end){pc=7699655u;goto out_flags;}goto L757cc7;}
L757fcb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7700429u);r4+=4;goto out;}
L757fce:steps+=3;
r1=LD(u32,4,(8u+r1),7700430u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757fda;
L757fd5:steps+=1;
{if(steps>=X->end){pc=7699692u;goto out_flags;}goto L757cec;}
L757fda:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,7700444u);r4+=4;goto out;}
L757fdd:steps+=4;
r1=LD(u32,4,(8u+r1),7700445u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757ff7;
L757fe6:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7700454u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757ff7;
L757fec:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7700460u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L757ff7;
L757ff2:steps+=1;
{if(steps>=X->end){pc=7699748u;goto out_flags;}goto L757d24;}
L757ff7:steps+=1;
{pc=LD(u32,4,r4,7700471u);r4+=12;goto out;}
L757ffa:steps+=4;
r0=LD(u32,4,(12u+r1),7700474u);
r2=LD(u32,4,(8u+r4),7700477u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L758007;
L758005:steps+=1;
r2=r0;
L758007:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r1),7700489u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75802a;
L75800f:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7700495u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75802a;
L758015:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75802a;
L758019:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7700505u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7700506u),p=r4-4;ST(u32,4,p,x,7700506u);r4=p;}
r2=7977088u;
{u32 t=7699183u,p=r4-4;ST(u32,4,p,7700520u,7700515u);r4=p;pc=t;goto out;}
L758028:steps+=2;
{u32 x=LD(u32,4,r4,7700520u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7700521u);r4+=4;r1=x;}
L75802a:steps+=1;
{pc=LD(u32,4,r4,7700522u);r4+=12;goto out;}
L75802d:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7700525u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7700528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700529u);r4=p;}
r6=r1;
{u32 t=7700075u,p=r4-4;ST(u32,4,p,7700537u,7700532u);r4=p;pc=t;goto out;}
L758039:steps+=3;
r7=(60u+r6);
r1=r7;
{u32 t=7700075u,p=r4-4;ST(u32,4,p,7700547u,7700542u);r4=p;pc=t;goto out;}
L758043:steps+=7;
r0=LD(u32,4,(12u+r5),7700547u);
ST(u32,4,(8538768u),r0,7700550u);
ST(u32,4,(8538764u),r0,7700555u);
r0=LD(u32,4,(8u+r5),7700560u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75806a;
L758059:steps+=5;
r2=LD(u32,4,(16u+r5),7700569u);
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8538776u),r2,7700573u);
ST(u32,4,(8538772u),r0,7700579u);
goto L758076;
L75806a:steps+=2;
ST(u32,4,(8538772u),r1,7700586u);
ST(u32,4,(8538776u),r1,7700592u);
L758076:steps+=12;
r0=LD(u32,4,(24u+r5),7700598u);
ST(u32,4,(8538780u),r0,7700601u);
r0=LD(u32,4,(20u+r5),7700606u);
ST(u32,4,(8538756u),r7,7700609u);
ST(u32,4,(8538784u),r0,7700615u);
{u32 x=LD(u32,4,r4,7700620u);r4+=4;r7=x;}
ST(u32,4,(8538752u),r6,7700621u);
r0=r6;
ST(u8,1,(8538788u),((r1>>0)&255u),7700629u);
{u32 x=LD(u32,4,r4,7700635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7700636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7700637u);r4+=24;goto out;}
L7580a0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7700640u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7700643u);
{u32 x=LD(u8,1,(0u+r0),7700648u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(12u+r5),7700651u),p=r4-4;ST(u32,4,p,x,7700651u);r4=p;}
if(!zf)goto L7580c0;
L7580b0:steps+=3;
r1=LD(u32,4,(8u+r5),7700656u);
{u32 x=LD(u32,4,(8538764u),7700659u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7700659u);}
{u32 t=7699374u,p=r4-4;ST(u32,4,p,7700670u,7700665u);r4=p;pc=t;goto out;}
L7580be:steps+=1;
goto L7580ca;
L7580c0:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7700672u),p=r4-4;ST(u32,4,p,x,7700672u);r4=p;}
{u32 t=7717911u,p=r4-4;ST(u32,4,p,7700680u,7700675u);r4=p;pc=t;goto out;}
L7580c8:steps+=2;
{u32 x=LD(u32,4,r4,7700680u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7700681u);r4+=4;r1=x;}
L7580ca:steps+=3;
r0=LD(u32,4,(8u+r5),7700682u);
{u32 x=LD(u32,4,r4,7700685u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7700686u);r4+=4;goto out;}
L7580de:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7700702u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700703u);r4=p;}
r6=r1;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7700711u,7700706u);r4=p;pc=t;goto out;}
L7580e7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(12u+r4),7700713u);
if(!zf)goto L75814a;
L7580ef:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75814a;
L7580f4:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75814a;
L7580f9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7700729u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7700731u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7700743u,7700738u);r4=p;pc=t;goto out;}
L758107:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758117;
L75810b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700747u);r4=p;}
r1=r0;
{u32 t=7699115u,p=r4-4;ST(u32,4,p,7700755u,7700750u);r4=p;pc=t;goto out;}
L758113:steps+=2;
r7=r0;
goto L758119;
L758117:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L758119:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758134;
L75811d:steps+=2;
r1=LD(u32,4,(0u+r6),7700765u);
{u32 t=7700176u,p=r4-4;ST(u32,4,p,7700772u,7700767u);r4=p;pc=t;goto out;}
L758124:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7700774u);
if(zf)goto L75813c;
L75812a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700778u);r4=p;}
r1=r0;
{u32 t=7698966u,p=r4-4;ST(u32,4,p,7700786u,7700781u);r4=p;pc=t;goto out;}
L758132:steps+=1;
goto L758137;
L758134:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7700788u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7700788u);}
L758137:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7700791u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L758150;
L75813c:steps+=5;
r0=LD(u32,4,(4u+r6),7700796u);
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7700805u);
goto L758150;
L75814a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700810u);r4=p;}
{u32 t=7699946u,p=r4-4;ST(u32,4,p,7700816u,7700811u);r4=p;pc=t;goto out;}
L758150:steps+=4;
{u32 x=LD(u32,4,r4,7700816u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7700819u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7700820u);r4+=8;goto out;}
L758157:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7700823u);r4=p;}
r6=r1;
r0=LD(u32,4,(4u+r6),7700826u);
r1=r0;
{u32 k=(28u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(28u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L75816c;
L758167:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7581b9;
L75816c:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7700844u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7581b0;
L758173:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7700851u);r4=p;}
{u32 x=r0,y=(4294965007u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7700858u);r4=p;}
r1=8538732u;
ST(u32,4,(4u+r6),r0,7700865u);
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7700873u,7700868u);r4=p;pc=t;goto out;}
L758189:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75819a;
L75818d:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7700877u),p=r4-4;ST(u32,4,p,x,7700877u);r4=p;}
r1=r0;
{u32 t=7699068u,p=r4-4;ST(u32,4,p,7700888u,7700883u);r4=p;pc=t;goto out;}
L758198:steps+=1;
goto L75819c;
L75819a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75819c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7700894u);
if(!zf)goto L7581b9;
L7581a2:steps+=5;
r0=LD(u32,4,(4u+r6),7700898u);
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7700907u);
goto L7581b9;
L7581b0:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7700912u);r4=p;}
r1=r6;
{u32 t=7699946u,p=r4-4;ST(u32,4,p,7700921u,7700916u);r4=p;pc=t;goto out;}
L7581b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7700923u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7700924u);r4+=8;goto out;}
L7581bf:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7700927u);r4=p;}
r6=r1;
r0=LD(u32,4,(4u+r6),7700930u);
r1=r0;
{u32 k=(28u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(28u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758261;
L7581d6:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758261;
L7581df:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7700959u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),7700962u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7581f1;
L7581e6:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7700966u);r4=p;}
r1=r6;
{u32 t=7699946u,p=r4-4;ST(u32,4,p,7700975u,7700970u);r4=p;pc=t;goto out;}
L7581ef:steps+=1;
goto L758260;
L7581f1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7700977u);r4=p;}
r7=LD(u32,4,(16u+r4),7700978u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758256;
L7581fa:steps+=3;
r1=LD(u32,4,(20u+r4),7700986u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758256;
L758202:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L758233;
L758206:steps+=4;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7700999u);r4=p;}
r1=8538732u;
if(zf)goto L75823b;
L75820f:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7701007u);r4=p;}
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7701014u,7701009u);r4=p;pc=t;goto out;}
L758216:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758228;
L75821a:steps+=4;
{u32 x=LD(u32,4,(20u+r4),7701018u),p=r4-4;ST(u32,4,p,x,7701018u);r4=p;}
r1=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701024u);r4=p;}
{u32 t=7700247u,p=r4-4;ST(u32,4,p,7701030u,7701025u);r4=p;pc=t;goto out;}
L758226:steps+=1;
goto L75822a;
L758228:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75822a:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7701036u);
if(!zf)goto L75825f;
L758230:steps+=1;
r0=LD(u32,4,(4u+r6),7701040u);
L758233:steps+=3;
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75825c;
L75823b:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7701051u);r4=p;}
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7701058u,7701053u);r4=p;pc=t;goto out;}
L758242:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7701032u;goto out_flags;}goto L758228;}
L758246:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7701062u)))<<0)&255u);
ST(u32,4,(4u+r0),r3,7701064u);
ST(u32,4,(0u+r0),7977028u,7701067u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7701073u);
{if(steps>=X->end){pc=7701034u;goto out_flags;}goto L75822a;}
L758256:steps+=2;
{u32 x=r0,y=(4294967281u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75825c:steps+=1;
ST(u32,4,(4u+r6),r0,7701084u);
L75825f:steps+=1;
{u32 x=LD(u32,4,r4,7701087u);r4+=4;r7=x;}
L758260:steps+=1;
{u32 x=LD(u32,4,r4,7701088u);r4+=4;r3=x;}
L758261:steps+=2;
{u32 x=LD(u32,4,r4,7701089u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7701090u);r4+=12;goto out;}
L758265:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701093u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(0u+r6),7701096u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7701096u);}
{u32 x=LD(u32,4,(4u+r6),7701099u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7701099u);}
{u32 x=LD(u8,1,(8u+r4),7701106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758285;
L758279:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7701113u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701119u);r4=p;}
{u32 t=7700927u,p=r4-4;ST(u32,4,p,7701125u,7701120u);r4=p;pc=t;goto out;}
L758285:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7701127u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7701128u);r4+=8;goto out;}
L75828b:steps+=8;
r0=LD(u32,4,(4u+r4),7701131u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701135u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(4u+r6),7701138u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7701138u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r2,7701149u);
if(zf)goto L7582b6;
L7582a1:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),7701155u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7582ad;
L7582a7:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r1+(r0<<0)),7701160u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7701159u;goto out_flags;}goto L7582a7;}
L7582ad:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7701165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701166u);r4=p;}
r1=r6;
{u32 t=7700927u,p=r4-4;ST(u32,4,p,7701174u,7701169u);r4=p;pc=t;goto out;}
L7582b6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7701176u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7701177u);r4+=8;goto out;}
L7582bc:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7701180u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7701183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701184u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(4u+r6),7701187u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7701187u);}
r0=LD(u32,4,(4u+r6),7701194u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701199u);r4=p;}
r7=LD(u32,4,(8u+r5),7701200u);
ST(u32,4,(0u+r6),r3,7701203u);
r1=LD(u32,4,(0u+r7),7701205u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758365;
L7582df:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7701215u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758384;
L7582e7:steps+=4;
r2=LD(u32,4,(0u+r7),7701223u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7701225u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(12u+r5),7701227u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75833b;
L7582f0:steps+=2;
{u32 x=((r0>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758330;
L7582f4:steps+=2;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758330;
L7582f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(60u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758330;
L7582fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(62u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758330;
L758300:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758330;
L758304:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75830c;
L758308:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L758330;
L75830c:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L758314;
L758310:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L758330;
L758314:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75831c;
L758318:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L758330;
L75831c:steps+=2;
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L758324;
L758320:steps+=2;
{u32 x=((r0>>0)&255u),y=(254u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L758330;
L758324:steps+=2;
{u32 x=LD(u32,4,(8538780u),7701284u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758362;
L758330:steps+=6;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
ST(u32,4,(0u+r7),r2,7701300u);
{u32 x=LD(u8,1,(0u+r0),7701302u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7701223u;goto out_flags;}goto L7582e7;}
L75833b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7701307u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7701308u);r4=p;}
r1=r6;
{u32 t=7700927u,p=r4-4;ST(u32,4,p,7701316u,7701311u);r4=p;pc=t;goto out;}
L758344:steps+=4;
r0=LD(u32,4,(0u+r7),7701316u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7701318u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75837d;
L75834c:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(12u+r5),7701325u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7701328u);
if(zf)goto L758377;
L758354:steps+=5;
r0=LD(u32,4,(4u+r6),7701332u);
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),7701341u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7701341u);}
goto L75836b;
L758362:steps+=1;
r0=LD(u32,4,(4u+r6),7701346u);
L758365:steps+=2;
{u32 x=r0,y=(4294967281u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75836b:steps+=1;
ST(u32,4,(4u+r6),r0,7701355u);
L75836e:steps+=6;
{u32 x=LD(u32,4,r4,7701358u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7701361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7701362u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7701363u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7701364u);r4+=12;goto out;}
L758377:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7701367u),y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7701367u);}
{if(steps>=X->end){pc=7701358u;goto out_flags;}goto L75836e;}
L75837d:steps+=3;
r0=LD(u32,4,(4u+r6),7701373u);
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7701358u;goto out_flags;}goto L75836e;}
L758384:steps+=3;
{u32 x=r0,y=(4294967282u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7701355u;goto out_flags;}goto L75836b;}
L75838c:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7701388u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7701394u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7701401u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7701404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701406u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(0u+r7),7701409u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7701409u);}
{u32 x=LD(u32,4,(4u+r7),7701412u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7701412u);}
r6=(4294967288u+r5);
ST(u8,1,(4294967288u+r5),0u,7701422u);
L7583b2:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7701426u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7701428u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7701430u),p=r4-4;ST(u32,4,p,x,7701430u);r4=p;}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7701434u),p=r4-4;ST(u32,4,p,x,7701434u);r4=p;}
{u32 t=7693680u,p=r4-4;ST(u32,4,p,7701442u,7701437u);r4=p;pc=t;goto out;}
L7583c2:steps+=7;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(8u+r5),r0,7701445u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r3,7701450u);
ST(u8,1,(0u+r6),((r1>>0)&255u),7701453u);
ST(u32,4,(12u+r5),r2,7701455u);
if(!zf){if(steps>=X->end){pc=7701426u;goto out_flags;}goto L7583b2;}
L7583d4:steps+=6;
r0=(4294967288u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701466u);r4=p;}
r1=r7;
{u32 t=7700927u,p=r4-4;ST(u32,4,p,7701474u,7701469u);r4=p;pc=t;goto out;}
L7583e2:steps+=7;
r1=LD(u32,4,(4294967292u+r5),7701474u);
r0=r7;
{u32 x=LD(u32,4,r4,7701479u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7701480u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7701483u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7701489u,7701484u);r4=p;pc=t;goto out;}
L7583f1:steps+=2;
r4=r5;r5=LD(u32,4,r4,7701489u);r4+=4;
{pc=LD(u32,4,r4,7701490u);r4+=12;goto out;}
L7583f5:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7701493u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7701499u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7701506u);
r0=LD(u32,4,(12u+r5),7701509u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701512u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(4u+r6),7701515u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7701515u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701526u);r4=p;}
r7=(4294967289u+r5);
ST(u32,4,(0u+r6),r1,7701530u);
ST(u8,1,(4294967289u+r5),((r1>>0)&255u),7701532u);
ST(u8,1,(4294967267u+r5),((r1>>0)&255u),7701535u);
if(!((sf^of)|zf))goto L75843b;
L758424:steps+=1;
if((sf^of))goto L75842b;
L758426:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7701542u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L75843b;
L75842b:steps+=6;
r2=LD(u32,4,(8u+r5),7701547u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967267u+r5),1u,7701554u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r2,7701560u);
L75843b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7701563u);r4=p;}
goto L758440;
L75843e:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L758440:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7701568u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7701569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701571u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7701572u),p=r4-4;ST(u32,4,p,x,7701572u);r4=p;}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7693680u,p=r4-4;ST(u32,4,p,7701581u,7701576u);r4=p;pc=t;goto out;}
L75844d:steps+=8;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(8u+r5),r0,7701584u);
ST(u8,1,(0u+r7),((r1>>0)&255u),7701587u);
r1=LD(u32,4,(8u+r5),7701589u);
r0=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967260u+r5),r3,7701596u);
if(!zf){if(steps>=X->end){pc=7701566u;goto out_flags;}goto L75843e;}
L758461:steps+=3;
{u32 x=LD(u8,1,(4294967267u+r5),7701601u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7701605u);r4+=4;r3=x;}
if(zf)goto L75846c;
L758468:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r7),45u,7701609u);
L75846c:steps+=6;
r0=(4294967289u+r5);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701618u);r4=p;}
r1=r6;
{u32 t=7700927u,p=r4-4;ST(u32,4,p,7701626u,7701621u);r4=p;pc=t;goto out;}
L75847a:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7701626u);
{u32 x=LD(u32,4,r4,7701629u);r4+=4;r7=x;}
r0=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7701634u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7701640u,7701635u);r4=p;pc=t;goto out;}
L758488:steps+=2;
r4=r5;r5=LD(u32,4,r4,7701640u);r4+=4;
{pc=LD(u32,4,r4,7701641u);r4+=12;goto out;}
L75848c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701644u);r4=p;}
r6=LD(u32,4,(8u+r4),7701645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7701649u);r4=p;}
r1=r6;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7701657u,7701652u);r4=p;pc=t;goto out;}
L758499:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7701664u,7701659u);r4=p;pc=t;goto out;}
L7584a0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(12u+r4),7701666u),p=r4-4;ST(u32,4,p,x,7701666u);r4=p;}
if(zf)goto L7584af;
L7584a8:steps+=1;
{u32 t=7699946u,p=r4-4;ST(u32,4,p,7701677u,7701672u);r4=p;pc=t;goto out;}
L7584ad:steps+=1;
goto L7584b4;
L7584af:steps+=1;
{u32 t=7700702u,p=r4-4;ST(u32,4,p,7701684u,7701679u);r4=p;pc=t;goto out;}
L7584b4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7701686u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7701687u);r4+=12;goto out;}
L7584ba:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701690u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701691u);r4=p;}
r7=LD(u32,4,(12u+r4),7701692u);
r6=r1;
r1=r7;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7701705u,7701700u);r4=p;pc=t;goto out;}
L7584c9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(zf)goto L7584e0;
L7584cf:steps+=5;
r0=LD(u32,4,(4u+r7),7701711u);
{u32 k=(28u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(28u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701720u);r4=p;}
{u32 t=7700702u,p=r4-4;ST(u32,4,p,7701726u,7701721u);r4=p;pc=t;goto out;}
L7584de:steps+=1;
goto L758515;
L7584e0:steps+=1;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7701733u,7701728u);r4=p;pc=t;goto out;}
L7584e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7584f1;
L7584e9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701737u);r4=p;}
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7701743u,7701738u);r4=p;pc=t;goto out;}
L7584ef:steps+=1;
goto L758515;
L7584f1:steps+=2;
r1=LD(u32,4,(0u+r6),7701745u);
{u32 t=7700176u,p=r4-4;ST(u32,4,p,7701752u,7701747u);r4=p;pc=t;goto out;}
L7584f8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7701754u);
if(zf)goto L758509;
L7584fe:steps+=3;
{u32 x=LD(u32,4,(0u+r7),7701758u),p=r4-4;ST(u32,4,p,x,7701758u);r4=p;}
r1=r0;
{u32 t=7698966u,p=r4-4;ST(u32,4,p,7701767u,7701762u);r4=p;pc=t;goto out;}
L758507:steps+=1;
goto L758515;
L758509:steps+=4;
r0=LD(u32,4,(4u+r6),7701769u);
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7701778u);
L758515:steps+=4;
{u32 x=LD(u32,4,r4,7701781u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7701784u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7701785u);r4+=8;goto out;}
L75851c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701789u);r4=p;}
r7=LD(u32,4,(12u+r4),7701790u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L7585a0;
L758528:steps+=1;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7701805u,7701800u);r4=p;pc=t;goto out;}
L75852d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758539;
L758531:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701809u);r4=p;}
{u32 t=7700823u,p=r4-4;ST(u32,4,p,7701815u,7701810u);r4=p;pc=t;goto out;}
L758537:steps+=1;
goto L7585a0;
L758539:steps+=4;
r0=LD(u32,4,(4u+r7),7701817u);
{u32 k=(28u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(28u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L758551;
L758544:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758551;
L758549:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701833u);r4=p;}
{u32 t=7700702u,p=r4-4;ST(u32,4,p,7701839u,7701834u);r4=p;pc=t;goto out;}
L75854f:steps+=1;
goto L7585a0;
L758551:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7701841u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7701843u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7701855u,7701850u);r4=p;pc=t;goto out;}
L75855f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75856f;
L758563:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701859u);r4=p;}
r1=r0;
{u32 t=7699068u,p=r4-4;ST(u32,4,p,7701867u,7701862u);r4=p;pc=t;goto out;}
L75856b:steps+=2;
r7=r0;
goto L758571;
L75856f:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L758571:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75858c;
L758575:steps+=2;
r1=LD(u32,4,(0u+r6),7701877u);
{u32 t=7700176u,p=r4-4;ST(u32,4,p,7701884u,7701879u);r4=p;pc=t;goto out;}
L75857c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7701886u);
if(zf)goto L758594;
L758582:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7701890u);r4=p;}
r1=r0;
{u32 t=7698966u,p=r4-4;ST(u32,4,p,7701898u,7701893u);r4=p;pc=t;goto out;}
L75858a:steps+=1;
goto L75858f;
L75858c:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7701900u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7701900u);}
L75858f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7701903u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7585a0;
L758594:steps+=4;
r0=LD(u32,4,(4u+r6),7701908u);
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7701917u);
L7585a0:steps+=4;
{u32 x=LD(u32,4,r4,7701920u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7701923u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7701924u);r4+=8;goto out;}
L7585a7:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701927u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7701928u);r4=p;}
r0=(12u+r4);
r6=r1;
{u32 x=LD(u32,4,(4u+r6),7701936u),y=(4294965007u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7701936u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701943u);r4=p;}
{u32 t=7700927u,p=r4-4;ST(u32,4,p,7701949u,7701944u);r4=p;pc=t;goto out;}
L7585bd:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7701951u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7701952u);r4+=8;goto out;}
L7585c3:steps+=7;
r0=LD(u32,4,(4u+r4),7701955u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7701959u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(4u+r6),7701962u),y=(4294965007u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7701962u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),7701971u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7585de;
L7585d7:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r1+(r0<<0)),7701976u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7701975u;goto out_flags;}goto L7585d7;}
L7585de:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7701982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7701983u);r4=p;}
r1=r6;
{u32 t=7700927u,p=r4-4;ST(u32,4,p,7701991u,7701986u);r4=p;pc=t;goto out;}
L7585e7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7701993u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7701994u);r4+=8;goto out;}
L7585ed:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7701997u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702000u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702001u);r4=p;}
r0=LD(u32,4,(8538764u),7702002u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7702007u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758684;
L758601:steps+=5;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8538764u),7702023u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7702023u);}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L758680;
L758612:steps+=7;
r1=LD(u32,4,(8538780u),7702034u);
{u32 x=LD(u32,4,(4294967288u+r5),7702040u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7702040u);}
{u32 x=LD(u32,4,(4294967292u+r5),7702044u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7702044u);}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758672;
L75862c:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75865f;
L758634:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7702068u);r4=p;}
{u32 x=LD(u32,4,r4,7702070u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75865c;
L75863b:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L758658;
L75863f:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L758654;
L758643:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L758650;
L758647:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L758672;
L75864c:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7702092u);r4=p;}
goto L758661;
L758650:steps+=2;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7702096u);r4=p;}
goto L758661;
L758654:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7702100u);r4=p;}
goto L758661;
L758658:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7702104u);r4=p;}
goto L758661;
L75865c:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702108u);r4=p;}
goto L758661;
L75865f:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7702111u);r4=p;}
L758661:steps+=1;
{u32 t=7698314u,p=r4-4;ST(u32,4,p,7702118u,7702113u);r4=p;pc=t;goto out;}
L758666:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702121u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7702130u,7702125u);r4=p;pc=t;goto out;}
L758672:steps+=4;
r1=LD(u32,4,(8u+r5),7702130u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702136u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7702142u,7702137u);r4=p;pc=t;goto out;}
L75867e:steps+=1;
goto L75868e;
L758680:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7702144u);r4=p;}
goto L758686;
L758684:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7702148u);r4=p;}
L758686:steps+=2;
r1=LD(u32,4,(8u+r5),7702150u);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7702158u,7702153u);r4=p;pc=t;goto out;}
L75868e:steps+=3;
r0=LD(u32,4,(8u+r5),7702158u);
r4=r5;r5=LD(u32,4,r4,7702161u);r4+=4;
{pc=LD(u32,4,r4,7702162u);r4+=4;goto out;}
L758693:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7702163u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7702166u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7702171u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r5),7702175u);
if(zf)goto L7586be;
L7586a4:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7586ac;
L7586a8:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7702184u);r4=p;}
goto L7586c0;
L7586ac:steps+=3;
{u32 x=LD(u32,4,(8538764u),7702188u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7702188u);}
{u32 x=7977096u,p=r4-4;ST(u32,4,p,x,7702194u);r4=p;}
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7702204u,7702199u);r4=p;pc=t;goto out;}
L7586bc:steps+=1;
goto L7586c5;
L7586be:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7702206u);r4=p;}
L7586c0:steps+=1;
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7702213u,7702208u);r4=p;pc=t;goto out;}
L7586c5:steps+=3;
r0=LD(u32,4,(8u+r5),7702213u);
{u32 x=LD(u32,4,r4,7702216u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7702217u);r4+=4;goto out;}
L7586ca:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7702218u);r4=p;}
r6=LD(u32,4,(8u+r4),7702219u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702223u);r4=p;}
r1=r6;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7702231u,7702226u);r4=p;pc=t;goto out;}
L7586d7:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7702238u,7702233u);r4=p;pc=t;goto out;}
L7586de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7586ed;
L7586e2:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7702242u),p=r4-4;ST(u32,4,p,x,7702242u);r4=p;}
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7702251u,7702246u);r4=p;pc=t;goto out;}
L7586eb:steps+=1;
goto L758715;
L7586ed:steps+=2;
r1=LD(u32,4,(12u+r4),7702253u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7702262u,7702257u);r4=p;pc=t;goto out;}
L7586f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75870d;
L7586fa:steps+=6;
r0=LD(u32,4,(4u+r1),7702266u);
{u32 k=(28u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(28u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702275u);r4=p;}
r1=r6;
{u32 t=7700702u,p=r4-4;ST(u32,4,p,7702283u,7702278u);r4=p;pc=t;goto out;}
L75870b:steps+=1;
goto L758715;
L75870d:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702285u);r4=p;}
r1=r6;
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7702293u,7702288u);r4=p;pc=t;goto out;}
L758715:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7702295u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7702296u);r4+=12;goto out;}
L75873e:steps+=1;
{u32 t=7701788u,p=r4-4;ST(u32,4,p,7702339u,7702334u);r4=p;pc=t;goto out;}
L758743:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7702341u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7702342u);r4+=12;goto out;}
L758749:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7702345u);r4=p;}
r3=LD(u32,4,(8u+r4),7702346u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7702352u);r4=p;}
r6=r1;
if(zf)goto L7587ac;
L758755:steps+=1;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7702362u,7702357u);r4=p;pc=t;goto out;}
L75875a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758766;
L75875e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7702366u);r4=p;}
{u32 t=7701927u,p=r4-4;ST(u32,4,p,7702372u,7702367u);r4=p;pc=t;goto out;}
L758764:steps+=1;
goto L7587ac;
L758766:steps+=2;
r1=LD(u32,4,(0u+r6),7702374u);
{u32 t=7700176u,p=r4-4;ST(u32,4,p,7702381u,7702376u);r4=p;pc=t;goto out;}
L75876d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7702383u);
if(zf)goto L7587a0;
L758773:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7702387u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7702389u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7702401u,7702396u);r4=p;pc=t;goto out;}
L758781:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758794;
L758785:steps+=4;
{u32 x=LD(u32,4,(4u+r0),7702405u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7702405u);}
ST(u32,4,(0u+r0),7977028u,7702409u);
ST(u8,1,(8u+r0),((r3>>0)&255u),7702415u);
goto L758796;
L758794:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L758796:steps+=3;
r1=LD(u32,4,(0u+r6),7702422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702424u);r4=p;}
{u32 t=7698966u,p=r4-4;ST(u32,4,p,7702430u,7702425u);r4=p;pc=t;goto out;}
L75879e:steps+=1;
goto L7587ac;
L7587a0:steps+=4;
r0=LD(u32,4,(4u+r6),7702432u);
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7702441u);
L7587ac:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,7702446u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7702447u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7702448u);r4+=8;goto out;}
L7587b3:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7702451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7702452u);r4=p;}
r7=LD(u32,4,(12u+r4),7702453u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L758818;
L7587bf:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7702463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758818;
L7587c4:steps+=1;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7702473u,7702468u);r4=p;pc=t;goto out;}
L7587c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7587d5;
L7587cd:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7702477u);r4=p;}
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7702483u,7702478u);r4=p;pc=t;goto out;}
L7587d3:steps+=1;
goto L758818;
L7587d5:steps+=2;
r1=LD(u32,4,(0u+r6),7702485u);
{u32 t=7700176u,p=r4-4;ST(u32,4,p,7702492u,7702487u);r4=p;pc=t;goto out;}
L7587dc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7702494u);
if(zf)goto L75880c;
L7587e2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7702498u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7702500u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7702512u,7702507u);r4=p;pc=t;goto out;}
L7587f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758800;
L7587f4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7702516u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7702518u);r4=p;}
r1=r0;
{u32 t=7700247u,p=r4-4;ST(u32,4,p,7702526u,7702521u);r4=p;pc=t;goto out;}
L7587fe:steps+=1;
goto L758802;
L758800:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L758802:steps+=3;
r1=LD(u32,4,(0u+r6),7702530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702532u);r4=p;}
{u32 t=7698966u,p=r4-4;ST(u32,4,p,7702538u,7702533u);r4=p;pc=t;goto out;}
L75880a:steps+=1;
goto L758818;
L75880c:steps+=4;
r0=LD(u32,4,(4u+r6),7702540u);
{u32 x=r0,y=(4294967283u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7702549u);
L758818:steps+=4;
{u32 x=LD(u32,4,r4,7702552u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7702555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7702556u);r4+=8;goto out;}
L75881f:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7702559u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7702565u);r4=p;}
r6=LD(u32,4,(8u+r5),7702566u);
{u32 x=LD(u32,4,(0u+r6),7702569u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7702569u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7702572u);r4=p;}
r7=4294963200u;
{u32 x=LD(u32,4,(4u+r6),7702578u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7702578u);}
r0=LD(u32,4,(4u+r6),7702581u);
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),1u,7702586u);
if(!zf)goto L7588f9;
L758847:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7702599u);r4=p;}
L758848:steps+=4;
r0=LD(u32,4,(8538764u),7702600u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7702605u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7588f8;
L758858:steps+=2;
{u32 x=((r1>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7588f8;
L758861:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7702625u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75886d;
L758867:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7702631u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7702631u);}
goto L75887b;
L75886d:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7702637u);r4=p;}
r1=r6;
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7702646u,7702641u);r4=p;pc=t;goto out;}
L758876:steps+=1;
r0=LD(u32,4,(8538764u),7702646u);
L75887b:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7702651u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7588ef;
L758881:steps+=4;
r1=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7588a0;
L75888c:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702669u);r4=p;}
r1=LD(u32,4,(8538752u),7702670u);
ST(u32,4,(8538764u),r0,7702676u);
{u32 t=7698912u,p=r4-4;ST(u32,4,p,7702686u,7702681u);r4=p;pc=t;goto out;}
L75889e:steps+=1;
goto L7588db;
L7588a0:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7702688u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7702688u);}
{u32 x=LD(u32,4,(4294967288u+r5),7702692u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7702692u);}
r3=r0;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702700u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702704u);r4=p;}
{u32 t=7717593u,p=r4-4;ST(u32,4,p,7702710u,7702705u);r4=p;pc=t;goto out;}
L7588b6:steps+=6;
r0=LD(u32,4,(8538764u),7702710u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7702720u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7702721u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L7588d8;
L7588c4:steps+=3;
r1=LD(u32,4,(8538752u),7702724u);
{u32 x=LD(u32,4,(0u+r1),7702730u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7588d8;
L7588cf:steps+=3;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702738u);r4=p;}
{u32 t=7700105u,p=r4-4;ST(u32,4,p,7702744u,7702739u);r4=p;pc=t;goto out;}
L7588d8:steps+=1;
r0=(4294967276u+r5);
L7588db:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702747u);r4=p;}
r1=r6;
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7702755u,7702750u);r4=p;pc=t;goto out;}
L7588e3:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7702755u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7702600u;goto out_flags;}goto L758848;}
L7588ed:steps+=1;
goto L7588f8;
L7588ef:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7702767u);r4=p;}
r1=r6;
{u32 t=7700702u,p=r4-4;ST(u32,4,p,7702776u,7702771u);r4=p;pc=t;goto out;}
L7588f8:steps+=1;
{u32 x=LD(u32,4,r4,7702776u);r4+=4;r3=x;}
L7588f9:steps+=5;
{u32 x=LD(u32,4,r4,7702777u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7702780u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7702781u);r4+=4;
{pc=LD(u32,4,r4,7702782u);r4+=4;goto out;}
L7588ff:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7702783u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702786u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7702788u);r4=p;}
r6=LD(u32,4,(8u+r5),7702789u);
{u32 x=LD(u32,4,(12u+r5),7702792u),p=r4-4;ST(u32,4,p,x,7702792u);r4=p;}
r1=r6;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7702802u,7702797u);r4=p;pc=t;goto out;}
L758912:steps+=3;
{u32 x=7977104u,p=r4-4;ST(u32,4,p,x,7702802u);r4=p;}
r1=r6;
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7702814u,7702809u);r4=p;pc=t;goto out;}
L75891e:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702817u);r4=p;}
{u32 t=7712956u,p=r4-4;ST(u32,4,p,7702823u,7702818u);r4=p;pc=t;goto out;}
L758927:steps+=4;
{u32 x=LD(u32,4,r4,7702823u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7702824u);r4=p;}
r1=r6;
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7702832u,7702827u);r4=p;pc=t;goto out;}
L758930:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7702832u);r4=p;}
r1=r6;
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7702841u,7702836u);r4=p;pc=t;goto out;}
L758939:steps+=3;
r0=LD(u32,4,(8538764u),7702841u);
{u32 x=LD(u8,1,(0u+r0),7702846u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L758949;
L758943:steps+=1;
{u32 x=LD(u32,4,(8538764u),7702851u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7702851u);}
L758949:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,7702859u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7702860u);r4+=4;
{pc=LD(u32,4,r4,7702861u);r4+=4;goto out;}
L75894e:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7702862u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702865u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702866u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7702867u),p=r4-4;ST(u32,4,p,x,7702867u);r4=p;}
r1=(4294967288u+r5);
{u32 x=LD(u32,4,(8u+r5),7702873u),p=r4-4;ST(u32,4,p,x,7702873u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7702876u),p=r4-4;ST(u32,4,p,x,7702876u);r4=p;}
{u32 t=7701093u,p=r4-4;ST(u32,4,p,7702884u,7702879u);r4=p;pc=t;goto out;}
L758964:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7702891u,7702886u);r4=p;pc=t;goto out;}
L75896b:steps+=3;
r0=LD(u32,4,(8u+r5),7702891u);
r4=r5;r5=LD(u32,4,r4,7702894u);r4+=4;
{pc=LD(u32,4,r4,7702895u);r4+=4;goto out;}
L758970:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7702896u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702900u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7702901u),p=r4-4;ST(u32,4,p,x,7702901u);r4=p;}
r1=(4294967288u+r5);
{u32 x=LD(u32,4,(8u+r5),7702907u),p=r4-4;ST(u32,4,p,x,7702907u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7702910u),p=r4-4;ST(u32,4,p,x,7702910u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7702918u,7702913u);r4=p;pc=t;goto out;}
L758986:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7702925u,7702920u);r4=p;pc=t;goto out;}
L75898d:steps+=3;
r0=LD(u32,4,(8u+r5),7702925u);
r4=r5;r5=LD(u32,4,r4,7702928u);r4+=4;
{pc=LD(u32,4,r4,7702929u);r4+=4;goto out;}
L758992:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7702930u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702934u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7702935u),p=r4-4;ST(u32,4,p,x,7702935u);r4=p;}
r1=(4294967288u+r5);
{u32 x=LD(u32,4,(8u+r5),7702941u),p=r4-4;ST(u32,4,p,x,7702941u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7702944u),p=r4-4;ST(u32,4,p,x,7702944u);r4=p;}
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7702952u,7702947u);r4=p;pc=t;goto out;}
L7589a8:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7702959u,7702954u);r4=p;pc=t;goto out;}
L7589af:steps+=3;
r0=LD(u32,4,(8u+r5),7702959u);
r4=r5;r5=LD(u32,4,r4,7702962u);r4+=4;
{pc=LD(u32,4,r4,7702963u);r4+=4;goto out;}
L7589b4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7702964u);r4=p;}
r6=LD(u32,4,(8u+r4),7702965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7702969u);r4=p;}
r1=r6;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7702977u,7702972u);r4=p;pc=t;goto out;}
L7589c1:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7702984u,7702979u);r4=p;pc=t;goto out;}
L7589c8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(12u+r4),7702986u),p=r4-4;ST(u32,4,p,x,7702986u);r4=p;}
if(zf)goto L7589d7;
L7589d0:steps+=1;
{u32 t=7701927u,p=r4-4;ST(u32,4,p,7702997u,7702992u);r4=p;pc=t;goto out;}
L7589d5:steps+=1;
goto L7589dc;
L7589d7:steps+=1;
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7703004u,7702999u);r4=p;pc=t;goto out;}
L7589dc:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7703006u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7703007u);r4+=12;goto out;}
L7589e2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7703010u);r4=p;}
r6=LD(u32,4,(8u+r4),7703011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7703015u);r4=p;}
r1=r6;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7703023u,7703018u);r4=p;pc=t;goto out;}
L7589ef:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7703030u,7703025u);r4=p;pc=t;goto out;}
L7589f6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(12u+r4),7703032u),p=r4-4;ST(u32,4,p,x,7703032u);r4=p;}
if(zf)goto L758a05;
L7589fe:steps+=1;
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7703043u,7703038u);r4=p;pc=t;goto out;}
L758a03:steps+=1;
goto L758a0a;
L758a05:steps+=1;
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7703050u,7703045u);r4=p;pc=t;goto out;}
L758a0a:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7703052u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7703053u);r4+=12;goto out;}
L758a10:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7703056u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7703062u);r4=p;}
r6=LD(u32,4,(8538764u),7703063u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r6),7703071u),y=(81u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,7703074u);
if(!zf)goto L758a35;
L758a27:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),7977112u,7703080u);
ST(u32,4,(8538764u),r6,7703087u);
L758a35:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7703093u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L758a4a;
L758a3b:steps+=3;
r1=LD(u32,4,(8u+r5),7703099u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7703102u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7703109u,7703104u);r4=p;pc=t;goto out;}
L758a45:steps+=1;
goto L758b4b;
L758a4a:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L758a97;
L758a4e:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L758a97;
L758a52:steps+=9;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7703122u));
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7703130u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7703133u);r4=p;}
ST(u32,4,(8538764u),r6,7703134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703140u);r4=p;}
if(zf)goto L758a81;
L758a67:steps+=2;
r1=(4294967284u+r5);
{u32 t=7701388u,p=r4-4;ST(u32,4,p,7703151u,7703146u);r4=p;pc=t;goto out;}
L758a6f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703151u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7703152u),p=r4-4;ST(u32,4,p,x,7703152u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703158u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7703164u,7703159u);r4=p;pc=t;goto out;}
L758a7c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L758a89;
L758a81:steps+=2;
r1=(4294967268u+r5);
{u32 t=7701388u,p=r4-4;ST(u32,4,p,7703177u,7703172u);r4=p;pc=t;goto out;}
L758a89:steps+=3;
r1=LD(u32,4,(8u+r5),7703177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703180u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7703186u,7703181u);r4=p;pc=t;goto out;}
L758a92:steps+=1;
goto L758b4b;
L758a97:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7703191u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7703192u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L758ad6;
L758a9d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758aff;
L758aa1:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L758b0b;
L758aa5:steps+=2;
{u32 x=((r0>>0)&255u),y=(80u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L758b0b;
L758aa9:steps+=11;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7703215u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7703218u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7703222u);r4=p;}
r0=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7703225u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,7703226u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7703234u,7703229u);r4=p;pc=t;goto out;}
L758ac2:steps+=8;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967288u+r5),7703236u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
ST(u32,4,(8538764u),r6,7703244u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7703250u)))<<0)&255u);
r1=r3;
L758ad6:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7703197u;goto out_flags;}goto L758a9d;}
L758ada:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7703258u)))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r6,7703263u);
if(!zf)goto L758b0b;
L758ae7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(12u+r5),7703273u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7703276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7703277u);r4=p;}
if(zf)goto L758b19;
L758af0:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7703280u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758b0f;
L758af5:steps+=2;
r1=(4294967268u+r5);
{u32 t=7701493u,p=r4-4;ST(u32,4,p,7703293u,7703288u);r4=p;pc=t;goto out;}
L758afd:steps+=1;
goto L758b26;
L758aff:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7703295u);r4=p;}
L758b01:steps+=2;
r1=LD(u32,4,(8u+r5),7703297u);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7703305u,7703300u);r4=p;pc=t;goto out;}
L758b09:steps+=1;
goto L758b49;
L758b0b:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7703307u);r4=p;}
{if(steps>=X->end){pc=7703297u;goto out_flags;}goto L758b01;}
L758b0f:steps+=2;
r1=(4294967284u+r5);
{u32 t=7701493u,p=r4-4;ST(u32,4,p,7703319u,7703314u);r4=p;pc=t;goto out;}
L758b17:steps+=1;
goto L758b40;
L758b19:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7703321u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758b38;
L758b1e:steps+=2;
r1=(4294967268u+r5);
{u32 t=7701388u,p=r4-4;ST(u32,4,p,7703334u,7703329u);r4=p;pc=t;goto out;}
L758b26:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703334u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7703335u),p=r4-4;ST(u32,4,p,x,7703335u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703341u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7703347u,7703342u);r4=p;pc=t;goto out;}
L758b33:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L758b40;
L758b38:steps+=2;
r1=(4294967284u+r5);
{u32 t=7701388u,p=r4-4;ST(u32,4,p,7703360u,7703355u);r4=p;pc=t;goto out;}
L758b40:steps+=3;
r1=LD(u32,4,(8u+r5),7703360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703363u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7703369u,7703364u);r4=p;pc=t;goto out;}
L758b49:steps+=2;
{u32 x=LD(u32,4,r4,7703369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7703370u);r4+=4;r3=x;}
L758b4b:steps+=4;
r0=LD(u32,4,(8u+r5),7703371u);
{u32 x=LD(u32,4,r4,7703374u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7703375u);r4+=4;
{pc=LD(u32,4,r4,7703376u);r4+=4;goto out;}
L758b51:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7703377u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8538764u),7703383u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7703388u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967288u+r5),7703390u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7703390u);}
{u32 x=LD(u32,4,(4294967292u+r5),7703394u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7703394u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758bf4;
L758b71:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L758bf0;
L758b7c:steps+=1;
{pc=LD(u32,4,(7703557u+(r0<<2)),7703420u);if(steps>=X->end)goto out_flags;goto dispatch;}
L758b83:steps+=2;
{u32 x=7977180u,p=r4-4;ST(u32,4,p,x,7703427u);r4=p;}
goto L758b9d;
L758b8a:steps+=2;
{u32 x=7977172u,p=r4-4;ST(u32,4,p,x,7703434u);r4=p;}
goto L758b9d;
L758b91:steps+=2;
{u32 x=7977164u,p=r4-4;ST(u32,4,p,x,7703441u);r4=p;}
goto L758b9d;
L758b98:steps+=1;
{u32 x=7977156u,p=r4-4;ST(u32,4,p,x,7703448u);r4=p;}
L758b9d:steps+=2;
r1=(4294967288u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7703461u,7703456u);r4=p;pc=t;goto out;}
L758ba5:steps+=5;
r0=LD(u32,4,(8538764u),7703461u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7703466u));
{u32 x=LD(u32,4,(8538764u),7703469u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7703469u);}
{u32 x=r0,y=(49u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L758bc4;
L758bb8:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L758bc4;
L758bbc:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L758bc4;
L758bc0:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L758be2;
L758bc4:steps+=6;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703495u);r4=p;}
r0=(4294967280u+r5);
{u32 x=7977144u,p=r4-4;ST(u32,4,p,x,7703499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703504u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7703510u,7703505u);r4=p;pc=t;goto out;}
L758bd6:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703513u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7703522u,7703517u);r4=p;pc=t;goto out;}
L758be2:steps+=4;
r1=LD(u32,4,(8u+r5),7703522u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703528u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7703534u,7703529u);r4=p;pc=t;goto out;}
L758bee:steps+=1;
goto L758bfe;
L758bf0:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7703536u);r4=p;}
goto L758bf6;
L758bf4:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7703540u);r4=p;}
L758bf6:steps+=2;
r1=LD(u32,4,(8u+r5),7703542u);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7703550u,7703545u);r4=p;pc=t;goto out;}
L758bfe:steps+=3;
r0=LD(u32,4,(8u+r5),7703550u);
r4=r5;r5=LD(u32,4,r4,7703553u);r4+=4;
{pc=LD(u32,4,r4,7703554u);r4+=4;goto out;}
L758c25:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7703589u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7703592u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7703597u));
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L758cd1;
L758c3c:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L758cb0;
L758c40:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703619u);r4=p;}
{u32 t=7702559u,p=r4-4;ST(u32,4,p,7703625u,7703620u);r4=p;pc=t;goto out;}
L758c49:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),7703625u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7703629u);r4+=4;r1=x;}
if(!zf)goto L758cab;
L758c50:steps+=4;
r0=LD(u32,4,(8538764u),7703632u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7703637u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758cab;
L758c5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758ca5;
L758c5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758c6f;
L758c63:steps+=3;
r1=LD(u32,4,(8u+r5),7703651u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7703654u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7703661u,7703656u);r4=p;pc=t;goto out;}
L758c6d:steps+=1;
goto L758ce4;
L758c6f:steps+=7;
r0=LD(u32,4,(8538780u),7703663u);
{u32 x=LD(u32,4,(8538764u),7703668u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7703668u);}
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7977220u;
if(!zf)goto L758c8d;
L758c88:steps+=1;
r0=7977208u;
L758c8d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703693u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703697u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7703706u,7703701u);r4=p;pc=t;goto out;}
L758c9a:steps+=3;
r1=LD(u32,4,(8u+r5),7703706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703709u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7703715u,7703710u);r4=p;pc=t;goto out;}
L758ca3:steps+=1;
goto L758ce4;
L758ca5:steps+=1;
{u32 x=LD(u32,4,(8538764u),7703717u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7703717u);}
L758cab:steps+=2;
r0=(4294967288u+r5);
{if(steps>=X->end){pc=7703706u;goto out_flags;}goto L758c9a;}
L758cb0:steps+=7;
r0=LD(u32,4,(8538780u),7703728u);
{u32 x=LD(u32,4,(8538764u),7703733u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7703733u);}
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8057076u;
if(!zf)goto L758cce;
L758cc9:steps+=1;
r0=7977196u;
L758cce:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703758u);r4=p;}
goto L758cdc;
L758cd1:steps+=2;
{u32 x=LD(u32,4,(8538764u),7703761u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7703761u);}
{u32 x=7977188u,p=r4-4;ST(u32,4,p,x,7703767u);r4=p;}
L758cdc:steps+=2;
r1=LD(u32,4,(8u+r5),7703772u);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7703780u,7703775u);r4=p;pc=t;goto out;}
L758ce4:steps+=3;
r0=LD(u32,4,(8u+r5),7703780u);
r4=r5;r5=LD(u32,4,r4,7703783u);r4+=4;
{pc=LD(u32,4,r4,7703784u);r4+=4;goto out;}
L758ce9:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7703785u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7703788u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7703793u)))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758d3c;
L758cfa:steps+=3;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967288u+r5);
if(!zf)goto L758d1d;
L758d01:steps+=6;
r1=LD(u32,4,(8u+r5),7703809u);
{u32 x=LD(u32,4,(8538764u),7703812u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7703812u);}
{u32 x=LD(u32,4,(4294967288u+r5),7703818u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7703818u);}
{u32 x=LD(u32,4,(4294967292u+r5),7703822u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7703822u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703829u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7703835u,7703830u);r4=p;pc=t;goto out;}
L758d1b:steps+=1;
goto L758d62;
L758d1d:steps+=4;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7703837u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7703839u),p=r4-4;ST(u32,4,p,x,7703839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703842u);r4=p;}
{u32 t=7703589u,p=r4-4;ST(u32,4,p,7703848u,7703843u);r4=p;pc=t;goto out;}
L758d28:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703848u);r4=p;}
r0=(4294967280u+r5);
{u32 x=7977228u,p=r4-4;ST(u32,4,p,x,7703852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703857u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7703863u,7703858u);r4=p;pc=t;goto out;}
L758d37:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L758d5b;
L758d3c:steps+=8;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7703868u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7703870u),p=r4-4;ST(u32,4,p,x,7703870u);r4=p;}
r0=(4294967280u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7703876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7703878u);r4=p;}
{u32 x=7977228u,p=r4-4;ST(u32,4,p,x,7703879u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7703892u,7703887u);r4=p;pc=t;goto out;}
L758d54:steps+=2;
r1=r0;
{u32 t=7701644u,p=r4-4;ST(u32,4,p,7703899u,7703894u);r4=p;pc=t;goto out;}
L758d5b:steps+=2;
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7703906u,7703901u);r4=p;pc=t;goto out;}
L758d62:steps+=3;
r0=LD(u32,4,(8u+r5),7703906u);
r4=r5;r5=LD(u32,4,r4,7703909u);r4+=4;
{pc=LD(u32,4,r4,7703910u);r4+=4;goto out;}
L758d67:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7703911u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8538764u),7703917u);
{u32 x=LD(u32,4,(4294967288u+r5),7703923u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7703923u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7703927u);r4=p;}
r6=4294963200u;
{u32 x=LD(u32,4,(4294967292u+r5),7703933u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7703933u);}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8538764u),r2,7703937u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r2),7703943u));
r1=r0;
{u32 x=r1,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L758e61;
L758d95:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L758e4f;
L758d9c:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L758e47;
L758da3:steps+=9;
r1=(u32)(i32)(i8)(LD(u8,1,(1u+r2),7703971u));
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=(4294967248u+r0+(r1<<0));
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r2,7703990u);
if((cf|zf))goto L758de9;
L758dbe:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7703998u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701927u,p=r4-4;ST(u32,4,p,7704008u,7704003u);r4=p;pc=t;goto out;}
L758dc8:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7704008u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7704010u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7701388u,p=r4-4;ST(u32,4,p,7704019u,7704014u);r4=p;pc=t;goto out;}
L758dd3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704019u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704023u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7704032u,7704027u);r4=p;pc=t;goto out;}
L758de0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704032u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7704041u,7704036u);r4=p;pc=t;goto out;}
L758de9:steps+=5;
{u32 x=62u,p=r4-4;ST(u32,4,p,x,7704041u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704046u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7704055u,7704050u);r4=p;pc=t;goto out;}
L758df7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704055u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7704064u,7704059u);r4=p;pc=t;goto out;}
L758e00:steps+=3;
r0=LD(u32,4,(8538764u),7704064u);
{u32 x=LD(u8,1,(0u+r0),7704069u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L758e12;
L758e0a:steps+=2;
{u32 x=LD(u32,4,(8538764u),7704074u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7704074u);}
goto L758e29;
L758e12:steps+=5;
{u32 x=94u,p=r4-4;ST(u32,4,p,x,7704082u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704087u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7704096u,7704091u);r4=p;pc=t;goto out;}
L758e20:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704096u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7704105u,7704100u);r4=p;pc=t;goto out;}
L758e29:steps+=6;
r1=LD(u32,4,(8u+r5),7704105u);
{u32 x=LD(u32,4,(8538764u),7704108u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7704108u);}
{u32 x=LD(u32,4,(4294967292u+r5),7704114u),y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7704114u);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704124u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7704130u,7704125u);r4=p;pc=t;goto out;}
L758e42:steps+=2;
r0=LD(u32,4,(8u+r5),7704130u);
goto L758e89;
L758e47:steps+=3;
r0=LD(u32,4,(12u+r5),7704135u);
ST(u8,1,(0u+r0),37u,7704138u);
goto L758e7a;
L758e4f:steps+=5;
r0=LD(u32,4,(16u+r5),7704143u);
{u32 x=62u,p=r4-4;ST(u32,4,p,x,7704146u);r4=p;}
r1=(4294967288u+r5);
ST(u8,1,(0u+r0),1u,7704151u);
{u32 t=7701927u,p=r4-4;ST(u32,4,p,7704159u,7704154u);r4=p;pc=t;goto out;}
L758e5f:steps+=1;
goto L758e7a;
L758e61:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7704161u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L758e7a;
L758e67:steps+=7;
r0=LD(u32,4,(12u+r5),7704167u);
{u32 x=LD(u8,1,(0u+r0),7704170u),y=(38u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r1>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(199u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(94u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7704184u);
L758e7a:steps+=4;
r0=LD(u32,4,(8u+r5),7704186u);
{u32 x=LD(u32,4,(8538764u),7704189u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7704189u);}
{u32 x=LD(u32,4,(0u+r0),7704195u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7704195u);}
{u32 x=LD(u32,4,(4u+r0),7704198u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7704198u);}
L758e89:steps+=3;
{u32 x=LD(u32,4,r4,7704201u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7704202u);r4+=4;
{pc=LD(u32,4,r4,7704203u);r4+=4;goto out;}
L758e8c:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7704204u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7704207u);
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),7704215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7704218u);r4=p;}
if(zf)goto L758fab;
L758ea1:steps+=1;
{u32 t=7696863u,p=r4-4;ST(u32,4,p,7704230u,7704225u);r4=p;pc=t;goto out;}
L758ea6:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L758eb0;
L758eac:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L758eb0:steps+=1;
if(!zf)goto L758ee7;
L758eb2:steps+=4;
r0=(4294967280u+r5);
{u32 x=93u,p=r4-4;ST(u32,4,p,x,7704245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704247u);r4=p;}
r0=(4294967288u+r5);
L758ebb:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7704251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704253u);r4=p;}
{u32 x=91u,p=r4-4;ST(u32,4,p,x,7704254u);r4=p;}
r1=(4294967272u+r5);
{u32 t=7701093u,p=r4-4;ST(u32,4,p,7704264u,7704259u);r4=p;pc=t;goto out;}
L758ec8:steps+=2;
r1=r0;
{u32 t=7701644u,p=r4-4;ST(u32,4,p,7704271u,7704266u);r4=p;pc=t;goto out;}
L758ecf:steps+=2;
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7704278u,7704273u);r4=p;pc=t;goto out;}
L758ed6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704278u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7704279u),p=r4-4;ST(u32,4,p,x,7704279u);r4=p;}
{u32 t=7716709u,p=r4-4;ST(u32,4,p,7704287u,7704282u);r4=p;pc=t;goto out;}
L758edf:steps+=2;
{u32 x=LD(u32,4,r4,7704287u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7704288u);r4+=4;r1=x;}
L758ee1:steps+=4;
r0=LD(u32,4,(8u+r5),7704289u);
{u32 x=LD(u32,4,r4,7704292u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7704293u);r4+=4;
{pc=LD(u32,4,r4,7704294u);r4+=4;goto out;}
L758ee7:steps+=6;
{u32 x=LD(u32,4,(4294967288u+r5),7704295u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7704295u);}
{u32 x=LD(u32,4,(4294967292u+r5),7704299u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7704299u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7704306u);r4=p;}
r6=LD(u32,4,(12u+r5),7704307u);
{u32 x=LD(u8,1,(4u+r6),7704310u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L758f09;
L758efc:steps+=3;
{u32 x=7976484u,p=r4-4;ST(u32,4,p,x,7704316u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7704329u,7704324u);r4=p;pc=t;goto out;}
L758f09:steps+=8;
{u32 x=93u,p=r4-4;ST(u32,4,p,x,7704329u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704334u);r4=p;}
r0=(4294967264u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7704338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704340u);r4=p;}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7704347u,7704342u);r4=p;pc=t;goto out;}
L758f1b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704347u);r4=p;}
r0=(4294967256u+r5);
{u32 x=91u,p=r4-4;ST(u32,4,p,x,7704351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704353u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7704359u,7704354u);r4=p;pc=t;goto out;}
L758f27:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7704369u,7704364u);r4=p;pc=t;goto out;}
L758f31:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704369u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7704378u,7704373u);r4=p;pc=t;goto out;}
L758f3a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7704329u;goto out_flags;}goto L758f09;}
L758f3e:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7704389u,7704384u);r4=p;pc=t;goto out;}
L758f45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L758f83;
L758f49:steps+=6;
{u32 x=LD(u8,1,(4u+r6),7704393u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704400u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704404u);r4=p;}
if(!zf)goto L758f75;
L758f57:steps+=8;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7704407u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7704413u);r4=p;}
r0=(4294967272u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7704417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704419u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7704425u,7704420u);r4=p;pc=t;goto out;}
L758f69:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7704435u,7704430u);r4=p;pc=t;goto out;}
L758f73:steps+=1;
r1=r0;
L758f75:steps+=1;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7704442u,7704437u);r4=p;pc=t;goto out;}
L758f7a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704442u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7704451u,7704446u);r4=p;pc=t;goto out;}
L758f83:steps+=5;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704454u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704458u);r4=p;}
{u32 t=7717593u,p=r4-4;ST(u32,4,p,7704464u,7704459u);r4=p;pc=t;goto out;}
L758f90:steps+=7;
{u32 x=LD(u32,4,(4294967284u+r5),7704464u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7704464u);}
{u32 x=LD(u32,4,r4,7704471u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7704472u);r4+=4;r1=x;}
r1=LD(u32,4,(8u+r5),7704473u);
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704479u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7704485u,7704480u);r4=p;pc=t;goto out;}
L758fa5:steps+=2;
{u32 x=LD(u32,4,r4,7704485u);r4+=4;r6=x;}
{if(steps>=X->end){pc=7704289u;goto out_flags;}goto L758ee1;}
L758fab:steps+=2;
r1=LD(u32,4,(12u+r5),7704491u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7704499u,7704494u);r4=p;pc=t;goto out;}
L758fb3:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967256u+r5);
{u32 x=93u,p=r4-4;ST(u32,4,p,x,7704504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704506u);r4=p;}
r0=(4294967264u+r5);
if(!zf){if(steps>=X->end){pc=7704251u;goto out_flags;}goto L758ebb;}
L758fc4:steps+=10;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7704516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704518u);r4=p;}
{u32 x=7977236u,p=r4-4;ST(u32,4,p,x,7704519u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7704528u);r4=p;}
r0=(4294967280u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7704532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704534u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7704540u,7704535u);r4=p;pc=t;goto out;}
L758fdc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7704550u,7704545u);r4=p;pc=t;goto out;}
L758fe6:steps+=1;
{if(steps>=X->end){pc=7704264u;goto out_flags;}goto L758ec8;}
L758feb:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7704555u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=39u,p=r4-4;ST(u32,4,p,x,7704561u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7704563u),p=r4-4;ST(u32,4,p,x,7704563u);r4=p;}
r0=(4294967288u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7704569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704571u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7704577u,7704572u);r4=p;pc=t;goto out;}
L759001:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704577u);r4=p;}
r0=(4294967280u+r5);
{u32 x=96u,p=r4-4;ST(u32,4,p,x,7704581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704583u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7704589u,7704584u);r4=p;pc=t;goto out;}
L75900d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7704599u,7704594u);r4=p;pc=t;goto out;}
L759017:steps+=3;
r0=LD(u32,4,(8u+r5),7704599u);
r4=r5;r5=LD(u32,4,r4,7704602u);r4+=4;
{pc=LD(u32,4,r4,7704603u);r4+=4;goto out;}
L759052:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7704658u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7704664u);r4=p;}
r6=LD(u32,4,(8u+r5),7704665u);
{u32 x=LD(u32,4,(12u+r5),7704668u),p=r4-4;ST(u32,4,p,x,7704668u);r4=p;}
r1=r6;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7704678u,7704673u);r4=p;pc=t;goto out;}
L759066:steps+=2;
r1=r6;
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7704685u,7704680u);r4=p;pc=t;goto out;}
L75906d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75917d;
L759075:steps+=3;
r0=LD(u32,4,(8538764u),7704693u);
{u32 x=LD(u8,1,(0u+r0),7704698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75917d;
L759083:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704710u);r4=p;}
{u32 t=7699252u,p=r4-4;ST(u32,4,p,7704716u,7704711u);r4=p;pc=t;goto out;}
L75908c:steps+=9;
{u32 x=LD(u32,4,r4,7704716u);r4+=4;r1=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7704717u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704721u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7704722u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704727u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7704736u,7704731u);r4=p;pc=t;goto out;}
L7590a0:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7704743u,7704738u);r4=p;pc=t;goto out;}
L7590a7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704743u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7704751u,7704746u);r4=p;pc=t;goto out;}
L7590af:steps+=2;
r1=r6;
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7704758u,7704753u);r4=p;pc=t;goto out;}
L7590b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75919d;
L7590be:steps+=3;
r0=LD(u32,4,(8538764u),7704766u);
{u32 x=LD(u8,1,(0u+r0),7704771u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759175;
L7590cc:steps+=2;
{u32 x=7977104u,p=r4-4;ST(u32,4,p,x,7704780u);r4=p;}
goto L759136;
L7590d3:steps+=4;
r0=LD(u32,4,(8538764u),7704787u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7704792u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759146;
L7590de:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759146;
L7590e2:steps+=6;
{u32 x=39u,p=r4-4;ST(u32,4,p,x,7704802u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704807u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704811u);r4=p;}
{u32 t=7712956u,p=r4-4;ST(u32,4,p,7704817u,7704812u);r4=p;pc=t;goto out;}
L7590f1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704817u);r4=p;}
r0=(4294967288u+r5);
{u32 x=96u,p=r4-4;ST(u32,4,p,x,7704821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704823u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7704829u,7704824u);r4=p;pc=t;goto out;}
L7590fd:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7704839u,7704834u);r4=p;pc=t;goto out;}
L759107:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704839u);r4=p;}
r1=r6;
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7704847u,7704842u);r4=p;pc=t;goto out;}
L75910f:steps+=3;
r2=LD(u32,4,(8538764u),7704847u);
{u32 x=LD(u8,1,(0u+r2),7704853u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759121;
L75911a:steps+=2;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8538764u),r2,7704859u);
L759121:steps+=2;
r1=r6;
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7704872u,7704867u);r4=p;pc=t;goto out;}
L759128:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75913b;
L75912c:steps+=2;
{u32 x=LD(u8,1,(0u+r2),7704876u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75913b;
L759131:steps+=1;
{u32 x=7977240u,p=r4-4;ST(u32,4,p,x,7704881u);r4=p;}
L759136:steps+=1;
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7704891u,7704886u);r4=p;pc=t;goto out;}
L75913b:steps+=2;
r1=r6;
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7704898u,7704893u);r4=p;pc=t;goto out;}
L759142:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7704787u;goto out_flags;}goto L7590d3;}
L759146:steps+=2;
r1=r6;
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7704909u,7704904u);r4=p;pc=t;goto out;}
L75914d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75916b;
L759151:steps+=3;
r0=LD(u32,4,(8538764u),7704913u);
{u32 x=LD(u8,1,(0u+r0),7704918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759162;
L75915b:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7704923u);r4=p;}
{u32 t=7700702u,p=r4-4;ST(u32,4,p,7704930u,7704925u);r4=p;pc=t;goto out;}
L759162:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7704930u);r4=p;}
r1=r6;
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7704939u,7704934u);r4=p;pc=t;goto out;}
L75916b:steps+=3;
r0=LD(u32,4,(8538764u),7704939u);
{u32 x=LD(u8,1,(0u+r0),7704944u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75919d;
L759175:steps+=2;
{u32 x=LD(u32,4,(8538764u),7704949u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7704949u);}
goto L75919d;
L75917d:steps+=1;
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7704962u,7704957u);r4=p;pc=t;goto out;}
L759182:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75919d;
L759186:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7704966u);r4=p;}
r0=(4294967272u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7704970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704972u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7704978u,7704973u);r4=p;pc=t;goto out;}
L759192:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7704981u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7704989u,7704984u);r4=p;pc=t;goto out;}
L75919d:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,7704991u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7704992u);r4+=4;
{pc=LD(u32,4,r4,7704993u);r4+=4;goto out;}
L7591a2:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7704994u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7705000u),p=r4-4;ST(u32,4,p,x,7705000u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7705011u,7705006u);r4=p;pc=t;goto out;}
L7591b3:steps+=5;
r0=LD(u32,4,(8538764u),7705011u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7705016u)))<<0)&255u);
{u32 x=LD(u32,4,(8538764u),7705018u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7705018u);}
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759233;
L7591c4:steps+=5;
r0=LD(u32,4,(8538764u),7705028u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7705033u)))<<0)&255u);
{u32 x=LD(u32,4,(8538764u),7705035u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7705035u);}
{u32 x=((r0>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759233;
L7591d5:steps+=5;
{u32 x=LD(u32,4,(8538764u),7705045u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7705045u);}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7705054u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705056u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7705062u,7705057u);r4=p;pc=t;goto out;}
L7591e6:steps+=4;
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7705065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705067u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7705073u,7705068u);r4=p;pc=t;goto out;}
L7591f1:steps+=5;
r0=LD(u32,4,(8538764u),7705073u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7705078u)))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759215;
L7591ff:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759210;
L759204:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7705093u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7705098u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7705087u;goto out_flags;}goto L7591ff;}
L759210:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7705104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75921f;
L759215:steps+=4;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7705110u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7705115u);r4=p;}
goto L759235;
L75921f:steps+=6;
r1=LD(u32,4,(8u+r5),7705119u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7705123u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705131u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7705137u,7705132u);r4=p;pc=t;goto out;}
L759231:steps+=1;
goto L75923d;
L759233:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7705139u);r4=p;}
L759235:steps+=2;
r1=LD(u32,4,(8u+r5),7705141u);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7705149u,7705144u);r4=p;pc=t;goto out;}
L75923d:steps+=3;
r0=LD(u32,4,(8u+r5),7705149u);
r4=r5;r5=LD(u32,4,r4,7705152u);r4+=4;
{pc=LD(u32,4,r4,7705153u);r4+=4;goto out;}
L759242:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7705154u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7705157u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7705158u);r4=p;}
r0=LD(u32,4,(8538764u),7705159u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7705164u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75925e;
L759252:steps+=3;
r1=LD(u32,4,(8u+r5),7705170u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7705173u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7705180u,7705175u);r4=p;pc=t;goto out;}
L75925c:steps+=1;
goto L75928d;
L75925e:steps+=3;
{u32 x=((r0>>0)&255u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7705184u);r4=p;}
if(!zf)goto L759283;
L759264:steps+=4;
{u32 x=LD(u32,4,(8538764u),7705188u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7705188u);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705197u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7705203u,7705198u);r4=p;pc=t;goto out;}
L759273:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705203u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7705204u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7705206u),p=r4-4;ST(u32,4,p,x,7705206u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7705214u,7705209u);r4=p;pc=t;goto out;}
L75927e:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75928d;
L759283:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7705219u),p=r4-4;ST(u32,4,p,x,7705219u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7705227u,7705222u);r4=p;pc=t;goto out;}
L75928b:steps+=2;
{u32 x=LD(u32,4,r4,7705227u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7705228u);r4+=4;r1=x;}
L75928d:steps+=3;
r0=LD(u32,4,(8u+r5),7705229u);
r4=r5;r5=LD(u32,4,r4,7705232u);r4+=4;
{pc=LD(u32,4,r4,7705233u);r4+=4;goto out;}
L759292:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7705234u);r4=p;}
r5=(4294967180u+r4);
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7705245u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r5),r0,7705252u);
r0=LD(u32,4,(8538764u),7705255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7705260u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7705261u)))<<0)&255u);
{u32 x=LD(u32,4,(8538764u),7705263u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7705263u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7705269u);r4=p;}
r6=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r6,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7705276u);r4=p;}
r7=LD(u32,4,(124u+r5),7705277u);
if(!((sf^of)|zf))goto L7593d4;
L7592c6:steps+=1;
if(zf)goto L759421;
L7592cc:steps+=2;
{u32 x=r6,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L7593c7;
L7592d5:steps+=2;
{u32 x=r6,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L7593bc;
L7592de:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L759380;
L7592e5:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L75932e;
L7592e8:steps+=3;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705323u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7705329u,7705324u);r4=p;pc=t;goto out;}
L7592f1:steps+=3;
r0=(104u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705332u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7705338u,7705333u);r4=p;pc=t;goto out;}
L7592fa:steps+=4;
{u32 x=LD(u32,4,r4,7705338u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7705339u);r4+=4;r1=x;}
r1=(4294967284u+r5);
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7705348u,7705343u);r4=p;pc=t;goto out;}
L759304:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7593cd;
L75930c:steps+=2;
r1=(104u+r5);
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7705364u,7705359u);r4=p;pc=t;goto out;}
L759314:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7593cd;
L75931c:steps+=5;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7705372u);r4=p;}
r0=(4294967293u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705377u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7699748u,p=r4-4;ST(u32,4,p,7705386u,7705381u);r4=p;pc=t;goto out;}
L75932a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75933c;
L75932e:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7705390u);r4=p;}
L759330:steps+=2;
r1=r7;
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7705399u,7705394u);r4=p;pc=t;goto out;}
L759337:steps+=1;
goto L759539;
L75933c:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r5),7705404u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),7705409u);
if(!zf)goto L759352;
L759346:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r5),7705414u)))<<0)&255u);
ST(u8,1,(4294967293u+r5),((r0>>0)&255u),7705417u);
ST(u8,1,(4294967294u+r5),46u,7705420u);
goto L759356;
L759352:steps+=1;
ST(u8,1,(4294967293u+r5),46u,7705426u);
L759356:steps+=10;
r0=(104u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7705434u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,7705435u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705440u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705444u);r4=p;}
r1=(4294967204u+r5);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7705453u,7705448u);r4=p;pc=t;goto out;}
L75936d:steps+=2;
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7705460u,7705455u);r4=p;pc=t;goto out;}
L759374:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7705467u,7705462u);r4=p;pc=t;goto out;}
L75937b:steps+=1;
goto L759539;
L759380:steps+=3;
r0=LD(u32,4,(8538764u),7705472u);
{u32 x=LD(u8,1,(0u+r0),7705477u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7593a1;
L75938a:steps+=2;
{u32 x=LD(u32,4,(8538764u),7705482u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7705482u);}
{u32 x=7977264u,p=r4-4;ST(u32,4,p,x,7705488u);r4=p;}
L759395:steps+=2;
r1=r7;
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7705500u,7705495u);r4=p;pc=t;goto out;}
L75939c:steps+=1;
goto L759539;
L7593a1:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705508u);r4=p;}
{u32 t=7712427u,p=r4-4;ST(u32,4,p,7705514u,7705509u);r4=p;pc=t;goto out;}
L7593aa:steps+=6;
{u32 x=LD(u32,4,r4,7705514u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7705516u);r4=p;}
{u32 x=7976456u,p=r4-4;ST(u32,4,p,x,7705517u);r4=p;}
r1=(4294967228u+r5);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7705530u,7705525u);r4=p;pc=t;goto out;}
L7593ba:steps+=1;
{if(steps>=X->end){pc=7705460u;goto out_flags;}goto L759374;}
L7593bc:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7705532u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7705538u,7705533u);r4=p;pc=t;goto out;}
L7593c2:steps+=1;
goto L759538;
L7593c7:steps+=1;
{u32 x=LD(u32,4,(8538764u),7705543u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7705543u);}
L7593cd:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7705549u);r4=p;}
{if(steps>=X->end){pc=7705392u;goto out_flags;}goto L759330;}
L7593d4:steps+=2;
{u32 x=r6,y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759532;
L7593dd:steps+=1;
if(((sf^of)|zf)){if(steps>=X->end){pc=7705390u;goto out_flags;}goto L75932e;}
L7593e3:steps+=2;
{u32 x=r6,y=(74u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759496;
L7593ec:steps+=2;
{u32 x=r6,y=(81u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759421;
L7593f1:steps+=2;
{u32 x=r6,y=(82u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7705390u;goto out_flags;}goto L75932e;}
L7593fa:steps+=4;
r0=(104u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7705597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705599u);r4=p;}
{u32 t=7708340u,p=r4-4;ST(u32,4,p,7705605u,7705600u);r4=p;pc=t;goto out;}
L759405:steps+=3;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705608u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7705614u,7705609u);r4=p;pc=t;goto out;}
L75940e:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(104u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705620u);r4=p;}
r1=r7;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7705628u,7705623u);r4=p;pc=t;goto out;}
L75941c:steps+=1;
goto L759539;
L759421:steps+=3;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705636u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7705642u,7705637u);r4=p;pc=t;goto out;}
L75942a:steps+=3;
{u32 x=LD(u16,2,(8538780u),7705642u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7705651u);r4+=4;r1=x;}
if(zf)goto L759460;
L759436:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7705654u);r4=p;}
r0=(96u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705659u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7699748u,p=r4-4;ST(u32,4,p,7705668u,7705663u);r4=p;pc=t;goto out;}
L759444:steps+=3;
r0=(96u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705671u);r4=p;}
{u32 t=7556991u,p=r4-4;ST(u32,4,p,7705677u,7705672u);r4=p;pc=t;goto out;}
L75944d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705677u);r4=p;}
{u32 t=LD(u32,4,(8538784u),7705678u),p=r4-4;ST(u32,4,p,7705684u,7705678u);r4=p;pc=t;goto out;}
L759454:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7705686u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7705687u);r4+=4;r1=x;}
if(zf)goto L759460;
L75945a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705690u);r4=p;}
{if(steps>=X->end){pc=7705493u;goto out_flags;}goto L759395;}
L759460:steps+=6;
{u32 x=((r3>>0)&255u),y=(68u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=8103680u,p=r4-4;ST(u32,4,p,x,7705699u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7705707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705708u);r4=p;}
if(!zf)goto L75948c;
L75946f:steps+=2;
{u32 x=7977244u,p=r4-4;ST(u32,4,p,x,7705711u);r4=p;}
r0=(4294967276u+r5);
L759477:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705719u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7705725u,7705720u);r4=p;pc=t;goto out;}
L75947d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7705735u,7705730u);r4=p;pc=t;goto out;}
L759487:steps+=1;
goto L759539;
L75948c:steps+=3;
{u32 x=7977112u,p=r4-4;ST(u32,4,p,x,7705740u);r4=p;}
r0=(4294967212u+r5);
{if(steps>=X->end){pc=7705719u;goto out_flags;}goto L759477;}
L759496:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7705750u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701093u,p=r4-4;ST(u32,4,p,7705760u,7705755u);r4=p;pc=t;goto out;}
L7594a0:steps+=2;
{u32 x=((r3>>0)&255u),y=(72u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7594c7;
L7594a5:steps+=2;
{u32 x=((r3>>0)&255u),y=(74u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7594c7;
L7594aa:steps+=3;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705773u);r4=p;}
{u32 t=7712427u,p=r4-4;ST(u32,4,p,7705779u,7705774u);r4=p;pc=t;goto out;}
L7594b3:steps+=4;
{u32 x=LD(u32,4,r4,7705779u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705780u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7705789u,7705784u);r4=p;pc=t;goto out;}
L7594bd:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7705789u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7705799u,7705794u);r4=p;pc=t;goto out;}
L7594c7:steps+=2;
{u32 x=r6,y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L7594f5;
L7594cc:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L7594d8;
L7594cf:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L759512;
L7594d2:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L7594f5;
L7594d5:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L759525;
L7594d8:steps+=3;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705819u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7705825u,7705820u);r4=p;pc=t;goto out;}
L7594e1:steps+=4;
{u32 x=LD(u32,4,r4,7705825u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705826u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7705835u,7705830u);r4=p;pc=t;goto out;}
L7594eb:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7705835u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7705845u,7705840u);r4=p;pc=t;goto out;}
L7594f5:steps+=3;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705848u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7705854u,7705849u);r4=p;pc=t;goto out;}
L7594fe:steps+=4;
{u32 x=LD(u32,4,r4,7705854u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705855u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7705864u,7705859u);r4=p;pc=t;goto out;}
L759508:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7705864u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7705874u,7705869u);r4=p;pc=t;goto out;}
L759512:steps+=3;
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705877u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7705883u,7705878u);r4=p;pc=t;goto out;}
L75951b:steps+=4;
{u32 x=LD(u32,4,r4,7705883u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7705884u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7705893u,7705888u);r4=p;pc=t;goto out;}
L759525:steps+=4;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7705893u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7705895u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7705904u,7705899u);r4=p;pc=t;goto out;}
L759530:steps+=1;
goto L759539;
L759532:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7705906u);r4=p;}
{u32 t=7712427u,p=r4-4;ST(u32,4,p,7705912u,7705907u);r4=p;pc=t;goto out;}
L759538:steps+=1;
{u32 x=LD(u32,4,r4,7705912u);r4+=4;r1=x;}
L759539:steps+=7;
r1=LD(u32,4,(112u+r5),7705913u);
r0=r7;
{u32 x=LD(u32,4,r4,7705918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7705919u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7705922u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7705928u,7705923u);r4=p;pc=t;goto out;}
L759548:steps+=3;
{u32 x=r5,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7705931u);r4+=4;
{pc=LD(u32,4,r4,7705932u);r4+=4;goto out;}
L75954d:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7705933u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7705936u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),7705944u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759611;
L759561:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7705953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7595a0;
L759567:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7705959u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7595a0;
L75956c:steps+=4;
r1=LD(u32,4,(12u+r5),7705964u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7705968u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7705978u,7705973u);r4=p;pc=t;goto out;}
L75957a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759590;
L75957e:steps+=3;
r1=LD(u32,4,(8u+r5),7705982u);
{u32 x=7977188u,p=r4-4;ST(u32,4,p,x,7705985u);r4=p;}
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7705995u,7705990u);r4=p;pc=t;goto out;}
L75958b:steps+=1;
goto L759621;
L759590:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7706000u);r4=p;}
{u32 x=7977300u,p=r4-4;ST(u32,4,p,x,7706001u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7706006u),p=r4-4;ST(u32,4,p,x,7706006u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7706014u,7706009u);r4=p;pc=t;goto out;}
L75959e:steps+=1;
goto L75961e;
L7595a0:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7706016u),y=(89u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7595ba;
L7595a5:steps+=5;
{u32 x=LD(u32,4,(12u+r5),7706021u),p=r4-4;ST(u32,4,p,x,7706021u);r4=p;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7706025u),p=r4-4;ST(u32,4,p,x,7706025u);r4=p;}
ST(u32,4,(8538764u),r0,7706028u);
{u32 t=7704204u,p=r4-4;ST(u32,4,p,7706038u,7706033u);r4=p;pc=t;goto out;}
L7595b6:steps+=3;
{u32 x=LD(u32,4,r4,7706038u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7706039u);r4+=4;r1=x;}
goto L759621;
L7595ba:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7706042u);r4=p;}
r6=LD(u32,4,(12u+r5),7706043u);
r0=(4294967288u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7706049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706050u);r4=p;}
{u32 t=7716709u,p=r4-4;ST(u32,4,p,7706056u,7706051u);r4=p;pc=t;goto out;}
L7595c8:steps+=6;
r0=LD(u32,4,(4u+r6),7706056u);
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7706063u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7706064u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7706065u);r4+=4;r6=x;}
if(zf)goto L7595df;
L7595d4:steps+=4;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706071u);r4=p;}
{u32 x=7977288u,p=r4-4;ST(u32,4,p,x,7706072u);r4=p;}
goto L7595ee;
L7595df:steps+=2;
{u32 x=((r0>>0)&65535u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759603;
L7595e5:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706088u);r4=p;}
{u32 x=7977272u,p=r4-4;ST(u32,4,p,x,7706089u);r4=p;}
L7595ee:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706097u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7706103u,7706098u);r4=p;pc=t;goto out;}
L7595f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706106u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7706115u,7706110u);r4=p;pc=t;goto out;}
L759603:steps+=4;
r1=LD(u32,4,(8u+r5),7706115u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706121u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7706127u,7706122u);r4=p;pc=t;goto out;}
L75960f:steps+=1;
goto L759621;
L759611:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7706129u),p=r4-4;ST(u32,4,p,x,7706129u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7706132u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7706134u),p=r4-4;ST(u32,4,p,x,7706134u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7706142u,7706137u);r4=p;pc=t;goto out;}
L75961e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L759621:steps+=3;
r0=LD(u32,4,(8u+r5),7706145u);
r4=r5;r5=LD(u32,4,r4,7706148u);r4+=4;
{pc=LD(u32,4,r4,7706149u);r4+=4;goto out;}
L75963a:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7706170u);r4=p;}
r5=r4;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7706176u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7706183u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7706186u);r4=p;}
r6=LD(u32,4,(8u+r5),7706187u);
{u32 x=LD(u32,4,(0u+r6),7706190u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7706190u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7706193u);r4=p;}
r7=4294963200u;
{u32 x=LD(u32,4,(4u+r6),7706199u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7706199u);}
ST(u8,1,(8538789u),1u,7706202u);
{u32 x=LD(u8,1,(4u+r6),7706209u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),1u,7706213u);
if(!zf)goto L7597db;
L759672:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7706226u);r4=p;}
L759673:steps+=4;
r0=LD(u32,4,(8538764u),7706227u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7706232u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7597da;
L759682:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7597da;
L75968b:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7706251u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759697;
L759691:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7706257u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7706257u);}
goto L7596a5;
L759697:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7706263u);r4=p;}
r1=r6;
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7706272u,7706267u);r4=p;pc=t;goto out;}
L7596a0:steps+=1;
r0=LD(u32,4,(8538764u),7706272u);
L7596a5:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7706277u)))<<0)&255u);
r1=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7596c9;
L7596b2:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7706291u);r4=p;}
r1=LD(u32,4,(8538760u),7706292u);
ST(u32,4,(8538764u),r0,7706298u);
{u32 t=7698912u,p=r4-4;ST(u32,4,p,7706308u,7706303u);r4=p;pc=t;goto out;}
L7596c4:steps+=1;
goto L7597c8;
L7596c9:steps+=5;
{u32 x=LD(u32,4,(4294967268u+r5),7706313u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7706313u);}
{u32 x=LD(u32,4,(4294967272u+r5),7706317u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7706317u);}
{u32 x=((r2>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L7596ef;
L7596d7:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7706328u);
{u32 x=7977188u,p=r4-4;ST(u32,4,p,x,7706333u);r4=p;}
L7596e2:steps+=2;
r1=(4294967268u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7706346u,7706341u);r4=p;pc=t;goto out;}
L7596ea:steps+=1;
goto L7597a5;
L7596ef:steps+=2;
{u32 x=((r2>>0)&255u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75970c;
L7596f4:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7706357u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75970c;
L7596f9:steps+=4;
ST(u32,4,(8538764u),r0,7706361u);
r0=(4294967200u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706369u);r4=p;}
{u32 t=7705234u,p=r4-4;ST(u32,4,p,7706375u,7706370u);r4=p;pc=t;goto out;}
L759707:steps+=1;
goto L75979b;
L75970c:steps+=2;
{u32 x=((r2>>0)&255u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759786;
L759711:steps+=3;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706388u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7706394u,7706389u);r4=p;pc=t;goto out;}
L75971a:steps+=3;
{u32 x=LD(u16,2,(8538780u),7706394u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7706403u);r4+=4;r1=x;}
if(zf)goto L759774;
L759726:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7706406u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706411u);r4=p;}
r1=(4294967256u+r5);
{u32 t=7699748u,p=r4-4;ST(u32,4,p,7706420u,7706415u);r4=p;pc=t;goto out;}
L759734:steps+=3;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706423u);r4=p;}
{u32 t=7556991u,p=r4-4;ST(u32,4,p,7706429u,7706424u);r4=p;pc=t;goto out;}
L75973d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706429u);r4=p;}
{u32 t=LD(u32,4,(8538784u),7706430u),p=r4-4;ST(u32,4,p,7706436u,7706430u);r4=p;pc=t;goto out;}
L759744:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7706438u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7706439u);r4+=4;r1=x;}
if(zf)goto L75974d;
L75974a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706442u);r4=p;}
{if(steps>=X->end){pc=7706338u;goto out_flags;}goto L7596e2;}
L75974d:steps+=6;
{u32 x=8103680u,p=r4-4;ST(u32,4,p,x,7706445u);r4=p;}
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706453u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706457u);r4=p;}
r0=(4294967224u+r5);
L75975d:steps+=3;
{u32 x=7977244u,p=r4-4;ST(u32,4,p,x,7706461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706466u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7706472u,7706467u);r4=p;pc=t;goto out;}
L759768:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7706482u,7706477u);r4=p;pc=t;goto out;}
L759772:steps+=1;
goto L75979c;
L759774:steps+=7;
{u32 x=8103680u,p=r4-4;ST(u32,4,p,x,7706484u);r4=p;}
r0=(4294967208u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706492u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706496u);r4=p;}
r0=(4294967232u+r5);
{if(steps>=X->end){pc=7706461u;goto out_flags;}goto L75975d;}
L759786:steps+=7;
{u32 x=LD(u32,4,(4294967248u+r5),7706502u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,7706502u);}
{u32 x=LD(u32,4,(4294967252u+r5),7706506u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,7706506u);}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706512u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706516u);r4=p;}
{u32 t=7717593u,p=r4-4;ST(u32,4,p,7706522u,7706517u);r4=p;pc=t;goto out;}
L75979a:steps+=1;
{u32 x=LD(u32,4,r4,7706522u);r4+=4;r1=x;}
L75979b:steps+=1;
{u32 x=LD(u32,4,r4,7706523u);r4+=4;r1=x;}
L75979c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706524u);r4=p;}
r1=(4294967268u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7706533u,7706528u);r4=p;pc=t;goto out;}
L7597a5:steps+=4;
r0=LD(u32,4,(8538764u),7706533u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7597c5;
L7597b1:steps+=3;
r1=LD(u32,4,(8538760u),7706545u);
{u32 x=LD(u32,4,(0u+r1),7706551u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7597c5;
L7597bc:steps+=3;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706559u);r4=p;}
{u32 t=7700105u,p=r4-4;ST(u32,4,p,7706565u,7706560u);r4=p;pc=t;goto out;}
L7597c5:steps+=1;
r0=(4294967268u+r5);
L7597c8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706568u);r4=p;}
r1=r6;
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7706576u,7706571u);r4=p;pc=t;goto out;}
L7597d0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7706576u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7706227u;goto out_flags;}goto L759673;}
L7597da:steps+=1;
{u32 x=LD(u32,4,r4,7706586u);r4+=4;r3=x;}
L7597db:steps+=7;
r1=LD(u32,4,(4294967292u+r5),7706587u);
{u32 x=LD(u32,4,r4,7706590u);r4+=4;r7=x;}
r0=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8538789u),0u,7706595u);
{u32 x=LD(u32,4,r4,7706602u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7706608u,7706603u);r4=p;pc=t;goto out;}
L7597f0:steps+=2;
r4=r5;r5=LD(u32,4,r4,7706608u);r4+=4;
{pc=LD(u32,4,r4,7706609u);r4+=4;goto out;}
L7597f2:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7706610u);r4=p;}
r5=(4294967188u+r4);
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8538764u),7706621u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7706626u));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7706629u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=4294963200u;
{u32 x=LD(u32,4,(104u+r5),7706637u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r5),z,7706637u);}
{u32 x=LD(u32,4,(88u+r5),7706640u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r5),z,7706640u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7706643u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r5),r3,7706650u);
ST(u32,4,(84u+r5),r3,7706653u);
ST(u32,4,(8538764u),r0,7706656u);
if(!((sf^of)|zf))goto L75998a;
L75982b:steps+=1;
if(zf)goto L759d2d;
L759831:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759975;
L759839:steps+=2;
{u32 x=r2,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759a7c;
L759842:steps+=2;
{u32 x=r2,y=(49u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7598a2;
L759847:steps+=2;
{u32 x=r2,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L759a7c;
L759850:steps+=2;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7706704u));
{u32 x=LD(u32,4,(7976488u+(r0<<2)),7706708u),p=r4-4;ST(u32,4,p,x,7706708u);r4=p;}
L75985b:steps+=2;
r1=(100u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7706723u,7706718u);r4=p;pc=t;goto out;}
L759863:steps+=2;
r1=(100u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7706731u,7706726u);r4=p;pc=t;goto out;}
L75986b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75988c;
L75986f:steps+=6;
r0=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706737u);r4=p;}
r0=(76u+r5);
{u32 x=7976472u,p=r4-4;ST(u32,4,p,x,7706741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706746u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7706752u,7706747u);r4=p;pc=t;goto out;}
L759880:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706755u);r4=p;}
r1=(100u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7706764u,7706759u);r4=p;pc=t;goto out;}
L75988c:steps+=1;
r0=(100u+r5);
L75988f:steps+=3;
r1=LD(u32,4,(116u+r5),7706767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706770u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7706776u,7706771u);r4=p;pc=t;goto out;}
L759898:steps+=6;
r0=LD(u32,4,(116u+r5),7706776u);
{u32 x=LD(u32,4,r4,7706779u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7706780u);r4+=4;r3=x;}
{u32 x=r5,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7706784u);r4+=4;
{pc=LD(u32,4,r4,7706785u);r4+=4;goto out;}
L7598a2:steps+=4;
{u32 x=LD(u32,4,(88u+r5),7706786u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r5),z,7706786u);}
{u32 x=LD(u8,1,(120u+r5),7706789u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r5),r3,7706792u);
if(zf)goto L75990c;
L7598ad:steps+=3;
r0=(20u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706800u);r4=p;}
{u32 t=7706170u,p=r4-4;ST(u32,4,p,7706806u,7706801u);r4=p;pc=t;goto out;}
L7598b6:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706806u);r4=p;}
r0=(4294967244u+r5);
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7706810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706812u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7706818u,7706813u);r4=p;pc=t;goto out;}
L7598c2:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706821u);r4=p;}
r1=(84u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7706830u,7706825u);r4=p;pc=t;goto out;}
L7598ce:steps+=2;
r1=(84u+r5);
{u32 t=7699692u,p=r4-4;ST(u32,4,p,7706838u,7706833u);r4=p;pc=t;goto out;}
L7598d6:steps+=2;
{u32 x=((r0>>0)&255u),y=(62u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7598e4;
L7598da:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7706842u);r4=p;}
r1=(84u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7706852u,7706847u);r4=p;pc=t;goto out;}
L7598e4:steps+=3;
{u32 x=62u,p=r4-4;ST(u32,4,p,x,7706852u);r4=p;}
r1=(84u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7706862u,7706857u);r4=p;pc=t;goto out;}
L7598ee:steps+=3;
r0=LD(u32,4,(124u+r5),7706862u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7598f8;
L7598f5:steps+=1;
ST(u8,1,(0u+r0),1u,7706869u);
L7598f8:steps+=3;
r0=LD(u32,4,(8538764u),7706872u);
{u32 x=LD(u8,1,(0u+r0),7706877u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759906;
L759901:steps+=2;
r0=(84u+r5);
{if(steps>=X->end){pc=7706767u;goto out_flags;}goto L75988f;}
L759906:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7706887u);
L75990c:steps+=5;
r6=r0;
r0=(52u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7706897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706898u);r4=p;}
{u32 t=7708340u,p=r4-4;ST(u32,4,p,7706904u,7706899u);r4=p;pc=t;goto out;}
L759918:steps+=5;
{u32 x=LD(u32,4,r4,7706904u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7706905u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706906u);r4=p;}
r1=(100u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7706915u,7706910u);r4=p;pc=t;goto out;}
L759923:steps+=3;
r1=(100u+r5);
ST(u32,4,(8538764u),r6,7706918u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7706929u,7706924u);r4=p;pc=t;goto out;}
L759931:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759955;
L759935:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r6),7706933u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759955;
L75993b:steps+=6;
r0=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706941u);r4=p;}
r0=(4294967268u+r5);
{u32 x=126u,p=r4-4;ST(u32,4,p,x,7706945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706947u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7706953u,7706948u);r4=p;pc=t;goto out;}
L759949:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706956u);r4=p;}
r1=(100u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7706965u,7706960u);r4=p;pc=t;goto out;}
L759955:steps+=2;
r1=(84u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7706973u,7706968u);r4=p;pc=t;goto out;}
L75995d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7706764u;goto out_flags;}goto L75988c;}
L759965:steps+=4;
r0=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7706983u);r4=p;}
r1=(100u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7706992u,7706987u);r4=p;pc=t;goto out;}
L759970:steps+=1;
{if(steps>=X->end){pc=7706764u;goto out_flags;}goto L75988c;}
L759975:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7706998u);
L75997b:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7707003u);r4=p;}
L75997d:steps+=2;
r1=LD(u32,4,(116u+r5),7707005u);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7707013u,7707008u);r4=p;pc=t;goto out;}
L759985:steps+=1;
{if(steps>=X->end){pc=7706776u;goto out_flags;}goto L759898;}
L75998a:steps+=2;
{u32 x=r2,y=(66u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759d2a;
L759993:steps+=1;
if(((sf^of)|zf))goto L759a7c;
L759999:steps+=2;
{u32 x=r2,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759d2d;
L7599a2:steps+=2;
{u32 x=r2,y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759a7c;
L7599ab:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7707051u));
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(79u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r0,7707058u);
if(!((sf^of)|zf))goto L759a8b;
L7599bd:steps+=2;
{u32 x=r1,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L759d0a;
L7599c6:steps+=2;
{u32 x=r1,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L759a32;
L7599cb:steps+=1;
if(zf)goto L759a10;
L7599cd:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7706997u;goto out_flags;}goto L759975;}
L7599d1:steps+=2;
{u32 x=r1,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759a7c;
L7599da:steps+=2;
{u32 x=r1,y=(54u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759a00;
L7599df:steps+=2;
{u32 x=r1,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L759a7c;
L7599e8:steps+=2;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707112u));
{u32 x=LD(u32,4,(7976632u+(r0<<2)),7707116u),p=r4-4;ST(u32,4,p,x,7707116u);r4=p;}
L7599f3:steps+=2;
r1=LD(u32,4,(116u+r5),7707123u);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7707131u,7707126u);r4=p;pc=t;goto out;}
L7599fb:steps+=1;
{if(steps>=X->end){pc=7706776u;goto out_flags;}goto L759898;}
L759a00:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707136u));
{u32 x=LD(u32,4,(7976632u+(r0<<2)),7707140u),p=r4-4;ST(u32,4,p,x,7707140u);r4=p;}
{if(steps>=X->end){pc=7706715u;goto out_flags;}goto L75985b;}
L759a10:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707152u));
{u32 x=LD(u32,4,(7976632u+(r0<<2)),7707156u),p=r4-4;ST(u32,4,p,x,7707156u);r4=p;}
r1=(92u+r5);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7707171u,7707166u);r4=p;pc=t;goto out;}
L759a23:steps+=1;
{u32 x=LD(u32,4,(96u+r5),7707171u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r5),z,7707171u);}
L759a2a:steps+=2;
r0=(92u+r5);
{if(steps>=X->end){pc=7706767u;goto out_flags;}goto L75988f;}
L759a32:steps+=2;
{u32 x=r1,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759a66;
L759a37:steps+=2;
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759a7c;
L759a3c:steps+=2;
{u32 x=r1,y=(66u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759d0a;
L759a45:steps+=2;
{u32 x=r1,y=(67u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759a7c;
L759a4a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7707210u);r4=p;}
{u32 x=7976328u,p=r4-4;ST(u32,4,p,x,7707212u);r4=p;}
L759a51:steps+=3;
r0=(92u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707220u);r4=p;}
{u32 t=7704994u,p=r4-4;ST(u32,4,p,7707226u,7707221u);r4=p;pc=t;goto out;}
L759a5a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(96u+r5),7707229u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r5),z,7707229u);}
{if(steps>=X->end){pc=7707178u;goto out_flags;}goto L759a2a;}
L759a66:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7707238u));
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r0,7707244u);
if(zf){if(steps>=X->end){pc=7706997u;goto out_flags;}goto L759975;}
L759a77:steps+=2;
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759a83;
L759a7c:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7707260u);r4=p;}
{if(steps>=X->end){pc=7707005u;goto out_flags;}goto L75997d;}
L759a83:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7707267u);r4=p;}
{u32 x=7977312u,p=r4-4;ST(u32,4,p,x,7707268u);r4=p;}
{if(steps>=X->end){pc=7707217u;goto out_flags;}goto L759a51;}
L759a8b:steps+=2;
{u32 x=r1,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L759c41;
L759a94:steps+=2;
{u32 x=r1,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L759d0a;
L759a9d:steps+=2;
{u32 x=r1,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L759bf8;
L759aa6:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7706723u;goto out_flags;}goto L759863;}
L759aad:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7707260u;goto out_flags;}goto L759a7c;}
L759ab0:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707312u));
{u32 x=LD(u32,4,(7976604u+(r0<<2)),7707316u),p=r4-4;ST(u32,4,p,x,7707316u);r4=p;}
r1=(100u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7707331u,7707326u);r4=p;pc=t;goto out;}
L759ac3:steps+=5;
r0=LD(u32,4,(8538764u),7707331u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7707336u));
{u32 x=LD(u32,4,(7976476u+(r0<<2)),7707339u),p=r4-4;ST(u32,4,p,x,7707339u);r4=p;}
r1=(84u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7707354u,7707349u);r4=p;pc=t;goto out;}
L759ada:steps+=5;
r0=LD(u32,4,(8538764u),7707354u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7707359u));
{u32 x=LD(u32,4,(8538764u),7707362u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7707362u);}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759bc1;
L759af1:steps+=2;
{u32 x=r0,y=(49u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759b1d;
L759af6:steps+=3;
{u32 x=r0,y=(4294967246u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L759b12;
L759afe:steps+=4;
r0=(84u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707393u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),7707394u),p=r4-4;ST(u32,4,p,x,7707394u);r4=p;}
r1=(100u+r5);
L759b08:steps+=1;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7707405u,7707400u);r4=p;pc=t;goto out;}
L759b0d:steps+=1;
{if(steps>=X->end){pc=7706776u;goto out_flags;}goto L759898;}
L759b12:steps+=2;
{u32 x=LD(u32,4,(8538764u),7707410u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7707410u);}
{if(steps>=X->end){pc=7707003u;goto out_flags;}goto L75997b;}
L759b1d:steps+=6;
r0=(84u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707424u);r4=p;}
r0=(92u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707428u);r4=p;}
r1=(100u+r5);
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7707437u,7707432u);r4=p;pc=t;goto out;}
L759b2d:steps+=6;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7707437u);r4=p;}
r0=(36u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707442u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707446u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7707452u,7707447u);r4=p;pc=t;goto out;}
L759b3c:steps+=3;
{u32 x=LD(u32,4,r4,7707452u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7707460u,7707455u);r4=p;pc=t;goto out;}
L759b44:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707460u);r4=p;}
r1=(92u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7707469u,7707464u);r4=p;pc=t;goto out;}
L759b4d:steps+=6;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7707469u);r4=p;}
r0=(68u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707474u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707478u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7707484u,7707479u);r4=p;pc=t;goto out;}
L759b5c:steps+=3;
{u32 x=LD(u32,4,r4,7707484u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7707492u,7707487u);r4=p;pc=t;goto out;}
L759b64:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707492u);r4=p;}
r1=(92u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7707501u,7707496u);r4=p;pc=t;goto out;}
L759b6d:steps+=6;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7707501u);r4=p;}
r0=(4u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707506u);r4=p;}
r0=(60u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707510u);r4=p;}
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7707516u,7707511u);r4=p;pc=t;goto out;}
L759b7c:steps+=3;
{u32 x=LD(u32,4,r4,7707516u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7707524u,7707519u);r4=p;pc=t;goto out;}
L759b84:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707524u);r4=p;}
r1=(92u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7707533u,7707528u);r4=p;pc=t;goto out;}
L759b8d:steps+=7;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7707533u);r4=p;}
r0=(44u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707538u);r4=p;}
r0=(28u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7707542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707543u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7707549u,7707544u);r4=p;pc=t;goto out;}
L759b9d:steps+=4;
{u32 x=LD(u32,4,r4,7707549u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7707550u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7707558u,7707553u);r4=p;pc=t;goto out;}
L759ba6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707558u);r4=p;}
r1=(92u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7707567u,7707562u);r4=p;pc=t;goto out;}
L759baf:steps+=4;
{u32 x=39u,p=r4-4;ST(u32,4,p,x,7707567u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),7707569u),p=r4-4;ST(u32,4,p,x,7707569u);r4=p;}
r1=(92u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7707580u,7707575u);r4=p;pc=t;goto out;}
L759bbc:steps+=1;
{if(steps>=X->end){pc=7706776u;goto out_flags;}goto L759898;}
L759bc1:steps+=4;
r0=(92u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7707588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707589u);r4=p;}
{u32 t=7717911u,p=r4-4;ST(u32,4,p,7707595u,7707590u);r4=p;pc=t;goto out;}
L759bcb:steps+=14;
{u32 x=LD(u32,4,r4,7707595u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7707596u);r4+=4;r1=x;}
r0=(84u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707600u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),7707601u),p=r4-4;ST(u32,4,p,x,7707601u);r4=p;}
r0=(100u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707607u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707611u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7707612u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707617u);r4=p;}
r1=(92u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7707626u,7707621u);r4=p;pc=t;goto out;}
L759bea:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7707633u,7707628u);r4=p;pc=t;goto out;}
L759bf1:steps+=2;
r1=r0;
{if(steps>=X->end){pc=7707400u;goto out_flags;}goto L759b08;}
L759bf8:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707640u));
{u32 x=LD(u32,4,(7976604u+(r0<<2)),7707644u),p=r4-4;ST(u32,4,p,x,7707644u);r4=p;}
r1=(100u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7707659u,7707654u);r4=p;pc=t;goto out;}
L759c0b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7707659u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7707663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707664u);r4=p;}
{u32 t=7706610u,p=r4-4;ST(u32,4,p,7707670u,7707665u);r4=p;pc=t;goto out;}
L759c16:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707673u);r4=p;}
r1=(84u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7707682u,7707677u);r4=p;pc=t;goto out;}
L759c22:steps+=2;
r1=(84u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7707690u,7707685u);r4=p;pc=t;goto out;}
L759c2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7707390u;goto out_flags;}goto L759afe;}
L759c32:steps+=2;
{u32 x=LD(u8,1,(88u+r5),7707698u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7707390u;goto out_flags;}goto L759afe;}
L759c3c:steps+=1;
{if(steps>=X->end){pc=7707260u;goto out_flags;}goto L759a7c;}
L759c41:steps+=2;
{u32 x=r1,y=(85u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7707260u;goto out_flags;}goto L759a7c;}
L759c4a:steps+=2;
{u32 x=r1,y=(86u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759d1a;
L759c53:steps+=2;
{u32 x=r1,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7707260u;goto out_flags;}goto L759a7c;}
L759c5c:steps+=2;
{u32 x=r1,y=(89u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759d0a;
L759c65:steps+=2;
{u32 x=r1,y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7707260u;goto out_flags;}goto L759a7c;}
L759c6e:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7707758u));
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r0,7707765u);
if((sf^of)){if(steps>=X->end){pc=7707260u;goto out_flags;}goto L759a7c;}
L759c80:steps+=2;
{u32 x=r1,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759c93;
L759c85:steps+=2;
{u32 x=r1,y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L759ca3;
L759c8a:steps+=2;
{u32 x=r1,y=(74u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7707260u;goto out_flags;}goto L759a7c;}
L759c93:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707795u));
{u32 x=LD(u32,4,(7976704u+(r0<<2)),7707799u),p=r4-4;ST(u32,4,p,x,7707799u);r4=p;}
{if(steps>=X->end){pc=7707123u;goto out_flags;}goto L7599f3;}
L759ca3:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707811u));
{u32 x=LD(u32,4,(7976704u+(r0<<2)),7707815u),p=r4-4;ST(u32,4,p,x,7707815u);r4=p;}
r1=(92u+r5);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7707830u,7707825u);r4=p;pc=t;goto out;}
L759cb6:steps+=3;
r0=LD(u32,4,(8538764u),7707830u);
{u32 x=LD(u8,1,(0u+r0),7707835u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759ce5;
L759cc0:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707843u);r4=p;}
{u32 t=7712427u,p=r4-4;ST(u32,4,p,7707849u,7707844u);r4=p;pc=t;goto out;}
L759cc9:steps+=4;
{u32 x=LD(u32,4,r4,7707849u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707850u);r4=p;}
r1=(92u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7707859u,7707854u);r4=p;pc=t;goto out;}
L759cd3:steps+=3;
r0=LD(u32,4,(8538764u),7707859u);
{u32 x=LD(u8,1,(0u+r0),7707864u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759cf8;
L759cdd:steps+=2;
{u32 x=LD(u32,4,(8538764u),7707869u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7707869u);}
goto L759cf8;
L759ce5:steps+=3;
r0=(76u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707880u);r4=p;}
{u32 t=7709329u,p=r4-4;ST(u32,4,p,7707886u,7707881u);r4=p;pc=t;goto out;}
L759cee:steps+=4;
{u32 x=LD(u32,4,r4,7707886u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7707887u);r4=p;}
r1=(92u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7707896u,7707891u);r4=p;pc=t;goto out;}
L759cf8:steps+=3;
{u32 x=7977308u,p=r4-4;ST(u32,4,p,x,7707896u);r4=p;}
r1=(92u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7707909u,7707904u);r4=p;pc=t;goto out;}
L759d05:steps+=1;
{if(steps>=X->end){pc=7707178u;goto out_flags;}goto L759a2a;}
L759d0a:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707914u));
{u32 x=LD(u32,4,(7976604u+(r0<<2)),7707918u),p=r4-4;ST(u32,4,p,x,7707918u);r4=p;}
{if(steps>=X->end){pc=7707123u;goto out_flags;}goto L7599f3;}
L759d1a:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707930u));
{u32 x=LD(u32,4,(7976604u+(r0<<2)),7707934u),p=r4-4;ST(u32,4,p,x,7707934u);r4=p;}
{if(steps>=X->end){pc=7706715u;goto out_flags;}goto L75985b;}
L759d2a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L759d2d:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r0),7707949u));
{u32 x=LD(u32,4,(7976460u+(r0<<2)),7707953u),p=r4-4;ST(u32,4,p,x,7707953u);r4=p;}
r1=(100u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7707968u,7707963u);r4=p;pc=t;goto out;}
L759d40:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7706723u;goto out_flags;}goto L759863;}
L759d48:steps+=2;
r1=(100u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7707984u,7707979u);r4=p;pc=t;goto out;}
L759d50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7706764u;goto out_flags;}goto L75988c;}
L759d58:steps+=2;
{u32 x=LD(u32,4,(104u+r5),7707992u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r5),z,7707992u);}
{if(steps>=X->end){pc=7706764u;goto out_flags;}goto L75988c;}
L759d61:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7708001u);r4=p;}
r5=(4294967184u+r4);
r0=LD(u32,4,(8538764u),7708006u);
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),7708017u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759ea2;
L759d7a:steps+=2;
{u32 x=LD(u8,1,(1u+r0),7708026u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759ea2;
L759d84:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7708036u);r4=p;}
r3=LD(u32,4,(8538760u),7708037u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7708043u);r4=p;}
r6=LD(u32,4,(8538752u),7708044u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7708052u);r4=p;}
r7=LD(u32,4,(8538756u),7708053u);
r1=(4294967260u+r5);
ST(u32,4,(8538764u),r0,7708062u);
{u32 t=7700075u,p=r4-4;ST(u32,4,p,7708072u,7708067u);r4=p;pc=t;goto out;}
L759da8:steps+=2;
r1=(24u+r5);
{u32 t=7700075u,p=r4-4;ST(u32,4,p,7708080u,7708075u);r4=p;pc=t;goto out;}
L759db0:steps+=2;
r1=(4294967200u+r5);
{u32 t=7700075u,p=r4-4;ST(u32,4,p,7708088u,7708083u);r4=p;pc=t;goto out;}
L759db8:steps+=12;
{u32 x=LD(u32,4,(100u+r5),7708088u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r5),z,7708088u);}
{u32 x=LD(u32,4,(104u+r5),7708092u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r5),z,7708092u);}
r0=(4294967260u+r5);
ST(u32,4,(8538752u),r0,7708102u);
r0=(24u+r5);
ST(u32,4,(8538756u),r0,7708110u);
r0=(4294967200u+r5);
ST(u32,4,(8538760u),r0,7708118u);
r0=LD(u32,4,(8538764u),7708123u);
{u32 x=LD(u8,1,(0u+r0),7708128u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(111u+r5),0u,7708131u);
if(!zf)goto L759e03;
L759de9:steps+=7;
{u32 x=LD(u32,4,(8538764u),7708137u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7708137u);}
r0=(111u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708146u);r4=p;}
r0=(92u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7708150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708152u);r4=p;}
{u32 t=7706610u,p=r4-4;ST(u32,4,p,7708158u,7708153u);r4=p;pc=t;goto out;}
L759dfe:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L759e10;
L759e03:steps+=4;
r0=(92u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7708166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708168u);r4=p;}
{u32 t=7708340u,p=r4-4;ST(u32,4,p,7708174u,7708169u);r4=p;pc=t;goto out;}
L759e0e:steps+=2;
{u32 x=LD(u32,4,r4,7708174u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7708175u);r4+=4;r1=x;}
L759e10:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708176u);r4=p;}
r1=(100u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7708185u,7708180u);r4=p;pc=t;goto out;}
L759e19:steps+=2;
r1=(100u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7708193u,7708188u);r4=p;pc=t;goto out;}
L759e21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759e2c;
L759e25:steps+=1;
ST(u8,1,(8538788u),1u,7708197u);
L759e2c:steps+=2;
{u32 x=LD(u8,1,(111u+r5),7708204u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759e7f;
L759e32:steps+=3;
r0=(92u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708213u);r4=p;}
{u32 t=7706170u,p=r4-4;ST(u32,4,p,7708219u,7708214u);r4=p;pc=t;goto out;}
L759e3b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708219u);r4=p;}
r0=(84u+r5);
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7708223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708225u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7708231u,7708226u);r4=p;pc=t;goto out;}
L759e47:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708234u);r4=p;}
r1=(100u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7708243u,7708238u);r4=p;pc=t;goto out;}
L759e53:steps+=2;
r1=(100u+r5);
{u32 t=7699692u,p=r4-4;ST(u32,4,p,7708251u,7708246u);r4=p;pc=t;goto out;}
L759e5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(62u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759e69;
L759e5f:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7708255u);r4=p;}
r1=(100u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7708265u,7708260u);r4=p;pc=t;goto out;}
L759e69:steps+=3;
{u32 x=62u,p=r4-4;ST(u32,4,p,x,7708265u);r4=p;}
r1=(100u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7708275u,7708270u);r4=p;pc=t;goto out;}
L759e73:steps+=2;
{u32 x=LD(u8,1,(124u+r5),7708275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759e7f;
L759e79:steps+=1;
{u32 x=LD(u32,4,(8538764u),7708281u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7708281u);}
L759e7f:steps+=7;
r1=LD(u32,4,(120u+r5),7708287u);
r0=(100u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708293u);r4=p;}
ST(u32,4,(8538752u),r6,7708294u);
ST(u32,4,(8538756u),r7,7708300u);
ST(u32,4,(8538760u),r3,7708306u);
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7708317u,7708312u);r4=p;pc=t;goto out;}
L759e9d:steps+=4;
{u32 x=LD(u32,4,r4,7708317u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7708318u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7708319u);r4+=4;r3=x;}
goto L759eac;
L759ea2:steps+=3;
r1=LD(u32,4,(120u+r5),7708322u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7708325u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7708332u,7708327u);r4=p;pc=t;goto out;}
L759eac:steps+=4;
r0=LD(u32,4,(120u+r5),7708332u);
{u32 x=r5,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7708338u);r4+=4;
{pc=LD(u32,4,r4,7708339u);r4+=4;goto out;}
L759eb4:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7708340u);r4=p;}
r5=r4;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7708346u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7708353u);
r0=LD(u32,4,(8538764u),7708356u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7708361u)))<<0)&255u);
r1=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7708366u);r4=p;}
r6=LD(u32,4,(8u+r5),7708367u);
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r6,7708376u);
if(!(cf|zf))goto L759efe;
L759edd:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7708382u);r4=p;}
r1=LD(u32,4,(8538756u),7708383u);
ST(u32,4,(8538764u),r0,7708389u);
{u32 t=7698912u,p=r4-4;ST(u32,4,p,7708399u,7708394u);r4=p;pc=t;goto out;}
L759eef:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708399u);r4=p;}
r1=r6;
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7708407u,7708402u);r4=p;pc=t;goto out;}
L759ef7:steps+=2;
r0=r6;
goto L75a091;
L759efe:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),7708414u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7708414u);}
{u32 x=LD(u32,4,(4294967272u+r5),7708418u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7708418u);}
{u32 x=((r2>>0)&255u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759f56;
L759f0e:steps+=4;
r0=(4294967260u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7708433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708435u);r4=p;}
{u32 t=7708001u,p=r4-4;ST(u32,4,p,7708441u,7708436u);r4=p;pc=t;goto out;}
L759f19:steps+=5;
{u32 x=LD(u32,4,r4,7708441u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7708442u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708443u);r4=p;}
r1=(4294967268u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7708452u,7708447u);r4=p;pc=t;goto out;}
L759f24:steps+=6;
r0=LD(u32,4,(8538764u),7708452u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7708457u)))<<0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r0,7708463u);
if(zf)goto L75a068;
L759f3a:steps+=9;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r0,7708477u);
{u32 x=LD(u8,1,(0u+r0),7708482u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7708488u);r4=p;}
r1=(4294967268u+r5);
{u32 t=7699946u,p=r4-4;ST(u32,4,p,7708497u,7708492u);r4=p;pc=t;goto out;}
L759f51:steps+=1;
goto L75a068;
L759f56:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7708502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7708503u);r4=p;}
r1=7977356u;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7708509u);r4=p;}
r7=r1;
r6=r0;
{u32 x=LD(u32,4,r4,7708515u);r4+=4;r3=x;}
L759f64:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7708516u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759f73;
L759f6a:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r7),7708522u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759f73;
L759f6e:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7708516u;goto out_flags;}goto L759f64;}
L759f73:steps+=4;
r2=LD(u8,1,(0u+r6),7708531u);
r6=LD(u8,1,(0u+r7),7708534u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L759f82;
L759f7d:steps+=2;
{u32 x=r0,y=(19u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L759fae;
L759f82:steps+=5;
r1=7977340u;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7708551u);r4=p;}
r7=r1;
r6=r0;
{u32 x=LD(u32,4,r4,7708557u);r4+=4;r3=x;}
L759f8e:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7708558u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L759f9d;
L759f94:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r7),7708564u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L759f9d;
L759f98:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7708558u;goto out_flags;}goto L759f8e;}
L759f9d:steps+=4;
r2=LD(u8,1,(0u+r6),7708573u);
r6=LD(u8,1,(0u+r7),7708576u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L75a04e;
L759fab:steps+=1;
{u32 x=r0,y=(13u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L759fae:steps+=5;
ST(u32,4,(8538764u),r0,7708590u);
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708598u);r4=p;}
r6=r1;
{u32 t=7705154u,p=r4-4;ST(u32,4,p,7708606u,7708601u);r4=p;pc=t;goto out;}
L759fbe:steps+=3;
{u32 x=LD(u16,2,(8538780u),7708606u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7708615u);r4+=4;r1=x;}
if(zf)goto L75a015;
L759fca:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7708618u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708623u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7699748u,p=r4-4;ST(u32,4,p,7708632u,7708627u);r4=p;pc=t;goto out;}
L759fd8:steps+=3;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708635u);r4=p;}
{u32 t=7556991u,p=r4-4;ST(u32,4,p,7708641u,7708636u);r4=p;pc=t;goto out;}
L759fe1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708641u);r4=p;}
{u32 t=LD(u32,4,(8538784u),7708642u),p=r4-4;ST(u32,4,p,7708648u,7708642u);r4=p;pc=t;goto out;}
L759fe8:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7708650u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7708651u);r4+=4;r1=x;}
r1=(4294967268u+r5);
if(zf)goto L759ff9;
L759ff1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708657u);r4=p;}
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7708663u,7708658u);r4=p;pc=t;goto out;}
L759ff7:steps+=1;
goto L75a066;
L759ff9:steps+=2;
{u32 x=7977336u,p=r4-4;ST(u32,4,p,x,7708665u);r4=p;}
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7708675u,7708670u);r4=p;pc=t;goto out;}
L75a003:steps+=7;
{u32 x=8103680u,p=r4-4;ST(u32,4,p,x,7708675u);r4=p;}
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708683u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708687u);r4=p;}
r0=(4294967248u+r5);
goto L75a032;
L75a015:steps+=3;
{u32 x=7977336u,p=r4-4;ST(u32,4,p,x,7708693u);r4=p;}
r1=(4294967268u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7708706u,7708701u);r4=p;pc=t;goto out;}
L75a022:steps+=6;
{u32 x=8103680u,p=r4-4;ST(u32,4,p,x,7708706u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708714u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708718u);r4=p;}
r0=(4294967240u+r5);
L75a032:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7708722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708723u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7708729u,7708724u);r4=p;pc=t;goto out;}
L75a039:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7708739u,7708734u);r4=p;pc=t;goto out;}
L75a043:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708739u);r4=p;}
r1=(4294967268u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7708748u,7708743u);r4=p;pc=t;goto out;}
L75a04c:steps+=1;
goto L75a066;
L75a04e:steps+=4;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7708750u);r4=p;}
{u32 x=8538764u,p=r4-4;ST(u32,4,p,x,7708752u);r4=p;}
r1=(4294967248u+r5);
{u32 t=7701180u,p=r4-4;ST(u32,4,p,7708765u,7708760u);r4=p;pc=t;goto out;}
L75a05d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708765u);r4=p;}
r1=(4294967268u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7708774u,7708769u);r4=p;pc=t;goto out;}
L75a066:steps+=2;
{u32 x=LD(u32,4,r4,7708774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7708775u);r4+=4;r3=x;}
L75a068:steps+=2;
{u32 x=LD(u8,1,(12u+r5),7708776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a082;
L75a06e:steps+=3;
r1=LD(u32,4,(8538756u),7708782u);
{u32 x=LD(u32,4,(0u+r1),7708788u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a082;
L75a079:steps+=3;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708796u);r4=p;}
{u32 t=7700105u,p=r4-4;ST(u32,4,p,7708802u,7708797u);r4=p;pc=t;goto out;}
L75a082:steps+=4;
r1=LD(u32,4,(4294967256u+r5),7708802u);
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708808u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7708814u,7708809u);r4=p;pc=t;goto out;}
L75a08e:steps+=1;
r0=LD(u32,4,(4294967256u+r5),7708814u);
L75a091:steps+=4;
r1=LD(u32,4,(4294967292u+r5),7708817u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7708822u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7708828u,7708823u);r4=p;pc=t;goto out;}
L75a09c:steps+=2;
r4=r5;r5=LD(u32,4,r4,7708828u);r4+=4;
{pc=LD(u32,4,r4,7708829u);r4+=4;goto out;}
L75a09e:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7708830u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7708836u);r4=p;}
r6=LD(u32,4,(8u+r5),7708837u);
{u32 x=LD(u32,4,(0u+r6),7708840u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7708840u);}
{u32 x=LD(u32,4,(4u+r6),7708843u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7708843u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7708850u);r4=p;}
r0=(4294967288u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7708854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708856u);r4=p;}
{u32 t=7708340u,p=r4-4;ST(u32,4,p,7708862u,7708857u);r4=p;pc=t;goto out;}
L75a0be:steps+=5;
{u32 x=LD(u32,4,r4,7708862u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7708863u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708864u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7708872u,7708867u);r4=p;pc=t;goto out;}
L75a0c8:steps+=3;
{u32 x=LD(u8,1,(4u+r6),7708872u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=7977376u;
if(!zf)goto L75a10c;
L75a0d3:steps+=4;
r0=LD(u32,4,(8538764u),7708883u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7708888u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a10c;
L75a0de:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a117;
L75a0e2:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7708898u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708902u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7708903u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708907u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708911u);r4=p;}
{u32 t=7712956u,p=r4-4;ST(u32,4,p,7708917u,7708912u);r4=p;pc=t;goto out;}
L75a0f5:steps+=3;
{u32 x=LD(u32,4,r4,7708917u);r4+=4;r1=x;}
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7708925u,7708920u);r4=p;pc=t;goto out;}
L75a0fd:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7708932u,7708927u);r4=p;pc=t;goto out;}
L75a104:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7708932u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7708940u,7708935u);r4=p;pc=t;goto out;}
L75a10c:steps+=4;
r0=LD(u32,4,(8538764u),7708940u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7708945u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a11f;
L75a117:steps+=2;
{u32 x=LD(u32,4,(8538764u),7708951u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7708951u);}
goto L75a17c;
L75a11f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a13e;
L75a123:steps+=6;
r0=LD(u32,4,(4u+r6),7708963u);
{u32 x=LD(u32,4,(0u+r6),7708966u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7708966u);}
r1=r0;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a17c;
L75a133:steps+=4;
{u32 x=r0,y=(4294967281u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7708985u);
goto L75a17c;
L75a13e:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7708997u,7708992u);r4=p;pc=t;goto out;}
L75a145:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a152;
L75a149:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7709001u);r4=p;}
{u32 t=7699946u,p=r4-4;ST(u32,4,p,7709008u,7709003u);r4=p;pc=t;goto out;}
L75a150:steps+=1;
goto L75a17c;
L75a152:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7709010u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709014u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7709015u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709019u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7709020u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7709030u,7709025u);r4=p;pc=t;goto out;}
L75a166:steps+=2;
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7709037u,7709032u);r4=p;pc=t;goto out;}
L75a16d:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7709044u,7709039u);r4=p;pc=t;goto out;}
L75a174:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709044u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7709052u,7709047u);r4=p;pc=t;goto out;}
L75a17c:steps+=5;
{u32 x=LD(u32,4,r4,7709052u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7709055u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7709056u);r4+=4;
{pc=LD(u32,4,r4,7709057u);r4+=4;goto out;}
L75a191:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7709073u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538780u),7709076u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7709084u);r4=p;}
r1=r0;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=~(r1);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7709097u);r4=p;}
if(zf)goto L75a1b2;
L75a1ac:steps+=2;
{u32 x=((r0>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a1b4;
L75a1b2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75a1b4:steps+=8;
r0=LD(u32,4,(8538764u),7709108u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7709113u));
{u32 x=LD(u32,4,(4294967288u+r5),7709116u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7709116u);}
r6=4294963200u;
{u32 x=LD(u32,4,(4294967292u+r5),7709125u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7709125u);}
{u32 x=LD(u32,4,(8538764u),7709128u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7709128u);}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75a277;
L75a1d7:steps+=2;
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75a22f;
L75a1dc:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75a228;
L75a1df:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75a221;
L75a1e2:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75a1f9;
L75a1e5:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75a1f2;
L75a1e8:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75a23c;
L75a1eb:steps+=2;
{u32 x=7977432u,p=r4-4;ST(u32,4,p,x,7709163u);r4=p;}
goto L75a234;
L75a1f2:steps+=2;
{u32 x=7977420u,p=r4-4;ST(u32,4,p,x,7709170u);r4=p;}
goto L75a234;
L75a1f9:steps+=4;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709180u);r4=p;}
r3=r1;
{u32 t=7703377u,p=r4-4;ST(u32,4,p,7709188u,7709183u);r4=p;pc=t;goto out;}
L75a204:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709188u);r4=p;}
r0=(4294967272u+r5);
{u32 x=7977412u,p=r4-4;ST(u32,4,p,x,7709192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709197u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7709203u,7709198u);r4=p;pc=t;goto out;}
L75a213:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709206u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7709215u,7709210u);r4=p;pc=t;goto out;}
L75a21f:steps+=1;
goto L75a23c;
L75a221:steps+=2;
{u32 x=8153060u,p=r4-4;ST(u32,4,p,x,7709217u);r4=p;}
goto L75a234;
L75a228:steps+=2;
{u32 x=7977404u,p=r4-4;ST(u32,4,p,x,7709224u);r4=p;}
goto L75a234;
L75a22f:steps+=1;
{u32 x=7977396u,p=r4-4;ST(u32,4,p,x,7709231u);r4=p;}
L75a234:steps+=2;
r1=(4294967288u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7709244u,7709239u);r4=p;pc=t;goto out;}
L75a23c:steps+=4;
{u32 x=LD(u32,4,(4294967280u+r5),7709244u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7709244u);}
{u32 x=LD(u32,4,(4294967284u+r5),7709248u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7709248u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a253;
L75a247:steps+=4;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709258u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7709267u,7709262u);r4=p;pc=t;goto out;}
L75a253:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709270u);r4=p;}
{u32 t=7708830u,p=r4-4;ST(u32,4,p,7709276u,7709271u);r4=p;pc=t;goto out;}
L75a25c:steps+=5;
{u32 x=LD(u32,4,r4,7709276u);r4+=4;r1=x;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709280u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7709289u,7709284u);r4=p;pc=t;goto out;}
L75a269:steps+=4;
r1=LD(u32,4,(8u+r5),7709289u);
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709295u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7709301u,7709296u);r4=p;pc=t;goto out;}
L75a275:steps+=1;
goto L75a28a;
L75a277:steps+=4;
r1=LD(u32,4,(8u+r5),7709303u);
{u32 x=LD(u32,4,(8538764u),7709306u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7709306u);}
{u32 x=7977382u,p=r4-4;ST(u32,4,p,x,7709312u);r4=p;}
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7709322u,7709317u);r4=p;pc=t;goto out;}
L75a28a:steps+=5;
r0=LD(u32,4,(8u+r5),7709322u);
{u32 x=LD(u32,4,r4,7709325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7709326u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7709327u);r4+=4;
{pc=LD(u32,4,r4,7709328u);r4+=4;goto out;}
L75a291:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7709329u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7709332u);
{u32 x=LD(u8,1,(0u+r0),7709337u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a2c6;
L75a29e:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7709343u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a2b0;
L75a2a4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7709348u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7709350u),p=r4-4;ST(u32,4,p,x,7709350u);r4=p;}
{u32 t=7708001u,p=r4-4;ST(u32,4,p,7709358u,7709353u);r4=p;pc=t;goto out;}
L75a2ae:steps+=1;
goto L75a2d0;
L75a2b0:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7709360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7709362u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7709364u),p=r4-4;ST(u32,4,p,x,7709364u);r4=p;}
ST(u32,4,(8538764u),r0,7709367u);
{u32 t=7706610u,p=r4-4;ST(u32,4,p,7709377u,7709372u);r4=p;pc=t;goto out;}
L75a2c1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75a2d2;
L75a2c6:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7709382u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7709384u),p=r4-4;ST(u32,4,p,x,7709384u);r4=p;}
{u32 t=7708340u,p=r4-4;ST(u32,4,p,7709392u,7709387u);r4=p;pc=t;goto out;}
L75a2d0:steps+=2;
{u32 x=LD(u32,4,r4,7709392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7709393u);r4+=4;r1=x;}
L75a2d2:steps+=3;
r0=LD(u32,4,(8u+r5),7709394u);
{u32 x=LD(u32,4,r4,7709397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7709398u);r4+=4;goto out;}
L75a2d7:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7709399u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7709405u);r4=p;}
{u32 t=7698314u,p=r4-4;ST(u32,4,p,7709412u,7709407u);r4=p;pc=t;goto out;}
L75a2e4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709415u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7709424u,7709419u);r4=p;pc=t;goto out;}
L75a2f0:steps+=3;
r0=LD(u32,4,(8538764u),7709424u);
{u32 x=LD(u8,1,(0u+r0),7709429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a341;
L75a2fa:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7709434u));
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r0,7709441u);
if(zf)goto L75a332;
L75a308:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75a31d;
L75a30c:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L75a34b;
L75a311:steps+=3;
r1=LD(u32,4,(8u+r5),7709457u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7709460u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7709467u,7709462u);r4=p;pc=t;goto out;}
L75a31b:steps+=1;
goto L75a364;
L75a31d:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709472u);r4=p;}
{u32 t=7708830u,p=r4-4;ST(u32,4,p,7709478u,7709473u);r4=p;pc=t;goto out;}
L75a326:steps+=4;
{u32 x=LD(u32,4,r4,7709478u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709479u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7709488u,7709483u);r4=p;pc=t;goto out;}
L75a330:steps+=1;
goto L75a34b;
L75a332:steps+=3;
{u32 x=7977188u,p=r4-4;ST(u32,4,p,x,7709490u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7709503u,7709498u);r4=p;pc=t;goto out;}
L75a33f:steps+=1;
goto L75a34b;
L75a341:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7709505u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7700702u,p=r4-4;ST(u32,4,p,7709515u,7709510u);r4=p;pc=t;goto out;}
L75a34b:steps+=3;
{u32 x=7977448u,p=r4-4;ST(u32,4,p,x,7709515u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7709528u,7709523u);r4=p;pc=t;goto out;}
L75a358:steps+=4;
r1=LD(u32,4,(8u+r5),7709528u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709534u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7709540u,7709535u);r4=p;pc=t;goto out;}
L75a364:steps+=3;
r0=LD(u32,4,(8u+r5),7709540u);
r4=r5;r5=LD(u32,4,r4,7709543u);r4+=4;
{pc=LD(u32,4,r4,7709544u);r4+=4;goto out;}
L75a369:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7709545u);r4=p;}
r5=r4;
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967260u+r5),7709551u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7709551u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7709555u);r4=p;}
r6=4294963200u;
{u32 x=LD(u32,4,(4294967264u+r5),7709561u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7709561u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7709564u);r4=p;}
{u32 t=7696962u,p=r4-4;ST(u32,4,p,7709570u,7709565u);r4=p;pc=t;goto out;}
L75a382:steps+=3;
r1=LD(u32,4,(12u+r5),7709570u);
r7=r0;
{u32 t=7699601u,p=r4-4;ST(u32,4,p,7709580u,7709575u);r4=p;pc=t;goto out;}
L75a38c:steps+=3;
{u32 x=r7,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r0,7709586u);
if(!zf)goto L75a3a6;
L75a397:steps+=3;
r1=LD(u32,4,(8u+r5),7709591u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7709594u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7709601u,7709596u);r4=p;pc=t;goto out;}
L75a3a1:steps+=1;
goto L75aea4;
L75a3a6:steps+=2;
{u32 x=r7,y=(65534u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a3c3;
L75a3ae:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7709614u),p=r4-4;ST(u32,4,p,x,7709614u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7709617u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7709619u),p=r4-4;ST(u32,4,p,x,7709619u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7709627u,7709622u);r4=p;pc=t;goto out;}
L75a3bb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75aea4;
L75a3c3:steps+=2;
{u32 x=r7,y=(65533u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a3db;
L75a3cb:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7709643u),p=r4-4;ST(u32,4,p,x,7709643u);r4=p;}
r1=LD(u32,4,(8u+r5),7709646u);
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7709654u,7709649u);r4=p;pc=t;goto out;}
L75a3d6:steps+=1;
goto L75aea4;
L75a3db:steps+=6;
ST(u32,4,(4294967292u+r5),r7,7709659u);
{u32 x=LD(u32,4,(4294967292u+r5),7709662u),y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7709662u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7709669u);r4=p;}
r3=4096u;
r1=6912u;
if(zf)goto L75a969;
L75a3f6:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967280u+r5),r7,7709688u);
{u32 x=LD(u32,4,(4294967280u+r5),7709691u),y=(6144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7709691u);}
{u32 x=LD(u32,4,(4294967280u+r5),7709698u),y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967288u+r5),r0,7709710u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75a41e;
L75a417:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75a420;
L75a41e:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75a420:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a430;
L75a424:steps+=4;
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a969;
L75a430:steps+=3;
{u32 x=LD(u32,4,(4294967288u+r5),7709744u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75a43e;
L75a437:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75a440;
L75a43e:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75a440:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a45e;
L75a444:steps+=4;
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a969;
L75a453:steps+=2;
{u32 x=r0,y=(4608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a969;
L75a45e:steps+=2;
{u32 x=((r7>>0)&65535u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a4b6;
L75a465:steps+=6;
r0=LD(u32,4,(8538780u),7709797u);
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a4a1;
L75a475:steps+=4;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a4a1;
L75a47e:steps+=3;
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709825u);r4=p;}
{u32 t=7709399u,p=r4-4;ST(u32,4,p,7709831u,7709826u);r4=p;pc=t;goto out;}
L75a487:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709831u);r4=p;}
r0=(4294967228u+r5);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7709835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709837u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7709843u,7709838u);r4=p;pc=t;goto out;}
L75a493:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709846u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7709855u,7709850u);r4=p;pc=t;goto out;}
L75a49f:steps+=1;
goto L75a4b4;
L75a4a1:steps+=3;
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709860u);r4=p;}
{u32 t=7709399u,p=r4-4;ST(u32,4,p,7709866u,7709861u);r4=p;pc=t;goto out;}
L75a4aa:steps+=4;
{u32 x=LD(u32,4,r4,7709866u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709867u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7709876u,7709871u);r4=p;pc=t;goto out;}
L75a4b4:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75a4b6:steps+=4;
r1=LD(u32,4,(4294967288u+r5),7709878u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75a4c6;
L75a4bf:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75a4c8;
L75a4c6:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75a4c8:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a5c3;
L75a4d0:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7709904u),y=(6144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a5c3;
L75a4dd:steps+=4;
r0=(4294967220u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7709920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709922u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7709928u,7709923u);r4=p;pc=t;goto out;}
L75a4e8:steps+=11;
{u32 x=LD(u32,4,r4,7709928u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7709929u);r4+=4;r1=x;}
r1=LD(u32,4,(12u+r5),7709930u);
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709936u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709940u);r4=p;}
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7709941u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709946u);r4=p;}
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7709952u,7709947u);r4=p;pc=t;goto out;}
L75a500:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7709959u,7709954u);r4=p;pc=t;goto out;}
L75a507:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709959u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7709968u,7709963u);r4=p;pc=t;goto out;}
L75a510:steps+=3;
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709971u);r4=p;}
{u32 t=7702163u,p=r4-4;ST(u32,4,p,7709977u,7709972u);r4=p;pc=t;goto out;}
L75a519:steps+=3;
{u32 x=LD(u32,4,(8538780u),7709977u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7709983u);r4+=4;r1=x;}
if(!zf)goto L75a54d;
L75a522:steps+=9;
{u32 x=7977712u,p=r4-4;ST(u32,4,p,x,7709986u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709994u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7709998u);r4=p;}
r0=(4294967236u+r5);
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7710002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710004u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7710010u,7710005u);r4=p;pc=t;goto out;}
L75a53a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7710020u,7710015u);r4=p;pc=t;goto out;}
L75a544:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710020u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7710029u,7710024u);r4=p;pc=t;goto out;}
L75a54d:steps+=3;
{u32 x=7977708u,p=r4-4;ST(u32,4,p,x,7710029u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7710042u,7710037u);r4=p;pc=t;goto out;}
L75a55a:steps+=3;
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710045u);r4=p;}
{u32 t=7701997u,p=r4-4;ST(u32,4,p,7710051u,7710046u);r4=p;pc=t;goto out;}
L75a563:steps+=7;
r0=LD(u32,4,(8538780u),7710051u);
{u32 x=LD(u32,4,r4,7710056u);r4+=4;r1=x;}
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75abc1;
L75a578:steps+=5;
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75abc1;
L75a588:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75abc1;
L75a590:steps+=13;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710099u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710103u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7710104u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710109u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710113u);r4=p;}
r0=(4294967244u+r5);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7710117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710119u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7710125u,7710120u);r4=p;pc=t;goto out;}
L75a5ad:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7710135u,7710130u);r4=p;pc=t;goto out;}
L75a5b7:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7710142u,7710137u);r4=p;pc=t;goto out;}
L75a5be:steps+=1;
goto L75abb8;
L75a5c3:steps+=13;
{u32 x=LD(u32,4,(4294967240u+r5),7710147u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,7710147u);}
{u32 x=LD(u32,4,(4294967248u+r5),7710150u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,7710150u);}
{u32 x=LD(u32,4,(4294967280u+r5),7710153u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7710153u);}
{u32 x=LD(u32,4,(4294967232u+r5),7710156u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7710156u);}
{u32 x=LD(u32,4,(4294967256u+r5),7710159u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,7710159u);}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967236u+r5),r2,7710164u);
ST(u32,4,(4294967244u+r5),r2,7710167u);
ST(u32,4,(4294967276u+r5),r2,7710170u);
ST(u32,4,(4294967228u+r5),r2,7710173u);
ST(u32,4,(4294967252u+r5),r2,7710176u);
r0=r7;
if(zf)goto L75a5ee;
L75a5e7:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75a5f0;
L75a5ee:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75a5f0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a684;
L75a5f8:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a669;
L75a5fc:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a63e;
L75a60a:steps+=4;
r0=(4294967220u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7710221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710223u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7710229u,7710224u);r4=p;pc=t;goto out;}
L75a615:steps+=6;
{u32 x=LD(u32,4,r4,7710229u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7710230u);r4+=4;r1=x;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710234u);r4=p;}
r1=(4294967236u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7710243u,7710238u);r4=p;pc=t;goto out;}
L75a623:steps+=4;
r0=(4294967220u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7710246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710248u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7710254u,7710249u);r4=p;pc=t;goto out;}
L75a62e:steps+=6;
{u32 x=LD(u32,4,r4,7710254u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7710255u);r4+=4;r1=x;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710259u);r4=p;}
r1=(4294967244u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7710268u,7710263u);r4=p;pc=t;goto out;}
L75a63c:steps+=1;
goto L75a650;
L75a63e:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a669;
L75a642:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a669;
L75a650:steps+=4;
r0=(4294967220u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7710291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710293u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7710299u,7710294u);r4=p;pc=t;goto out;}
L75a65b:steps+=6;
{u32 x=LD(u32,4,r4,7710299u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7710300u);r4+=4;r1=x;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710304u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7710313u,7710308u);r4=p;pc=t;goto out;}
L75a669:steps+=4;
r0=(4294967220u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7710316u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710318u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7710324u,7710319u);r4=p;pc=t;goto out;}
L75a674:steps+=6;
{u32 x=LD(u32,4,r4,7710324u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7710325u);r4+=4;r1=x;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710329u);r4=p;}
r1=(4294967228u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7710338u,7710333u);r4=p;pc=t;goto out;}
L75a682:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L75a684:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7710340u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a6c7;
L75a689:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a6c7;
L75a697:steps+=6;
r0=LD(u32,4,(8538780u),7710359u);
{u32 x=r0,y=(96u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(96u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710372u);r4=p;}
if(zf)goto L75a6b8;
L75a6a7:steps+=1;
{u32 t=7699303u,p=r4-4;ST(u32,4,p,7710380u,7710375u);r4=p;pc=t;goto out;}
L75a6ac:steps+=4;
{u32 x=LD(u32,4,r4,7710380u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710381u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7710390u,7710385u);r4=p;pc=t;goto out;}
L75a6b6:steps+=1;
goto L75a6c7;
L75a6b8:steps+=1;
{u32 t=7699303u,p=r4-4;ST(u32,4,p,7710397u,7710392u);r4=p;pc=t;goto out;}
L75a6bd:steps+=4;
{u32 x=LD(u32,4,r4,7710397u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710398u);r4=p;}
r1=(4294967252u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7710407u,7710402u);r4=p;pc=t;goto out;}
L75a6c7:steps+=6;
r0=LD(u32,4,(8538780u),7710407u);
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a704;
L75a6d7:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a704;
L75a6e0:steps+=7;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710435u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710439u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710443u);r4=p;}
{u32 t=7701997u,p=r4-4;ST(u32,4,p,7710449u,7710444u);r4=p;pc=t;goto out;}
L75a6f1:steps+=3;
{u32 x=LD(u32,4,r4,7710449u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7710457u,7710452u);r4=p;pc=t;goto out;}
L75a6f9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710457u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7710466u,7710461u);r4=p;pc=t;goto out;}
L75a702:steps+=1;
goto L75a717;
L75a704:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710471u);r4=p;}
{u32 t=7701997u,p=r4-4;ST(u32,4,p,7710477u,7710472u);r4=p;pc=t;goto out;}
L75a70d:steps+=4;
{u32 x=LD(u32,4,r4,7710477u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710478u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7710487u,7710482u);r4=p;pc=t;goto out;}
L75a717:steps+=2;
r1=LD(u32,4,(12u+r5),7710487u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7710495u,7710490u);r4=p;pc=t;goto out;}
L75a71f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a75e;
L75a723:steps+=2;
r1=(4294967260u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7710507u,7710502u);r4=p;pc=t;goto out;}
L75a72b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a753;
L75a72f:steps+=2;
{u32 x=LD(u32,4,(8538780u),7710511u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a753;
L75a737:steps+=5;
{u32 x=LD(u32,4,(12u+r5),7710519u),p=r4-4;ST(u32,4,p,x,7710519u);r4=p;}
r0=(4294967212u+r5);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7710525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710527u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7710533u,7710528u);r4=p;pc=t;goto out;}
L75a745:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710536u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7710545u,7710540u);r4=p;pc=t;goto out;}
L75a751:steps+=1;
goto L75a75e;
L75a753:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7710547u),p=r4-4;ST(u32,4,p,x,7710547u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7710558u,7710553u);r4=p;pc=t;goto out;}
L75a75e:steps+=6;
{u32 x=LD(u32,4,(4294967224u+r5),7710558u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967224u+r5),z,7710558u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7710563u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967220u+r5),r3,7710566u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7710569u);r4=p;}
if(zf)goto L75a7a0;
L75a76c:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710575u);r4=p;}
{u32 t=7700640u,p=r4-4;ST(u32,4,p,7710581u,7710576u);r4=p;pc=t;goto out;}
L75a775:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710581u);r4=p;}
r0=(4294967268u+r5);
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,7710585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710590u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7710596u,7710591u);r4=p;pc=t;goto out;}
L75a784:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710599u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7710608u,7710603u);r4=p;pc=t;goto out;}
L75a790:steps+=2;
{u32 x=LD(u16,2,(8538780u),7710608u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a7d0;
L75a79b:steps+=1;
goto L75ae97;
L75a7a0:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7710624u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7710636u,7710631u);r4=p;pc=t;goto out;}
L75a7ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a7b9;
L75a7b0:steps+=4;
{u32 x=LD(u32,4,(0u+r0),7710640u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7710640u);}
{u32 x=LD(u32,4,(4u+r0),7710642u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7710642u);}
r3=r0;
goto L75a7bb;
L75a7b9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75a7bb:steps+=4;
r0=(4294967212u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7710654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710655u);r4=p;}
{u32 t=7700640u,p=r4-4;ST(u32,4,p,7710661u,7710656u);r4=p;pc=t;goto out;}
L75a7c5:steps+=5;
{u32 x=LD(u32,4,r4,7710661u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7710662u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710663u);r4=p;}
r1=(4294967220u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7710672u,7710667u);r4=p;pc=t;goto out;}
L75a7d0:steps+=4;
r6=LD(u32,4,(4294967288u+r5),7710672u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75a7e0;
L75a7d9:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75a7e5;
L75a7e0:steps+=1;
{u32 x=r0,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75a7e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a8be;
L75a7ed:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a897;
L75a7f5:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a858;
L75a803:steps+=23;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7710723u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710728u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710732u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710736u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7710737u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710742u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710746u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710750u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7710751u);r4=p;}
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710756u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710760u);r4=p;}
r0=(4294967188u+r5);
{u32 x=7977692u,p=r4-4;ST(u32,4,p,x,7710764u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710769u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7710775u,7710770u);r4=p;pc=t;goto out;}
L75a837:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7710785u,7710780u);r4=p;pc=t;goto out;}
L75a841:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7710792u,7710787u);r4=p;pc=t;goto out;}
L75a848:steps+=2;
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7710799u,7710794u);r4=p;pc=t;goto out;}
L75a84f:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7710806u,7710801u);r4=p;pc=t;goto out;}
L75a856:steps+=1;
goto L75a885;
L75a858:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a897;
L75a85c:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a897;
L75a86a:steps+=9;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7710826u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710831u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710835u);r4=p;}
r0=(4294967196u+r5);
{u32 x=7977680u,p=r4-4;ST(u32,4,p,x,7710839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710844u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7710850u,7710845u);r4=p;pc=t;goto out;}
L75a882:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75a885:steps+=2;
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7710860u,7710855u);r4=p;pc=t;goto out;}
L75a88c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710860u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7710869u,7710864u);r4=p;pc=t;goto out;}
L75a895:steps+=1;
goto L75a8a4;
L75a897:steps+=3;
{u32 x=7977668u,p=r4-4;ST(u32,4,p,x,7710871u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7710884u,7710879u);r4=p;pc=t;goto out;}
L75a8a4:steps+=5;
{u32 x=7977712u,p=r4-4;ST(u32,4,p,x,7710884u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710892u);r4=p;}
r1=(4294967228u+r5);
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7710901u,7710896u);r4=p;pc=t;goto out;}
L75a8b5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710901u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7710910u,7710905u);r4=p;pc=t;goto out;}
L75a8be:steps+=6;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7710910u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710915u);r4=p;}
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710919u);r4=p;}
{u32 t=7703589u,p=r4-4;ST(u32,4,p,7710925u,7710920u);r4=p;pc=t;goto out;}
L75a8cd:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710925u);r4=p;}
r0=(4294967204u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7710929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710931u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7710937u,7710932u);r4=p;pc=t;goto out;}
L75a8d9:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7710947u,7710942u);r4=p;pc=t;goto out;}
L75a8e3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710947u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7710956u,7710951u);r4=p;pc=t;goto out;}
L75a8ec:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a90a;
L75a8f0:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75a90a;
L75a8fe:steps+=4;
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7710977u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7710986u,7710981u);r4=p;pc=t;goto out;}
L75a90a:steps+=7;
r0=LD(u32,4,(8538780u),7710986u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711001u);r4=p;}
if(zf)goto L75a92d;
L75a91c:steps+=1;
{u32 t=7703785u,p=r4-4;ST(u32,4,p,7711009u,7711004u);r4=p;pc=t;goto out;}
L75a921:steps+=4;
{u32 x=LD(u32,4,r4,7711009u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711010u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7711019u,7711014u);r4=p;pc=t;goto out;}
L75a92b:steps+=1;
goto L75a93c;
L75a92d:steps+=1;
{u32 t=7703785u,p=r4-4;ST(u32,4,p,7711026u,7711021u);r4=p;pc=t;goto out;}
L75a932:steps+=4;
{u32 x=LD(u32,4,r4,7711026u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711027u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7711036u,7711031u);r4=p;pc=t;goto out;}
L75a93c:steps+=5;
r0=LD(u32,4,(8538780u),7711036u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75abc1;
L75a94e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75abc1;
L75a956:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711065u);r4=p;}
r1=r3;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7711073u,7711068u);r4=p;pc=t;goto out;}
L75a961:steps+=2;
r0=(4294967220u+r5);
goto L75abb8;
L75a969:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7711081u),p=r4-4;ST(u32,4,p,x,7711081u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7711092u,7711087u);r4=p;pc=t;goto out;}
L75a974:steps+=4;
r0=LD(u32,4,(4294967292u+r5),7711092u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=31744u;
if(!zf)goto L75aa1e;
L75a984:steps+=4;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(26624u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75a9a3;
L75a990:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711123u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7711124u),p=r4-4;ST(u32,4,p,x,7711124u);r4=p;}
{u32 t=7704658u,p=r4-4;ST(u32,4,p,7711132u,7711127u);r4=p;pc=t;goto out;}
L75a99c:steps+=3;
{u32 x=LD(u32,4,r4,7711132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7711133u);r4+=4;r1=x;}
goto L75aea3;
L75a9a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75aa1e;
L75a9a7:steps+=4;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(28672u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7711120u;goto out_flags;}goto L75a990;}
L75a9b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75aa1e;
L75a9b7:steps+=4;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(24576u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75aa00;
L75a9c3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711171u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711175u);r4=p;}
{u32 t=7703056u,p=r4-4;ST(u32,4,p,7711181u,7711176u);r4=p;pc=t;goto out;}
L75a9cd:steps+=13;
{u32 x=LD(u32,4,r4,7711181u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7711182u);r4+=4;r1=x;}
{u32 x=7977708u,p=r4-4;ST(u32,4,p,x,7711183u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7711188u),p=r4-4;ST(u32,4,p,x,7711188u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711194u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711198u);r4=p;}
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7711199u);r4=p;}
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711204u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7711213u,7711208u);r4=p;pc=t;goto out;}
L75a9ed:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7711220u,7711215u);r4=p;pc=t;goto out;}
L75a9f4:steps+=2;
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7711227u,7711222u);r4=p;pc=t;goto out;}
L75a9fb:steps+=1;
goto L75aea3;
L75aa00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75aa1e;
L75aa04:steps+=4;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75aa1a;
L75aa0c:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711247u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7711248u),p=r4-4;ST(u32,4,p,x,7711248u);r4=p;}
{u32 t=7702783u,p=r4-4;ST(u32,4,p,7711256u,7711251u);r4=p;pc=t;goto out;}
L75aa18:steps+=1;
{if(steps>=X->end){pc=7711132u;goto out_flags;}goto L75a99c;}
L75aa1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75aa2c;
L75aa1e:steps+=4;
r0=r7;
{u32 x=r0,y=(6144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75aa33;
L75aa2c:steps+=2;
r0=r7;
{u32 x=r0,y=(24576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75aa33:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75aa45;
L75aa3e:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75aa47;
L75aa45:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75aa47:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=6912u;
if(zf)goto L75aa70;
L75aa50:steps+=11;
r0=LD(u32,4,(4294967292u+r5),7711312u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75aa70;
L75aa66:steps+=2;
{u32 x=7977632u,p=r4-4;ST(u32,4,p,x,7711334u);r4=p;}
goto L75ab12;
L75aa70:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7711344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75aa84;
L75aa78:steps+=3;
{u32 x=r0,y=(6144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75aa89;
L75aa84:steps+=1;
{u32 x=r0,y=(24576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75aa89:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75aa9b;
L75aa94:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75aa9d;
L75aa9b:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75aa9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75aac2;
L75aaa1:steps+=11;
r0=LD(u32,4,(4294967292u+r5),7711393u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75aac2;
L75aabb:steps+=2;
{u32 x=7977580u,p=r4-4;ST(u32,4,p,x,7711419u);r4=p;}
goto L75ab12;
L75aac2:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7711426u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75aad6;
L75aaca:steps+=3;
{u32 x=r0,y=(6144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75aadb;
L75aad6:steps+=1;
{u32 x=r0,y=(24576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75aadb:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75aaed;
L75aae6:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75aaef;
L75aaed:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75aaef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ab1c;
L75aaf3:steps+=11;
r0=LD(u32,4,(4294967292u+r5),7711475u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ab1c;
L75ab0d:steps+=1;
{u32 x=7977532u,p=r4-4;ST(u32,4,p,x,7711501u);r4=p;}
L75ab12:steps+=2;
r1=(4294967260u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7711514u,7711509u);r4=p;pc=t;goto out;}
L75ab1a:steps+=1;
goto L75ab31;
L75ab1c:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7711516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ab37;
L75ab22:steps+=4;
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(30720u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ae97;
L75ab31:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7711537u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ab45;
L75ab37:steps+=4;
r0=r7;
{u32 x=r0,y=(6144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ab4c;
L75ab45:steps+=2;
r0=r7;
{u32 x=r0,y=(24576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ab4c:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75ab5e;
L75ab57:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ab60;
L75ab5e:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ab60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75aba9;
L75ab64:steps+=10;
r1=LD(u32,4,(4294967292u+r5),7711588u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ab92;
L75ab7d:steps+=8;
r1=LD(u32,4,(4294967292u+r5),7711613u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75aba9;
L75ab92:steps+=6;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711637u);r4=p;}
r0=(4294967188u+r5);
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,7711641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711646u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7711652u,7711647u);r4=p;pc=t;goto out;}
L75aba4:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75abb8;
L75aba9:steps+=5;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711660u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711664u);r4=p;}
{u32 t=7718088u,p=r4-4;ST(u32,4,p,7711670u,7711665u);r4=p;pc=t;goto out;}
L75abb6:steps+=2;
{u32 x=LD(u32,4,r4,7711670u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7711671u);r4+=4;r1=x;}
L75abb8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711672u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7711681u,7711676u);r4=p;pc=t;goto out;}
L75abc1:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7711683u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
r6=6144u;
r3=2048u;
r1=24576u;
if(zf)goto L75abdf;
L75abd9:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75abe1;
L75abdf:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75abe1:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ae1d;
L75abee:steps+=5;
r0=LD(u32,4,(8538780u),7711726u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ad34;
L75ac00:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7711744u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75ac0d;
L75ac07:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ac0f;
L75ac0d:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ac0f:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ac5a;
L75ac18:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7711768u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ac30;
L75ac1d:steps+=7;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ac33;
L75ac30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ac33:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ac5a;
L75ac37:steps+=6;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711802u);r4=p;}
r0=(4294967188u+r5);
{u32 x=7977524u,p=r4-4;ST(u32,4,p,x,7711806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711811u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7711817u,7711812u);r4=p;pc=t;goto out;}
L75ac49:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7711820u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7711829u,7711824u);r4=p;pc=t;goto out;}
L75ac55:steps+=1;
r1=24576u;
L75ac5a:steps+=3;
r2=LD(u32,4,(4294967292u+r5),7711834u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ac7f;
L75ac61:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ad11;
L75ac73:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ac7f;
L75ac77:steps+=4;
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ac83;
L75ac7f:steps+=2;
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ac83:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75ac95;
L75ac8e:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ac9a;
L75ac95:steps+=1;
{u32 x=r0,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ac9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ad34;
L75aca2:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75acae;
L75aca8:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75acb0;
L75acae:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75acb0:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75acc7;
L75acb9:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ad11;
L75acc7:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75acd3;
L75accd:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75acd5;
L75acd3:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75acd5:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75acec;
L75acde:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ad11;
L75acec:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75acf8;
L75acf2:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75acfa;
L75acf8:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75acfa:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ad34;
L75ad03:steps+=4;
r0=r7;
{u32 x=r0,y=(1792u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ad34;
L75ad11:steps+=6;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712020u);r4=p;}
r0=(4294967188u+r5);
{u32 x=7977512u,p=r4-4;ST(u32,4,p,x,7712024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712029u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7712035u,7712030u);r4=p;pc=t;goto out;}
L75ad23:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712038u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7712047u,7712042u);r4=p;pc=t;goto out;}
L75ad2f:steps+=1;
r1=24576u;
L75ad34:steps+=5;
r0=LD(u32,4,(8538780u),7712052u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ae1d;
L75ad46:steps+=4;
r2=LD(u32,4,(4294967292u+r5),7712070u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75ad55;
L75ad4f:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ad57;
L75ad55:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ad57:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ad88;
L75ad60:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75ad70;
L75ad66:steps+=5;
{u32 x=((r0>>0)&255u),y=(192u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ad78;
L75ad70:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ad78:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ad88;
L75ad7d:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712128u);r4=p;}
{u32 x=7977500u,p=r4-4;ST(u32,4,p,x,7712129u);r4=p;}
goto L75ae03;
L75ad88:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75ad94;
L75ad8e:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ad96;
L75ad94:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ad96:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75adca;
L75ad9f:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75adaf;
L75ada5:steps+=5;
{u32 x=((r0>>0)&255u),y=(192u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75adba;
L75adaf:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75adba:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75adca;
L75adbf:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712194u);r4=p;}
{u32 x=7977488u,p=r4-4;ST(u32,4,p,x,7712195u);r4=p;}
goto L75ae03;
L75adca:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75add6;
L75add0:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75add8;
L75add6:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75add8:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ae1d;
L75ade1:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75adef;
L75ade7:steps+=4;
{u32 x=((r0>>0)&255u),y=(192u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75adf5;
L75adef:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75adf5:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ae1d;
L75adfa:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712253u);r4=p;}
{u32 x=7977476u,p=r4-4;ST(u32,4,p,x,7712254u);r4=p;}
L75ae03:steps+=3;
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712262u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7712268u,7712263u);r4=p;pc=t;goto out;}
L75ae0c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712271u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7712280u,7712275u);r4=p;pc=t;goto out;}
L75ae18:steps+=1;
r1=24576u;
L75ae1d:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7712285u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75ae2b;
L75ae25:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ae2d;
L75ae2b:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ae2d:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L75ae3f;
L75ae38:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75ae44;
L75ae3f:steps+=1;
{u32 x=r0,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75ae44:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ae71;
L75ae48:steps+=2;
{u32 x=LD(u16,2,(8538780u),7712328u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ae71;
L75ae53:steps+=6;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712342u);r4=p;}
r0=(4294967188u+r5);
{u32 x=7977464u,p=r4-4;ST(u32,4,p,x,7712346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712351u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7712357u,7712352u);r4=p;pc=t;goto out;}
L75ae65:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712360u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7712369u,7712364u);r4=p;pc=t;goto out;}
L75ae71:steps+=2;
{u32 x=r7,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ae97;
L75ae79:steps+=6;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712380u);r4=p;}
r0=(4294967188u+r5);
{u32 x=7977452u,p=r4-4;ST(u32,4,p,x,7712384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712389u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7712395u,7712390u);r4=p;pc=t;goto out;}
L75ae8b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712398u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7712407u,7712402u);r4=p;pc=t;goto out;}
L75ae97:steps+=4;
r1=LD(u32,4,(8u+r5),7712407u);
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712413u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7712419u,7712414u);r4=p;pc=t;goto out;}
L75aea3:steps+=1;
{u32 x=LD(u32,4,r4,7712419u);r4+=4;r3=x;}
L75aea4:steps+=5;
r0=LD(u32,4,(8u+r5),7712420u);
{u32 x=LD(u32,4,r4,7712423u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7712424u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7712425u);r4+=4;
{pc=LD(u32,4,r4,7712426u);r4+=4;goto out;}
L75aeab:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7712427u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7712433u);r4=p;}
r6=8192u;
{u32 x=LD(u32,4,(8538780u),7712439u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7712445u);r4=p;}
if(zf)goto L75aeee;
L75aec0:steps+=5;
{u32 x=LD(u32,4,(8538780u),7712448u),y=(4294959103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538780u),z,7712448u);}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7712461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712463u);r4=p;}
{u32 t=7717911u,p=r4-4;ST(u32,4,p,7712469u,7712464u);r4=p;pc=t;goto out;}
L75aed5:steps+=3;
{u32 x=LD(u32,4,(8538780u),7712469u),y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538780u),z,7712469u);}
{u32 x=LD(u32,4,r4,7712475u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7712476u);r4+=4;r1=x;}
L75aedd:steps+=1;
r0=(4294967280u+r5);
L75aee0:steps+=3;
r1=LD(u32,4,(8u+r5),7712480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712483u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7712489u,7712484u);r4=p;pc=t;goto out;}
L75aee9:steps+=1;
goto L75b0b5;
L75aeee:steps+=4;
r0=LD(u32,4,(8538764u),7712494u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7712499u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b0a7;
L75aefe:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7712511u);
{u32 x=LD(u8,1,(0u+r0),7712516u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75af2b;
L75af08:steps+=2;
{u32 x=LD(u8,1,(1u+r0),7712520u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75af2b;
L75af0d:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712528u);r4=p;}
{u32 t=7712427u,p=r4-4;ST(u32,4,p,7712534u,7712529u);r4=p;pc=t;goto out;}
L75af16:steps+=3;
r0=LD(u32,4,(8538764u),7712534u);
{u32 x=LD(u32,4,r4,7712539u);r4+=4;r1=x;}
goto L75af24;
L75af1e:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538764u),r0,7712543u);
L75af24:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7712548u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7712542u;goto out_flags;}goto L75af1e;}
L75af29:steps+=1;
{if(steps>=X->end){pc=7712477u;goto out_flags;}goto L75aedd;}
L75af2b:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712558u);r4=p;}
{u32 t=7709329u,p=r4-4;ST(u32,4,p,7712564u,7712559u);r4=p;pc=t;goto out;}
L75af34:steps+=3;
{u32 x=LD(u32,4,r4,7712564u);r4+=4;r1=x;}
r1=(4294967288u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7712573u,7712568u);r4=p;pc=t;goto out;}
L75af3d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75af4c;
L75af41:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7712577u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75af4c;
L75af47:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L75af4e;
L75af4c:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L75af4e:steps+=5;
r6=LD(u32,4,(4294967292u+r5),7712590u);
{u32 k=(11u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967288u+r5);
{u32 x=r6,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7699557u,p=r4-4;ST(u32,4,p,7712607u,7712602u);r4=p;pc=t;goto out;}
L75af5f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75af6b;
L75af63:steps+=2;
r0=(4294967288u+r5);
{if(steps>=X->end){pc=7712480u;goto out_flags;}goto L75aee0;}
L75af6b:steps+=4;
r0=LD(u32,4,(8538764u),7712619u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7712624u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b010;
L75af7a:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b010;
L75af82:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712645u);r4=p;}
{u32 t=7712956u,p=r4-4;ST(u32,4,p,7712651u,7712646u);r4=p;pc=t;goto out;}
L75af8b:steps+=3;
{u32 x=LD(u32,4,r4,7712651u);r4+=4;r1=x;}
r1=(4294967280u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7712660u,7712655u);r4=p;pc=t;goto out;}
L75af94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b010;
L75af98:steps+=2;
{u32 x=LD(u8,1,(8538788u),7712664u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75afe7;
L75afa0:steps+=7;
ST(u8,1,(8538788u),((r0>>0)&255u),7712672u);
r0=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712679u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712683u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7712692u,7712687u);r4=p;pc=t;goto out;}
L75afb4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712692u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7712701u,7712696u);r4=p;pc=t;goto out;}
L75afbd:steps+=3;
r0=LD(u32,4,(8538764u),7712701u);
{u32 x=LD(u8,1,(0u+r0),7712706u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b010;
L75afc7:steps+=3;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712714u);r4=p;}
{u32 t=7712956u,p=r4-4;ST(u32,4,p,7712720u,7712715u);r4=p;pc=t;goto out;}
L75afd0:steps+=4;
{u32 x=LD(u32,4,r4,7712720u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712721u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7712730u,7712725u);r4=p;pc=t;goto out;}
L75afda:steps+=6;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712733u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712737u);r4=p;}
r0=(4294967264u+r5);
goto L75aff2;
L75afe7:steps+=5;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712746u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712750u);r4=p;}
r0=(4294967272u+r5);
L75aff2:steps+=4;
{u32 x=7977376u,p=r4-4;ST(u32,4,p,x,7712754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712759u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7712768u,7712763u);r4=p;pc=t;goto out;}
L75b000:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7712775u,7712770u);r4=p;pc=t;goto out;}
L75b007:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712775u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7712784u,7712779u);r4=p;pc=t;goto out;}
L75b010:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b024;
L75b014:steps+=2;
r1=(4294967288u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7712796u,7712791u);r4=p;pc=t;goto out;}
L75b01c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b024;
L75b020:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),7712800u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7712800u);}
L75b024:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=2048u;
if(zf)goto L75b030;
L75b02d:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),7712813u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7712813u);}
L75b030:steps+=2;
r1=(4294967288u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7712824u,7712819u);r4=p;pc=t;goto out;}
L75b038:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7712611u;goto out_flags;}goto L75af63;}
L75b040:steps+=2;
{u32 x=LD(u16,2,(4294967292u+r5),7712832u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7712611u;goto out_flags;}goto L75af63;}
L75b04c:steps+=4;
r0=LD(u32,4,(8538764u),7712844u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7712849u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b065;
L75b057:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b05f;
L75b05b:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7712859u);r4=p;}
goto L75b0ad;
L75b05f:steps+=1;
{u32 x=LD(u32,4,(8538764u),7712863u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7712863u);}
L75b065:steps+=2;
{u32 x=LD(u16,2,(8538780u),7712869u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b097;
L75b070:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b097;
L75b074:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7712884u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b097;
L75b079:steps+=7;
{u32 x=LD(u32,4,(4294967280u+r5),7712889u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7712889u);}
{u32 x=LD(u32,4,(4294967284u+r5),7712892u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7712892u);}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712902u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712906u);r4=p;}
{u32 t=7709545u,p=r4-4;ST(u32,4,p,7712912u,7712907u);r4=p;pc=t;goto out;}
L75b090:steps+=3;
{u32 x=LD(u32,4,r4,7712912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7712913u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7712611u;goto out_flags;}goto L75af63;}
L75b097:steps+=4;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7712922u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7712923u),p=r4-4;ST(u32,4,p,x,7712923u);r4=p;}
{u32 t=7709545u,p=r4-4;ST(u32,4,p,7712931u,7712926u);r4=p;pc=t;goto out;}
L75b0a3:steps+=3;
{u32 x=LD(u32,4,r4,7712931u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7712932u);r4+=4;r1=x;}
goto L75b0b5;
L75b0a7:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7712859u;goto out_flags;}goto L75b05b;}
L75b0ab:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7712939u);r4=p;}
L75b0ad:steps+=2;
r1=LD(u32,4,(8u+r5),7712941u);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7712949u,7712944u);r4=p;pc=t;goto out;}
L75b0b5:steps+=5;
r0=LD(u32,4,(8u+r5),7712949u);
{u32 x=LD(u32,4,r4,7712952u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7712953u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7712954u);r4+=4;
{pc=LD(u32,4,r4,7712955u);r4+=4;goto out;}
L75b0bc:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7712956u);r4=p;}
r5=(4294967180u+r4);
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7712967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7712968u);r4=p;}
r6=LD(u32,4,(124u+r5),7712969u);
{u32 x=LD(u32,4,(4u+r6),7712972u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7712972u);}
r0=LD(u32,4,(4u+r6),7712979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7712986u);r4=p;}
ST(u32,4,(0u+r6),r3,7712987u);
ST(u8,1,(127u+r5),((r3>>0)&255u),7712989u);
r7=7977376u;
if(!zf)goto L75b2d6;
L75b0eb:steps+=4;
r0=LD(u32,4,(8538764u),7713003u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7713008u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b2d6;
L75b0fa:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b2d6;
L75b102:steps+=2;
{u32 x=LD(u8,1,(8538788u),7713026u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b116;
L75b10a:steps+=2;
{u32 x=LD(u8,1,(8538789u),7713034u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b33d;
L75b116:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7713053u,7713048u);r4=p;pc=t;goto out;}
L75b11d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b156;
L75b121:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713057u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7713061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713062u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7713068u,7713063u);r4=p;pc=t;goto out;}
L75b12c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713071u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713079u,7713074u);r4=p;pc=t;goto out;}
L75b137:steps+=2;
{u32 x=LD(u8,1,(127u+r5),7713079u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b156;
L75b13c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713084u);r4=p;}
r0=(4294967292u+r5);
{u32 x=91u,p=r4-4;ST(u32,4,p,x,7713088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713090u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7713096u,7713091u);r4=p;pc=t;goto out;}
L75b148:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713099u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713107u,7713102u);r4=p;pc=t;goto out;}
L75b153:steps+=1;
ST(u8,1,(127u+r5),((r3>>0)&255u),7713107u);
L75b156:steps+=3;
r1=LD(u32,4,(8538764u),7713110u);
{u32 x=LD(u8,1,(0u+r1),7713116u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b2ab;
L75b165:steps+=5;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538764u),r1,7713126u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r1),7713132u));
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75b29a;
L75b178:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75b25b;
L75b17f:steps+=2;
{u32 x=r0,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75b1e1;
L75b184:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75b25b;
L75b18c:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713167u);r4=p;}
if(zf)goto L75b1a4;
L75b192:steps+=5;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713173u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713177u);r4=p;}
{u32 t=7704555u,p=r4-4;ST(u32,4,p,7713183u,7713178u);r4=p;pc=t;goto out;}
L75b19f:steps+=1;
goto L75b2bc;
L75b1a4:steps+=11;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713191u);r4=p;}
{u32 x=93u,p=r4-4;ST(u32,4,p,x,7713192u);r4=p;}
r0=(52u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713197u);r4=p;}
r0=(4u+r5);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7713202u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713204u);r4=p;}
ST(u32,4,(8538764u),r1,7713205u);
{u32 t=7708340u,p=r4-4;ST(u32,4,p,7713216u,7713211u);r4=p;pc=t;goto out;}
L75b1c0:steps+=4;
{u32 x=LD(u32,4,r4,7713216u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7713217u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7713225u,7713220u);r4=p;pc=t;goto out;}
L75b1c9:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7713232u,7713227u);r4=p;pc=t;goto out;}
L75b1d0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713232u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713240u,7713235u);r4=p;pc=t;goto out;}
L75b1d8:steps+=2;
ST(u8,1,(127u+r5),1u,7713240u);
goto L75b2cc;
L75b1e1:steps+=3;
r0=(1u+r1);
{u32 x=LD(u8,1,(0u+r0),7713252u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b22f;
L75b1e9:steps+=2;
{u32 x=LD(u8,1,(2u+r1),7713257u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b22f;
L75b1ef:steps+=9;
ST(u32,4,(8538764u),r0,7713263u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713268u);r4=p;}
r0=(36u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713272u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7713273u);r4=p;}
r0=(76u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7713277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713278u);r4=p;}
{u32 t=7706610u,p=r4-4;ST(u32,4,p,7713284u,7713279u);r4=p;pc=t;goto out;}
L75b204:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7713294u,7713289u);r4=p;pc=t;goto out;}
L75b20e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713294u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713302u,7713297u);r4=p;pc=t;goto out;}
L75b216:steps+=3;
r0=LD(u32,4,(8538764u),7713302u);
{u32 x=LD(u8,1,(0u+r0),7713307u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b2cc;
L75b224:steps+=2;
{u32 x=LD(u32,4,(8538764u),7713316u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7713316u);}
goto L75b2cc;
L75b22f:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713327u);r4=p;}
r0=(20u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713331u);r4=p;}
{u32 x=39u,p=r4-4;ST(u32,4,p,x,7713332u);r4=p;}
r0=(68u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713337u);r4=p;}
r0=(60u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713341u);r4=p;}
{u32 t=7712427u,p=r4-4;ST(u32,4,p,7713347u,7713342u);r4=p;pc=t;goto out;}
L75b243:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713347u);r4=p;}
r0=(44u+r5);
{u32 x=96u,p=r4-4;ST(u32,4,p,x,7713351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713353u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7713359u,7713354u);r4=p;pc=t;goto out;}
L75b24f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7713369u,7713364u);r4=p;pc=t;goto out;}
L75b259:steps+=1;
goto L75b2bd;
L75b25b:steps+=4;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7713371u);r4=p;}
{u32 x=8538764u,p=r4-4;ST(u32,4,p,x,7713373u);r4=p;}
r1=(108u+r5);
{u32 t=7701180u,p=r4-4;ST(u32,4,p,7713386u,7713381u);r4=p;pc=t;goto out;}
L75b26a:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713386u);r4=p;}
r0=(28u+r5);
{u32 x=7977312u,p=r4-4;ST(u32,4,p,x,7713390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713395u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7713401u,7713396u);r4=p;pc=t;goto out;}
L75b279:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713404u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713412u,7713407u);r4=p;pc=t;goto out;}
L75b284:steps+=3;
r1=LD(u32,4,(8538756u),7713412u);
{u32 x=LD(u32,4,(0u+r1),7713418u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b2cc;
L75b28f:steps+=3;
r0=(108u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713426u);r4=p;}
{u32 t=7700105u,p=r4-4;ST(u32,4,p,7713432u,7713427u);r4=p;pc=t;goto out;}
L75b298:steps+=1;
goto L75b2cc;
L75b29a:steps+=7;
r0=(12u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713437u);r4=p;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713439u);r4=p;}
ST(u32,4,(8538764u),r1,7713440u);
r0=(100u+r5);
goto L75b2b3;
L75b2ab:steps+=4;
r0=(84u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713455u);r4=p;}
r0=(92u+r5);
L75b2b3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7713459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713461u);r4=p;}
{u32 t=7708340u,p=r4-4;ST(u32,4,p,7713467u,7713462u);r4=p;pc=t;goto out;}
L75b2bb:steps+=1;
{u32 x=LD(u32,4,r4,7713467u);r4+=4;r1=x;}
L75b2bc:steps+=1;
{u32 x=LD(u32,4,r4,7713468u);r4+=4;r1=x;}
L75b2bd:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7713476u,7713471u);r4=p;pc=t;goto out;}
L75b2c4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713476u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713484u,7713479u);r4=p;pc=t;goto out;}
L75b2cc:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7713484u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7713003u;goto out_flags;}goto L75b0eb;}
L75b2d6:steps+=4;
r0=LD(u32,4,(8538764u),7713494u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7713499u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b2ff;
L75b2e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b33d;
L75b2e5:steps+=6;
r0=LD(u32,4,(4u+r6),7713509u);
r1=r0;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r3,7713520u);
if(zf)goto L75b33d;
L75b2f4:steps+=4;
{u32 x=r0,y=(4294967281u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,7713530u);
goto L75b33d;
L75b2ff:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7713542u,7713537u);r4=p;pc=t;goto out;}
L75b306:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b313;
L75b30a:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7713546u);r4=p;}
{u32 t=7699946u,p=r4-4;ST(u32,4,p,7713553u,7713548u);r4=p;pc=t;goto out;}
L75b311:steps+=1;
goto L75b33d;
L75b313:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713555u);r4=p;}
r0=(92u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7713560u);r4=p;}
r0=(84u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713564u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7713565u);r4=p;}
r1=(100u+r5);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7713575u,7713570u);r4=p;pc=t;goto out;}
L75b327:steps+=2;
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7713582u,7713577u);r4=p;pc=t;goto out;}
L75b32e:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7713589u,7713584u);r4=p;pc=t;goto out;}
L75b335:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713589u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713597u,7713592u);r4=p;pc=t;goto out;}
L75b33d:steps+=7;
{u32 x=LD(u32,4,r4,7713597u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7713600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7713601u);r4+=4;r3=x;}
{u32 x=r5,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7713605u);r4+=4;
{pc=LD(u32,4,r4,7713606u);r4+=4;goto out;}
L75b347:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7713607u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7713610u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7713615u)))<<0)&255u);
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b36d;
L75b358:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7713624u),p=r4-4;ST(u32,4,p,x,7713624u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7713627u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7713629u),p=r4-4;ST(u32,4,p,x,7713629u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7713637u,7713632u);r4=p;pc=t;goto out;}
L75b365:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75b683;
L75b36d:steps+=2;
{u32 x=((r1>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75b377;
L75b372:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75b38b;
L75b377:steps+=2;
{u32 x=((r1>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b38b;
L75b37c:steps+=3;
r1=LD(u32,4,(8u+r5),7713660u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7713663u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7713670u,7713665u);r4=p;pc=t;goto out;}
L75b386:steps+=1;
goto L75b683;
L75b38b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7713675u);r4=p;}
r3=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r3,y=(54u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r0,7713686u);
if(!zf)goto L75b3ce;
L75b39d:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7713693u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b3b9;
L75b3a3:steps+=6;
r3=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r3,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538764u),r0,7713709u);
if((sf^of))goto L75b3d7;
L75b3b4:steps+=2;
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L75b3d5;
L75b3b9:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7713721u),p=r4-4;ST(u32,4,p,x,7713721u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7713724u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7713726u),p=r4-4;ST(u32,4,p,x,7713726u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7713734u,7713729u);r4=p;pc=t;goto out;}
L75b3c6:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75b682;
L75b3ce:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75b3d7;
L75b3d2:steps+=1;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75b3d5:steps+=1;
if(((sf^of)|zf))goto L75b3da;
L75b3d7:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L75b3da:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b3ee;
L75b3df:steps+=3;
r1=LD(u32,4,(8u+r5),7713759u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7713762u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7713769u,7713764u);r4=p;pc=t;goto out;}
L75b3e9:steps+=1;
goto L75b682;
L75b3ee:steps+=8;
{u32 x=LD(u32,4,(4294967280u+r5),7713774u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7713774u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7713778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7713779u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7713780u),p=r4-4;ST(u32,4,p,x,7713780u);r4=p;}
r6=4294963200u;
{u32 x=LD(u32,4,(4294967284u+r5),7713788u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7713788u);}
r1=(4294967288u+r5);
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7713799u,7713794u);r4=p;pc=t;goto out;}
L75b407:steps+=3;
r7=r3;
{u32 x=r7,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L75b4b2;
L75b412:steps+=6;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713813u);r4=p;}
r0=(4294967264u+r5);
{u32 x=7977376u,p=r4-4;ST(u32,4,p,x,7713817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713822u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7713828u,7713823u);r4=p;pc=t;goto out;}
L75b424:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713831u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713840u,7713835u);r4=p;pc=t;goto out;}
L75b430:steps+=5;
r0=LD(u32,4,(8538764u),7713840u);
{u32 x=LD(u8,1,(0u+r0),7713845u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713851u);r4=p;}
if(zf)goto L75b463;
L75b43e:steps+=5;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713857u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713861u);r4=p;}
{u32 t=7712956u,p=r4-4;ST(u32,4,p,7713867u,7713862u);r4=p;pc=t;goto out;}
L75b44b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713867u);r4=p;}
r0=(4294967248u+r5);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7713871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713873u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7713879u,7713874u);r4=p;pc=t;goto out;}
L75b457:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7713889u,7713884u);r4=p;pc=t;goto out;}
L75b461:steps+=1;
goto L75b471;
L75b463:steps+=4;
r0=(4294967248u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7713894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713896u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7713902u,7713897u);r4=p;pc=t;goto out;}
L75b46e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75b471:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713905u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713914u,7713909u);r4=p;pc=t;goto out;}
L75b47a:steps+=4;
r0=LD(u32,4,(8538764u),7713914u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7713919u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b512;
L75b489:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b50b;
L75b48d:steps+=7;
r0=LD(u32,4,(8538780u),7713933u);
{u32 x=LD(u32,4,(8538764u),7713938u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7713938u);}
{u32 x=r0,y=(96u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(96u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713952u);r4=p;}
if(zf)goto L75b4fa;
L75b4a3:steps+=1;
{u32 t=7699303u,p=r4-4;ST(u32,4,p,7713960u,7713955u);r4=p;pc=t;goto out;}
L75b4a8:steps+=4;
{u32 x=LD(u32,4,r4,7713960u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713961u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7713970u,7713965u);r4=p;pc=t;goto out;}
L75b4b2:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b53b;
L75b4bb:steps+=5;
r0=LD(u32,4,(8538780u),7713979u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b528;
L75b4c8:steps+=7;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713995u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7713999u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714003u);r4=p;}
{u32 t=7709399u,p=r4-4;ST(u32,4,p,7714009u,7714004u);r4=p;pc=t;goto out;}
L75b4d9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714009u);r4=p;}
r0=(4294967264u+r5);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7714013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714015u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7714021u,7714016u);r4=p;pc=t;goto out;}
L75b4e5:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7714031u,7714026u);r4=p;pc=t;goto out;}
L75b4ef:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714031u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7714040u,7714035u);r4=p;pc=t;goto out;}
L75b4f8:steps+=1;
goto L75b53b;
L75b4fa:steps+=1;
{u32 t=7699303u,p=r4-4;ST(u32,4,p,7714047u,7714042u);r4=p;pc=t;goto out;}
L75b4ff:steps+=4;
{u32 x=LD(u32,4,r4,7714047u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714048u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7714057u,7714052u);r4=p;pc=t;goto out;}
L75b509:steps+=1;
{if(steps>=X->end){pc=7713970u;goto out_flags;}goto L75b4b2;}
L75b50b:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7714059u);r4=p;}
goto L75b678;
L75b512:steps+=5;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714069u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7714070u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7714072u),p=r4-4;ST(u32,4,p,x,7714072u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7714080u,7714075u);r4=p;pc=t;goto out;}
L75b520:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75b680;
L75b528:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714091u);r4=p;}
{u32 t=7709399u,p=r4-4;ST(u32,4,p,7714097u,7714092u);r4=p;pc=t;goto out;}
L75b531:steps+=4;
{u32 x=LD(u32,4,r4,7714097u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714098u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7714107u,7714102u);r4=p;pc=t;goto out;}
L75b53b:steps+=5;
r0=LD(u32,4,(8538780u),7714107u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b56c;
L75b548:steps+=7;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714123u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714127u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714131u);r4=p;}
{u32 t=7701997u,p=r4-4;ST(u32,4,p,7714137u,7714132u);r4=p;pc=t;goto out;}
L75b559:steps+=3;
{u32 x=LD(u32,4,r4,7714137u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7714145u,7714140u);r4=p;pc=t;goto out;}
L75b561:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714145u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7714154u,7714149u);r4=p;pc=t;goto out;}
L75b56a:steps+=1;
goto L75b57f;
L75b56c:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714159u);r4=p;}
{u32 t=7701997u,p=r4-4;ST(u32,4,p,7714165u,7714160u);r4=p;pc=t;goto out;}
L75b575:steps+=4;
{u32 x=LD(u32,4,r4,7714165u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714166u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7714175u,7714170u);r4=p;pc=t;goto out;}
L75b57f:steps+=2;
r1=LD(u32,4,(12u+r5),7714175u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7714183u,7714178u);r4=p;pc=t;goto out;}
L75b587:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b5b3;
L75b58b:steps+=9;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7714187u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714192u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714196u);r4=p;}
r0=(4294967256u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7714200u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714202u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7714208u,7714203u);r4=p;pc=t;goto out;}
L75b5a0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7714218u,7714213u);r4=p;pc=t;goto out;}
L75b5aa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714218u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7714227u,7714222u);r4=p;pc=t;goto out;}
L75b5b3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7714227u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7714229u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7714241u,7714236u);r4=p;pc=t;goto out;}
L75b5c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b5cf;
L75b5c5:steps+=4;
{u32 x=LD(u32,4,(0u+r0),7714245u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7714245u);}
{u32 x=LD(u32,4,(4u+r0),7714248u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7714248u);}
r6=r0;
goto L75b5d1;
L75b5cf:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75b5d1:steps+=4;
r0=(4294967272u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7714260u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714261u);r4=p;}
{u32 t=7700640u,p=r4-4;ST(u32,4,p,7714267u,7714262u);r4=p;pc=t;goto out;}
L75b5db:steps+=8;
{u32 x=LD(u32,4,r4,7714267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7714268u);r4+=4;r1=x;}
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7714269u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714274u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714278u);r4=p;}
{u32 t=7703589u,p=r4-4;ST(u32,4,p,7714284u,7714279u);r4=p;pc=t;goto out;}
L75b5ec:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714284u);r4=p;}
r0=(4294967264u+r5);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7714288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714290u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7714296u,7714291u);r4=p;pc=t;goto out;}
L75b5f8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7714306u,7714301u);r4=p;pc=t;goto out;}
L75b602:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714306u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7714315u,7714310u);r4=p;pc=t;goto out;}
L75b60b:steps+=4;
r0=LD(u32,4,(8538780u),7714315u);
{u32 x=r0,y=(96u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(96u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b627;
L75b617:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b627;
L75b61b:steps+=4;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714334u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7714343u,7714338u);r4=p;pc=t;goto out;}
L75b627:steps+=7;
r0=LD(u32,4,(8538780u),7714343u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714358u);r4=p;}
if(zf)goto L75b64a;
L75b639:steps+=1;
{u32 t=7703785u,p=r4-4;ST(u32,4,p,7714366u,7714361u);r4=p;pc=t;goto out;}
L75b63e:steps+=4;
{u32 x=LD(u32,4,r4,7714366u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714367u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7714376u,7714371u);r4=p;pc=t;goto out;}
L75b648:steps+=1;
goto L75b659;
L75b64a:steps+=1;
{u32 t=7703785u,p=r4-4;ST(u32,4,p,7714383u,7714378u);r4=p;pc=t;goto out;}
L75b64f:steps+=4;
{u32 x=LD(u32,4,r4,7714383u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714384u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7714393u,7714388u);r4=p;pc=t;goto out;}
L75b659:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b676;
L75b65d:steps+=4;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714400u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7714408u,7714403u);r4=p;pc=t;goto out;}
L75b668:steps+=4;
r1=LD(u32,4,(8u+r5),7714408u);
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714414u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7714420u,7714415u);r4=p;pc=t;goto out;}
L75b674:steps+=1;
goto L75b680;
L75b676:steps+=1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7714422u);r4=p;}
L75b678:steps+=2;
r1=LD(u32,4,(8u+r5),7714424u);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7714432u,7714427u);r4=p;pc=t;goto out;}
L75b680:steps+=2;
{u32 x=LD(u32,4,r4,7714432u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7714433u);r4+=4;r6=x;}
L75b682:steps+=1;
{u32 x=LD(u32,4,r4,7714434u);r4+=4;r3=x;}
L75b683:steps+=3;
r0=LD(u32,4,(8u+r5),7714435u);
r4=r5;r5=LD(u32,4,r4,7714438u);r4+=4;
{pc=LD(u32,4,r4,7714439u);r4+=4;goto out;}
L75b688:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7714440u);r4=p;}
r5=r4;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8538764u),7714446u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7714451u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7714453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7714454u);r4=p;}
r6=4294963200u;
{u32 x=LD(u32,4,(4294967264u+r5),7714460u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7714460u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7714463u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r7,7714468u);
ST(u8,1,(4294967295u+r5),0u,7714471u);
if(zf)goto L75baed;
L75b6b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b6e8;
L75b6b5:steps+=8;
{u32 x=LD(u32,4,(24u+r5),7714485u),p=r4-4;ST(u32,4,p,x,7714485u);r4=p;}
r0=(4294967295u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714491u);r4=p;}
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714495u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714499u);r4=p;}
{u32 t=7703911u,p=r4-4;ST(u32,4,p,7714505u,7714500u);r4=p;pc=t;goto out;}
L75b6c9:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967268u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7714516u,7714511u);r4=p;pc=t;goto out;}
L75b6d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b6e8;
L75b6d8:steps+=1;
r0=r1;
L75b6da:steps+=3;
r1=LD(u32,4,(8u+r5),7714522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714525u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7714531u,7714526u);r4=p;pc=t;goto out;}
L75b6e3:steps+=1;
goto L75bb64;
L75b6e8:steps+=16;
r0=LD(u32,4,(8538764u),7714536u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7714541u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,(4294967280u+r5),7714550u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7714550u);}
r3=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7714556u);r4=p;}
ST(u32,4,(4294967276u+r5),r7,7714558u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(43u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(22u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7714570u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7714570u);}
ST(u32,4,(4294967268u+r5),r7,7714573u);
{u32 x=LD(u32,4,r4,7714576u);r4+=4;r6=x;}
L75b711:steps+=3;
r0=r3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75b7c6;
L75b71c:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75b77a;
L75b71f:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75b869;
L75b728:steps+=5;
r0=LD(u32,4,(8538780u),7714600u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b813;
L75b739:steps+=2;
r1=(4294967276u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7714625u,7714620u);r4=p;pc=t;goto out;}
L75b741:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7714627u);r4=p;}
if(!zf)goto L75b802;
L75b74b:steps+=1;
{u32 t=7698314u,p=r4-4;ST(u32,4,p,7714640u,7714635u);r4=p;pc=t;goto out;}
L75b750:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714643u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714647u);r4=p;}
r0=(4294967244u+r5);
L75b75b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7714651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714652u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7714661u,7714656u);r4=p;pc=t;goto out;}
L75b765:steps+=2;
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7714668u,7714663u);r4=p;pc=t;goto out;}
L75b76c:steps+=1;
r1=(4294967276u+r5);
L75b76f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714671u);r4=p;}
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7714677u,7714672u);r4=p;pc=t;goto out;}
L75b775:steps+=1;
goto L75b813;
L75b77a:steps+=5;
r0=LD(u32,4,(8538780u),7714682u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b813;
L75b78b:steps+=2;
r1=(4294967268u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7714707u,7714702u);r4=p;pc=t;goto out;}
L75b793:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7714709u);r4=p;}
if(!zf)goto L75b7bc;
L75b799:steps+=1;
{u32 t=7698314u,p=r4-4;ST(u32,4,p,7714718u,7714713u);r4=p;pc=t;goto out;}
L75b79e:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714721u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7714726u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714730u);r4=p;}
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7714736u,7714731u);r4=p;pc=t;goto out;}
L75b7b0:steps+=2;
r1=r0;
{u32 t=7703010u,p=r4-4;ST(u32,4,p,7714743u,7714738u);r4=p;pc=t;goto out;}
L75b7b7:steps+=2;
r1=(4294967268u+r5);
{if(steps>=X->end){pc=7714671u;goto out_flags;}goto L75b76f;}
L75b7bc:steps+=1;
{u32 t=7698314u,p=r4-4;ST(u32,4,p,7714753u,7714748u);r4=p;pc=t;goto out;}
L75b7c1:steps+=2;
r1=(4294967268u+r5);
goto L75b80a;
L75b7c6:steps+=6;
r0=LD(u32,4,(8538780u),7714758u);
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b813;
L75b7d6:steps+=4;
{u32 k=(17u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b813;
L75b7df:steps+=2;
r1=(4294967276u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7714791u,7714786u);r4=p;pc=t;goto out;}
L75b7e7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7714793u);r4=p;}
if(!zf)goto L75b802;
L75b7ed:steps+=1;
{u32 t=7698314u,p=r4-4;ST(u32,4,p,7714802u,7714797u);r4=p;pc=t;goto out;}
L75b7f2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714805u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714809u);r4=p;}
r0=(4294967212u+r5);
{if(steps>=X->end){pc=7714651u;goto out_flags;}goto L75b75b;}
L75b802:steps+=1;
{u32 t=7698314u,p=r4-4;ST(u32,4,p,7714823u,7714818u);r4=p;pc=t;goto out;}
L75b807:steps+=1;
r1=(4294967276u+r5);
L75b80a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714829u);r4=p;}
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7714835u,7714830u);r4=p;pc=t;goto out;}
L75b813:steps+=4;
{u32 x=LD(u32,4,(8538764u),7714835u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7714835u);}
r0=LD(u32,4,(8538764u),7714841u);
{u32 x=LD(u8,1,(0u+r0),7714846u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b84a;
L75b823:steps+=8;
{u32 x=LD(u32,4,(24u+r5),7714851u),p=r4-4;ST(u32,4,p,x,7714851u);r4=p;}
r0=(4294967295u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714857u);r4=p;}
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714861u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714865u);r4=p;}
{u32 t=7703911u,p=r4-4;ST(u32,4,p,7714871u,7714866u);r4=p;pc=t;goto out;}
L75b837:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967284u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7714882u,7714877u);r4=p;pc=t;goto out;}
L75b842:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75bae5;
L75b84a:steps+=11;
r0=LD(u32,4,(8538764u),7714890u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7714895u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r3=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(43u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(22u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7714577u;goto out_flags;}goto L75b711;}
L75b869:steps+=3;
{u32 x=LD(u32,4,(8538764u),7714921u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7714921u);}
{u32 x=r3,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75b908;
L75b878:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7714936u),p=r4-4;ST(u32,4,p,x,7714936u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701093u,p=r4-4;ST(u32,4,p,7714947u,7714942u);r4=p;pc=t;goto out;}
L75b883:steps+=6;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714950u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714954u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7714963u,7714958u);r4=p;pc=t;goto out;}
L75b893:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714963u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7714972u,7714967u);r4=p;pc=t;goto out;}
L75b89c:steps+=2;
r1=(4294967276u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7714980u,7714975u);r4=p;pc=t;goto out;}
L75b8a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b8cc;
L75b8a8:steps+=9;
r0=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714986u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7714991u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7714995u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7715004u,7714999u);r4=p;pc=t;goto out;}
L75b8bc:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7715011u,7715006u);r4=p;pc=t;goto out;}
L75b8c3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715011u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715020u,7715015u);r4=p;pc=t;goto out;}
L75b8cc:steps+=2;
r1=(4294967268u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7715028u,7715023u);r4=p;pc=t;goto out;}
L75b8d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b8fa;
L75b8d8:steps+=8;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715035u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7715040u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715044u);r4=p;}
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7715050u,7715045u);r4=p;pc=t;goto out;}
L75b8ea:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7715057u,7715052u);r4=p;pc=t;goto out;}
L75b8f1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715057u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715066u,7715061u);r4=p;pc=t;goto out;}
L75b8fa:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b9b0;
L75b903:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7715075u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b90f;
L75b908:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7715080u);r4=p;}
goto L75bb5c;
L75b90f:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7715087u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b96e;
L75b915:steps+=6;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715096u);r4=p;}
r0=(4294967212u+r5);
{u32 x=7977376u,p=r4-4;ST(u32,4,p,x,7715100u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715105u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7715111u,7715106u);r4=p;pc=t;goto out;}
L75b927:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715114u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715123u,7715118u);r4=p;pc=t;goto out;}
L75b933:steps+=6;
r0=LD(u32,4,(8538764u),7715123u);
{u32 x=LD(u8,1,(0u+r0),7715128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715134u);r4=p;}
r0=(4294967212u+r5);
if(zf)goto L75b958;
L75b944:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715140u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715144u);r4=p;}
{u32 t=7712956u,p=r4-4;ST(u32,4,p,7715150u,7715145u);r4=p;pc=t;goto out;}
L75b94e:steps+=3;
{u32 x=LD(u32,4,r4,7715150u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7715158u,7715153u);r4=p;pc=t;goto out;}
L75b956:steps+=1;
goto L75b963;
L75b958:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7715160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715162u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7715168u,7715163u);r4=p;pc=t;goto out;}
L75b960:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75b963:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715171u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715180u,7715175u);r4=p;pc=t;goto out;}
L75b96c:steps+=1;
goto L75b98b;
L75b96e:steps+=3;
r0=LD(u32,4,(8538764u),7715182u);
{u32 x=LD(u8,1,(0u+r0),7715187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75b996;
L75b978:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715195u);r4=p;}
{u32 t=7712956u,p=r4-4;ST(u32,4,p,7715201u,7715196u);r4=p;pc=t;goto out;}
L75b981:steps+=4;
{u32 x=LD(u32,4,r4,7715201u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715202u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7715211u,7715206u);r4=p;pc=t;goto out;}
L75b98b:steps+=4;
r0=LD(u32,4,(8538764u),7715211u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7715216u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75b9a2;
L75b996:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7715222u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7700702u,p=r4-4;ST(u32,4,p,7715232u,7715227u);r4=p;pc=t;goto out;}
L75b9a0:steps+=1;
goto L75b9b0;
L75b9a2:steps+=3;
{u32 x=LD(u32,4,(8538764u),7715234u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7715234u);}
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7715080u;goto out_flags;}goto L75b908;}
L75b9b0:steps+=6;
r0=LD(u32,4,(8538780u),7715248u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L75b9f3;
L75b9bf:steps+=3;
{u32 x=r0,y=(12u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ba0d;
L75b9c6:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7715270u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7715080u;goto out_flags;}goto L75b908;}
L75b9cf:steps+=7;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715282u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715286u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715290u);r4=p;}
{u32 t=7709399u,p=r4-4;ST(u32,4,p,7715296u,7715291u);r4=p;pc=t;goto out;}
L75b9e0:steps+=3;
{u32 x=LD(u32,4,r4,7715296u);r4+=4;r1=x;}
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7715304u,7715299u);r4=p;pc=t;goto out;}
L75b9e8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715304u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715313u,7715308u);r4=p;pc=t;goto out;}
L75b9f1:steps+=1;
goto L75ba0d;
L75b9f3:steps+=3;
{u32 x=r0,y=(12u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75ba0d;
L75b9fa:steps+=3;
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715325u);r4=p;}
{u32 t=7709399u,p=r4-4;ST(u32,4,p,7715331u,7715326u);r4=p;pc=t;goto out;}
L75ba03:steps+=4;
{u32 x=LD(u32,4,r4,7715331u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715332u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7699893u,p=r4-4;ST(u32,4,p,7715341u,7715336u);r4=p;pc=t;goto out;}
L75ba0d:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ba30;
L75ba12:steps+=6;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715349u);r4=p;}
r0=(4294967212u+r5);
{u32 x=7977724u,p=r4-4;ST(u32,4,p,x,7715353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715358u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7715364u,7715359u);r4=p;pc=t;goto out;}
L75ba24:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715367u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715376u,7715371u);r4=p;pc=t;goto out;}
L75ba30:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75ba53;
L75ba35:steps+=6;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715384u);r4=p;}
r0=(4294967212u+r5);
{u32 x=7977716u,p=r4-4;ST(u32,4,p,x,7715388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715393u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7715399u,7715394u);r4=p;pc=t;goto out;}
L75ba47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715402u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715411u,7715406u);r4=p;pc=t;goto out;}
L75ba53:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7715411u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bad4;
L75ba58:steps+=3;
r2=LD(u32,4,(12u+r5),7715416u);
r1=r2;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7715426u,7715421u);r4=p;pc=t;goto out;}
L75ba62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bab1;
L75ba66:steps+=3;
r3=LD(u32,4,(4u+r2),7715430u);
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75baa2;
L75ba6e:steps+=2;
r1=LD(u32,4,(20u+r5),7715438u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7715446u,7715441u);r4=p;pc=t;goto out;}
L75ba76:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75baa2;
L75ba7a:steps+=11;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7715450u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7715455u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7715460u);r4=p;}
r0=(4294967228u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7715464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715465u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7715471u,7715466u);r4=p;pc=t;goto out;}
L75ba8f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7715481u,7715476u);r4=p;pc=t;goto out;}
L75ba99:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7715488u,7715483u);r4=p;pc=t;goto out;}
L75baa0:steps+=1;
goto L75bacb;
L75baa2:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7715492u);r4=p;}
if(!sf)goto L75babe;
L75baa7:steps+=2;
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715503u,7715498u);r4=p;pc=t;goto out;}
L75baaf:steps+=1;
goto L75bad4;
L75bab1:steps+=2;
r1=LD(u32,4,(20u+r5),7715505u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7715513u,7715508u);r4=p;pc=t;goto out;}
L75bab9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bad4;
L75babd:steps+=1;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7715517u);r4=p;}
L75babe:steps+=4;
r0=(4294967212u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7715521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715522u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7715528u,7715523u);r4=p;pc=t;goto out;}
L75bac8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75bacb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715531u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7715540u,7715535u);r4=p;pc=t;goto out;}
L75bad4:steps+=3;
{u32 x=LD(u32,4,(4294967288u+r5),7715540u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7715540u);}
{u32 x=LD(u8,1,(4294967295u+r5),7715544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75bae5;
L75bade:steps+=1;
{u32 x=LD(u32,4,(4294967288u+r5),7715550u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7715550u);}
L75bae5:steps+=2;
r0=(4294967284u+r5);
{if(steps>=X->end){pc=7714522u;goto out_flags;}goto L75b6da;}
L75baed:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7715565u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bb5a;
L75baf2:steps+=3;
r2=LD(u32,4,(12u+r5),7715570u);
r1=r2;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7715580u,7715575u);r4=p;pc=t;goto out;}
L75bafc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bb4b;
L75bb00:steps+=2;
{u32 x=LD(u8,1,(4u+r2),7715584u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bb3b;
L75bb06:steps+=2;
r1=LD(u32,4,(20u+r5),7715590u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7715598u,7715593u);r4=p;pc=t;goto out;}
L75bb0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bb3b;
L75bb12:steps+=10;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7715602u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7715603u),p=r4-4;ST(u32,4,p,x,7715603u);r4=p;}
r0=(4294967212u+r5);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7715609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7715612u);r4=p;}
r0=(4294967220u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7715616u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715618u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7715624u,7715619u);r4=p;pc=t;goto out;}
L75bb28:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7715634u,7715629u);r4=p;pc=t;goto out;}
L75bb32:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7715641u,7715636u);r4=p;pc=t;goto out;}
L75bb39:steps+=1;
goto L75bb64;
L75bb3b:steps+=1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7715643u);r4=p;}
L75bb3c:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7715644u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7715646u),p=r4-4;ST(u32,4,p,x,7715646u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7715654u,7715649u);r4=p;pc=t;goto out;}
L75bb46:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75bb64;
L75bb4b:steps+=2;
r1=LD(u32,4,(20u+r5),7715659u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7715667u,7715662u);r4=p;pc=t;goto out;}
L75bb53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bb5a;
L75bb57:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7715671u);r4=p;}
{if(steps>=X->end){pc=7715644u;goto out_flags;}goto L75bb3c;}
L75bb5a:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7715674u);r4=p;}
L75bb5c:steps+=2;
r1=LD(u32,4,(8u+r5),7715676u);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7715684u,7715679u);r4=p;pc=t;goto out;}
L75bb64:steps+=6;
r0=LD(u32,4,(8u+r5),7715684u);
{u32 x=LD(u32,4,r4,7715687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7715688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7715689u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7715690u);r4+=4;
{pc=LD(u32,4,r4,7715691u);r4+=4;goto out;}
L75bb6c:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7715692u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967288u+r5),7715698u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7715698u);}
{u32 x=LD(u32,4,(4294967280u+r5),7715702u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7715702u);}
r0=4294963200u;
{u32 x=LD(u32,4,(4294967292u+r5),7715711u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7715711u);}
{u32 x=LD(u32,4,(4294967284u+r5),7715714u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7715714u);}
r0=LD(u32,4,(8538768u),7715717u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75bc02;
L75bb8e:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7715726u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bbef;
L75bb93:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7715731u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bbbe;
L75bb9a:steps+=4;
{u32 x=LD(u32,4,(8538764u),7715738u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7715738u);}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715748u);r4=p;}
{u32 t=7712427u,p=r4-4;ST(u32,4,p,7715754u,7715749u);r4=p;pc=t;goto out;}
L75bbaa:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715754u);r4=p;}
r0=(4294967264u+r5);
{u32 x=7977736u,p=r4-4;ST(u32,4,p,x,7715758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715763u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7715769u,7715764u);r4=p;pc=t;goto out;}
L75bbb9:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75bbf9;
L75bbbe:steps+=2;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bbef;
L75bbc2:steps+=4;
r0=(4294967264u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7715781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715783u);r4=p;}
{u32 t=7708001u,p=r4-4;ST(u32,4,p,7715789u,7715784u);r4=p;pc=t;goto out;}
L75bbcd:steps+=5;
{u32 x=LD(u32,4,r4,7715789u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7715790u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715791u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715800u,7715795u);r4=p;pc=t;goto out;}
L75bbd8:steps+=4;
r0=LD(u32,4,(4294967292u+r5),7715800u);
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bc02;
L75bbe1:steps+=3;
r0=LD(u32,4,(8538768u),7715809u);
{u32 x=LD(u32,4,(4294967292u+r5),7715814u),y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7715814u);}
ST(u32,4,(8538764u),r0,7715818u);
L75bbef:steps+=3;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715826u);r4=p;}
{u32 t=7712427u,p=r4-4;ST(u32,4,p,7715832u,7715827u);r4=p;pc=t;goto out;}
L75bbf8:steps+=1;
{u32 x=LD(u32,4,r4,7715832u);r4+=4;r1=x;}
L75bbf9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715833u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715842u,7715837u);r4=p;pc=t;goto out;}
L75bc02:steps+=5;
r0=LD(u32,4,(4294967292u+r5),7715842u);
{u32 k=(28u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(28u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bc14;
L75bc10:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7715858u);r4+=4;
{pc=LD(u32,4,r4,7715859u);r4+=4;goto out;}
L75bc14:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75bc3c;
L75bc19:steps+=2;
{u32 x=LD(u16,2,(8538780u),7715865u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bc2e;
L75bc24:steps+=3;
r0=LD(u32,4,(8538764u),7715876u);
{u32 x=LD(u8,1,(0u+r0),7715881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bc3c;
L75bc2e:steps+=4;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715889u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7715898u,7715893u);r4=p;pc=t;goto out;}
L75bc3a:steps+=1;
goto L75bc4a;
L75bc3c:steps+=3;
{u32 x=LD(u32,4,(8538768u),7715900u),p=r4-4;ST(u32,4,p,x,7715900u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7715914u,7715909u);r4=p;pc=t;goto out;}
L75bc4a:steps+=3;
r0=LD(u32,4,(8538772u),7715914u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bc78;
L75bc53:steps+=2;
r1=(4294967280u+r5);
{u32 t=7699655u,p=r4-4;ST(u32,4,p,7715931u,7715926u);r4=p;pc=t;goto out;}
L75bc5b:steps+=6;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8538776u),r0,7715932u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715943u);r4=p;}
{u32 t=LD(u32,4,(8538732u),7715944u),p=r4-4;ST(u32,4,p,7715950u,7715944u);r4=p;pc=t;goto out;}
L75bc6e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7715952u);r4+=4;r1=x;}
ST(u32,4,(8538772u),r0,7715953u);
if(zf)goto L75bcb6;
L75bc78:steps+=4;
{u32 x=LD(u32,4,(8538776u),7715960u),p=r4-4;ST(u32,4,p,x,7715960u);r4=p;}
r1=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7715969u);r4=p;}
{u32 t=7699748u,p=r4-4;ST(u32,4,p,7715975u,7715970u);r4=p;pc=t;goto out;}
L75bc87:steps+=3;
r0=LD(u32,4,(8538772u),7715975u);
r2=r0;
goto L75bca7;
L75bc90:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bca3;
L75bc95:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r2),((r1>>0)&255u),7715990u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L75bc9c;
L75bc9b:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75bc9c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7715996u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7715995u;goto out_flags;}goto L75bc9b;}
L75bca1:steps+=1;
goto L75bca7;
L75bca3:steps+=3;
ST(u8,1,(0u+r2),((r1>>0)&255u),7716003u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75bca7:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7716007u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7715984u;goto out_flags;}goto L75bc90;}
L75bcad:steps+=3;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7716015u);
r0=LD(u32,4,(8538772u),7716017u);
L75bcb6:steps+=2;
r4=r5;r5=LD(u32,4,r4,7716022u);r4+=4;
{pc=LD(u32,4,r4,7716023u);r4+=4;goto out;}
L75bcb8:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7716024u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7716027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7716028u);r4=p;}
r0=LD(u32,4,(8538764u),7716029u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7716034u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75bd66;
L75bccc:steps+=2;
{u32 x=((r0>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75bcd4;
L75bcd0:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75bcd8;
L75bcd4:steps+=2;
{u32 x=((r0>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bd37;
L75bcd8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7716056u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7716057u),p=r4-4;ST(u32,4,p,x,7716057u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701093u,p=r4-4;ST(u32,4,p,7716068u,7716063u);r4=p;pc=t;goto out;}
L75bce4:steps+=2;
r1=LD(u32,4,(12u+r5),7716068u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7716076u,7716071u);r4=p;pc=t;goto out;}
L75bcec:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r5),7716078u);
if(!zf)goto L75bd0f;
L75bcf3:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7716090u,7716085u);r4=p;pc=t;goto out;}
L75bcfa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bd04;
L75bcfe:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7716094u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bd0f;
L75bd04:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7716100u),p=r4-4;ST(u32,4,p,x,7716100u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7716111u,7716106u);r4=p;pc=t;goto out;}
L75bd0f:steps+=2;
r1=r6;
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7716118u,7716113u);r4=p;pc=t;goto out;}
L75bd16:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bd23;
L75bd1a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7716122u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7716131u,7716126u);r4=p;pc=t;goto out;}
L75bd23:steps+=4;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7716134u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7716135u),p=r4-4;ST(u32,4,p,x,7716135u);r4=p;}
{u32 t=7713607u,p=r4-4;ST(u32,4,p,7716143u,7716138u);r4=p;pc=t;goto out;}
L75bd2f:steps+=4;
{u32 x=LD(u32,4,r4,7716143u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7716144u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7716145u);r4+=4;r6=x;}
goto L75bdc9;
L75bd37:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7716151u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7716153u),p=r4-4;ST(u32,4,p,x,7716153u);r4=p;}
r0=(4294967288u+r5);
{u32 x=LD(u32,4,(20u+r5),7716159u),p=r4-4;ST(u32,4,p,x,7716159u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7716162u),p=r4-4;ST(u32,4,p,x,7716162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7716165u);r4=p;}
{u32 t=7714440u,p=r4-4;ST(u32,4,p,7716171u,7716166u);r4=p;pc=t;goto out;}
L75bd4b:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(20u+r5),7716173u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7716180u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7716184u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7716185u),p=r4-4;ST(u32,4,p,x,7716185u);r4=p;}
{u32 t=7705933u,p=r4-4;ST(u32,4,p,7716193u,7716188u);r4=p;pc=t;goto out;}
L75bd61:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75bdc9;
L75bd66:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7716198u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7716208u,7716203u);r4=p;pc=t;goto out;}
L75bd70:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7716208u),p=r4-4;ST(u32,4,p,x,7716208u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7716219u,7716214u);r4=p;pc=t;goto out;}
L75bd7b:steps+=2;
r1=LD(u32,4,(12u+r5),7716219u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7716227u,7716222u);r4=p;pc=t;goto out;}
L75bd83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bd90;
L75bd87:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7716231u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7716240u,7716235u);r4=p;pc=t;goto out;}
L75bd90:steps+=2;
r1=LD(u32,4,(16u+r5),7716240u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7716248u,7716243u);r4=p;pc=t;goto out;}
L75bd98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bdbd;
L75bd9c:steps+=2;
r1=LD(u32,4,(12u+r5),7716252u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7716260u,7716255u);r4=p;pc=t;goto out;}
L75bda4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75bdb2;
L75bda8:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7716264u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7716274u,7716269u);r4=p;pc=t;goto out;}
L75bdb2:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7716274u),p=r4-4;ST(u32,4,p,x,7716274u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7716285u,7716280u);r4=p;pc=t;goto out;}
L75bdbd:steps+=4;
r1=LD(u32,4,(8u+r5),7716285u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7716291u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7716297u,7716292u);r4=p;pc=t;goto out;}
L75bdc9:steps+=3;
r0=LD(u32,4,(8u+r5),7716297u);
r4=r5;r5=LD(u32,4,r4,7716300u);r4+=4;
{pc=LD(u32,4,r4,7716301u);r4+=4;goto out;}
L75be1f:steps+=3;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,7716383u);r4=p;}
{u32 x=8298648u,p=r4-4;ST(u32,4,p,x,7716388u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7716398u,7716393u);r4=p;pc=t;goto out;}
L75be2e:steps+=4;
r7=LD(u32,4,(20u+r5),7716398u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75be3b;
L75be37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75beb3;
L75be3b:steps+=2;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7716411u);r4=p;}
{u32 t=7642808u,p=r4-4;ST(u32,4,p,7716418u,7716413u);r4=p;pc=t;goto out;}
L75be42:steps+=3;
{u32 x=LD(u32,4,r4,7716418u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7716407u;goto out_flags;}goto L75be37;}
L75be47:steps+=2;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7716423u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7716430u,7716425u);r4=p;pc=t;goto out;}
L75be4e:steps+=16;
{u32 x=LD(u32,4,r4,7716430u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7716431u);
ST(u32,4,(8538732u),r7,7716434u);
r0=LD(u32,4,(24u+r5),7716440u);
ST(u32,4,(8538736u),r0,7716443u);
ST(u32,4,(8538748u),r6,7716448u);
ST(u32,4,(8538740u),r6,7716454u);
ST(u32,4,(8538744u),r6,7716460u);
r0=LD(u16,2,(28u+r5),7716466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7716470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7716471u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7716472u),p=r4-4;ST(u32,4,p,x,7716472u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7716475u),p=r4-4;ST(u32,4,p,x,7716475u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7716478u),p=r4-4;ST(u32,4,p,x,7716478u);r4=p;}
r1=(4294967148u+r5);
{u32 t=7700525u,p=r4-4;ST(u32,4,p,7716492u,7716487u);r4=p;pc=t;goto out;}
L75be8c:steps+=2;
r1=(4294967148u+r5);
{u32 t=7715692u,p=r4-4;ST(u32,4,p,7716503u,7716498u);r4=p;pc=t;goto out;}
L75be97:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7716503u);
r1=8538732u;
{u32 t=7696825u,p=r4-4;ST(u32,4,p,7716516u,7716511u);r4=p;pc=t;goto out;}
L75bea4:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7716516u);
{u32 t=7716537u,p=r4-4;ST(u32,4,p,7716528u,7716523u);r4=p;pc=t;goto out;}
L75beb0:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7716528u);
L75beb3:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7716536u,7716531u);r4=p;pc=t;goto out;}
L75beb8:steps+=1;
{pc=LD(u32,4,r4,7716536u);r4+=4;goto out;}
L75beb9:steps+=2;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7716537u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7716544u,7716539u);r4=p;pc=t;goto out;}
L75bec0:steps+=2;
{u32 x=LD(u32,4,r4,7716544u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7716545u);r4+=4;goto out;}
L75bf5c:steps+=2;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7716700u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7716707u,7716702u);r4=p;pc=t;goto out;}
L75bf63:steps+=2;
{u32 x=LD(u32,4,r4,7716707u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7716708u);r4+=4;goto out;}
L75bf65:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7716709u);r4=p;}
r5=r4;
r0=LD(u32,4,(8538764u),7716712u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7716717u)))<<0)&255u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7716724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7716725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7716726u);r4=p;}
if(zf)goto L75c29d;
L75bf7d:steps+=9;
{u32 x=LD(u32,4,(8538764u),7716733u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7716733u);}
{u32 x=LD(u32,4,(4294967284u+r5),7716739u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7716739u);}
r7=((r0>>0)&255u);
r6=4294963200u;
{u32 x=LD(u32,4,(4294967288u+r5),7716751u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7716751u);}
r0=r7;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(77u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75bfe3;
L75bf9c:steps+=1;
if(zf)goto L75bfd9;
L75bf9e:steps+=3;
{u32 x=r0,y=(67u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75c178;
L75bfaa:steps+=1;
{pc=LD(u32,4,(7717557u+(r0<<2)),7716778u);if(steps>=X->end)goto out_flags;goto dispatch;}
L75bfb1:steps+=2;
{u32 x=8164668u,p=r4-4;ST(u32,4,p,x,7716785u);r4=p;}
goto L75c167;
L75bfbb:steps+=2;
{u32 x=7977868u,p=r4-4;ST(u32,4,p,x,7716795u);r4=p;}
goto L75c167;
L75bfc5:steps+=2;
{u32 x=8160284u,p=r4-4;ST(u32,4,p,x,7716805u);r4=p;}
goto L75c167;
L75bfcf:steps+=2;
{u32 x=7977860u,p=r4-4;ST(u32,4,p,x,7716815u);r4=p;}
goto L75c167;
L75bfd9:steps+=2;
{u32 x=7977852u,p=r4-4;ST(u32,4,p,x,7716825u);r4=p;}
goto L75c167;
L75bfe3:steps+=2;
{u32 x=r0,y=(78u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c18d;
L75bfec:steps+=2;
{u32 x=r0,y=(79u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c180;
L75bff5:steps+=1;
if(((sf^of)|zf))goto L75c178;
L75bffb:steps+=2;
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75c171;
L75c004:steps+=2;
{u32 x=r0,y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c178;
L75c00d:steps+=7;
r0=LD(u32,4,(8538764u),7716877u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7716882u)))<<0)&255u);
{u32 x=LD(u32,4,(8538764u),7716884u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7716884u);}
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),7716890u);
r0=((r0>>0)&255u);
{u32 x=r0,y=(77u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75c0ac;
L75c029:steps+=2;
{u32 x=r0,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75c0a2;
L75c02e:steps+=2;
{u32 x=r0,y=(71u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75c07f;
L75c033:steps+=2;
{u32 x=r0,y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L75c075;
L75c038:steps+=2;
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c053;
L75c03d:steps+=3;
{u32 x=r0,y=(4294967228u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75c101;
L75c049:steps+=2;
{u32 x=7977844u,p=r4-4;ST(u32,4,p,x,7716937u);r4=p;}
goto L75c167;
L75c053:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7716947u),p=r4-4;ST(u32,4,p,x,7716947u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7716953u);r4=p;}
{u32 t=7716709u,p=r4-4;ST(u32,4,p,7716959u,7716954u);r4=p;pc=t;goto out;}
L75c05f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7716959u);r4=p;}
{u32 x=7977836u,p=r4-4;ST(u32,4,p,x,7716960u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7716965u),p=r4-4;ST(u32,4,p,x,7716965u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7716973u,7716968u);r4=p;pc=t;goto out;}
L75c06d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75c2ad;
L75c075:steps+=2;
{u32 x=7977828u,p=r4-4;ST(u32,4,p,x,7716981u);r4=p;}
goto L75c167;
L75c07f:steps+=2;
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75c101;
L75c084:steps+=2;
{u32 x=r0,y=(73u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75c098;
L75c089:steps+=2;
{u32 x=r0,y=(75u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75c101;
L75c08e:steps+=2;
{u32 x=7977820u,p=r4-4;ST(u32,4,p,x,7717006u);r4=p;}
goto L75c167;
L75c098:steps+=2;
{u32 x=7977812u,p=r4-4;ST(u32,4,p,x,7717016u);r4=p;}
goto L75c167;
L75c0a2:steps+=2;
{u32 x=7977800u,p=r4-4;ST(u32,4,p,x,7717026u);r4=p;}
goto L75c167;
L75c0ac:steps+=2;
{u32 x=r0,y=(78u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c162;
L75c0b5:steps+=2;
{u32 x=r0,y=(79u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c10f;
L75c0ba:steps+=2;
{u32 x=r0,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c108;
L75c0bf:steps+=3;
{u32 x=r0,y=(4294967208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L75c101;
L75c0c7:steps+=1;
r0=(4294967276u+r5);
L75c0ca:steps+=3;
{u32 x=LD(u32,4,(8538764u),7717066u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7717066u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717072u);r4=p;}
{u32 t=7709073u,p=r4-4;ST(u32,4,p,7717078u,7717073u);r4=p;pc=t;goto out;}
L75c0d6:steps+=4;
{u32 x=LD(u32,4,r4,7717078u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717079u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7717088u,7717083u);r4=p;pc=t;goto out;}
L75c0e0:steps+=2;
r1=(4294967284u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7717096u,7717091u);r4=p;pc=t;goto out;}
L75c0e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c1a3;
L75c0f0:steps+=1;
r0=(4294967284u+r5);
L75c0f3:steps+=3;
r1=LD(u32,4,(8u+r5),7717107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717110u);r4=p;}
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7717116u,7717111u);r4=p;pc=t;goto out;}
L75c0fc:steps+=1;
goto L75c2ad;
L75c101:steps+=2;
{u32 x=8109900u,p=r4-4;ST(u32,4,p,x,7717121u);r4=p;}
goto L75c167;
L75c108:steps+=2;
{u32 x=7977792u,p=r4-4;ST(u32,4,p,x,7717128u);r4=p;}
goto L75c167;
L75c10f:steps+=2;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7717135u);r4=p;}
{u32 x=LD(u32,4,r4,7717137u);r4+=4;r3=x;}
L75c112:steps+=5;
{u32 x=LD(u32,4,(12u+r5),7717138u),p=r4-4;ST(u32,4,p,x,7717138u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7717141u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7717141u);}
{u32 x=LD(u32,4,(4294967288u+r5),7717145u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7717145u);}
r1=(4294967276u+r5);
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7717156u,7717151u);r4=p;pc=t;goto out;}
L75c124:steps+=2;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c242;
L75c12d:steps+=9;
{u32 x=LD(u32,4,(4294967280u+r5),7717165u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7717165u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7717172u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717177u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717181u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717185u);r4=p;}
{u32 t=7716024u,p=r4-4;ST(u32,4,p,7717191u,7717186u);r4=p;pc=t;goto out;}
L75c147:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967272u+r5),7717194u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c15d;
L75c150:steps+=3;
{u32 x=7976484u,p=r4-4;ST(u32,4,p,x,7717200u);r4=p;}
r1=(4294967268u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7717213u,7717208u);r4=p;pc=t;goto out;}
L75c15d:steps+=2;
r0=(4294967268u+r5);
{if(steps>=X->end){pc=7717107u;goto out_flags;}goto L75c0f3;}
L75c162:steps+=1;
{u32 x=7977784u,p=r4-4;ST(u32,4,p,x,7717218u);r4=p;}
L75c167:steps+=2;
r1=(4294967284u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7717231u,7717226u);r4=p;pc=t;goto out;}
L75c16f:steps+=1;
goto L75c1a3;
L75c171:steps+=3;
r3=r7;
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L75c19a;
L75c178:steps+=2;
r0=(4294967260u+r5);
{if(steps>=X->end){pc=7717066u;goto out_flags;}goto L75c0ca;}
L75c180:steps+=3;
{u32 x=7977156u,p=r4-4;ST(u32,4,p,x,7717248u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7717261u,7717256u);r4=p;pc=t;goto out;}
L75c18d:steps+=3;
{u32 x=7977776u,p=r4-4;ST(u32,4,p,x,7717261u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7717274u,7717269u);r4=p;pc=t;goto out;}
L75c19a:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7717138u;goto out_flags;}goto L75c112;}
L75c1a3:steps+=3;
r0=r7;
{u32 x=r0,y=(67u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1f7;
L75c1aa:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7717290u);r4=p;}
{u32 x=LD(u32,4,r4,7717292u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1e9;
L75c1b1:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1e9;
L75c1b5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1e9;
L75c1b9:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1e9;
L75c1bd:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75c215;
L75c1c2:steps+=3;
r0=LD(u8,1,(4294967295u+r5),7717314u);
{u32 x=r0,y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1db;
L75c1cb:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1db;
L75c1cf:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1db;
L75c1d3:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c1db;
L75c1d7:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75c215;
L75c1db:steps+=5;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717342u);r4=p;}
{u32 x=7977144u,p=r4-4;ST(u32,4,p,x,7717343u);r4=p;}
r0=(4294967260u+r5);
goto L75c203;
L75c1e9:steps+=5;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717356u);r4=p;}
{u32 x=7977144u,p=r4-4;ST(u32,4,p,x,7717357u);r4=p;}
r0=(4294967268u+r5);
goto L75c203;
L75c1f7:steps+=4;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717370u);r4=p;}
{u32 x=7977768u,p=r4-4;ST(u32,4,p,x,7717371u);r4=p;}
r0=(4294967276u+r5);
L75c203:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717379u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7717385u,7717380u);r4=p;pc=t;goto out;}
L75c209:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717388u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7717397u,7717392u);r4=p;pc=t;goto out;}
L75c215:steps+=2;
r1=LD(u32,4,(12u+r5),7717397u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7717405u,7717400u);r4=p;pc=t;goto out;}
L75c21d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7717104u;goto out_flags;}goto L75c0f0;}
L75c225:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7717413u);r4=p;}
r0=(4294967260u+r5);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7717417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717419u);r4=p;}
{u32 t=7702862u,p=r4-4;ST(u32,4,p,7717425u,7717420u);r4=p;pc=t;goto out;}
L75c231:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717428u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701690u,p=r4-4;ST(u32,4,p,7717437u,7717432u);r4=p;pc=t;goto out;}
L75c23d:steps+=1;
{if(steps>=X->end){pc=7717104u;goto out_flags;}goto L75c0f0;}
L75c242:steps+=2;
r1=LD(u32,4,(12u+r5),7717442u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7717450u,7717445u);r4=p;pc=t;goto out;}
L75c24a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c286;
L75c24e:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c274;
L75c253:steps+=3;
{u32 x=8168224u,p=r4-4;ST(u32,4,p,x,7717459u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7717472u,7717467u);r4=p;pc=t;goto out;}
L75c260:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c286;
L75c265:steps+=3;
{u32 x=7977756u,p=r4-4;ST(u32,4,p,x,7717477u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7702451u,p=r4-4;ST(u32,4,p,7717490u,7717485u);r4=p;pc=t;goto out;}
L75c272:steps+=1;
goto L75c286;
L75c274:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c286;
L75c279:steps+=3;
{u32 x=7977744u,p=r4-4;ST(u32,4,p,x,7717497u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7717510u,7717505u);r4=p;pc=t;goto out;}
L75c286:steps+=7;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,7717510u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717515u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717519u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7717520u),p=r4-4;ST(u32,4,p,x,7717520u);r4=p;}
{u32 t=7716024u,p=r4-4;ST(u32,4,p,7717528u,7717523u);r4=p;pc=t;goto out;}
L75c298:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75c2ad;
L75c29d:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7717533u),p=r4-4;ST(u32,4,p,x,7717533u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7717536u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7717538u),p=r4-4;ST(u32,4,p,x,7717538u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7717546u,7717541u);r4=p;pc=t;goto out;}
L75c2aa:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75c2ad:steps+=6;
r0=LD(u32,4,(8u+r5),7717549u);
{u32 x=LD(u32,4,r4,7717552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7717553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7717554u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7717555u);r4+=4;
{pc=LD(u32,4,r4,7717556u);r4+=4;goto out;}
L75c2d9:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7717593u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7717599u);r4=p;}
r6=LD(u32,4,(8538764u),7717600u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7717606u));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=4294963200u;
{u32 x=LD(u32,4,(4294967292u+r5),7717616u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7717616u);}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r2,7717621u);
if(zf)goto L75c401;
L75c2fe:steps+=2;
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c36f;
L75c303:steps+=2;
{u32 x=r0,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c340;
L75c308:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c31d;
L75c30b:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7717643u),p=r4-4;ST(u32,4,p,x,7717643u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7717646u),p=r4-4;ST(u32,4,p,x,7717646u);r4=p;}
{u32 t=7716709u,p=r4-4;ST(u32,4,p,7717654u,7717649u);r4=p;pc=t;goto out;}
L75c316:steps+=3;
{u32 x=LD(u32,4,r4,7717654u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7717655u);r4+=4;r1=x;}
goto L75c411;
L75c31d:steps+=3;
{u32 x=7977744u,p=r4-4;ST(u32,4,p,x,7717661u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7701955u,p=r4-4;ST(u32,4,p,7717674u,7717669u);r4=p;pc=t;goto out;}
L75c32a:steps+=2;
r1=LD(u32,4,(12u+r5),7717674u);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7717682u,7717677u);r4=p;pc=t;goto out;}
L75c332:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75c340;
L75c336:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7717686u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702345u,p=r4-4;ST(u32,4,p,7717696u,7717691u);r4=p;pc=t;goto out;}
L75c340:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7717696u),p=r4-4;ST(u32,4,p,x,7717696u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7698502u,p=r4-4;ST(u32,4,p,7717707u,7717702u);r4=p;pc=t;goto out;}
L75c34b:steps+=9;
{u32 x=LD(u32,4,(8538764u),7717707u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7717707u);}
{u32 x=LD(u32,4,(4294967284u+r5),7717713u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7717713u);}
{u32 x=38u,p=r4-4;ST(u32,4,p,x,7717717u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717722u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717726u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7717727u),p=r4-4;ST(u32,4,p,x,7717727u);r4=p;}
{u32 t=7716024u,p=r4-4;ST(u32,4,p,7717735u,7717730u);r4=p;pc=t;goto out;}
L75c367:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75c411;
L75c36f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7717743u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c38d;
L75c376:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c401;
L75c37e:steps+=3;
r1=LD(u32,4,(8u+r5),7717758u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7717761u);r4=p;}
{u32 t=7699460u,p=r4-4;ST(u32,4,p,7717768u,7717763u);r4=p;pc=t;goto out;}
L75c388:steps+=1;
goto L75c411;
L75c38d:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8538764u),r6,7717775u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7717781u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c401;
L75c39c:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c3ea;
L75c3a1:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75c3d4;
L75c3a4:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7717758u;goto out_flags;}goto L75c37e;}
L75c3a7:steps+=12;
{u32 x=LD(u32,4,(4294967284u+r5),7717799u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7717799u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7717802u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7717807u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7717808u),p=r4-4;ST(u32,4,p,x,7717808u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717815u);r4=p;}
ST(u32,4,(8538764u),r6,7717816u);
ST(u32,4,(4294967280u+r5),r2,7717822u);
{u32 t=7714440u,p=r4-4;ST(u32,4,p,7717830u,7717825u);r4=p;pc=t;goto out;}
L75c3c6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717830u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7717831u),p=r4-4;ST(u32,4,p,x,7717831u);r4=p;}
{u32 t=7716709u,p=r4-4;ST(u32,4,p,7717839u,7717834u);r4=p;pc=t;goto out;}
L75c3cf:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75c411;
L75c3d4:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7717844u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7717846u),p=r4-4;ST(u32,4,p,x,7717846u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7717850u),p=r4-4;ST(u32,4,p,x,7717850u);r4=p;}
ST(u32,4,(8538764u),r6,7717853u);
{u32 t=7705933u,p=r4-4;ST(u32,4,p,7717864u,7717859u);r4=p;pc=t;goto out;}
L75c3e8:steps+=1;
goto L75c40e;
L75c3ea:steps+=5;
{u32 x=LD(u32,4,(12u+r5),7717866u),p=r4-4;ST(u32,4,p,x,7717866u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7717870u),p=r4-4;ST(u32,4,p,x,7717870u);r4=p;}
ST(u32,4,(8538764u),r6,7717873u);
{u32 t=7713607u,p=r4-4;ST(u32,4,p,7717884u,7717879u);r4=p;pc=t;goto out;}
L75c3fc:steps+=1;
{if(steps>=X->end){pc=7717654u;goto out_flags;}goto L75c316;}
L75c401:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7717889u),p=r4-4;ST(u32,4,p,x,7717889u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7717892u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7717894u),p=r4-4;ST(u32,4,p,x,7717894u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7717902u,7717897u);r4=p;pc=t;goto out;}
L75c40e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75c411:steps+=4;
r0=LD(u32,4,(8u+r5),7717905u);
{u32 x=LD(u32,4,r4,7717908u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7717909u);r4+=4;
{pc=LD(u32,4,r4,7717910u);r4+=4;goto out;}
L75c417:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7717911u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7717917u),p=r4-4;ST(u32,4,p,x,7717917u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7699374u,p=r4-4;ST(u32,4,p,7717928u,7717923u);r4=p;pc=t;goto out;}
L75c428:steps+=5;
r0=LD(u32,4,(8538764u),7717928u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7717933u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c4b2;
L75c435:steps+=2;
{u32 x=((r0>>0)&255u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c481;
L75c439:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c44d;
L75c43d:steps+=4;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7717952u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7717953u),p=r4-4;ST(u32,4,p,x,7717953u);r4=p;}
{u32 t=7717593u,p=r4-4;ST(u32,4,p,7717961u,7717956u);r4=p;pc=t;goto out;}
L75c449:steps+=3;
{u32 x=LD(u32,4,r4,7717961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7717962u);r4+=4;r1=x;}
goto L75c4c3;
L75c44d:steps+=3;
{u32 x=LD(u32,4,(8538764u),7717965u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7717965u);}
r1=(4294967288u+r5);
{u32 t=7699580u,p=r4-4;ST(u32,4,p,7717979u,7717974u);r4=p;pc=t;goto out;}
L75c45b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c46e;
L75c45f:steps+=3;
r1=LD(u32,4,(8u+r5),7717983u);
{u32 x=7977188u,p=r4-4;ST(u32,4,p,x,7717986u);r4=p;}
{u32 t=7701131u,p=r4-4;ST(u32,4,p,7717996u,7717991u);r4=p;pc=t;goto out;}
L75c46c:steps+=1;
goto L75c4c3;
L75c46e:steps+=5;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718001u);r4=p;}
{u32 x=7977300u,p=r4-4;ST(u32,4,p,x,7718002u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7718007u),p=r4-4;ST(u32,4,p,x,7718007u);r4=p;}
{u32 t=7702930u,p=r4-4;ST(u32,4,p,7718015u,7718010u);r4=p;pc=t;goto out;}
L75c47f:steps+=1;
goto L75c4c0;
L75c481:steps+=12;
{u32 x=LD(u32,4,(8538764u),7718017u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538764u),z,7718017u);}
{u32 x=LD(u32,4,(4294967284u+r5),7718023u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7718023u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7718030u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718034u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7718035u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718039u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718043u);r4=p;}
ST(u32,4,(4294967280u+r5),r1,7718044u);
{u32 t=7714440u,p=r4-4;ST(u32,4,p,7718052u,7718047u);r4=p;pc=t;goto out;}
L75c4a4:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718055u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7718064u,7718059u);r4=p;pc=t;goto out;}
L75c4b0:steps+=1;
{if(steps>=X->end){pc=7717949u;goto out_flags;}goto L75c43d;}
L75c4b2:steps+=5;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718069u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7718070u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7718072u),p=r4-4;ST(u32,4,p,x,7718072u);r4=p;}
{u32 t=7702896u,p=r4-4;ST(u32,4,p,7718080u,7718075u);r4=p;pc=t;goto out;}
L75c4c0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75c4c3:steps+=3;
r0=LD(u32,4,(8u+r5),7718083u);
r4=r5;r5=LD(u32,4,r4,7718086u);r4+=4;
{pc=LD(u32,4,r4,7718087u);r4+=4;goto out;}
L75c4c8:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7718088u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718094u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718097u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7718098u);r4=p;}
r1=8538732u;
{u32 t=7698339u,p=r4-4;ST(u32,4,p,7718110u,7718105u);r4=p;pc=t;goto out;}
L75c4de:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75c4ed;
L75c4e2:steps+=3;
{u32 x=LD(u32,4,(4u+r0),7718114u),y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7718114u);}
ST(u32,4,(0u+r0),r6,7718121u);
r6=r0;
L75c4ed:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7718125u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7718126u),p=r4-4;ST(u32,4,p,x,7718126u);r4=p;}
{u32 t=7717911u,p=r4-4;ST(u32,4,p,7718134u,7718129u);r4=p;pc=t;goto out;}
L75c4f6:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718137u);r4=p;}
{u32 t=7699252u,p=r4-4;ST(u32,4,p,7718143u,7718138u);r4=p;pc=t;goto out;}
L75c4ff:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7718146u),p=r4-4;ST(u32,4,p,x,7718146u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718152u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7718153u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718158u);r4=p;}
r1=(4294967288u+r5);
{u32 t=7702964u,p=r4-4;ST(u32,4,p,7718167u,7718162u);r4=p;pc=t;goto out;}
L75c517:steps+=2;
r1=r0;
{u32 t=7702218u,p=r4-4;ST(u32,4,p,7718174u,7718169u);r4=p;pc=t;goto out;}
L75c51e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7718174u);r4=p;}
r1=r6;
{u32 t=7698780u,p=r4-4;ST(u32,4,p,7718182u,7718177u);r4=p;pc=t;goto out;}
L75c526:steps+=4;
r0=LD(u32,4,(8u+r5),7718182u);
{u32 x=LD(u32,4,r4,7718185u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7718186u);r4+=4;
{pc=LD(u32,4,r4,7718187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
