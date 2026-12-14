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
u32 a2_f6ab855(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6994005u:goto L6ab855;
default:goto out_flags;}
L6ab855:steps+=2;
r0=7724248u;
{pc=LD(u32,4,r4,6994010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6ab85b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6994011u:goto L6ab85b;
case 6994017u:goto L6ab861;
case 6994033u:goto L6ab871;
case 6994037u:goto L6ab875;
case 6994042u:goto L6ab87a;
case 6994044u:goto L6ab87c;
case 6994049u:goto L6ab881;
case 6994053u:goto L6ab885;
case 6994060u:goto L6ab88c;
case 6994065u:goto L6ab891;
case 6994070u:goto L6ab896;
case 6994080u:goto L6ab8a0;
case 6994087u:goto L6ab8a7;
case 6994092u:goto L6ab8ac;
case 6994096u:goto L6ab8b0;
case 6994103u:goto L6ab8b7;
case 6994107u:goto L6ab8bb;
case 6994115u:goto L6ab8c3;
case 6994125u:goto L6ab8cd;
case 6994128u:goto L6ab8d0;
case 6994130u:goto L6ab8d2;
case 6994140u:goto L6ab8dc;
case 6994143u:goto L6ab8df;
case 6994148u:goto L6ab8e4;
case 6994153u:goto L6ab8e9;
case 6994155u:goto L6ab8eb;
case 6994159u:goto L6ab8ef;
case 6994165u:goto L6ab8f5;
case 6994180u:goto L6ab904;
case 6994187u:goto L6ab90b;
case 6994208u:goto L6ab920;
case 6994232u:goto L6ab938;
case 6994240u:goto L6ab940;
case 6994251u:goto L6ab94b;
case 6994262u:goto L6ab956;
case 6994271u:goto L6ab95f;
case 6994278u:goto L6ab966;
case 6994283u:goto L6ab96b;
case 6994299u:goto L6ab97b;
case 6994307u:goto L6ab983;
case 6994314u:goto L6ab98a;
case 6994318u:goto L6ab98e;
case 6994319u:goto L6ab98f;
case 6994334u:goto L6ab99e;
case 6994341u:goto L6ab9a5;
case 6994354u:goto L6ab9b2;
case 6994362u:goto L6ab9ba;
case 6994367u:goto L6ab9bf;
case 6994370u:goto L6ab9c2;
case 6994372u:goto L6ab9c4;
case 6994375u:goto L6ab9c7;
case 6994380u:goto L6ab9cc;
case 6994386u:goto L6ab9d2;
case 6994393u:goto L6ab9d9;
case 6994396u:goto L6ab9dc;
case 6994400u:goto L6ab9e0;
case 6994415u:goto L6ab9ef;
case 6994419u:goto L6ab9f3;
case 6994431u:goto L6ab9ff;
case 6994432u:goto L6aba00;
case 6994436u:goto L6aba04;
case 6994444u:goto L6aba0c;
case 6994449u:goto L6aba11;
case 6994460u:goto L6aba1c;
case 6994470u:goto L6aba26;
case 6994473u:goto L6aba29;
case 6994477u:goto L6aba2d;
case 6994481u:goto L6aba31;
case 6994490u:goto L6aba3a;
case 6994498u:goto L6aba42;
case 6994502u:goto L6aba46;
case 6994509u:goto L6aba4d;
case 6994513u:goto L6aba51;
case 6994522u:goto L6aba5a;
case 6994528u:goto L6aba60;
case 6994533u:goto L6aba65;
case 6994534u:goto L6aba66;
case 6994540u:goto L6aba6c;
case 6994542u:goto L6aba6e;
case 6994543u:goto L6aba6f;
case 6994547u:goto L6aba73;
case 6994548u:goto L6aba74;
case 6994566u:goto L6aba86;
case 6994579u:goto L6aba93;
case 6994587u:goto L6aba9b;
case 6994592u:goto L6abaa0;
case 6994597u:goto L6abaa5;
case 6994607u:goto L6abaaf;
case 6994614u:goto L6abab6;
case 6994622u:goto L6ababe;
case 6994626u:goto L6abac2;
case 6994628u:goto L6abac4;
case 6994632u:goto L6abac8;
case 6994636u:goto L6abacc;
case 6994640u:goto L6abad0;
case 6994650u:goto L6abada;
case 6994653u:goto L6abadd;
case 6994657u:goto L6abae1;
case 6994664u:goto L6abae8;
case 6994673u:goto L6abaf1;
case 6994675u:goto L6abaf3;
case 6994679u:goto L6abaf7;
case 6994691u:goto L6abb03;
case 6994710u:goto L6abb16;
case 6994715u:goto L6abb1b;
case 6994722u:goto L6abb22;
case 6994738u:goto L6abb32;
case 6994741u:goto L6abb35;
case 6994749u:goto L6abb3d;
case 6994772u:goto L6abb54;
case 6994777u:goto L6abb59;
case 6994784u:goto L6abb60;
case 6994800u:goto L6abb70;
case 6994803u:goto L6abb73;
case 6994810u:goto L6abb7a;
case 6994833u:goto L6abb91;
case 6994877u:goto L6abbbd;
case 6994881u:goto L6abbc1;
case 6994887u:goto L6abbc7;
case 6994893u:goto L6abbcd;
case 6994896u:goto L6abbd0;
case 6994901u:goto L6abbd5;
case 6994914u:goto L6abbe2;
case 6994972u:goto L6abc1c;
case 6994977u:goto L6abc21;
case 6994991u:goto L6abc2f;
case 6995056u:goto L6abc70;
case 6995065u:goto L6abc79;
case 6995070u:goto L6abc7e;
case 6995080u:goto L6abc88;
case 6995083u:goto L6abc8b;
case 6995093u:goto L6abc95;
case 6995101u:goto L6abc9d;
case 6995106u:goto L6abca2;
case 6995160u:goto L6abcd8;
case 6995166u:goto L6abcde;
case 6995220u:goto L6abd14;
case 6995229u:goto L6abd1d;
case 6995238u:goto L6abd26;
case 6995243u:goto L6abd2b;
case 6995248u:goto L6abd30;
case 6995254u:goto L6abd36;
case 6995256u:goto L6abd38;
case 6995264u:goto L6abd40;
case 6995269u:goto L6abd45;
case 6995275u:goto L6abd4b;
case 6995276u:goto L6abd4c;
case 6995277u:goto L6abd4d;
case 6995303u:goto L6abd67;
case 6995306u:goto L6abd6a;
case 6995313u:goto L6abd71;
case 6995318u:goto L6abd76;
case 6995323u:goto L6abd7b;
case 6995340u:goto L6abd8c;
case 6995345u:goto L6abd91;
case 6995350u:goto L6abd96;
case 6995357u:goto L6abd9d;
case 6995367u:goto L6abda7;
case 6995372u:goto L6abdac;
case 6995373u:goto L6abdad;
case 6995385u:goto L6abdb9;
case 6995390u:goto L6abdbe;
case 6995400u:goto L6abdc8;
case 6995404u:goto L6abdcc;
case 6995415u:goto L6abdd7;
case 6995419u:goto L6abddb;
case 6995423u:goto L6abddf;
case 6995431u:goto L6abde7;
case 6995436u:goto L6abdec;
case 6995441u:goto L6abdf1;
case 6995452u:goto L6abdfc;
case 6995460u:goto L6abe04;
case 6995462u:goto L6abe06;
case 6995468u:goto L6abe0c;
case 6995469u:goto L6abe0d;
case 6995475u:goto L6abe13;
case 6995482u:goto L6abe1a;
case 6995489u:goto L6abe21;
case 6995494u:goto L6abe26;
case 6995499u:goto L6abe2b;
case 6995504u:goto L6abe30;
case 6995513u:goto L6abe39;
case 6995516u:goto L6abe3c;
case 6995534u:goto L6abe4e;
case 6995545u:goto L6abe59;
case 6995569u:goto L6abe71;
case 6995575u:goto L6abe77;
case 6995582u:goto L6abe7e;
case 6995586u:goto L6abe82;
case 6995620u:goto L6abea4;
case 6995627u:goto L6abeab;
case 6995642u:goto L6abeba;
case 6995653u:goto L6abec5;
case 6995662u:goto L6abece;
case 6995664u:goto L6abed0;
case 6995670u:goto L6abed6;
case 6995677u:goto L6abedd;
case 6995680u:goto L6abee0;
case 6995691u:goto L6abeeb;
case 6995696u:goto L6abef0;
case 6995740u:goto L6abf1c;
case 6995764u:goto L6abf34;
case 6995769u:goto L6abf39;
case 6995798u:goto L6abf56;
case 6995819u:goto L6abf6b;
case 6995840u:goto L6abf80;
case 6995861u:goto L6abf95;
case 6995885u:goto L6abfad;
case 6995906u:goto L6abfc2;
case 6995924u:goto L6abfd4;
case 6995945u:goto L6abfe9;
case 6995969u:goto L6ac001;
case 6995990u:goto L6ac016;
case 6996011u:goto L6ac02b;
case 6996032u:goto L6ac040;
case 6996056u:goto L6ac058;
case 6996077u:goto L6ac06d;
case 6996098u:goto L6ac082;
case 6996119u:goto L6ac097;
case 6996143u:goto L6ac0af;
case 6996164u:goto L6ac0c4;
case 6996185u:goto L6ac0d9;
case 6996206u:goto L6ac0ee;
case 6996230u:goto L6ac106;
case 6996251u:goto L6ac11b;
case 6996272u:goto L6ac130;
case 6996293u:goto L6ac145;
case 6996317u:goto L6ac15d;
case 6996338u:goto L6ac172;
case 6996359u:goto L6ac187;
case 6996380u:goto L6ac19c;
case 6996404u:goto L6ac1b4;
case 6996425u:goto L6ac1c9;
case 6996446u:goto L6ac1de;
case 6996467u:goto L6ac1f3;
case 6996494u:goto L6ac20e;
case 6996518u:goto L6ac226;
case 6996542u:goto L6ac23e;
case 6996566u:goto L6ac256;
case 6996593u:goto L6ac271;
case 6996617u:goto L6ac289;
case 6996641u:goto L6ac2a1;
case 6996665u:goto L6ac2b9;
case 6996692u:goto L6ac2d4;
case 6996716u:goto L6ac2ec;
case 6996743u:goto L6ac307;
case 6996772u:goto L6ac324;
case 6996789u:goto L6ac335;
case 6996802u:goto L6ac342;
case 6996810u:goto L6ac34a;
case 6996818u:goto L6ac352;
case 6996826u:goto L6ac35a;
case 6996834u:goto L6ac362;
case 6996842u:goto L6ac36a;
case 6996850u:goto L6ac372;
case 6996857u:goto L6ac379;
case 6996865u:goto L6ac381;
case 6996873u:goto L6ac389;
case 6996881u:goto L6ac391;
case 6996889u:goto L6ac399;
case 6996897u:goto L6ac3a1;
case 6996905u:goto L6ac3a9;
case 6996913u:goto L6ac3b1;
case 6996921u:goto L6ac3b9;
case 6996929u:goto L6ac3c1;
case 6996940u:goto L6ac3cc;
case 6996948u:goto L6ac3d4;
case 6996956u:goto L6ac3dc;
case 6996964u:goto L6ac3e4;
case 6996972u:goto L6ac3ec;
case 6996980u:goto L6ac3f4;
case 6996988u:goto L6ac3fc;
case 6996996u:goto L6ac404;
case 6997004u:goto L6ac40c;
case 6997012u:goto L6ac414;
case 6997020u:goto L6ac41c;
case 6997028u:goto L6ac424;
case 6997036u:goto L6ac42c;
case 6997044u:goto L6ac434;
case 6997052u:goto L6ac43c;
case 6997060u:goto L6ac444;
case 6997074u:goto L6ac452;
case 6997085u:goto L6ac45d;
case 6997096u:goto L6ac468;
case 6997107u:goto L6ac473;
case 6997118u:goto L6ac47e;
case 6997129u:goto L6ac489;
case 6997140u:goto L6ac494;
case 6997151u:goto L6ac49f;
case 6997162u:goto L6ac4aa;
case 6997173u:goto L6ac4b5;
case 6997184u:goto L6ac4c0;
case 6997187u:goto L6ac4c3;
case 6997189u:goto L6ac4c5;
case 6997208u:goto L6ac4d8;
case 6997222u:goto L6ac4e6;
case 6997230u:goto L6ac4ee;
case 6997234u:goto L6ac4f2;
case 6997241u:goto L6ac4f9;
case 6997245u:goto L6ac4fd;
case 6997251u:goto L6ac503;
case 6997257u:goto L6ac509;
case 6997261u:goto L6ac50d;
case 6997269u:goto L6ac515;
case 6997271u:goto L6ac517;
case 6997283u:goto L6ac523;
case 6997295u:goto L6ac52f;
case 6997299u:goto L6ac533;
case 6997304u:goto L6ac538;
case 6997313u:goto L6ac541;
case 6997323u:goto L6ac54b;
case 6997329u:goto L6ac551;
case 6997330u:goto L6ac552;
case 6997341u:goto L6ac55d;
case 6997347u:goto L6ac563;
case 6997348u:goto L6ac564;
case 6997359u:goto L6ac56f;
case 6997365u:goto L6ac575;
case 6997366u:goto L6ac576;
case 6997368u:goto L6ac578;
case 6997393u:goto L6ac591;
case 6997398u:goto L6ac596;
case 6997416u:goto L6ac5a8;
case 6997425u:goto L6ac5b1;
case 6997436u:goto L6ac5bc;
case 6997444u:goto L6ac5c4;
case 6997462u:goto L6ac5d6;
case 6997472u:goto L6ac5e0;
case 6997480u:goto L6ac5e8;
case 6997483u:goto L6ac5eb;
case 6997494u:goto L6ac5f6;
case 6997501u:goto L6ac5fd;
case 6997509u:goto L6ac605;
case 6997512u:goto L6ac608;
case 6997520u:goto L6ac610;
case 6997528u:goto L6ac618;
case 6997537u:goto L6ac621;
case 6997561u:goto L6ac639;
case 6997582u:goto L6ac64e;
case 6997606u:goto L6ac666;
case 6997614u:goto L6ac66e;
case 6997620u:goto L6ac674;
case 6997626u:goto L6ac67a;
case 6997633u:goto L6ac681;
case 6997640u:goto L6ac688;
case 6997645u:goto L6ac68d;
case 6997650u:goto L6ac692;
case 6997651u:goto L6ac693;
case 6997656u:goto L6ac698;
case 6997658u:goto L6ac69a;
case 6997663u:goto L6ac69f;
case 6997665u:goto L6ac6a1;
case 6997679u:goto L6ac6af;
case 6997681u:goto L6ac6b1;
case 6997713u:goto L6ac6d1;
case 6997728u:goto L6ac6e0;
case 6997730u:goto L6ac6e2;
case 6997746u:goto L6ac6f2;
case 6997749u:goto L6ac6f5;
case 6997759u:goto L6ac6ff;
case 6997762u:goto L6ac702;
case 6997766u:goto L6ac706;
case 6997777u:goto L6ac711;
case 6997788u:goto L6ac71c;
case 6997790u:goto L6ac71e;
case 6997819u:goto L6ac73b;
case 6997824u:goto L6ac740;
case 6997833u:goto L6ac749;
case 6997844u:goto L6ac754;
case 6997850u:goto L6ac75a;
case 6997851u:goto L6ac75b;
case 6997862u:goto L6ac766;
case 6997868u:goto L6ac76c;
case 6997869u:goto L6ac76d;
case 6997880u:goto L6ac778;
case 6997886u:goto L6ac77e;
case 6997887u:goto L6ac77f;
case 6997898u:goto L6ac78a;
case 6997904u:goto L6ac790;
case 6997905u:goto L6ac791;
case 6997916u:goto L6ac79c;
case 6997922u:goto L6ac7a2;
case 6997923u:goto L6ac7a3;
case 6997934u:goto L6ac7ae;
case 6997940u:goto L6ac7b4;
case 6997941u:goto L6ac7b5;
case 6997952u:goto L6ac7c0;
case 6997958u:goto L6ac7c6;
case 6997959u:goto L6ac7c7;
case 6997961u:goto L6ac7c9;
case 6997989u:goto L6ac7e5;
case 6997994u:goto L6ac7ea;
case 6998010u:goto L6ac7fa;
case 6998019u:goto L6ac803;
case 6998027u:goto L6ac80b;
case 6998035u:goto L6ac813;
case 6998042u:goto L6ac81a;
case 6998050u:goto L6ac822;
case 6998056u:goto L6ac828;
case 6998059u:goto L6ac82b;
case 6998070u:goto L6ac836;
case 6998077u:goto L6ac83d;
case 6998085u:goto L6ac845;
case 6998091u:goto L6ac84b;
case 6998099u:goto L6ac853;
case 6998102u:goto L6ac856;
case 6998126u:goto L6ac86e;
case 6998146u:goto L6ac882;
case 6998166u:goto L6ac896;
case 6998186u:goto L6ac8aa;
case 6998209u:goto L6ac8c1;
case 6998229u:goto L6ac8d5;
case 6998249u:goto L6ac8e9;
case 6998269u:goto L6ac8fd;
case 6998292u:goto L6ac914;
case 6998312u:goto L6ac928;
case 6998332u:goto L6ac93c;
case 6998352u:goto L6ac950;
case 6998375u:goto L6ac967;
case 6998395u:goto L6ac97b;
case 6998415u:goto L6ac98f;
case 6998422u:goto L6ac996;
case 6998428u:goto L6ac99c;
case 6998434u:goto L6ac9a2;
case 6998442u:goto L6ac9aa;
case 6998450u:goto L6ac9b2;
case 6998458u:goto L6ac9ba;
case 6998463u:goto L6ac9bf;
case 6998470u:goto L6ac9c6;
case 6998475u:goto L6ac9cb;
case 6998480u:goto L6ac9d0;
case 6998481u:goto L6ac9d1;
case 6998486u:goto L6ac9d6;
case 6998488u:goto L6ac9d8;
case 6998493u:goto L6ac9dd;
case 6998495u:goto L6ac9df;
case 6998509u:goto L6ac9ed;
case 6998511u:goto L6ac9ef;
case 6998523u:goto L6ac9fb;
case 6998571u:goto L6aca2b;
case 6998576u:goto L6aca30;
case 6998586u:goto L6aca3a;
case 6998593u:goto L6aca41;
case 6998603u:goto L6aca4b;
case 6998610u:goto L6aca52;
case 6998614u:goto L6aca56;
case 6998625u:goto L6aca61;
case 6998636u:goto L6aca6c;
case 6998638u:goto L6aca6e;
case 6998664u:goto L6aca88;
case 6998669u:goto L6aca8d;
case 6998683u:goto L6aca9b;
case 6998685u:goto L6aca9d;
case 6998689u:goto L6acaa1;
case 6998719u:goto L6acabf;
case 6998725u:goto L6acac5;
case 6998735u:goto L6acacf;
case 6998737u:goto L6acad1;
case 6998743u:goto L6acad7;
case 6998746u:goto L6acada;
case 6998751u:goto L6acadf;
case 6998753u:goto L6acae1;
case 6998765u:goto L6acaed;
case 6998788u:goto L6acb04;
case 6998793u:goto L6acb09;
case 6998804u:goto L6acb14;
case 6998810u:goto L6acb1a;
case 6998821u:goto L6acb25;
case 6998827u:goto L6acb2b;
case 6998837u:goto L6acb35;
case 6998848u:goto L6acb40;
case 6998857u:goto L6acb49;
case 6998861u:goto L6acb4d;
case 6998864u:goto L6acb50;
case 6998870u:goto L6acb56;
case 6998871u:goto L6acb57;
case 6998882u:goto L6acb62;
case 6998884u:goto L6acb64;
case 6998886u:goto L6acb66;
case 6998900u:goto L6acb74;
case 6998907u:goto L6acb7b;
case 6998911u:goto L6acb7f;
case 6998914u:goto L6acb82;
case 6998919u:goto L6acb87;
case 6998928u:goto L6acb90;
case 6998933u:goto L6acb95;
case 6998941u:goto L6acb9d;
case 6998944u:goto L6acba0;
case 6998954u:goto L6acbaa;
case 6998960u:goto L6acbb0;
case 6998964u:goto L6acbb4;
case 6998966u:goto L6acbb6;
case 6998974u:goto L6acbbe;
case 6998979u:goto L6acbc3;
case 6998987u:goto L6acbcb;
case 6998990u:goto L6acbce;
case 6998991u:goto L6acbcf;
case 6999017u:goto L6acbe9;
case 6999032u:goto L6acbf8;
case 6999065u:goto L6acc19;
case 6999069u:goto L6acc1d;
case 6999075u:goto L6acc23;
case 6999087u:goto L6acc2f;
case 6999093u:goto L6acc35;
case 6999099u:goto L6acc3b;
case 6999104u:goto L6acc40;
case 6999114u:goto L6acc4a;
case 6999125u:goto L6acc55;
case 6999137u:goto L6acc61;
case 6999141u:goto L6acc65;
case 6999188u:goto L6acc94;
case 6999192u:goto L6acc98;
case 6999196u:goto L6acc9c;
case 6999204u:goto L6acca4;
case 6999209u:goto L6acca9;
case 6999215u:goto L6accaf;
case 6999225u:goto L6accb9;
case 6999233u:goto L6accc1;
case 6999239u:goto L6accc7;
case 6999242u:goto L6accca;
case 6999253u:goto L6accd5;
case 6999255u:goto L6accd7;
case 6999282u:goto L6accf2;
case 6999297u:goto L6acd01;
case 6999332u:goto L6acd24;
case 6999336u:goto L6acd28;
case 6999348u:goto L6acd34;
case 6999360u:goto L6acd40;
case 6999370u:goto L6acd4a;
case 6999397u:goto L6acd65;
case 6999401u:goto L6acd69;
case 6999412u:goto L6acd74;
case 6999418u:goto L6acd7a;
case 6999430u:goto L6acd86;
case 6999436u:goto L6acd8c;
case 6999443u:goto L6acd93;
case 6999455u:goto L6acd9f;
case 6999462u:goto L6acda6;
case 6999476u:goto L6acdb4;
case 6999482u:goto L6acdba;
case 6999487u:goto L6acdbf;
case 6999495u:goto L6acdc7;
case 6999501u:goto L6acdcd;
case 6999506u:goto L6acdd2;
case 6999512u:goto L6acdd8;
case 6999515u:goto L6acddb;
case 6999533u:goto L6acded;
case 6999560u:goto L6ace08;
case 6999568u:goto L6ace10;
case 6999579u:goto L6ace1b;
case 6999587u:goto L6ace23;
case 6999602u:goto L6ace32;
case 6999612u:goto L6ace3c;
case 6999617u:goto L6ace41;
case 6999624u:goto L6ace48;
case 6999630u:goto L6ace4e;
case 6999634u:goto L6ace52;
case 6999639u:goto L6ace57;
case 6999644u:goto L6ace5c;
case 6999655u:goto L6ace67;
case 6999661u:goto L6ace6d;
case 6999662u:goto L6ace6e;
case 6999670u:goto L6ace76;
case 6999676u:goto L6ace7c;
case 6999683u:goto L6ace83;
case 6999688u:goto L6ace88;
case 6999691u:goto L6ace8b;
case 6999702u:goto L6ace96;
case 6999715u:goto L6acea3;
case 6999719u:goto L6acea7;
case 6999745u:goto L6acec1;
case 6999760u:goto L6aced0;
case 6999793u:goto L6acef1;
case 6999797u:goto L6acef5;
case 6999803u:goto L6acefb;
case 6999814u:goto L6acf06;
case 6999820u:goto L6acf0c;
case 6999825u:goto L6acf11;
case 6999829u:goto L6acf15;
case 6999835u:goto L6acf1b;
case 6999841u:goto L6acf21;
case 6999852u:goto L6acf2c;
case 6999858u:goto L6acf32;
case 6999859u:goto L6acf33;
case 6999867u:goto L6acf3b;
case 6999873u:goto L6acf41;
case 6999883u:goto L6acf4b;
case 6999894u:goto L6acf56;
case 6999906u:goto L6acf62;
case 6999910u:goto L6acf66;
case 6999917u:goto L6acf6d;
case 6999936u:goto L6acf80;
case 6999959u:goto L6acf97;
case 6999964u:goto L6acf9c;
case 6999971u:goto L6acfa3;
case 6999987u:goto L6acfb3;
case 6999996u:goto L6acfbc;
case 7000002u:goto L6acfc2;
case 7000006u:goto L6acfc6;
case 7000010u:goto L6acfca;
case 7000011u:goto L6acfcb;
case 7000018u:goto L6acfd2;
case 7000032u:goto L6acfe0;
case 7000037u:goto L6acfe5;
case 7000044u:goto L6acfec;
case 7000060u:goto L6acffc;
case 7000066u:goto L6ad002;
case 7000070u:goto L6ad006;
case 7000071u:goto L6ad007;
case 7000080u:goto L6ad010;
case 7000098u:goto L6ad022;
case 7000110u:goto L6ad02e;
case 7000124u:goto L6ad03c;
case 7000128u:goto L6ad040;
case 7000141u:goto L6ad04d;
case 7000144u:goto L6ad050;
case 7000153u:goto L6ad059;
case 7000157u:goto L6ad05d;
case 7000163u:goto L6ad063;
case 7000167u:goto L6ad067;
case 7000172u:goto L6ad06c;
case 7000174u:goto L6ad06e;
case 7000179u:goto L6ad073;
case 7000184u:goto L6ad078;
case 7000197u:goto L6ad085;
case 7000204u:goto L6ad08c;
case 7000210u:goto L6ad092;
case 7000214u:goto L6ad096;
case 7000219u:goto L6ad09b;
case 7000221u:goto L6ad09d;
case 7000226u:goto L6ad0a2;
case 7000228u:goto L6ad0a4;
case 7000234u:goto L6ad0aa;
case 7000238u:goto L6ad0ae;
case 7000244u:goto L6ad0b4;
case 7000269u:goto L6ad0cd;
case 7000275u:goto L6ad0d3;
case 7000280u:goto L6ad0d8;
case 7000287u:goto L6ad0df;
case 7000293u:goto L6ad0e5;
case 7000299u:goto L6ad0eb;
case 7000308u:goto L6ad0f4;
case 7000329u:goto L6ad109;
case 7000339u:goto L6ad113;
case 7000351u:goto L6ad11f;
case 7000363u:goto L6ad12b;
case 7000373u:goto L6ad135;
case 7000381u:goto L6ad13d;
case 7000392u:goto L6ad148;
case 7000400u:goto L6ad150;
case 7000408u:goto L6ad158;
case 7000427u:goto L6ad16b;
case 7000435u:goto L6ad173;
case 7000448u:goto L6ad180;
case 7000461u:goto L6ad18d;
case 7000468u:goto L6ad194;
case 7000480u:goto L6ad1a0;
case 7000485u:goto L6ad1a5;
case 7000498u:goto L6ad1b2;
case 7000502u:goto L6ad1b6;
case 7000518u:goto L6ad1c6;
case 7000522u:goto L6ad1ca;
case 7000539u:goto L6ad1db;
case 7000542u:goto L6ad1de;
case 7000547u:goto L6ad1e3;
case 7000549u:goto L6ad1e5;
case 7000554u:goto L6ad1ea;
case 7000585u:goto L6ad209;
case 7000605u:goto L6ad21d;
case 7000609u:goto L6ad221;
case 7000617u:goto L6ad229;
case 7000623u:goto L6ad22f;
case 7000628u:goto L6ad234;
case 7000638u:goto L6ad23e;
case 7000643u:goto L6ad243;
case 7000652u:goto L6ad24c;
case 7000660u:goto L6ad254;
case 7000669u:goto L6ad25d;
case 7000677u:goto L6ad265;
case 7000685u:goto L6ad26d;
case 7000720u:goto L6ad290;
case 7000730u:goto L6ad29a;
case 7000732u:goto L6ad29c;
case 7000740u:goto L6ad2a4;
case 7000751u:goto L6ad2af;
case 7000756u:goto L6ad2b4;
case 7000762u:goto L6ad2ba;
case 7000770u:goto L6ad2c2;
case 7000776u:goto L6ad2c8;
case 7000781u:goto L6ad2cd;
case 7000787u:goto L6ad2d3;
case 7000790u:goto L6ad2d6;
case 7000792u:goto L6ad2d8;
case 7000796u:goto L6ad2dc;
case 7000808u:goto L6ad2e8;
case 7000826u:goto L6ad2fa;
case 7000830u:goto L6ad2fe;
case 7000844u:goto L6ad30c;
case 7000847u:goto L6ad30f;
case 7000853u:goto L6ad315;
case 7000859u:goto L6ad31b;
case 7000866u:goto L6ad322;
case 7000874u:goto L6ad32a;
case 7000879u:goto L6ad32f;
case 7000887u:goto L6ad337;
case 7000895u:goto L6ad33f;
case 7000901u:goto L6ad345;
case 7000905u:goto L6ad349;
case 7000910u:goto L6ad34e;
case 7000928u:goto L6ad360;
case 7000937u:goto L6ad369;
case 7000940u:goto L6ad36c;
case 7000961u:goto L6ad381;
case 7000967u:goto L6ad387;
case 7000973u:goto L6ad38d;
case 7000974u:goto L6ad38e;
case 7000976u:goto L6ad390;
case 7000992u:goto L6ad3a0;
case 7000994u:goto L6ad3a2;
case 7001011u:goto L6ad3b3;
case 7001040u:goto L6ad3d0;
case 7001049u:goto L6ad3d9;
case 7001056u:goto L6ad3e0;
case 7001058u:goto L6ad3e2;
case 7001064u:goto L6ad3e8;
case 7001076u:goto L6ad3f4;
case 7001088u:goto L6ad400;
case 7001094u:goto L6ad406;
case 7001105u:goto L6ad411;
case 7001117u:goto L6ad41d;
case 7001125u:goto L6ad425;
case 7001132u:goto L6ad42c;
case 7001155u:goto L6ad443;
case 7001160u:goto L6ad448;
case 7001166u:goto L6ad44e;
case 7001170u:goto L6ad452;
case 7001178u:goto L6ad45a;
case 7001181u:goto L6ad45d;
case 7001186u:goto L6ad462;
case 7001200u:goto L6ad470;
case 7001203u:goto L6ad473;
case 7001215u:goto L6ad47f;
case 7001223u:goto L6ad487;
case 7001224u:goto L6ad488;
case 7001231u:goto L6ad48f;
case 7001233u:goto L6ad491;
case 7001245u:goto L6ad49d;
case 7001249u:goto L6ad4a1;
case 7001257u:goto L6ad4a9;
case 7001266u:goto L6ad4b2;
case 7001274u:goto L6ad4ba;
case 7001282u:goto L6ad4c2;
case 7001289u:goto L6ad4c9;
case 7001299u:goto L6ad4d3;
case 7001302u:goto L6ad4d6;
case 7001306u:goto L6ad4da;
case 7001308u:goto L6ad4dc;
case 7001310u:goto L6ad4de;
case 7001313u:goto L6ad4e1;
case 7001351u:goto L6ad507;
case 7001360u:goto L6ad510;
case 7001370u:goto L6ad51a;
case 7001379u:goto L6ad523;
case 7001384u:goto L6ad528;
case 7001394u:goto L6ad532;
case 7001397u:goto L6ad535;
case 7001406u:goto L6ad53e;
case 7001411u:goto L6ad543;
case 7001421u:goto L6ad54d;
case 7001424u:goto L6ad550;
case 7001436u:goto L6ad55c;
case 7001444u:goto L6ad564;
case 7001449u:goto L6ad569;
case 7001453u:goto L6ad56d;
case 7001472u:goto L6ad580;
case 7001475u:goto L6ad583;
case 7001478u:goto L6ad586;
case 7001483u:goto L6ad58b;
case 7001493u:goto L6ad595;
case 7001508u:goto L6ad5a4;
case 7001516u:goto L6ad5ac;
case 7001521u:goto L6ad5b1;
case 7001526u:goto L6ad5b6;
case 7001534u:goto L6ad5be;
case 7001543u:goto L6ad5c7;
case 7001546u:goto L6ad5ca;
case 7001556u:goto L6ad5d4;
case 7001560u:goto L6ad5d8;
case 7001564u:goto L6ad5dc;
case 7001568u:goto L6ad5e0;
case 7001573u:goto L6ad5e5;
case 7001584u:goto L6ad5f0;
case 7001593u:goto L6ad5f9;
case 7001602u:goto L6ad602;
case 7001611u:goto L6ad60b;
case 7001614u:goto L6ad60e;
case 7001638u:goto L6ad626;
case 7001640u:goto L6ad628;
case 7001644u:goto L6ad62c;
case 7001648u:goto L6ad630;
case 7001659u:goto L6ad63b;
case 7001670u:goto L6ad646;
case 7001679u:goto L6ad64f;
case 7001688u:goto L6ad658;
case 7001697u:goto L6ad661;
case 7001704u:goto L6ad668;
case 7001711u:goto L6ad66f;
case 7001719u:goto L6ad677;
case 7001726u:goto L6ad67e;
case 7001740u:goto L6ad68c;
case 7001755u:goto L6ad69b;
case 7001762u:goto L6ad6a2;
case 7001766u:goto L6ad6a6;
case 7001786u:goto L6ad6ba;
case 7001790u:goto L6ad6be;
case 7001796u:goto L6ad6c4;
case 7001799u:goto L6ad6c7;
case 7001803u:goto L6ad6cb;
case 7001812u:goto L6ad6d4;
case 7001821u:goto L6ad6dd;
case 7001825u:goto L6ad6e1;
case 7001832u:goto L6ad6e8;
case 7001837u:goto L6ad6ed;
case 7001844u:goto L6ad6f4;
case 7001849u:goto L6ad6f9;
case 7001859u:goto L6ad703;
case 7001870u:goto L6ad70e;
case 7001907u:goto L6ad733;
case 7001915u:goto L6ad73b;
case 7001929u:goto L6ad749;
case 7001935u:goto L6ad74f;
case 7001964u:goto L6ad76c;
case 7001972u:goto L6ad774;
case 7002005u:goto L6ad795;
case 7002011u:goto L6ad79b;
case 7002012u:goto L6ad79c;
case 7002017u:goto L6ad7a1;
case 7002024u:goto L6ad7a8;
case 7002033u:goto L6ad7b1;
case 7002037u:goto L6ad7b5;
case 7002070u:goto L6ad7d6;
case 7002078u:goto L6ad7de;
case 7002088u:goto L6ad7e8;
case 7002092u:goto L6ad7ec;
case 7002097u:goto L6ad7f1;
case 7002105u:goto L6ad7f9;
case 7002110u:goto L6ad7fe;
case 7002116u:goto L6ad804;
case 7002121u:goto L6ad809;
case 7002125u:goto L6ad80d;
case 7002135u:goto L6ad817;
case 7002210u:goto L6ad862;
case 7002219u:goto L6ad86b;
case 7002225u:goto L6ad871;
case 7002238u:goto L6ad87e;
case 7002248u:goto L6ad888;
case 7002253u:goto L6ad88d;
case 7002261u:goto L6ad895;
case 7002268u:goto L6ad89c;
case 7002273u:goto L6ad8a1;
case 7002289u:goto L6ad8b1;
case 7002296u:goto L6ad8b8;
case 7002302u:goto L6ad8be;
case 7002315u:goto L6ad8cb;
case 7002322u:goto L6ad8d2;
case 7002331u:goto L6ad8db;
case 7002338u:goto L6ad8e2;
case 7002348u:goto L6ad8ec;
case 7002363u:goto L6ad8fb;
case 7002370u:goto L6ad902;
case 7002375u:goto L6ad907;
case 7002378u:goto L6ad90a;
case 7002387u:goto L6ad913;
case 7002394u:goto L6ad91a;
case 7002401u:goto L6ad921;
case 7002408u:goto L6ad928;
case 7002415u:goto L6ad92f;
case 7002422u:goto L6ad936;
case 7002429u:goto L6ad93d;
case 7002435u:goto L6ad943;
case 7002449u:goto L6ad951;
case 7002455u:goto L6ad957;
case 7002458u:goto L6ad95a;
case 7002467u:goto L6ad963;
case 7002476u:goto L6ad96c;
case 7002497u:goto L6ad981;
case 7002508u:goto L6ad98c;
case 7002512u:goto L6ad990;
case 7002519u:goto L6ad997;
case 7002528u:goto L6ad9a0;
case 7002537u:goto L6ad9a9;
case 7002546u:goto L6ad9b2;
case 7002627u:goto L6ada03;
case 7002633u:goto L6ada09;
case 7002660u:goto L6ada24;
case 7002680u:goto L6ada38;
case 7002690u:goto L6ada42;
case 7002699u:goto L6ada4b;
case 7002728u:goto L6ada68;
case 7002737u:goto L6ada71;
case 7002743u:goto L6ada77;
case 7002749u:goto L6ada7d;
case 7002783u:goto L6ada9f;
case 7002789u:goto L6adaa5;
case 7002800u:goto L6adab0;
case 7002811u:goto L6adabb;
case 7002821u:goto L6adac5;
case 7002835u:goto L6adad3;
case 7002848u:goto L6adae0;
case 7002860u:goto L6adaec;
case 7002865u:goto L6adaf1;
case 7002874u:goto L6adafa;
case 7002883u:goto L6adb03;
case 7002892u:goto L6adb0c;
case 7002903u:goto L6adb17;
case 7002912u:goto L6adb20;
case 7002921u:goto L6adb29;
case 7002932u:goto L6adb34;
case 7002939u:goto L6adb3b;
case 7002949u:goto L6adb45;
case 7002954u:goto L6adb4a;
case 7002963u:goto L6adb53;
case 7002968u:goto L6adb58;
case 7002983u:goto L6adb67;
case 7002990u:goto L6adb6e;
case 7002996u:goto L6adb74;
case 7003001u:goto L6adb79;
case 7003008u:goto L6adb80;
case 7003015u:goto L6adb87;
case 7003025u:goto L6adb91;
case 7003037u:goto L6adb9d;
case 7003046u:goto L6adba6;
case 7003055u:goto L6adbaf;
case 7003060u:goto L6adbb4;
case 7003069u:goto L6adbbd;
case 7003076u:goto L6adbc4;
case 7003092u:goto L6adbd4;
case 7003106u:goto L6adbe2;
case 7003124u:goto L6adbf4;
case 7003132u:goto L6adbfc;
case 7003139u:goto L6adc03;
case 7003144u:goto L6adc08;
case 7003151u:goto L6adc0f;
case 7003157u:goto L6adc15;
case 7003164u:goto L6adc1c;
case 7003187u:goto L6adc33;
case 7003189u:goto L6adc35;
case 7003194u:goto L6adc3a;
case 7003206u:goto L6adc46;
case 7003225u:goto L6adc59;
case 7003230u:goto L6adc5e;
case 7003245u:goto L6adc6d;
case 7003252u:goto L6adc74;
case 7003267u:goto L6adc83;
case 7003272u:goto L6adc88;
case 7003287u:goto L6adc97;
case 7003313u:goto L6adcb1;
case 7003331u:goto L6adcc3;
case 7003338u:goto L6adcca;
case 7003341u:goto L6adccd;
case 7003346u:goto L6adcd2;
case 7003347u:goto L6adcd3;
case 7003352u:goto L6adcd8;
case 7003357u:goto L6adcdd;
case 7003362u:goto L6adce2;
case 7003389u:goto L6adcfd;
case 7003396u:goto L6add04;
case 7003397u:goto L6add05;
case 7003398u:goto L6add06;
case 7003423u:goto L6add1f;
case 7003428u:goto L6add24;
case 7003470u:goto L6add4e;
case 7003484u:goto L6add5c;
case 7003489u:goto L6add61;
case 7003494u:goto L6add66;
case 7003503u:goto L6add6f;
case 7003508u:goto L6add74;
case 7003510u:goto L6add76;
case 7003513u:goto L6add79;
case 7003528u:goto L6add88;
case 7003532u:goto L6add8c;
case 7003539u:goto L6add93;
case 7003548u:goto L6add9c;
case 7003553u:goto L6adda1;
case 7003557u:goto L6adda5;
case 7003561u:goto L6adda9;
case 7003576u:goto L6addb8;
case 7003583u:goto L6addbf;
case 7003593u:goto L6addc9;
case 7003602u:goto L6addd2;
case 7003607u:goto L6addd7;
case 7003622u:goto L6adde6;
case 7003627u:goto L6addeb;
case 7003631u:goto L6addef;
case 7003643u:goto L6addfb;
case 7003647u:goto L6addff;
case 7003651u:goto L6ade03;
case 7003657u:goto L6ade09;
case 7003667u:goto L6ade13;
case 7003673u:goto L6ade19;
case 7003687u:goto L6ade27;
case 7003692u:goto L6ade2c;
case 7003708u:goto L6ade3c;
case 7003729u:goto L6ade51;
case 7003736u:goto L6ade58;
case 7003773u:goto L6ade7d;
case 7003786u:goto L6ade8a;
case 7003791u:goto L6ade8f;
case 7003805u:goto L6ade9d;
case 7003809u:goto L6adea1;
case 7003823u:goto L6adeaf;
case 7003828u:goto L6adeb4;
case 7003842u:goto L6adec2;
case 7003847u:goto L6adec7;
case 7003861u:goto L6aded5;
case 7003961u:goto L6adf39;
case 7003965u:goto L6adf3d;
case 7003972u:goto L6adf44;
case 7003976u:goto L6adf48;
case 7003983u:goto L6adf4f;
case 7003987u:goto L6adf53;
case 7003994u:goto L6adf5a;
case 7003998u:goto L6adf5e;
case 7004005u:goto L6adf65;
case 7004009u:goto L6adf69;
case 7004015u:goto L6adf6f;
case 7004026u:goto L6adf7a;
case 7004033u:goto L6adf81;
case 7004040u:goto L6adf88;
case 7004044u:goto L6adf8c;
case 7004052u:goto L6adf94;
case 7004063u:goto L6adf9f;
case 7004067u:goto L6adfa3;
case 7004079u:goto L6adfaf;
case 7004085u:goto L6adfb5;
case 7004096u:goto L6adfc0;
case 7004103u:goto L6adfc7;
case 7004107u:goto L6adfcb;
case 7004115u:goto L6adfd3;
case 7004128u:goto L6adfe0;
case 7004139u:goto L6adfeb;
case 7004141u:goto L6adfed;
case 7004177u:goto L6ae011;
case 7004215u:goto L6ae037;
case 7004267u:goto L6ae06b;
case 7004272u:goto L6ae070;
case 7004288u:goto L6ae080;
case 7004297u:goto L6ae089;
case 7004300u:goto L6ae08c;
case 7004306u:goto L6ae092;
case 7004309u:goto L6ae095;
case 7004315u:goto L6ae09b;
case 7004318u:goto L6ae09e;
case 7004324u:goto L6ae0a4;
case 7004327u:goto L6ae0a7;
case 7004332u:goto L6ae0ac;
case 7004335u:goto L6ae0af;
case 7004351u:goto L6ae0bf;
case 7004354u:goto L6ae0c2;
case 7004357u:goto L6ae0c5;
case 7004360u:goto L6ae0c8;
case 7004368u:goto L6ae0d0;
case 7004380u:goto L6ae0dc;
case 7004384u:goto L6ae0e0;
case 7004398u:goto L6ae0ee;
case 7004400u:goto L6ae0f0;
case 7004412u:goto L6ae0fc;
case 7004415u:goto L6ae0ff;
case 7004418u:goto L6ae102;
case 7004422u:goto L6ae106;
case 7004433u:goto L6ae111;
case 7004442u:goto L6ae11a;
case 7004444u:goto L6ae11c;
case 7004449u:goto L6ae121;
case 7004456u:goto L6ae128;
case 7004461u:goto L6ae12d;
case 7004466u:goto L6ae132;
case 7004494u:goto L6ae14e;
case 7004499u:goto L6ae153;
case 7004525u:goto L6ae16d;
case 7004530u:goto L6ae172;
case 7004536u:goto L6ae178;
case 7004545u:goto L6ae181;
case 7004549u:goto L6ae185;
case 7004555u:goto L6ae18b;
case 7004562u:goto L6ae192;
case 7004571u:goto L6ae19b;
case 7004579u:goto L6ae1a3;
case 7004589u:goto L6ae1ad;
case 7004596u:goto L6ae1b4;
case 7004609u:goto L6ae1c1;
case 7004616u:goto L6ae1c8;
case 7004623u:goto L6ae1cf;
case 7004627u:goto L6ae1d3;
case 7004647u:goto L6ae1e7;
case 7004649u:goto L6ae1e9;
case 7004663u:goto L6ae1f7;
case 7004671u:goto L6ae1ff;
case 7004685u:goto L6ae20d;
case 7004693u:goto L6ae215;
case 7004707u:goto L6ae223;
case 7004715u:goto L6ae22b;
case 7004721u:goto L6ae231;
case 7004723u:goto L6ae233;
case 7004725u:goto L6ae235;
case 7004733u:goto L6ae23d;
case 7004741u:goto L6ae245;
case 7004751u:goto L6ae24f;
case 7004757u:goto L6ae255;
case 7004759u:goto L6ae257;
case 7004778u:goto L6ae26a;
case 7004794u:goto L6ae27a;
case 7004817u:goto L6ae291;
case 7004830u:goto L6ae29e;
case 7004842u:goto L6ae2aa;
case 7004846u:goto L6ae2ae;
case 7004848u:goto L6ae2b0;
case 7004871u:goto L6ae2c7;
case 7004873u:goto L6ae2c9;
case 7004878u:goto L6ae2ce;
case 7004882u:goto L6ae2d2;
case 7004884u:goto L6ae2d4;
case 7004892u:goto L6ae2dc;
case 7004899u:goto L6ae2e3;
case 7004905u:goto L6ae2e9;
case 7004909u:goto L6ae2ed;
case 7004914u:goto L6ae2f2;
case 7004917u:goto L6ae2f5;
case 7004924u:goto L6ae2fc;
case 7004926u:goto L6ae2fe;
case 7004931u:goto L6ae303;
case 7004938u:goto L6ae30a;
case 7004939u:goto L6ae30b;
case 7004946u:goto L6ae312;
case 7004952u:goto L6ae318;
case 7004958u:goto L6ae31e;
case 7004965u:goto L6ae325;
case 7004969u:goto L6ae329;
case 7004980u:goto L6ae334;
case 7004989u:goto L6ae33d;
case 7004991u:goto L6ae33f;
case 7004996u:goto L6ae344;
case 7005001u:goto L6ae349;
case 7005008u:goto L6ae350;
case 7005013u:goto L6ae355;
case 7005019u:goto L6ae35b;
case 7005020u:goto L6ae35c;
case 7005028u:goto L6ae364;
case 7005032u:goto L6ae368;
case 7005036u:goto L6ae36c;
case 7005040u:goto L6ae370;
case 7005044u:goto L6ae374;
case 7005048u:goto L6ae378;
case 7005052u:goto L6ae37c;
case 7005054u:goto L6ae37e;
case 7005056u:goto L6ae380;
case 7005065u:goto L6ae389;
case 7005073u:goto L6ae391;
case 7005085u:goto L6ae39d;
case 7005091u:goto L6ae3a3;
case 7005093u:goto L6ae3a5;
case 7005100u:goto L6ae3ac;
case 7005156u:goto L6ae3e4;
case 7005165u:goto L6ae3ed;
case 7005172u:goto L6ae3f4;
case 7005178u:goto L6ae3fa;
case 7005179u:goto L6ae3fb;
case 7005185u:goto L6ae401;
case 7005194u:goto L6ae40a;
case 7005207u:goto L6ae417;
case 7005215u:goto L6ae41f;
case 7005223u:goto L6ae427;
case 7005235u:goto L6ae433;
case 7005270u:goto L6ae456;
case 7005275u:goto L6ae45b;
case 7005280u:goto L6ae460;
case 7005299u:goto L6ae473;
case 7005306u:goto L6ae47a;
case 7005329u:goto L6ae491;
case 7005365u:goto L6ae4b5;
case 7005370u:goto L6ae4ba;
case 7005375u:goto L6ae4bf;
case 7005394u:goto L6ae4d2;
case 7005401u:goto L6ae4d9;
case 7005439u:goto L6ae4ff;
case 7005446u:goto L6ae506;
case 7005480u:goto L6ae528;
case 7005483u:goto L6ae52b;
case 7005491u:goto L6ae533;
case 7005503u:goto L6ae53f;
case 7005507u:goto L6ae543;
case 7005541u:goto L6ae565;
case 7005546u:goto L6ae56a;
case 7005552u:goto L6ae570;
case 7005567u:goto L6ae57f;
case 7005572u:goto L6ae584;
case 7005583u:goto L6ae58f;
case 7005587u:goto L6ae593;
case 7005625u:goto L6ae5b9;
case 7005632u:goto L6ae5c0;
case 7005683u:goto L6ae5f3;
case 7005686u:goto L6ae5f6;
case 7005694u:goto L6ae5fe;
case 7005706u:goto L6ae60a;
case 7005710u:goto L6ae60e;
case 7005745u:goto L6ae631;
case 7005750u:goto L6ae636;
case 7005756u:goto L6ae63c;
case 7005771u:goto L6ae64b;
case 7005776u:goto L6ae650;
case 7005787u:goto L6ae65b;
case 7005791u:goto L6ae65f;
case 7005802u:goto L6ae66a;
case 7005814u:goto L6ae676;
case 7005853u:goto L6ae69d;
case 7005864u:goto L6ae6a8;
case 7005875u:goto L6ae6b3;
case 7005880u:goto L6ae6b8;
case 7005896u:goto L6ae6c8;
case 7005901u:goto L6ae6cd;
case 7005911u:goto L6ae6d7;
case 7005916u:goto L6ae6dc;
case 7005925u:goto L6ae6e5;
case 7005930u:goto L6ae6ea;
case 7005936u:goto L6ae6f0;
case 7005939u:goto L6ae6f3;
case 7005951u:goto L6ae6ff;
case 7005961u:goto L6ae709;
case 7005967u:goto L6ae70f;
case 7005975u:goto L6ae717;
case 7005982u:goto L6ae71e;
case 7005984u:goto L6ae720;
case 7005998u:goto L6ae72e;
case 7006005u:goto L6ae735;
case 7006008u:goto L6ae738;
case 7006012u:goto L6ae73c;
case 7006030u:goto L6ae74e;
case 7006039u:goto L6ae757;
case 7006047u:goto L6ae75f;
case 7006052u:goto L6ae764;
case 7006053u:goto L6ae765;
case 7006091u:goto L6ae78b;
case 7006111u:goto L6ae79f;
case 7006124u:goto L6ae7ac;
case 7006129u:goto L6ae7b1;
case 7006132u:goto L6ae7b4;
case 7006135u:goto L6ae7b7;
case 7006140u:goto L6ae7bc;
case 7006144u:goto L6ae7c0;
case 7006146u:goto L6ae7c2;
case 7006149u:goto L6ae7c5;
case 7006156u:goto L6ae7cc;
case 7006168u:goto L6ae7d8;
case 7006177u:goto L6ae7e1;
case 7006183u:goto L6ae7e7;
case 7006197u:goto L6ae7f5;
case 7006211u:goto L6ae803;
case 7006223u:goto L6ae80f;
case 7006240u:goto L6ae820;
case 7006275u:goto L6ae843;
case 7006279u:goto L6ae847;
case 7006298u:goto L6ae85a;
case 7006303u:goto L6ae85f;
case 7006309u:goto L6ae865;
case 7006316u:goto L6ae86c;
case 7006338u:goto L6ae882;
case 7006348u:goto L6ae88c;
case 7006352u:goto L6ae890;
case 7006357u:goto L6ae895;
case 7006362u:goto L6ae89a;
case 7006367u:goto L6ae89f;
case 7006372u:goto L6ae8a4;
case 7006377u:goto L6ae8a9;
case 7006382u:goto L6ae8ae;
case 7006387u:goto L6ae8b3;
case 7006396u:goto L6ae8bc;
case 7006403u:goto L6ae8c3;
case 7006433u:goto L6ae8e1;
case 7006448u:goto L6ae8f0;
case 7006457u:goto L6ae8f9;
case 7006466u:goto L6ae902;
case 7006470u:goto L6ae906;
case 7006493u:goto L6ae91d;
case 7006533u:goto L6ae945;
case 7006539u:goto L6ae94b;
case 7006546u:goto L6ae952;
case 7006556u:goto L6ae95c;
case 7006558u:goto L6ae95e;
case 7006559u:goto L6ae95f;
case 7006599u:goto L6ae987;
case 7006603u:goto L6ae98b;
case 7006608u:goto L6ae990;
case 7006617u:goto L6ae999;
case 7006618u:goto L6ae99a;
case 7006628u:goto L6ae9a4;
case 7006630u:goto L6ae9a6;
case 7006692u:goto L6ae9e4;
case 7006705u:goto L6ae9f1;
case 7006715u:goto L6ae9fb;
case 7006721u:goto L6aea01;
case 7006730u:goto L6aea0a;
case 7006734u:goto L6aea0e;
case 7006740u:goto L6aea14;
case 7006755u:goto L6aea23;
case 7006763u:goto L6aea2b;
case 7006767u:goto L6aea2f;
case 7006769u:goto L6aea31;
case 7006771u:goto L6aea33;
case 7006779u:goto L6aea3b;
case 7006790u:goto L6aea46;
case 7006795u:goto L6aea4b;
case 7006801u:goto L6aea51;
case 7006809u:goto L6aea59;
case 7006824u:goto L6aea68;
case 7006830u:goto L6aea6e;
case 7006837u:goto L6aea75;
case 7006843u:goto L6aea7b;
case 7006848u:goto L6aea80;
case 7006854u:goto L6aea86;
case 7006857u:goto L6aea89;
case 7006862u:goto L6aea8e;
case 7006865u:goto L6aea91;
case 7006870u:goto L6aea96;
case 7006883u:goto L6aeaa3;
case 7006903u:goto L6aeab7;
case 7006907u:goto L6aeabb;
case 7006914u:goto L6aeac2;
case 7006934u:goto L6aead6;
case 7006938u:goto L6aeada;
case 7006943u:goto L6aeadf;
case 7006954u:goto L6aeaea;
case 7006968u:goto L6aeaf8;
case 7006974u:goto L6aeafe;
case 7006982u:goto L6aeb06;
case 7006991u:goto L6aeb0f;
case 7007005u:goto L6aeb1d;
case 7007009u:goto L6aeb21;
case 7007017u:goto L6aeb29;
case 7007023u:goto L6aeb2f;
case 7007029u:goto L6aeb35;
case 7007034u:goto L6aeb3a;
case 7007042u:goto L6aeb42;
case 7007043u:goto L6aeb43;
case 7007046u:goto L6aeb46;
case 7007062u:goto L6aeb56;
case 7007072u:goto L6aeb60;
case 7007081u:goto L6aeb69;
case 7007121u:goto L6aeb91;
case 7007135u:goto L6aeb9f;
case 7007147u:goto L6aebab;
case 7007167u:goto L6aebbf;
case 7007173u:goto L6aebc5;
case 7007175u:goto L6aebc7;
case 7007181u:goto L6aebcd;
case 7007190u:goto L6aebd6;
case 7007192u:goto L6aebd8;
case 7007221u:goto L6aebf5;
case 7007239u:goto L6aec07;
case 7007251u:goto L6aec13;
case 7007256u:goto L6aec18;
case 7007266u:goto L6aec22;
case 7007268u:goto L6aec24;
case 7007271u:goto L6aec27;
case 7007280u:goto L6aec30;
case 7007286u:goto L6aec36;
case 7007288u:goto L6aec38;
case 7007306u:goto L6aec4a;
case 7007319u:goto L6aec57;
case 7007325u:goto L6aec5d;
case 7007332u:goto L6aec64;
case 7007334u:goto L6aec66;
case 7007352u:goto L6aec78;
case 7007364u:goto L6aec84;
case 7007374u:goto L6aec8e;
case 7007378u:goto L6aec92;
case 7007385u:goto L6aec99;
case 7007392u:goto L6aeca0;
case 7007394u:goto L6aeca2;
case 7007399u:goto L6aeca7;
case 7007404u:goto L6aecac;
case 7007405u:goto L6aecad;
case 7007411u:goto L6aecb3;
case 7007413u:goto L6aecb5;
case 7007419u:goto L6aecbb;
case 7007435u:goto L6aeccb;
case 7007436u:goto L6aeccc;
case 7007446u:goto L6aecd6;
case 7007453u:goto L6aecdd;
case 7007460u:goto L6aece4;
case 7007462u:goto L6aece6;
case 7007477u:goto L6aecf5;
case 7007481u:goto L6aecf9;
case 7007484u:goto L6aecfc;
case 7007501u:goto L6aed0d;
case 7007510u:goto L6aed16;
case 7007526u:goto L6aed26;
case 7007535u:goto L6aed2f;
case 7007543u:goto L6aed37;
case 7007548u:goto L6aed3c;
case 7007567u:goto L6aed4f;
case 7007571u:goto L6aed53;
case 7007578u:goto L6aed5a;
case 7007584u:goto L6aed60;
case 7007595u:goto L6aed6b;
case 7007598u:goto L6aed6e;
case 7007600u:goto L6aed70;
case 7007611u:goto L6aed7b;
case 7007614u:goto L6aed7e;
case 7007625u:goto L6aed89;
case 7007628u:goto L6aed8c;
case 7007650u:goto L6aeda2;
case 7007656u:goto L6aeda8;
case 7007661u:goto L6aedad;
case 7007663u:goto L6aedaf;
case 7007676u:goto L6aedbc;
case 7007685u:goto L6aedc5;
case 7007692u:goto L6aedcc;
case 7007699u:goto L6aedd3;
case 7007704u:goto L6aedd8;
case 7007709u:goto L6aeddd;
case 7007714u:goto L6aede2;
case 7007716u:goto L6aede4;
case 7007724u:goto L6aedec;
case 7007729u:goto L6aedf1;
case 7007733u:goto L6aedf5;
case 7007739u:goto L6aedfb;
case 7007769u:goto L6aee19;
case 7007779u:goto L6aee23;
case 7007785u:goto L6aee29;
case 7007791u:goto L6aee2f;
case 7007815u:goto L6aee47;
case 7007834u:goto L6aee5a;
case 7007839u:goto L6aee5f;
case 7007844u:goto L6aee64;
case 7007856u:goto L6aee70;
case 7007865u:goto L6aee79;
case 7007875u:goto L6aee83;
case 7007878u:goto L6aee86;
case 7007886u:goto L6aee8e;
case 7007889u:goto L6aee91;
case 7007898u:goto L6aee9a;
case 7007904u:goto L6aeea0;
case 7007909u:goto L6aeea5;
case 7007915u:goto L6aeeab;
case 7007925u:goto L6aeeb5;
case 7007931u:goto L6aeebb;
case 7007941u:goto L6aeec5;
case 7007944u:goto L6aeec8;
case 7007953u:goto L6aeed1;
case 7007958u:goto L6aeed6;
case 7007970u:goto L6aeee2;
case 7007973u:goto L6aeee5;
case 7007979u:goto L6aeeeb;
case 7007986u:goto L6aeef2;
case 7007988u:goto L6aeef4;
case 7007993u:goto L6aeef9;
case 7008040u:goto L6aef28;
case 7008049u:goto L6aef31;
case 7008054u:goto L6aef36;
case 7008066u:goto L6aef42;
case 7008073u:goto L6aef49;
case 7008080u:goto L6aef50;
case 7008088u:goto L6aef58;
case 7008093u:goto L6aef5d;
case 7008113u:goto L6aef71;
case 7008148u:goto L6aef94;
case 7008155u:goto L6aef9b;
case 7008159u:goto L6aef9f;
case 7008181u:goto L6aefb5;
case 7008184u:goto L6aefb8;
case 7008197u:goto L6aefc5;
case 7008199u:goto L6aefc7;
case 7008224u:goto L6aefe0;
case 7008229u:goto L6aefe5;
case 7008264u:goto L6af008;
case 7008269u:goto L6af00d;
case 7008272u:goto L6af010;
case 7008279u:goto L6af017;
case 7008284u:goto L6af01c;
case 7008286u:goto L6af01e;
case 7008299u:goto L6af02b;
case 7008308u:goto L6af034;
case 7008315u:goto L6af03b;
case 7008322u:goto L6af042;
case 7008327u:goto L6af047;
case 7008341u:goto L6af055;
case 7008346u:goto L6af05a;
case 7008350u:goto L6af05e;
case 7008384u:goto L6af080;
case 7008392u:goto L6af088;
case 7008400u:goto L6af090;
case 7008404u:goto L6af094;
case 7008407u:goto L6af097;
case 7008423u:goto L6af0a7;
case 7008430u:goto L6af0ae;
case 7008443u:goto L6af0bb;
case 7008455u:goto L6af0c7;
case 7008460u:goto L6af0cc;
case 7008464u:goto L6af0d0;
case 7008492u:goto L6af0ec;
case 7008502u:goto L6af0f6;
case 7008528u:goto L6af110;
case 7008539u:goto L6af11b;
case 7008543u:goto L6af11f;
case 7008591u:goto L6af14f;
case 7008610u:goto L6af162;
case 7008615u:goto L6af167;
case 7008624u:goto L6af170;
case 7008628u:goto L6af174;
case 7008639u:goto L6af17f;
case 7008643u:goto L6af183;
case 7008658u:goto L6af192;
case 7008674u:goto L6af1a2;
case 7008682u:goto L6af1aa;
case 7008692u:goto L6af1b4;
case 7008698u:goto L6af1ba;
case 7008724u:goto L6af1d4;
case 7008737u:goto L6af1e1;
case 7008739u:goto L6af1e3;
case 7008775u:goto L6af207;
case 7008782u:goto L6af20e;
case 7008808u:goto L6af228;
case 7008814u:goto L6af22e;
case 7008817u:goto L6af231;
case 7008824u:goto L6af238;
case 7008829u:goto L6af23d;
case 7008835u:goto L6af243;
case 7008840u:goto L6af248;
case 7008847u:goto L6af24f;
case 7008854u:goto L6af256;
case 7008860u:goto L6af25c;
case 7008863u:goto L6af25f;
case 7008869u:goto L6af265;
case 7008880u:goto L6af270;
case 7008886u:goto L6af276;
case 7008894u:goto L6af27e;
case 7008896u:goto L6af280;
case 7008924u:goto L6af29c;
case 7008942u:goto L6af2ae;
case 7008944u:goto L6af2b0;
case 7008948u:goto L6af2b4;
case 7008954u:goto L6af2ba;
case 7008964u:goto L6af2c4;
case 7008973u:goto L6af2cd;
case 7008980u:goto L6af2d4;
case 7008984u:goto L6af2d8;
case 7008993u:goto L6af2e1;
case 7009009u:goto L6af2f1;
case 7009013u:goto L6af2f5;
case 7009015u:goto L6af2f7;
case 7009020u:goto L6af2fc;
case 7009031u:goto L6af307;
case 7009043u:goto L6af313;
case 7009047u:goto L6af317;
case 7009051u:goto L6af31b;
case 7009053u:goto L6af31d;
case 7009058u:goto L6af322;
case 7009069u:goto L6af32d;
case 7009082u:goto L6af33a;
case 7009090u:goto L6af342;
case 7009096u:goto L6af348;
case 7009103u:goto L6af34f;
case 7009105u:goto L6af351;
case 7009106u:goto L6af352;
case 7009110u:goto L6af356;
case 7009138u:goto L6af372;
case 7009142u:goto L6af376;
case 7009147u:goto L6af37b;
case 7009164u:goto L6af38c;
case 7009173u:goto L6af395;
case 7009180u:goto L6af39c;
case 7009187u:goto L6af3a3;
case 7009193u:goto L6af3a9;
case 7009199u:goto L6af3af;
case 7009204u:goto L6af3b4;
case 7009223u:goto L6af3c7;
case 7009230u:goto L6af3ce;
case 7009236u:goto L6af3d4;
case 7009246u:goto L6af3de;
case 7009253u:goto L6af3e5;
case 7009259u:goto L6af3eb;
case 7009261u:goto L6af3ed;
case 7009267u:goto L6af3f3;
case 7009274u:goto L6af3fa;
case 7009297u:goto L6af411;
case 7009305u:goto L6af419;
case 7009310u:goto L6af41e;
case 7009313u:goto L6af421;
case 7009323u:goto L6af42b;
case 7009332u:goto L6af434;
case 7009335u:goto L6af437;
case 7009341u:goto L6af43d;
case 7009348u:goto L6af444;
case 7009350u:goto L6af446;
case 7009355u:goto L6af44b;
case 7009402u:goto L6af47a;
case 7009411u:goto L6af483;
case 7009416u:goto L6af488;
case 7009428u:goto L6af494;
case 7009435u:goto L6af49b;
case 7009442u:goto L6af4a2;
case 7009447u:goto L6af4a7;
case 7009451u:goto L6af4ab;
case 7009462u:goto L6af4b6;
case 7009493u:goto L6af4d5;
case 7009500u:goto L6af4dc;
case 7009504u:goto L6af4e0;
case 7009522u:goto L6af4f2;
case 7009525u:goto L6af4f5;
case 7009538u:goto L6af502;
case 7009540u:goto L6af504;
case 7009587u:goto L6af533;
case 7009596u:goto L6af53c;
case 7009601u:goto L6af541;
case 7009613u:goto L6af54d;
case 7009623u:goto L6af557;
case 7009630u:goto L6af55e;
case 7009654u:goto L6af576;
case 7009658u:goto L6af57a;
case 7009660u:goto L6af57c;
case 7009674u:goto L6af58a;
case 7009681u:goto L6af591;
case 7009685u:goto L6af595;
case 7009700u:goto L6af5a4;
case 7009705u:goto L6af5a9;
case 7009709u:goto L6af5ad;
case 7009716u:goto L6af5b4;
case 7009719u:goto L6af5b7;
case 7009740u:goto L6af5cc;
case 7009745u:goto L6af5d1;
case 7009770u:goto L6af5ea;
case 7009773u:goto L6af5ed;
case 7009786u:goto L6af5fa;
case 7009788u:goto L6af5fc;
case 7009799u:goto L6af607;
case 7009804u:goto L6af60c;
case 7009809u:goto L6af611;
case 7009829u:goto L6af625;
case 7009834u:goto L6af62a;
case 7009839u:goto L6af62f;
case 7009844u:goto L6af634;
case 7009867u:goto L6af64b;
case 7009869u:goto L6af64d;
case 7009892u:goto L6af664;
case 7009894u:goto L6af666;
case 7009917u:goto L6af67d;
case 7009922u:goto L6af682;
case 7009950u:goto L6af69e;
case 7009955u:goto L6af6a3;
case 7009974u:goto L6af6b6;
case 7009981u:goto L6af6bd;
case 7009991u:goto L6af6c7;
case 7009994u:goto L6af6ca;
case 7009996u:goto L6af6cc;
case 7010047u:goto L6af6ff;
case 7010052u:goto L6af704;
case 7010056u:goto L6af708;
case 7010067u:goto L6af713;
case 7010071u:goto L6af717;
case 7010083u:goto L6af723;
case 7010087u:goto L6af727;
case 7010091u:goto L6af72b;
case 7010092u:goto L6af72c;
default:goto out_flags;}
L6ab85b:steps+=2;
r0=7724072u;
{pc=LD(u32,4,r4,6994016u);r4+=4;goto out;}
L6ab861:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6994017u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994021u);r4=p;}
r6=LD(u32,4,(8u+r5),6994022u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r5),6994027u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6994030u);r4=p;}
if(!zf)goto L6ab881;
L6ab871:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab885;
L6ab875:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6994037u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab88c;
L6ab87a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ab87c:steps+=5;
{u32 x=LD(u32,4,r4,6994044u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6994045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6994046u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6994047u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6994048u);r4+=4;goto out;}
L6ab881:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab88c;
L6ab885:steps+=3;
r7=LD(u32,4,(12u+r5),6994053u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ab8a7;
L6ab88c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994065u,6994060u);r4=p;pc=t;goto out;}
L6ab891:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6994065u);r4=p;}
{u32 x=LD(u32,4,r4,6994067u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6994068u);
L6ab896:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994071u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994074u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6994080u,6994075u);r4=p;pc=t;goto out;}
L6ab8a0:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{if(steps>=X->end){pc=6994044u;goto out_flags;}goto L6ab87c;}
L6ab8a7:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6994087u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab8b0;
L6ab8ac:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),6994092u);
{if(steps>=X->end){pc=6994042u;goto out_flags;}goto L6ab87a;}
L6ab8b0:steps+=3;
r2=LD(u32,4,(16u+r5),6994096u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab8bb;
L6ab8b7:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),6994103u);
{if(steps>=X->end){pc=6994060u;goto out_flags;}goto L6ab88c;}
L6ab8bb:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6994107u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf)goto L6ab8d2;
L6ab8c3:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6994115u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6994117u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab8eb;
L6ab8cd:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6994115u;goto out_flags;}goto L6ab8c3;}
L6ab8d0:steps+=1;
goto L6ab8eb;
L6ab8d2:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6994130u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6994132u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab8e4;
L6ab8dc:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6ab8e4;
L6ab8df:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6994143u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,6994143u);}
if(!zf){if(steps>=X->end){pc=6994130u;goto out_flags;}goto L6ab8d2;}
L6ab8e4:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6994148u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab8eb;
L6ab8e9:steps+=1;
ST(u8,1,(0u+r0),((r3>>0)&255u),6994153u);
L6ab8eb:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6994042u;goto out_flags;}goto L6ab87a;}
L6ab8ef:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6994159u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab904;
L6ab8f5:steps+=5;
r0=LD(u32,4,(12u+r5),6994165u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6994168u);r4=p;}
ST(u8,1,(4294967295u+r6+(r0<<0)),((r3>>0)&255u),6994170u);
{u32 x=LD(u32,4,r4,6994174u);r4+=4;r0=x;}
{if(steps>=X->end){pc=6994044u;goto out_flags;}goto L6ab87c;}
L6ab904:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),6994180u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994187u,6994182u);r4=p;pc=t;goto out;}
L6ab90b:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6994187u);r4=p;}
{u32 x=LD(u32,4,r4,6994189u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,6994190u);
r6=r1;
{if(steps>=X->end){pc=6994070u;goto out_flags;}goto L6ab896;}
L6ab920:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6994208u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994215u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6994216u),p=r4-4;ST(u32,4,p,x,6994216u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(4294967276u+r5);
ST(u32,4,(4294967292u+r5),r3,6994224u);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6994232u,6994227u);r4=p;pc=t;goto out;}
L6ab938:steps+=3;
r6=LD(u32,4,(4294967280u+r5),6994232u);
{u32 x=LD(u32,4,(8u+r6),6994235u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab95f;
L6ab940:steps+=3;
{u32 x=LD(u32,4,(12u+r5),6994240u),p=r4-4;ST(u32,4,p,x,6994240u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6994243u),p=r4-4;ST(u32,4,p,x,6994243u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,6994251u,6994246u);r4=p;pc=t;goto out;}
L6ab94b:steps+=4;
{u32 x=LD(u8,1,(4294967288u+r5),6994251u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6994254u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6994255u);r4+=4;r1=x;}
if(zf)goto L6ab9dc;
L6ab956:steps+=3;
r1=LD(u32,4,(4294967284u+r5),6994262u);
{u32 x=LD(u32,4,(112u+r1),6994265u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6994265u);}
goto L6ab9dc;
L6ab95f:steps+=3;
r1=LD(u32,4,(8u+r5),6994271u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab98e;
L6ab966:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994283u,6994278u);r4=p;pc=t;goto out;}
L6ab96b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994284u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994285u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994286u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994287u);r4=p;}
ST(u32,4,(0u+r0),22u,6994288u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6994299u,6994294u);r4=p;pc=t;goto out;}
L6ab97b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),6994302u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab98a;
L6ab983:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6994307u);
{u32 x=LD(u32,4,(112u+r0),6994310u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6994310u);}
L6ab98a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ab9dc;
L6ab98e:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6994318u);r4=p;}
L6ab98f:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6994319u)))<<0)&255u);
r0=((r2>>0)&255u);
r7=((r0>>0)&255u);
{u32 x=LD(u8,1,(29u+r7+(r6<<0)),6994327u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab9bf;
L6ab99e:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6994335u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab9ba;
L6ab9a5:steps+=5;
r7=((r2>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),6994349u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab9c7;
L6ab9b2:steps+=3;
r0=(4294967295u+r1);
ST(u32,4,(4294967292u+r5),r0,6994357u);
goto L6ab9c7;
L6ab9ba:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6994362u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6ab9c2;
L6ab9bf:steps+=1;
{u32 x=LD(u32,4,(12u+r5),6994367u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6ab9c2:steps+=1;
if(!zf)goto L6ab9c7;
L6ab9c4:steps+=1;
ST(u32,4,(4294967292u+r5),r1,6994372u);
L6ab9c7:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6994319u;goto out_flags;}goto L6ab98f;}
L6ab9cc:steps+=3;
{u32 x=LD(u8,1,(4294967288u+r5),6994380u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6994383u);r4+=4;r7=x;}
if(zf)goto L6ab9d9;
L6ab9d2:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6994386u);
{u32 x=LD(u32,4,(112u+r0),6994389u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6994389u);}
L6ab9d9:steps+=1;
r0=LD(u32,4,(4294967292u+r5),6994393u);
L6ab9dc:steps+=4;
{u32 x=LD(u32,4,r4,6994396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6994397u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6994398u);r4+=4;
{pc=LD(u32,4,r4,6994399u);r4+=4;goto out;}
L6ab9e0:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994400u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6994402u),p=r4-4;ST(u32,4,p,x,6994402u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6994406u),p=r4-4;ST(u32,4,p,x,6994406u);r4=p;}
{u32 t=6994208u,p=r4-4;ST(u32,4,p,6994415u,6994410u);r4=p;pc=t;goto out;}
L6ab9ef:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6994418u);r4+=4;goto out;}
L6ab9f3:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6994419u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994422u);r4=p;}
r6=LD(u32,4,(8u+r5),6994423u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6994426u);r4=p;}
r1=(r1&4294967040u)|((((u32)(59u))<<0)&255u);
goto L6aba00;
L6ab9ff:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aba00:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6994432u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6994431u;goto out_flags;}goto L6ab9ff;}
L6aba04:steps+=3;
{u32 x=LD(u32,4,(16u+r5),6994436u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6994436u);}
ST(u32,4,(8u+r5),r6,6994439u);
if(!zf)goto L6aba1c;
L6aba0c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994449u,6994444u);r4=p;pc=t;goto out;}
L6aba11:steps+=3;
r7=LD(u32,4,(12u+r5),6994449u);
ST(u32,4,(0u+r0),34u,6994452u);
goto L6aba74;
L6aba1c:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6994460u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(12u+r5),6994464u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994467u);r4=p;}
if(zf)goto L6aba6f;
L6aba26:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6994470u);r4=p;}
{u32 x=LD(u32,4,r4,6994472u);r4+=4;r3=x;}
L6aba29:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aba6e;
L6aba2d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aba46;
L6aba31:steps+=5;
ST(u8,1,(0u+r7),((r0>>0)&255u),6994481u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r5),6994485u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6994485u);}
if(!zf)goto L6aba66;
L6aba3a:steps+=2;
ST(u32,4,(8u+r5),r6,6994490u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994498u,6994493u);r4=p;pc=t;goto out;}
L6aba42:steps+=2;
ST(u32,4,(0u+r0),r3,6994498u);
goto L6aba73;
L6aba46:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6994503u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aba6f;
L6aba4d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aba60;
L6aba51:steps+=5;
ST(u8,1,(0u+r7),((r0>>0)&255u),6994513u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r5),6994517u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6994517u);}
if(zf){if(steps>=X->end){pc=6994490u;goto out_flags;}goto L6aba3a;}
L6aba5a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6994522u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6994509u;goto out_flags;}goto L6aba4d;}
L6aba60:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6994528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aba6f;
L6aba65:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aba66:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6994534u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6994473u;goto out_flags;}goto L6aba29;}
L6aba6c:steps+=1;
goto L6aba6f;
L6aba6e:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aba6f:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6994543u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6994542u;goto out_flags;}goto L6aba6e;}
L6aba73:steps+=1;
{u32 x=LD(u32,4,r4,6994547u);r4+=4;r3=x;}
L6aba74:steps+=10;
r0=LD(u32,4,(8u+r5),6994548u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r7),0u,6994555u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6994560u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6994563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6994564u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6994565u);r4+=4;goto out;}
L6aba86:steps+=7;
r0=LD(u32,4,(4u+r4),6994566u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994570u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6994576u);r4=p;}
if(zf)goto L6aba9b;
L6aba93:steps+=3;
r7=LD(u32,4,(20u+r4),6994579u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6abab6;
L6aba9b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994592u,6994587u);r4=p;pc=t;goto out;}
L6abaa0:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6994592u);r4=p;}
{u32 x=LD(u32,4,r4,6994594u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6994595u);
L6abaa5:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994599u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994601u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6994607u,6994602u);r4=p;pc=t;goto out;}
L6abaaf:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6abaf3;
L6abab6:steps+=3;
r6=LD(u32,4,(24u+r4),6994614u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abac2;
L6ababe:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),6994622u);
{if(steps>=X->end){pc=6994587u;goto out_flags;}goto L6aba9b;}
L6abac2:steps+=1;
r2=r0;
L6abac4:steps+=2;
{u32 x=LD(u8,1,(0u+r2),6994628u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abacc;
L6abac8:steps+=3;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6994628u;goto out_flags;}goto L6abac4;}
L6abacc:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6994622u;goto out_flags;}goto L6ababe;}
L6abad0:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6994640u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6994642u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abadd;
L6abada:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6994640u;goto out_flags;}goto L6abad0;}
L6abadd:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abaf1;
L6abae1:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),6994657u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994664u,6994659u);r4=p;pc=t;goto out;}
L6abae8:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6994664u);r4=p;}
{u32 x=LD(u32,4,r4,6994666u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,6994667u);
r6=r1;
{if(steps>=X->end){pc=6994597u;goto out_flags;}goto L6abaa5;}
L6abaf1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6abaf3:steps+=4;
{u32 x=LD(u32,4,r4,6994675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6994676u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6994677u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6994678u);r4+=4;goto out;}
L6abaf7:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6994679u);r4=p;}
{u32 x=7555784u,p=r4-4;ST(u32,4,p,x,6994681u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6994691u,6994686u);r4=p;pc=t;goto out;}
L6abb03:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6994693u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r5),6994698u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abb3d;
L6abb16:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6994715u,6994710u);r4=p;pc=t;goto out;}
L6abb1b:steps+=2;
ST(u32,4,(0u+r0),r3,6994715u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994722u,6994717u);r4=p;pc=t;goto out;}
L6abb22:steps+=7;
ST(u32,4,(0u+r0),22u,6994722u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994729u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994730u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994731u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994732u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6994738u,6994733u);r4=p;pc=t;goto out;}
L6abb32:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6abb35:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6abda7;
L6abb3d:steps+=9;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,6994752u);
ST(u32,4,(0u+r0),r6,6994755u);
r0=LD(u32,4,(16u+r5),6994757u);
{u32 x=r0,y=(4294918015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6abb7a;
L6abb54:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6994777u,6994772u);r4=p;pc=t;goto out;}
L6abb59:steps+=2;
ST(u32,4,(0u+r0),r3,6994777u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6994784u,6994779u);r4=p;pc=t;goto out;}
L6abb60:steps+=7;
ST(u32,4,(0u+r0),22u,6994784u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994794u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6994800u,6994795u);r4=p;pc=t;goto out;}
L6abb70:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6abb73:steps+=2;
r0=r6;
goto L6abda7;
L6abb7a:steps+=9;
r1=LD(u32,4,(16u+r5),6994810u);
r0=49152u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6994772u;goto out_flags;}goto L6abb54;}
L6abb91:steps+=16;
ST(u32,4,(4294967236u+r5),12u,6994833u);
ST(u32,4,(4294967240u+r5),r3,6994840u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),6994843u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967244u+r5),r0,6994853u);
{u32 x=LD(u32,4,(12u+r5),6994856u),p=r4-4;ST(u32,4,p,x,6994856u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6994862u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6994866u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6994870u);r4=p;}
{u32 t=LD(u32,4,(7229704u),6994871u),p=r4-4;ST(u32,4,p,6994877u,6994871u);r4=p;pc=t;goto out;}
L6abbbd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abbd0;
L6abbc1:steps+=1;
{u32 t=LD(u32,4,(7229648u),6994881u),p=r4-4;ST(u32,4,p,6994887u,6994881u);r4=p;pc=t;goto out;}
L6abbc7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6994887u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6994893u,6994888u);r4=p;pc=t;goto out;}
L6abbcd:steps+=2;
{u32 x=LD(u32,4,r4,6994893u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6994803u;goto out_flags;}goto L6abb73;}
L6abbd0:steps+=1;
{u32 t=6921218u,p=r4-4;ST(u32,4,p,6994901u,6994896u);r4=p;pc=t;goto out;}
L6abbd5:steps+=4;
r7=r0;
ST(u32,4,(4294967264u+r5),r7,6994903u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abd67;
L6abbe2:steps+=16;
ST(u32,4,(4294967292u+r5),r3,6994914u);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(8198272u+(r0<<2));
r0=r7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r1),6994935u);
ST(u8,1,(4u+r2+(r0<<0)),137u,6994937u);
r2=LD(u32,4,(0u+r1),6994942u);
r2=(36u+r2+(r0<<0));
{u32 x=LD(u8,1,(0u+r2),6994948u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,6994948u);}
r1=LD(u32,4,(0u+r1),6994951u);
r0=(36u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),6994957u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6994957u);}
ST(u32,4,(4294967292u+r5),4294967294u,6994960u);
{u32 t=6995248u,p=r4-4;ST(u32,4,p,6994972u,6994967u);r4=p;pc=t;goto out;}
L6abc1c:steps+=1;
{u32 t=6921218u,p=r4-4;ST(u32,4,p,6994977u,6994972u);r4=p;pc=t;goto out;}
L6abc21:steps+=4;
r6=r0;
ST(u32,4,(4294967256u+r5),r6,6994979u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abd4d;
L6abc2f:steps+=17;
ST(u32,4,(4294967260u+r5),r3,6994991u);
ST(u32,4,(4294967292u+r5),1u,6994994u);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(8198272u+(r0<<2));
r0=r6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r1),6995019u);
ST(u8,1,(4u+r0+(r2<<0)),137u,6995021u);
r2=LD(u32,4,(0u+r1),6995026u);
r2=(36u+r0+(r2<<0));
{u32 x=LD(u8,1,(0u+r2),6995032u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,6995032u);}
r1=LD(u32,4,(0u+r1),6995035u);
r0=(36u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),6995041u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6995041u);}
ST(u32,4,(4294967292u+r5),4294967294u,6995044u);
{u32 t=6995264u,p=r4-4;ST(u32,4,p,6995056u,6995051u);r4=p;pc=t;goto out;}
L6abc70:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995059u);r4=p;}
{u32 t=7024767u,p=r4-4;ST(u32,4,p,6995065u,6995060u);r4=p;pc=t;goto out;}
L6abc79:steps+=3;
{u32 x=LD(u32,4,r4,6995065u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abc8b;
L6abc7e:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995071u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995074u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6995080u,6995075u);r4=p;pc=t;goto out;}
L6abc88:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6abc8b:steps+=3;
r0=32768u;
{u32 x=LD(u32,4,(16u+r5),6995088u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abca2;
L6abc95:steps+=2;
{u32 x=LD(u16,2,(16u+r5),6995093u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abcd8;
L6abc9d:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6995101u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abcd8;
L6abca2:steps+=16;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6995119u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),6995130u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6995130u);}
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6995146u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),6995157u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6995157u);}
L6abcd8:steps+=2;
{u32 x=LD(u8,1,(16u+r5),6995160u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abd14;
L6abcde:steps+=16;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6995179u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),6995190u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6995190u);}
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6995206u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),6995217u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6995217u);}
L6abd14:steps+=3;
{u32 x=LD(u32,4,(4294967252u+r5),6995220u),p=r4-4;ST(u32,4,p,x,6995220u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6995223u);r4=p;}
{u32 t=6920657u,p=r4-4;ST(u32,4,p,6995229u,6995224u);r4=p;pc=t;goto out;}
L6abd1d:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6995229u),p=r4-4;ST(u32,4,p,x,6995229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6995232u);r4=p;}
{u32 t=6920657u,p=r4-4;ST(u32,4,p,6995238u,6995233u);r4=p;pc=t;goto out;}
L6abd26:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6abd71;
L6abd2b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(4294967264u+r5),6995245u);
L6abd30:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6995248u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,6995254u,6995249u);r4=p;pc=t;goto out;}
L6abd36:steps+=2;
{u32 x=LD(u32,4,r4,6995254u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6995255u);r4+=4;goto out;}
L6abd38:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(4294967264u+r5),6995258u);
r6=LD(u32,4,(4294967256u+r5),6995261u);
L6abd40:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abd4c;
L6abd45:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6995269u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,6995275u,6995270u);r4=p;pc=t;goto out;}
L6abd4b:steps+=1;
{u32 x=LD(u32,4,r4,6995275u);r4+=4;r1=x;}
L6abd4c:steps+=1;
{pc=LD(u32,4,r4,6995276u);r4+=4;goto out;}
L6abd4d:steps+=8;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6995290u);
ST(u8,1,(4u+r0+(r1<<0)),((r3>>0)&255u),6995297u);
goto L6abd6a;
L6abd67:steps+=1;
r6=LD(u32,4,(4294967256u+r5),6995303u);
L6abd6a:steps+=1;
ST(u32,4,(4294967268u+r5),1u,6995306u);
L6abd71:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6995313u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abd9d;
L6abd76:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6995323u,6995318u);r4=p;pc=t;goto out;}
L6abd7b:steps+=4;
ST(u32,4,(0u+r0),24u,6995323u);
{u32 x=LD(u32,4,(4294967252u+r5),6995329u),p=r4-4;ST(u32,4,p,x,6995329u);r4=p;}
r6=LD(u32,4,(7229592u),6995332u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6995340u,6995338u);r4=p;pc=t;goto out;}
L6abd8c:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6995340u),p=r4-4;ST(u32,4,p,x,6995340u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6995345u,6995343u);r4=p;pc=t;goto out;}
L6abd91:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6995350u,6995345u);r4=p;pc=t;goto out;}
L6abd96:steps+=2;
ST(u32,4,(0u+r0),r3,6995350u);
{if(steps>=X->end){pc=6994741u;goto out_flags;}goto L6abb35;}
L6abd9d:steps+=4;
r0=LD(u32,4,(8u+r5),6995357u);
ST(u32,4,(0u+r0),r7,6995360u);
ST(u32,4,(4u+r0),r6,6995362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6abda7:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6995372u,6995367u);r4=p;pc=t;goto out;}
L6abdac:steps+=1;
{pc=LD(u32,4,r4,6995372u);r4+=4;goto out;}
L6abdad:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6995373u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995376u);r4=p;}
r3=LD(u32,4,(12u+r5),6995377u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abe2b;
L6abdb9:steps+=2;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abe2b;
L6abdbe:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6995390u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6995391u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995393u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6995394u),p=r4-4;ST(u32,4,p,6995400u,6995394u);r4=p;pc=t;goto out;}
L6abdc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abddf;
L6abdcc:steps+=4;
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995408u);r4=p;}
{u32 t=LD(u32,4,(7229700u),6995409u),p=r4-4;ST(u32,4,p,6995415u,6995409u);r4=p;pc=t;goto out;}
L6abdd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abddf;
L6abddb:steps+=2;
r6=r3;
goto L6abe13;
L6abddf:steps+=2;
r6=LD(u32,4,(7229648u),6995423u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6995431u,6995429u);r4=p;pc=t;goto out;}
L6abde7:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abe04;
L6abdec:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6995441u,6995436u);r4=p;pc=t;goto out;}
L6abdf1:steps+=2;
ST(u32,4,(0u+r0),10u,6995441u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6995452u,6995447u);r4=p;pc=t;goto out;}
L6abdfc:steps+=2;
ST(u32,4,(0u+r0),6u,6995452u);
goto L6abe0d;
L6abe04:steps+=1;
{u32 t=r6,p=r4-4;ST(u32,4,p,6995462u,6995460u);r4=p;pc=t;goto out;}
L6abe06:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995462u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6995468u,6995463u);r4=p;pc=t;goto out;}
L6abe0c:steps+=1;
{u32 x=LD(u32,4,r4,6995468u);r4+=4;r1=x;}
L6abe0d:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,6995472u);
L6abe13:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995475u);r4=p;}
{u32 t=LD(u32,4,(7229592u),6995476u),p=r4-4;ST(u32,4,p,6995482u,6995476u);r4=p;pc=t;goto out;}
L6abe1a:steps+=3;
r0=LD(u32,4,(8u+r5),6995482u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abe26;
L6abe21:steps+=2;
r1=LD(u32,4,(12u+r5),6995489u);
ST(u32,4,(0u+r0),r1,6995492u);
L6abe26:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6995496u);r4+=4;r6=x;}
goto L6abe39;
L6abe2b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6995504u,6995499u);r4=p;pc=t;goto out;}
L6abe30:steps+=2;
ST(u32,4,(0u+r0),10u,6995504u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6abe39:steps+=3;
{u32 x=LD(u32,4,r4,6995513u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6995514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6995515u);r4+=4;goto out;}
L6abe3c:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6995516u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995522u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6995523u),p=r4-4;ST(u32,4,p,x,6995523u);r4=p;}
r1=(4294967272u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6995534u,6995529u);r4=p;pc=t;goto out;}
L6abe4e:steps+=3;
r3=LD(u32,4,(8u+r5),6995534u);
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6abeba;
L6abe59:steps+=8;
r0=r3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=((r0>>0)&255u);
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),6995553u);
r0=LD(u32,4,(4294967276u+r5),6995556u);
ST(u8,1,(4294967293u+r5),((r3>>0)&255u),6995559u);
{u32 x=LD(u8,1,(29u+r1+(r0<<0)),6995562u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abe82;
L6abe71:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),6995569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abe7e;
L6abe77:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6995575u);
{u32 x=LD(u32,4,(112u+r0),6995578u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6995578u);}
L6abe7e:steps+=2;
r0=r3;
goto L6abedd;
L6abe82:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6995586u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6995588u),p=r4-4;ST(u32,4,p,x,6995588u);r4=p;}
r1=(4294967288u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6995594u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6995596u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6995597u);r4=p;}
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6995602u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6995603u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),6995608u),p=r4-4;ST(u32,4,p,x,6995608u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995614u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6995620u,6995615u);r4=p;pc=t;goto out;}
L6abea4:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6995569u;goto out_flags;}goto L6abe71;}
L6abeab:steps+=5;
r0=LD(u8,1,(4294967288u+r5),6995627u);
r1=LD(u8,1,(4294967289u+r5),6995631u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6abed0;
L6abeba:steps+=4;
r0=LD(u32,4,(4294967276u+r5),6995642u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(29u+r0),6995647u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abece;
L6abec5:steps+=2;
r0=LD(u8,1,(285u+r0),6995653u);
goto L6abed0;
L6abece:steps+=1;
r0=r3;
L6abed0:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),6995664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abedd;
L6abed6:steps+=2;
r1=LD(u32,4,(4294967280u+r5),6995670u);
{u32 x=LD(u32,4,(112u+r1),6995673u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6995673u);}
L6abedd:steps+=3;
{u32 x=LD(u32,4,r4,6995677u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6995678u);r4+=4;
{pc=LD(u32,4,r4,6995679u);r4+=4;goto out;}
L6abee0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6995680u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6995682u),p=r4-4;ST(u32,4,p,x,6995682u);r4=p;}
{u32 t=6995516u,p=r4-4;ST(u32,4,p,6995691u,6995686u);r4=p;pc=t;goto out;}
L6abeeb:steps+=3;
{u32 x=LD(u32,4,r4,6995691u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6995692u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6995693u);r4+=4;goto out;}
L6abef0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6995696u);r4=p;}
r1=(8u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6995712u);r4+=4;r1=x;}
{pc=7019232u;goto out_flags;}
L6abf1c:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6995740u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u16,2,(66u+r0),6995748u);
r2=LD(u16,2,(68u+r0),6995752u);
ST(u32,4,(4294967292u+r5),r1,6995756u);
ST(u32,4,(4294967288u+r5),r2,6995759u);
if(!zf)goto L6abf39;
L6abf34:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,6995767u);r4+=4;
{pc=LD(u32,4,r4,6995768u);r4+=4;goto out;}
L6abf39:steps+=14;
{u32 x=LD(u32,4,(4294967284u+r5),6995769u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6995769u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6995774u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,6995775u);
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995781u);r4=p;}
{u32 x=49u,p=r4-4;ST(u32,4,p,x,6995782u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6995784u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995792u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995798u,6995793u);r4=p;pc=t;goto out;}
L6abf56:steps+=9;
r7=r0;
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995803u);r4=p;}
{u32 x=50u,p=r4-4;ST(u32,4,p,x,6995804u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995806u),p=r4-4;ST(u32,4,p,x,6995806u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995813u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995819u,6995814u);r4=p;pc=t;goto out;}
L6abf6b:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995824u);r4=p;}
{u32 x=51u,p=r4-4;ST(u32,4,p,x,6995825u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995827u),p=r4-4;ST(u32,4,p,x,6995827u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995834u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995840u,6995835u);r4=p;pc=t;goto out;}
L6abf80:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995845u);r4=p;}
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6995846u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995848u),p=r4-4;ST(u32,4,p,x,6995848u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995855u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995861u,6995856u);r4=p;pc=t;goto out;}
L6abf95:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(20u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995869u);r4=p;}
{u32 x=53u,p=r4-4;ST(u32,4,p,x,6995870u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995872u),p=r4-4;ST(u32,4,p,x,6995872u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995879u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995885u,6995880u);r4=p;pc=t;goto out;}
L6abfad:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995890u);r4=p;}
{u32 x=54u,p=r4-4;ST(u32,4,p,x,6995891u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995893u),p=r4-4;ST(u32,4,p,x,6995893u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995900u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995906u,6995901u);r4=p;pc=t;goto out;}
L6abfc2:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6995906u);r4=p;}
{u32 x=55u,p=r4-4;ST(u32,4,p,x,6995907u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995909u),p=r4-4;ST(u32,4,p,x,6995909u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995918u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995924u,6995919u);r4=p;pc=t;goto out;}
L6abfd4:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995929u);r4=p;}
{u32 x=42u,p=r4-4;ST(u32,4,p,x,6995930u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995932u),p=r4-4;ST(u32,4,p,x,6995932u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995939u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995945u,6995940u);r4=p;pc=t;goto out;}
L6abfe9:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995953u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,6995954u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995956u),p=r4-4;ST(u32,4,p,x,6995956u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995963u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995969u,6995964u);r4=p;pc=t;goto out;}
L6ac001:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(40u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995974u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6995975u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995977u),p=r4-4;ST(u32,4,p,x,6995977u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6995983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995984u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6995990u,6995985u);r4=p;pc=t;goto out;}
L6ac016:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(44u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995995u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6995996u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6995998u),p=r4-4;ST(u32,4,p,x,6995998u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996005u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996011u,6996006u);r4=p;pc=t;goto out;}
L6ac02b:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(48u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996016u);r4=p;}
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6996017u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996019u),p=r4-4;ST(u32,4,p,x,6996019u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996026u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996032u,6996027u);r4=p;pc=t;goto out;}
L6ac040:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(52u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996040u);r4=p;}
{u32 x=47u,p=r4-4;ST(u32,4,p,x,6996041u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996043u),p=r4-4;ST(u32,4,p,x,6996043u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996050u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996056u,6996051u);r4=p;pc=t;goto out;}
L6ac058:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996061u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6996062u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996064u),p=r4-4;ST(u32,4,p,x,6996064u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996071u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996077u,6996072u);r4=p;pc=t;goto out;}
L6ac06d:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996082u);r4=p;}
{u32 x=68u,p=r4-4;ST(u32,4,p,x,6996083u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996085u),p=r4-4;ST(u32,4,p,x,6996085u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996092u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996098u,6996093u);r4=p;pc=t;goto out;}
L6ac082:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(60u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996103u);r4=p;}
{u32 x=69u,p=r4-4;ST(u32,4,p,x,6996104u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996106u),p=r4-4;ST(u32,4,p,x,6996106u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996113u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996119u,6996114u);r4=p;pc=t;goto out;}
L6ac097:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996127u);r4=p;}
{u32 x=70u,p=r4-4;ST(u32,4,p,x,6996128u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996130u),p=r4-4;ST(u32,4,p,x,6996130u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996137u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996143u,6996138u);r4=p;pc=t;goto out;}
L6ac0af:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(68u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996148u);r4=p;}
{u32 x=71u,p=r4-4;ST(u32,4,p,x,6996149u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996151u),p=r4-4;ST(u32,4,p,x,6996151u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996158u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996164u,6996159u);r4=p;pc=t;goto out;}
L6ac0c4:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(72u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996169u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,6996170u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996172u),p=r4-4;ST(u32,4,p,x,6996172u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996179u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996185u,6996180u);r4=p;pc=t;goto out;}
L6ac0d9:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(76u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996190u);r4=p;}
{u32 x=73u,p=r4-4;ST(u32,4,p,x,6996191u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996193u),p=r4-4;ST(u32,4,p,x,6996193u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996200u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996206u,6996201u);r4=p;pc=t;goto out;}
L6ac0ee:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(80u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996214u);r4=p;}
{u32 x=74u,p=r4-4;ST(u32,4,p,x,6996215u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996217u),p=r4-4;ST(u32,4,p,x,6996217u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996224u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996230u,6996225u);r4=p;pc=t;goto out;}
L6ac106:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(84u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996235u);r4=p;}
{u32 x=75u,p=r4-4;ST(u32,4,p,x,6996236u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996238u),p=r4-4;ST(u32,4,p,x,6996238u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996245u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996251u,6996246u);r4=p;pc=t;goto out;}
L6ac11b:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(88u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996256u);r4=p;}
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6996257u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996259u),p=r4-4;ST(u32,4,p,x,6996259u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996266u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996272u,6996267u);r4=p;pc=t;goto out;}
L6ac130:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(92u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996277u);r4=p;}
{u32 x=77u,p=r4-4;ST(u32,4,p,x,6996278u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996280u),p=r4-4;ST(u32,4,p,x,6996280u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996287u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996293u,6996288u);r4=p;pc=t;goto out;}
L6ac145:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(96u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996301u);r4=p;}
{u32 x=78u,p=r4-4;ST(u32,4,p,x,6996302u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996304u),p=r4-4;ST(u32,4,p,x,6996304u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996311u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996317u,6996312u);r4=p;pc=t;goto out;}
L6ac15d:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(100u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996322u);r4=p;}
{u32 x=79u,p=r4-4;ST(u32,4,p,x,6996323u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996325u),p=r4-4;ST(u32,4,p,x,6996325u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996332u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996338u,6996333u);r4=p;pc=t;goto out;}
L6ac172:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(104u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996343u);r4=p;}
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6996344u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996346u),p=r4-4;ST(u32,4,p,x,6996346u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996353u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996359u,6996354u);r4=p;pc=t;goto out;}
L6ac187:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(108u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996364u);r4=p;}
{u32 x=57u,p=r4-4;ST(u32,4,p,x,6996365u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996367u),p=r4-4;ST(u32,4,p,x,6996367u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996374u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996380u,6996375u);r4=p;pc=t;goto out;}
L6ac19c:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(112u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996388u);r4=p;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6996389u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996391u),p=r4-4;ST(u32,4,p,x,6996391u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996398u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996404u,6996399u);r4=p;pc=t;goto out;}
L6ac1b4:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(116u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996409u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,6996410u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996412u),p=r4-4;ST(u32,4,p,x,6996412u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996419u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996425u,6996420u);r4=p;pc=t;goto out;}
L6ac1c9:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(120u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996430u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6996431u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996433u),p=r4-4;ST(u32,4,p,x,6996433u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996440u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996446u,6996441u);r4=p;pc=t;goto out;}
L6ac1de:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(124u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996451u);r4=p;}
{u32 x=61u,p=r4-4;ST(u32,4,p,x,6996452u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996454u),p=r4-4;ST(u32,4,p,x,6996454u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996461u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996467u,6996462u);r4=p;pc=t;goto out;}
L6ac1f3:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(128u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996478u);r4=p;}
{u32 x=62u,p=r4-4;ST(u32,4,p,x,6996479u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996481u),p=r4-4;ST(u32,4,p,x,6996481u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996488u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996494u,6996489u);r4=p;pc=t;goto out;}
L6ac20e:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(132u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996502u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6996503u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996505u),p=r4-4;ST(u32,4,p,x,6996505u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996512u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996518u,6996513u);r4=p;pc=t;goto out;}
L6ac226:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(136u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996526u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6996527u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996529u),p=r4-4;ST(u32,4,p,x,6996529u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996532u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996536u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996542u,6996537u);r4=p;pc=t;goto out;}
L6ac23e:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996550u);r4=p;}
{u32 x=65u,p=r4-4;ST(u32,4,p,x,6996551u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996553u),p=r4-4;ST(u32,4,p,x,6996553u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996560u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996566u,6996561u);r4=p;pc=t;goto out;}
L6ac256:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(144u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996577u);r4=p;}
{u32 x=66u,p=r4-4;ST(u32,4,p,x,6996578u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996580u),p=r4-4;ST(u32,4,p,x,6996580u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996587u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996593u,6996588u);r4=p;pc=t;goto out;}
L6ac271:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(148u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996601u);r4=p;}
{u32 x=67u,p=r4-4;ST(u32,4,p,x,6996602u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996604u),p=r4-4;ST(u32,4,p,x,6996604u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996611u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996617u,6996612u);r4=p;pc=t;goto out;}
L6ac289:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(152u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996625u);r4=p;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6996626u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996628u),p=r4-4;ST(u32,4,p,x,6996628u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996635u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996641u,6996636u);r4=p;pc=t;goto out;}
L6ac2a1:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(156u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996649u);r4=p;}
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6996650u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6996652u),p=r4-4;ST(u32,4,p,x,6996652u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996659u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996665u,6996660u);r4=p;pc=t;goto out;}
L6ac2b9:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(160u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996676u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,6996677u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6996679u),p=r4-4;ST(u32,4,p,x,6996679u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996686u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996692u,6996687u);r4=p;pc=t;goto out;}
L6ac2d4:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(164u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996700u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6996701u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6996703u),p=r4-4;ST(u32,4,p,x,6996703u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996710u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996716u,6996711u);r4=p;pc=t;goto out;}
L6ac2ec:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(168u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996724u);r4=p;}
{u32 x=4099u,p=r4-4;ST(u32,4,p,x,6996725u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6996730u),p=r4-4;ST(u32,4,p,x,6996730u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996737u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996743u,6996738u);r4=p;pc=t;goto out;}
L6ac307:steps+=10;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(176u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996751u);r4=p;}
{u32 x=4105u,p=r4-4;ST(u32,4,p,x,6996752u);r4=p;}
r3=LD(u32,4,(4294967288u+r5),6996757u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996760u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6996764u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996766u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6996772u,6996767u);r4=p;pc=t;goto out;}
L6ac324:steps+=8;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6996779u);r4+=4;r7=x;}
ST(u32,4,(172u+r6),r3,6996780u);
{u32 x=LD(u32,4,r4,6996786u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6996787u);r4+=4;
{pc=LD(u32,4,r4,6996788u);r4+=4;goto out;}
L6ac335:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6996789u);r4=p;}
r6=LD(u32,4,(8u+r4),6996790u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac4c3;
L6ac342:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6996802u),p=r4-4;ST(u32,4,p,x,6996802u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996810u,6996805u);r4=p;pc=t;goto out;}
L6ac34a:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6996810u),p=r4-4;ST(u32,4,p,x,6996810u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996818u,6996813u);r4=p;pc=t;goto out;}
L6ac352:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6996818u),p=r4-4;ST(u32,4,p,x,6996818u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996826u,6996821u);r4=p;pc=t;goto out;}
L6ac35a:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6996826u),p=r4-4;ST(u32,4,p,x,6996826u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996834u,6996829u);r4=p;pc=t;goto out;}
L6ac362:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6996834u),p=r4-4;ST(u32,4,p,x,6996834u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996842u,6996837u);r4=p;pc=t;goto out;}
L6ac36a:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6996842u),p=r4-4;ST(u32,4,p,x,6996842u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996850u,6996845u);r4=p;pc=t;goto out;}
L6ac372:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6996850u),p=r4-4;ST(u32,4,p,x,6996850u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996857u,6996852u);r4=p;pc=t;goto out;}
L6ac379:steps+=2;
{u32 x=LD(u32,4,(32u+r6),6996857u),p=r4-4;ST(u32,4,p,x,6996857u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996865u,6996860u);r4=p;pc=t;goto out;}
L6ac381:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6996865u),p=r4-4;ST(u32,4,p,x,6996865u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996873u,6996868u);r4=p;pc=t;goto out;}
L6ac389:steps+=2;
{u32 x=LD(u32,4,(40u+r6),6996873u),p=r4-4;ST(u32,4,p,x,6996873u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996881u,6996876u);r4=p;pc=t;goto out;}
L6ac391:steps+=2;
{u32 x=LD(u32,4,(44u+r6),6996881u),p=r4-4;ST(u32,4,p,x,6996881u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996889u,6996884u);r4=p;pc=t;goto out;}
L6ac399:steps+=2;
{u32 x=LD(u32,4,(48u+r6),6996889u),p=r4-4;ST(u32,4,p,x,6996889u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996897u,6996892u);r4=p;pc=t;goto out;}
L6ac3a1:steps+=2;
{u32 x=LD(u32,4,(52u+r6),6996897u),p=r4-4;ST(u32,4,p,x,6996897u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996905u,6996900u);r4=p;pc=t;goto out;}
L6ac3a9:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6996905u),p=r4-4;ST(u32,4,p,x,6996905u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996913u,6996908u);r4=p;pc=t;goto out;}
L6ac3b1:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6996913u),p=r4-4;ST(u32,4,p,x,6996913u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996921u,6996916u);r4=p;pc=t;goto out;}
L6ac3b9:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6996921u),p=r4-4;ST(u32,4,p,x,6996921u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996929u,6996924u);r4=p;pc=t;goto out;}
L6ac3c1:steps+=3;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r6),6996932u),p=r4-4;ST(u32,4,p,x,6996932u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996940u,6996935u);r4=p;pc=t;goto out;}
L6ac3cc:steps+=2;
{u32 x=LD(u32,4,(68u+r6),6996940u),p=r4-4;ST(u32,4,p,x,6996940u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996948u,6996943u);r4=p;pc=t;goto out;}
L6ac3d4:steps+=2;
{u32 x=LD(u32,4,(72u+r6),6996948u),p=r4-4;ST(u32,4,p,x,6996948u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996956u,6996951u);r4=p;pc=t;goto out;}
L6ac3dc:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6996956u),p=r4-4;ST(u32,4,p,x,6996956u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996964u,6996959u);r4=p;pc=t;goto out;}
L6ac3e4:steps+=2;
{u32 x=LD(u32,4,(80u+r6),6996964u),p=r4-4;ST(u32,4,p,x,6996964u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996972u,6996967u);r4=p;pc=t;goto out;}
L6ac3ec:steps+=2;
{u32 x=LD(u32,4,(84u+r6),6996972u),p=r4-4;ST(u32,4,p,x,6996972u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996980u,6996975u);r4=p;pc=t;goto out;}
L6ac3f4:steps+=2;
{u32 x=LD(u32,4,(88u+r6),6996980u),p=r4-4;ST(u32,4,p,x,6996980u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996988u,6996983u);r4=p;pc=t;goto out;}
L6ac3fc:steps+=2;
{u32 x=LD(u32,4,(92u+r6),6996988u),p=r4-4;ST(u32,4,p,x,6996988u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6996996u,6996991u);r4=p;pc=t;goto out;}
L6ac404:steps+=2;
{u32 x=LD(u32,4,(96u+r6),6996996u),p=r4-4;ST(u32,4,p,x,6996996u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997004u,6996999u);r4=p;pc=t;goto out;}
L6ac40c:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6997004u),p=r4-4;ST(u32,4,p,x,6997004u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997012u,6997007u);r4=p;pc=t;goto out;}
L6ac414:steps+=2;
{u32 x=LD(u32,4,(104u+r6),6997012u),p=r4-4;ST(u32,4,p,x,6997012u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997020u,6997015u);r4=p;pc=t;goto out;}
L6ac41c:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6997020u),p=r4-4;ST(u32,4,p,x,6997020u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997028u,6997023u);r4=p;pc=t;goto out;}
L6ac424:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6997028u),p=r4-4;ST(u32,4,p,x,6997028u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997036u,6997031u);r4=p;pc=t;goto out;}
L6ac42c:steps+=2;
{u32 x=LD(u32,4,(116u+r6),6997036u),p=r4-4;ST(u32,4,p,x,6997036u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997044u,6997039u);r4=p;pc=t;goto out;}
L6ac434:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6997044u),p=r4-4;ST(u32,4,p,x,6997044u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997052u,6997047u);r4=p;pc=t;goto out;}
L6ac43c:steps+=2;
{u32 x=LD(u32,4,(124u+r6),6997052u),p=r4-4;ST(u32,4,p,x,6997052u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997060u,6997055u);r4=p;pc=t;goto out;}
L6ac444:steps+=3;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r6),6997063u),p=r4-4;ST(u32,4,p,x,6997063u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997074u,6997069u);r4=p;pc=t;goto out;}
L6ac452:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6997074u),p=r4-4;ST(u32,4,p,x,6997074u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997085u,6997080u);r4=p;pc=t;goto out;}
L6ac45d:steps+=2;
{u32 x=LD(u32,4,(136u+r6),6997085u),p=r4-4;ST(u32,4,p,x,6997085u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997096u,6997091u);r4=p;pc=t;goto out;}
L6ac468:steps+=2;
{u32 x=LD(u32,4,(140u+r6),6997096u),p=r4-4;ST(u32,4,p,x,6997096u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997107u,6997102u);r4=p;pc=t;goto out;}
L6ac473:steps+=2;
{u32 x=LD(u32,4,(144u+r6),6997107u),p=r4-4;ST(u32,4,p,x,6997107u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997118u,6997113u);r4=p;pc=t;goto out;}
L6ac47e:steps+=2;
{u32 x=LD(u32,4,(148u+r6),6997118u),p=r4-4;ST(u32,4,p,x,6997118u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997129u,6997124u);r4=p;pc=t;goto out;}
L6ac489:steps+=2;
{u32 x=LD(u32,4,(152u+r6),6997129u),p=r4-4;ST(u32,4,p,x,6997129u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997140u,6997135u);r4=p;pc=t;goto out;}
L6ac494:steps+=2;
{u32 x=LD(u32,4,(156u+r6),6997140u),p=r4-4;ST(u32,4,p,x,6997140u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997151u,6997146u);r4=p;pc=t;goto out;}
L6ac49f:steps+=2;
{u32 x=LD(u32,4,(160u+r6),6997151u),p=r4-4;ST(u32,4,p,x,6997151u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997162u,6997157u);r4=p;pc=t;goto out;}
L6ac4aa:steps+=2;
{u32 x=LD(u32,4,(164u+r6),6997162u),p=r4-4;ST(u32,4,p,x,6997162u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997173u,6997168u);r4=p;pc=t;goto out;}
L6ac4b5:steps+=2;
{u32 x=LD(u32,4,(168u+r6),6997173u),p=r4-4;ST(u32,4,p,x,6997173u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997184u,6997179u);r4=p;pc=t;goto out;}
L6ac4c0:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ac4c3:steps+=2;
{u32 x=LD(u32,4,r4,6997187u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6997188u);r4+=4;goto out;}
L6ac4c5:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997189u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997191u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997192u);r4=p;}
r7=LD(u32,4,(20u+r4),6997193u);
{u32 x=LD(u32,4,(32u+r7),6997197u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=7720912u;
if(zf)goto L6ac515;
L6ac4d8:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=184u,p=r4-4;ST(u32,4,p,x,6997210u);r4=p;}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997216u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6997222u,6997217u);r4=p;pc=t;goto out;}
L6ac4e6:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6997226u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6997227u);r4+=4;r1=x;}
if(!zf)goto L6ac4f2;
L6ac4ee:steps+=2;
r0=r5;
goto L6ac533;
L6ac4f2:steps+=2;
r0=r7;
{u32 t=6995740u,p=r4-4;ST(u32,4,p,6997241u,6997236u);r4=p;pc=t;goto out;}
L6ac4f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac50d;
L6ac4fd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997245u);r4=p;}
{u32 t=6996789u,p=r4-4;ST(u32,4,p,6997251u,6997246u);r4=p;pc=t;goto out;}
L6ac503:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997251u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997257u,6997252u);r4=p;pc=t;goto out;}
L6ac509:steps+=3;
{u32 x=LD(u32,4,r4,6997257u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6997258u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6997230u;goto out_flags;}goto L6ac4ee;}
L6ac50d:steps+=2;
ST(u32,4,(180u+r6),r5,6997261u);
goto L6ac517;
L6ac515:steps+=1;
r6=r3;
L6ac517:steps+=4;
{u32 x=r7,y=(212u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r7),6997277u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac52f;
L6ac523:steps+=3;
{u32 x=r0,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997288u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6997289u),p=r4-4;ST(u32,4,p,6997295u,6997289u);r4=p;pc=t;goto out;}
L6ac52f:steps+=2;
ST(u32,4,(0u+r7),r6,6997295u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ac533:steps+=5;
{u32 x=LD(u32,4,r4,6997299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6997300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6997301u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6997302u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6997303u);r4+=4;goto out;}
L6ac538:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997304u);r4=p;}
r6=LD(u32,4,(8u+r4),6997305u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac576;
L6ac541:steps+=3;
r0=LD(u32,4,(0u+r6),6997313u);
{u32 x=r0,y=(LD(u32,4,(7719828u),6997315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac552;
L6ac54b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997323u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997329u,6997324u);r4=p;pc=t;goto out;}
L6ac551:steps+=1;
{u32 x=LD(u32,4,r4,6997329u);r4+=4;r1=x;}
L6ac552:steps+=3;
r0=LD(u32,4,(4u+r6),6997330u);
{u32 x=r0,y=(LD(u32,4,(7719832u),6997333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac564;
L6ac55d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997341u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997347u,6997342u);r4=p;pc=t;goto out;}
L6ac563:steps+=1;
{u32 x=LD(u32,4,r4,6997347u);r4+=4;r1=x;}
L6ac564:steps+=3;
r6=LD(u32,4,(8u+r6),6997348u);
{u32 x=r6,y=(LD(u32,4,(7719836u),6997351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac576;
L6ac56f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997359u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997365u,6997360u);r4=p;pc=t;goto out;}
L6ac575:steps+=1;
{u32 x=LD(u32,4,r4,6997365u);r4+=4;r1=x;}
L6ac576:steps+=2;
{u32 x=LD(u32,4,r4,6997366u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6997367u);r4+=4;goto out;}
L6ac578:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997368u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997374u);r4=p;}
r3=LD(u32,4,(8u+r5),6997375u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997378u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(28u+r3),6997381u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997384u);r4=p;}
ST(u32,4,(4294967272u+r5),r3,6997385u);
ST(u32,4,(4294967276u+r5),r6,6997388u);
if(!zf)goto L6ac5a8;
L6ac591:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6997393u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ac5a8;
L6ac596:steps+=4;
ST(u32,4,(4294967292u+r5),r6,6997398u);
ST(u32,4,(4294967288u+r5),r6,6997401u);
ST(u32,4,(8u+r5),7719828u,6997404u);
goto L6ac6e2;
L6ac5a8:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6997416u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6997418u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6997425u,6997420u);r4=p;pc=t;goto out;}
L6ac5b1:steps+=6;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6997429u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6997430u);r4+=4;r1=x;}
ST(u32,4,(8u+r5),r7,6997431u);
if(!zf)goto L6ac5c4;
L6ac5bc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ac73b;
L6ac5c4:steps+=6;
r6=LD(u32,4,(188u+r3),6997444u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6997450u);r4=p;}
{u32 x=LD(u32,4,r4,6997452u);r4+=4;r1=x;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6997453u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6997455u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6997455u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6997462u,6997457u);r4=p;pc=t;goto out;}
L6ac5d6:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6997466u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r0,6997467u);
if(!zf)goto L6ac5eb;
L6ac5e0:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6997472u),p=r4-4;ST(u32,4,p,x,6997472u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997480u,6997475u);r4=p;pc=t;goto out;}
L6ac5e8:steps+=2;
{u32 x=LD(u32,4,r4,6997480u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6997436u;goto out_flags;}goto L6ac5bc;}
L6ac5eb:steps+=3;
ST(u32,4,(0u+r0),r6,6997483u);
{u32 x=LD(u32,4,(28u+r3),6997485u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac6b1;
L6ac5f6:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6997494u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6997501u,6997496u);r4=p;pc=t;goto out;}
L6ac5fd:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6997503u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,6997504u);
if(!zf)goto L6ac621;
L6ac605:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ac608:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6997512u),p=r4-4;ST(u32,4,p,x,6997512u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997520u,6997515u);r4=p;pc=t;goto out;}
L6ac610:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6997520u),p=r4-4;ST(u32,4,p,x,6997520u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997528u,6997523u);r4=p;pc=t;goto out;}
L6ac618:steps+=4;
{u32 x=LD(u32,4,r4,6997528u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6997529u);r4+=4;r1=x;}
r0=r6;
goto L6ac73b;
L6ac621:steps+=10;
ST(u32,4,(0u+r0),r6,6997537u);
r6=LD(u32,4,(8u+r5),6997539u);
r7=LD(u16,2,(62u+r3),6997542u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997546u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6997547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997549u);r4=p;}
r0=(4294967272u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6997553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997555u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6997561u,6997556u);r4=p;pc=t;goto out;}
L6ac639:steps+=9;
ST(u32,4,(4294967284u+r5),r0,6997561u);
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997567u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6997568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997570u);r4=p;}
r0=(4294967272u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6997574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997576u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6997582u,6997577u);r4=p;pc=t;goto out;}
L6ac64e:steps+=10;
{u32 x=LD(u32,4,(4294967284u+r5),6997582u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6997582u);}
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997588u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6997589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997591u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,6997592u);
r0=(4294967272u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6997598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997600u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6997606u,6997601u);r4=p;pc=t;goto out;}
L6ac666:steps+=3;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),6997609u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ac67a;
L6ac66e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997614u);r4=p;}
{u32 t=6997304u,p=r4-4;ST(u32,4,p,6997620u,6997615u);r4=p;pc=t;goto out;}
L6ac674:steps+=3;
{u32 x=LD(u32,4,r4,6997620u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6997512u;goto out_flags;}goto L6ac608;}
L6ac67a:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6997626u);
r0=LD(u32,4,(0u+r0),6997629u);
goto L6ac693;
L6ac681:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6997633u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ac69a;
L6ac688:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ac69a;
L6ac68d:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),6997648u);
L6ac692:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ac693:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6997651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6997633u;goto out_flags;}goto L6ac681;}
L6ac698:steps+=1;
goto L6ac6d1;
L6ac69a:steps+=2;
{u32 x=((r1>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6997650u;goto out_flags;}goto L6ac692;}
L6ac69f:steps+=1;
r6=r0;
L6ac6a1:steps+=6;
r7=(1u+r6);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6997668u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6997670u);
r6=r7;
{u32 x=LD(u8,1,(0u+r6),6997674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6997665u;goto out_flags;}goto L6ac6a1;}
L6ac6af:steps+=1;
{if(steps>=X->end){pc=6997651u;goto out_flags;}goto L6ac693;}
L6ac6b1:steps+=8;
r1=LD(u32,4,(7719828u),6997681u);
r0=LD(u32,4,(8u+r5),6997687u);
ST(u32,4,(0u+r0),r1,6997690u);
r1=LD(u32,4,(7719832u),6997692u);
ST(u32,4,(4u+r0),r1,6997698u);
r1=LD(u32,4,(7719836u),6997701u);
ST(u32,4,(4294967292u+r5),r6,6997707u);
ST(u32,4,(8u+r0),r1,6997710u);
L6ac6d1:steps+=7;
r0=LD(u32,4,(4294967288u+r5),6997713u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6997719u);
r0=LD(u32,4,(4294967292u+r5),6997721u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac6e2;
L6ac6e0:steps+=1;
ST(u32,4,(0u+r0),r1,6997728u);
L6ac6e2:steps+=4;
r0=LD(u32,4,(180u+r3),6997730u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7229792u),6997738u);
if(zf)goto L6ac6f5;
L6ac6f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997746u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6997749u,6997747u);r4=p;pc=t;goto out;}
L6ac6f5:steps+=3;
r0=LD(u32,4,(176u+r3),6997749u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac71e;
L6ac6ff:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997759u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6997762u,6997760u);r4=p;pc=t;goto out;}
L6ac702:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ac71e;
L6ac706:steps+=2;
{u32 x=LD(u32,4,(176u+r3),6997766u),p=r4-4;ST(u32,4,p,x,6997766u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997777u,6997772u);r4=p;pc=t;goto out;}
L6ac711:steps+=2;
{u32 x=LD(u32,4,(188u+r3),6997777u),p=r4-4;ST(u32,4,p,x,6997777u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997788u,6997783u);r4=p;pc=t;goto out;}
L6ac71c:steps+=2;
{u32 x=LD(u32,4,r4,6997788u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6997789u);r4+=4;r1=x;}
L6ac71e:steps+=7;
r0=LD(u32,4,(4294967292u+r5),6997790u);
ST(u32,4,(180u+r3),r0,6997793u);
r0=LD(u32,4,(4294967288u+r5),6997799u);
ST(u32,4,(176u+r3),r0,6997802u);
r0=LD(u32,4,(8u+r5),6997808u);
ST(u32,4,(188u+r3),r0,6997811u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ac73b:steps+=5;
{u32 x=LD(u32,4,r4,6997819u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6997820u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6997821u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6997822u);r4+=4;
{pc=LD(u32,4,r4,6997823u);r4+=4;goto out;}
L6ac740:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997824u);r4=p;}
r6=LD(u32,4,(8u+r4),6997825u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac7c7;
L6ac749:steps+=3;
r0=LD(u32,4,(12u+r6),6997833u);
{u32 x=r0,y=(LD(u32,4,(7719840u),6997836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac75b;
L6ac754:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997844u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997850u,6997845u);r4=p;pc=t;goto out;}
L6ac75a:steps+=1;
{u32 x=LD(u32,4,r4,6997850u);r4+=4;r1=x;}
L6ac75b:steps+=3;
r0=LD(u32,4,(16u+r6),6997851u);
{u32 x=r0,y=(LD(u32,4,(7719844u),6997854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac76d;
L6ac766:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997862u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997868u,6997863u);r4=p;pc=t;goto out;}
L6ac76c:steps+=1;
{u32 x=LD(u32,4,r4,6997868u);r4+=4;r1=x;}
L6ac76d:steps+=3;
r0=LD(u32,4,(20u+r6),6997869u);
{u32 x=r0,y=(LD(u32,4,(7719848u),6997872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac77f;
L6ac778:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997880u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997886u,6997881u);r4=p;pc=t;goto out;}
L6ac77e:steps+=1;
{u32 x=LD(u32,4,r4,6997886u);r4+=4;r1=x;}
L6ac77f:steps+=3;
r0=LD(u32,4,(24u+r6),6997887u);
{u32 x=r0,y=(LD(u32,4,(7719852u),6997890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac791;
L6ac78a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997898u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997904u,6997899u);r4=p;pc=t;goto out;}
L6ac790:steps+=1;
{u32 x=LD(u32,4,r4,6997904u);r4+=4;r1=x;}
L6ac791:steps+=3;
r0=LD(u32,4,(28u+r6),6997905u);
{u32 x=r0,y=(LD(u32,4,(7719856u),6997908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac7a3;
L6ac79c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997916u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997922u,6997917u);r4=p;pc=t;goto out;}
L6ac7a2:steps+=1;
{u32 x=LD(u32,4,r4,6997922u);r4+=4;r1=x;}
L6ac7a3:steps+=3;
r0=LD(u32,4,(32u+r6),6997923u);
{u32 x=r0,y=(LD(u32,4,(7719860u),6997926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac7b5;
L6ac7ae:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997934u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997940u,6997935u);r4=p;pc=t;goto out;}
L6ac7b4:steps+=1;
{u32 x=LD(u32,4,r4,6997940u);r4+=4;r1=x;}
L6ac7b5:steps+=3;
r6=LD(u32,4,(36u+r6),6997941u);
{u32 x=r6,y=(LD(u32,4,(7719864u),6997944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac7c7;
L6ac7c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997952u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6997958u,6997953u);r4=p;pc=t;goto out;}
L6ac7c6:steps+=1;
{u32 x=LD(u32,4,r4,6997958u);r4+=4;r1=x;}
L6ac7c7:steps+=2;
{u32 x=LD(u32,4,r4,6997959u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6997960u);r4+=4;goto out;}
L6ac7c9:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997961u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997968u);r4=p;}
r6=LD(u32,4,(8u+r5),6997969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997972u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r6),6997975u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,6997978u);
ST(u32,4,(4294967280u+r5),r6,6997981u);
ST(u32,4,(4294967284u+r5),r7,6997984u);
if(!zf)goto L6ac7fa;
L6ac7e5:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6997989u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ac7fa;
L6ac7ea:steps+=4;
ST(u32,4,(4294967292u+r5),r7,6997994u);
ST(u32,4,(4294967288u+r5),r7,6997997u);
r3=7719828u;
goto L6aca30;
L6ac7fa:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6998010u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6998012u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6998019u,6998014u);r4=p;pc=t;goto out;}
L6ac803:steps+=5;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6998023u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6998024u);r4+=4;r1=x;}
if(!zf)goto L6ac813;
L6ac80b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aca88;
L6ac813:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6998035u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6998042u,6998037u);r4=p;pc=t;goto out;}
L6ac81a:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6998044u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r0,6998045u);
if(!zf)goto L6ac82b;
L6ac822:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998050u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6998056u,6998051u);r4=p;pc=t;goto out;}
L6ac828:steps+=2;
{u32 x=LD(u32,4,r4,6998056u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6998027u;goto out_flags;}goto L6ac80b;}
L6ac82b:steps+=3;
ST(u32,4,(0u+r0),r7,6998059u);
{u32 x=LD(u32,4,(24u+r6),6998061u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac9ef;
L6ac836:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6998070u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6998077u,6998072u);r4=p;pc=t;goto out;}
L6ac83d:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6998079u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,6998080u);
if(!zf)goto L6ac856;
L6ac845:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998085u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6998091u,6998086u);r4=p;pc=t;goto out;}
L6ac84b:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6998091u),p=r4-4;ST(u32,4,p,x,6998091u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6998099u,6998094u);r4=p;pc=t;goto out;}
L6ac853:steps+=2;
{u32 x=LD(u32,4,r4,6998099u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6998056u;goto out_flags;}goto L6ac828;}
L6ac856:steps+=10;
ST(u32,4,(0u+r0),r7,6998102u);
r6=LD(u16,2,(56u+r6),6998104u);
r0=(12u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998111u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,6998112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998114u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6998118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998120u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998126u,6998121u);r4=p;pc=t;goto out;}
L6ac86e:steps+=9;
r7=r0;
r0=(16u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998131u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6998132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998134u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6998138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998140u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998146u,6998141u);r4=p;pc=t;goto out;}
L6ac882:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(20u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998151u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6998152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998154u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6998158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998160u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998166u,6998161u);r4=p;pc=t;goto out;}
L6ac896:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998171u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,6998172u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998174u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6998178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998180u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998186u,6998181u);r4=p;pc=t;goto out;}
L6ac8aa:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(28u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998194u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6998195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998197u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6998201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998203u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998209u,6998204u);r4=p;pc=t;goto out;}
L6ac8c1:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(32u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998214u);r4=p;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6998215u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998217u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6998221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998223u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998229u,6998224u);r4=p;pc=t;goto out;}
L6ac8d5:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(36u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998234u);r4=p;}
{u32 x=81u,p=r4-4;ST(u32,4,p,x,6998235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998237u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6998241u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998243u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998249u,6998244u);r4=p;pc=t;goto out;}
L6ac8e9:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(40u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998254u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,6998255u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998257u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998263u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998269u,6998264u);r4=p;pc=t;goto out;}
L6ac8fd:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(41u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998277u);r4=p;}
{u32 x=25u,p=r4-4;ST(u32,4,p,x,6998278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998280u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998281u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998286u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998292u,6998287u);r4=p;pc=t;goto out;}
L6ac914:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(42u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998297u);r4=p;}
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6998298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998300u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998304u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998306u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998312u,6998307u);r4=p;pc=t;goto out;}
L6ac928:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(43u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998317u);r4=p;}
{u32 x=85u,p=r4-4;ST(u32,4,p,x,6998318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998320u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998326u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998332u,6998327u);r4=p;pc=t;goto out;}
L6ac93c:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(44u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998337u);r4=p;}
{u32 x=86u,p=r4-4;ST(u32,4,p,x,6998338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998340u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998346u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998352u,6998347u);r4=p;pc=t;goto out;}
L6ac950:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(45u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998360u);r4=p;}
{u32 x=87u,p=r4-4;ST(u32,4,p,x,6998361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998363u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998367u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998369u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998375u,6998370u);r4=p;pc=t;goto out;}
L6ac967:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(46u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998380u);r4=p;}
{u32 x=82u,p=r4-4;ST(u32,4,p,x,6998381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998383u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998389u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998395u,6998390u);r4=p;pc=t;goto out;}
L6ac97b:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(47u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998400u);r4=p;}
{u32 x=83u,p=r4-4;ST(u32,4,p,x,6998401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998403u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998409u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6998415u,6998410u);r4=p;pc=t;goto out;}
L6ac98f:steps+=3;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ac9ba;
L6ac996:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998422u);r4=p;}
{u32 t=6997824u,p=r4-4;ST(u32,4,p,6998428u,6998423u);r4=p;pc=t;goto out;}
L6ac99c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998428u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6998434u,6998429u);r4=p;pc=t;goto out;}
L6ac9a2:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6998434u),p=r4-4;ST(u32,4,p,x,6998434u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6998442u,6998437u);r4=p;pc=t;goto out;}
L6ac9aa:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6998442u),p=r4-4;ST(u32,4,p,x,6998442u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6998450u,6998445u);r4=p;pc=t;goto out;}
L6ac9b2:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6998027u;goto out_flags;}goto L6ac80b;}
L6ac9ba:steps+=2;
r0=LD(u32,4,(28u+r3),6998458u);
goto L6ac9d1;
L6ac9bf:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6998463u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ac9d8;
L6ac9c6:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ac9d8;
L6ac9cb:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),6998478u);
L6ac9d0:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ac9d1:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6998481u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6998463u;goto out_flags;}goto L6ac9bf;}
L6ac9d6:steps+=1;
goto L6ac9fb;
L6ac9d8:steps+=2;
{u32 x=((r1>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6998480u;goto out_flags;}goto L6ac9d0;}
L6ac9dd:steps+=1;
r6=r0;
L6ac9df:steps+=6;
r7=(1u+r6);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6998498u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6998500u);
r6=r7;
{u32 x=LD(u8,1,(0u+r6),6998504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6998495u;goto out_flags;}goto L6ac9df;}
L6ac9ed:steps+=1;
{if(steps>=X->end){pc=6998481u;goto out_flags;}goto L6ac9d1;}
L6ac9ef:steps+=5;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6998511u);r4=p;}
{u32 x=LD(u32,4,r4,6998513u);r4+=4;r1=x;}
r6=7719828u;
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6998521u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6998521u;}LOAD_REGS;LOAD_FLAGS;
L6ac9fb:steps+=19;
r0=LD(u32,4,(8u+r5),6998523u);
r6=LD(u32,4,(8u+r5),6998526u);
{u32 x=r0,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),6998534u);
r1=LD(u32,4,(0u+r1),6998536u);
ST(u32,4,(0u+r3),r1,6998538u);
r1=LD(u32,4,(0u+r0),6998540u);
r1=LD(u32,4,(4u+r1),6998542u);
ST(u32,4,(4u+r3),r1,6998545u);
r0=LD(u32,4,(0u+r0),6998548u);
r0=LD(u32,4,(8u+r0),6998550u);
r1=LD(u32,4,(4294967288u+r5),6998553u);
ST(u32,4,(8u+r3),r0,6998556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6998564u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r0,6998567u);
if(zf)goto L6aca30;
L6aca2b:steps+=2;
r1=LD(u32,4,(4294967292u+r5),6998571u);
ST(u32,4,(0u+r1),r0,6998574u);
L6aca30:steps+=3;
r0=LD(u32,4,(184u+r6),6998576u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aca41;
L6aca3a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998586u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6998587u),p=r4-4;ST(u32,4,p,6998593u,6998587u);r4=p;pc=t;goto out;}
L6aca41:steps+=3;
r0=LD(u32,4,(176u+r6),6998593u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aca6e;
L6aca4b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998603u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6998604u),p=r4-4;ST(u32,4,p,6998610u,6998604u);r4=p;pc=t;goto out;}
L6aca52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aca6e;
L6aca56:steps+=2;
{u32 x=LD(u32,4,(188u+r6),6998614u),p=r4-4;ST(u32,4,p,x,6998614u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6998625u,6998620u);r4=p;pc=t;goto out;}
L6aca61:steps+=2;
{u32 x=LD(u32,4,(176u+r6),6998625u),p=r4-4;ST(u32,4,p,x,6998625u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6998636u,6998631u);r4=p;pc=t;goto out;}
L6aca6c:steps+=2;
{u32 x=LD(u32,4,r4,6998636u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6998637u);r4+=4;r1=x;}
L6aca6e:steps+=6;
r0=LD(u32,4,(4294967292u+r5),6998638u);
ST(u32,4,(184u+r6),r0,6998641u);
r0=LD(u32,4,(4294967288u+r5),6998647u);
ST(u32,4,(176u+r6),r0,6998650u);
ST(u32,4,(188u+r6),r3,6998656u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aca88:steps+=5;
{u32 x=LD(u32,4,r4,6998664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6998665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6998666u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6998667u);r4+=4;
{pc=LD(u32,4,r4,6998668u);r4+=4;goto out;}
L6aca8d:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998669u);r4=p;}
r5=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998674u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),6998678u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6acae1;
L6aca9b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998684u);r4=p;}
L6aca9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acadf;
L6acaa1:steps+=12;
r0=LD(u32,4,(12u+r5),6998689u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(8u+r5),6998699u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r7=(0u+r0+(r6<<3));
{u32 x=LD(u32,4,(0u+r7),6998707u),p=r4-4;ST(u32,4,p,x,6998707u);r4=p;}
r0=LD(u32,4,(16u+r5),6998709u);
{u32 x=LD(u32,4,(0u+r0),6998712u),p=r4-4;ST(u32,4,p,x,6998712u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6998719u,6998714u);r4=p;pc=t;goto out;}
L6acabf:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6998721u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6998722u);r4+=4;r1=x;}
if(!zf)goto L6acacf;
L6acac5:steps+=4;
r1=LD(u32,4,(16u+r5),6998725u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,6998731u);
goto L6acada;
L6acacf:steps+=1;
if(!(sf^of))goto L6acad7;
L6acad1:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,6998738u);
goto L6acada;
L6acad7:steps+=1;
r3=(1u+r6);
L6acada:steps+=2;
{u32 x=r3,y=(LD(u32,4,(12u+r5),6998746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6998685u;goto out_flags;}goto L6aca9d;}
L6acadf:steps+=2;
{u32 x=LD(u32,4,r4,6998751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6998752u);r4+=4;r6=x;}
L6acae1:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6998760u);r4+=4;r3=x;}
r0=r1;
{u32 x=LD(u32,4,r4,6998763u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6998764u);r4+=4;goto out;}
L6acaed:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998765u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6998771u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6998778u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998781u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acb35;
L6acb04:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6998788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acb35;
L6acb09:steps+=3;
{u32 x=7241632u,p=r4-4;ST(u32,4,p,x,6998793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998798u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6998804u,6998799u);r4=p;pc=t;goto out;}
L6acb14:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6998806u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6998807u);r4+=4;r1=x;}
if(zf)goto L6acb35;
L6acb1a:steps+=3;
{u32 x=7241628u,p=r4-4;ST(u32,4,p,x,6998810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998815u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6998821u,6998816u);r4=p;pc=t;goto out;}
L6acb25:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6998823u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6998824u);r4+=4;r1=x;}
if(!zf)goto L6acb50;
L6acb2b:steps+=5;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6998827u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998832u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6998833u);r4=p;}
goto L6acb40;
L6acb35:steps+=4;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6998837u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998842u);r4=p;}
{u32 x=4100u,p=r4-4;ST(u32,4,p,x,6998843u);r4=p;}
L6acb40:steps+=2;
{u32 x=LD(u32,4,(28u+r7),6998848u),p=r4-4;ST(u32,4,p,x,6998848u);r4=p;}
{u32 t=LD(u32,4,(7229988u),6998851u),p=r4-4;ST(u32,4,p,6998857u,6998851u);r4=p;pc=t;goto out;}
L6acb49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acb57;
L6acb4d:steps+=1;
r6=(4294967284u+r5);
L6acb50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998864u);r4=p;}
{u32 t=6898477u,p=r4-4;ST(u32,4,p,6998870u,6998865u);r4=p;pc=t;goto out;}
L6acb56:steps+=1;
{u32 x=LD(u32,4,r4,6998870u);r4+=4;r1=x;}
L6acb57:steps+=4;
r1=LD(u32,4,(4294967292u+r5),6998871u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6998876u);r4+=4;r6=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6998882u,6998877u);r4=p;pc=t;goto out;}
L6acb62:steps+=2;
r4=r5;r5=LD(u32,4,r4,6998882u);r4+=4;
{pc=LD(u32,4,r4,6998883u);r4+=4;goto out;}
L6acb64:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6acb66:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4u+r4),6998886u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(7241608u+r0),6998891u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acb7f;
L6acb74:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6998886u;goto out_flags;}goto L6acb66;}
L6acb7b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6998910u);r4+=4;goto out;}
L6acb7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6998913u);r4+=4;goto out;}
L6acb82:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998914u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6acbaa;
L6acb87:steps+=5;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6acb95;
L6acb90:steps+=2;
{u32 x=((r1>>0)&255u),y=(217u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6acba0;
L6acb95:steps+=4;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6acba0;
L6acb9d:steps+=1;
{u32 x=((r1>>0)&255u),y=(249u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
L6acba0:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=(4294967248u+r6+(r0<<0));
L6acbaa:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6998954u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6998919u;goto out_flags;}goto L6acb87;}
L6acbb0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6998962u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6998963u);r4+=4;goto out;}
L6acbb4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6acbb6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6998966u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6acbc3;
L6acbbe:steps+=2;
{u32 x=((r1>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6acbcb;
L6acbc3:steps+=3;
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(25u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6acbce;
L6acbcb:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6998966u;goto out_flags;}goto L6acbb6;}
L6acbce:steps+=1;
{pc=LD(u32,4,r4,6998990u);r4+=4;goto out;}
L6acbcf:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998991u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6998997u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6999004u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999007u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999008u);r4=p;}
r7=LD(u32,4,(8u+r5),6999009u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6999017u,6999012u);r4=p;pc=t;goto out;}
L6acbe9:steps+=4;
r6=r0;
r2=r7;
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6998914u,p=r4-4;ST(u32,4,p,6999032u,6999027u);r4=p;pc=t;goto out;}
L6acbf8:steps+=12;
r7=r0;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6999034u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999039u);r4=p;}
r0=LD(u32,4,(20u+r6),6999040u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963205u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4098u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999058u);r4=p;}
{u32 t=LD(u32,4,(7229988u),6999059u),p=r4-4;ST(u32,4,p,6999065u,6999059u);r4=p;pc=t;goto out;}
L6acc19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acc23;
L6acc1d:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6999069u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999069u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6acc55;
L6acc23:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999078u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6999079u),p=r4-4;ST(u32,4,p,x,6999079u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6999087u,6999082u);r4=p;pc=t;goto out;}
L6acc2f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999089u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999090u);r4+=4;r1=x;}
if(!zf)goto L6acc4a;
L6acc35:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999093u);r4=p;}
{u32 t=6998884u,p=r4-4;ST(u32,4,p,6999099u,6999094u);r4=p;pc=t;goto out;}
L6acc3b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999101u);r4+=4;r1=x;}
if(zf)goto L6acc4a;
L6acc40:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6999104u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999104u);}
ST(u32,4,(28u+r6),r7,6999108u);
ST(u32,4,(24u+r6),r7,6999111u);
L6acc4a:steps+=4;
r0=LD(u32,4,(8u+r6),6999114u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6acc55:steps+=5;
r1=LD(u32,4,(4294967292u+r5),6999125u);
{u32 x=LD(u32,4,r4,6999128u);r4+=4;r7=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6999131u);r4+=4;r6=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6999137u,6999132u);r4=p;pc=t;goto out;}
L6acc61:steps+=2;
r4=r5;r5=LD(u32,4,r4,6999137u);r4+=4;
{pc=LD(u32,4,r4,6999138u);r4+=8;goto out;}
L6acc65:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6999141u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6999147u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6999154u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999157u);r4=p;}
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6999158u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999163u);r4=p;}
r0=LD(u32,4,(8u+r5),6999164u);
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6999172u);r4=p;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999179u);r4=p;}
r6=r1;
{u32 t=LD(u32,4,(7229988u),6999182u),p=r4-4;ST(u32,4,p,6999188u,6999182u);r4=p;pc=t;goto out;}
L6acc94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acc9c;
L6acc98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6accca;
L6acc9c:steps+=2;
r2=(4294967172u+r5);
{u32 t=6998914u,p=r4-4;ST(u32,4,p,6999204u,6999199u);r4=p;pc=t;goto out;}
L6acca4:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6999204u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6accc7;
L6acca9:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6999209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6accc7;
L6accaf:steps+=4;
r6=LD(u32,4,(0u+r6),6999215u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999217u);r4=p;}
r2=r6;
{u32 t=6998964u,p=r4-4;ST(u32,4,p,6999225u,6999220u);r4=p;pc=t;goto out;}
L6accb9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999225u);r4=p;}
r7=r0;
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6999233u,6999228u);r4=p;pc=t;goto out;}
L6accc1:steps+=4;
{u32 x=LD(u32,4,r4,6999233u);r4+=4;r1=x;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999236u);r4+=4;r7=x;}
if(zf){if(steps>=X->end){pc=6999192u;goto out_flags;}goto L6acc98;}
L6accc7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6accca:steps+=4;
r1=LD(u32,4,(4294967292u+r5),6999242u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6999247u);r4+=4;r6=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6999253u,6999248u);r4=p;pc=t;goto out;}
L6accd5:steps+=2;
r4=r5;r5=LD(u32,4,r4,6999253u);r4+=4;
{pc=LD(u32,4,r4,6999254u);r4+=4;goto out;}
L6accd7:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6999255u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6999261u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6999268u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6999271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999273u);r4=p;}
r7=LD(u32,4,(8u+r5),6999274u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6999282u,6999277u);r4=p;pc=t;goto out;}
L6accf2:steps+=4;
r6=r0;
r2=r7;
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6998914u,p=r4-4;ST(u32,4,p,6999297u,6999292u);r4=p;pc=t;goto out;}
L6acd01:steps+=13;
r3=LD(u32,4,(7229988u),6999297u);
r7=r0;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6999305u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999310u);r4=p;}
r0=LD(u32,4,(20u+r6),6999311u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963205u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4098u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999329u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6999332u,6999330u);r4=p;pc=t;goto out;}
L6acd24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acd34;
L6acd28:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6999336u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999336u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ace96;
L6acd34:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999351u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6999352u),p=r4-4;ST(u32,4,p,x,6999352u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6999360u,6999355u);r4=p;pc=t;goto out;}
L6acd40:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999363u);r4+=4;r1=x;}
if(!zf)goto L6acddb;
L6acd4a:steps+=11;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6999370u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999375u);r4=p;}
r0=LD(u32,4,(16u+r6),6999376u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963202u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4097u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999394u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6999397u,6999395u);r4=p;pc=t;goto out;}
L6acd65:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6999336u;goto out_flags;}goto L6acd28;}
L6acd69:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999404u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6999405u),p=r4-4;ST(u32,4,p,x,6999405u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6999412u,6999407u);r4=p;pc=t;goto out;}
L6acd74:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999414u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999415u);r4+=4;r1=x;}
if(!zf)goto L6acd86;
L6acd7a:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6999418u),y=(772u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999418u);}
ST(u32,4,(24u+r6),r7,6999425u);
goto L6acdd8;
L6acd86:steps+=2;
{u32 x=LD(u8,1,(8u+r6),6999430u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acddb;
L6acd8c:steps+=3;
r0=LD(u32,4,(12u+r6),6999436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acdbf;
L6acd93:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999443u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999447u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6999448u),p=r4-4;ST(u32,4,p,x,6999448u);r4=p;}
{u32 t=6910973u,p=r4-4;ST(u32,4,p,6999455u,6999450u);r4=p;pc=t;goto out;}
L6acd9f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acdbf;
L6acda6:steps+=4;
{u32 x=LD(u32,4,(0u+r6),6999462u),p=r4-4;ST(u32,4,p,x,6999462u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),6999464u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999464u);}
ST(u32,4,(28u+r6),r7,6999468u);
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6999476u,6999471u);r4=p;pc=t;goto out;}
L6acdb4:steps+=3;
{u32 x=r0,y=(LD(u32,4,(12u+r6),6999476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999479u);r4+=4;r1=x;}
if(!zf)goto L6acddb;
L6acdba:steps+=2;
ST(u32,4,(24u+r6),r7,6999482u);
goto L6acddb;
L6acdbf:steps+=3;
r2=LD(u32,4,(8u+r6),6999487u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acddb;
L6acdc7:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999495u);r4=p;}
{u32 t=6998884u,p=r4-4;ST(u32,4,p,6999501u,6999496u);r4=p;pc=t;goto out;}
L6acdcd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999503u);r4+=4;r1=x;}
if(zf)goto L6acddb;
L6acdd2:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r2,6999509u);
L6acdd8:steps+=1;
ST(u32,4,(28u+r6),r7,6999512u);
L6acddb:steps+=5;
r1=LD(u32,4,(8u+r6),6999515u);
r0=768u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ace8b;
L6acded:steps+=11;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6999533u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999538u);r4=p;}
r0=LD(u32,4,(16u+r6),6999539u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963202u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4097u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999557u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6999560u,6999558u);r4=p;pc=t;goto out;}
L6ace08:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6999336u;goto out_flags;}goto L6acd28;}
L6ace10:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999571u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6999572u),p=r4-4;ST(u32,4,p,x,6999572u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6999579u,6999574u);r4=p;pc=t;goto out;}
L6ace1b:steps+=5;
{u32 x=LD(u32,4,r4,6999579u);r4+=4;r1=x;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999584u);r4+=4;r1=x;}
if(!zf)goto L6ace52;
L6ace23:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6999587u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999587u);}
{u32 x=LD(u32,4,(16u+r6),6999594u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),6999597u);
if(zf)goto L6ace3c;
L6ace32:steps+=3;
{u32 x=r0,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6999607u);
goto L6ace83;
L6ace3c:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6999612u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ace7c;
L6ace41:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6999617u),p=r4-4;ST(u32,4,p,x,6999617u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6999624u,6999619u);r4=p;pc=t;goto out;}
L6ace48:steps+=3;
{u32 x=r0,y=(LD(u32,4,(12u+r6),6999624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999627u);r4+=4;r1=x;}
if(!zf)goto L6ace7c;
L6ace4e:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6999630u);r4=p;}
goto L6ace6e;
L6ace52:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6999634u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ace8b;
L6ace57:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6999639u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ace8b;
L6ace5c:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999647u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6999648u),p=r4-4;ST(u32,4,p,x,6999648u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6999655u,6999650u);r4=p;pc=t;goto out;}
L6ace67:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999658u);r4+=4;r1=x;}
if(!zf)goto L6ace8b;
L6ace6d:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6999661u);r4=p;}
L6ace6e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999662u);r4=p;}
r1=r6;
{u32 t=6999141u,p=r4-4;ST(u32,4,p,6999670u,6999665u);r4=p;pc=t;goto out;}
L6ace76:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999672u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999673u);r4+=4;r1=x;}
if(zf)goto L6ace8b;
L6ace7c:steps+=1;
{u32 x=LD(u32,4,(8u+r6),6999676u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999676u);}
L6ace83:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6999683u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ace8b;
L6ace88:steps+=1;
ST(u32,4,(24u+r6),r7,6999688u);
L6ace8b:steps+=4;
r0=LD(u32,4,(8u+r6),6999691u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ace96:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6999702u);
{u32 x=LD(u32,4,r4,6999705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6999706u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6999709u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6999715u,6999710u);r4=p;pc=t;goto out;}
L6acea3:steps+=2;
r4=r5;r5=LD(u32,4,r4,6999715u);r4+=4;
{pc=LD(u32,4,r4,6999716u);r4+=8;goto out;}
L6acea7:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6999719u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6999725u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6999732u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999735u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999736u);r4=p;}
r7=LD(u32,4,(8u+r5),6999737u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6999745u,6999740u);r4=p;pc=t;goto out;}
L6acec1:steps+=4;
r6=r0;
r2=r7;
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6998914u,p=r4-4;ST(u32,4,p,6999760u,6999755u);r4=p;pc=t;goto out;}
L6aced0:steps+=12;
r7=r0;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,6999762u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999767u);r4=p;}
r0=LD(u32,4,(16u+r6),6999768u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294963202u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4097u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999786u);r4=p;}
{u32 t=LD(u32,4,(7229988u),6999787u),p=r4-4;ST(u32,4,p,6999793u,6999787u);r4=p;pc=t;goto out;}
L6acef1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acefb;
L6acef5:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6999797u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999797u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6acf56;
L6acefb:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999806u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6999807u),p=r4-4;ST(u32,4,p,x,6999807u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6999814u,6999809u);r4=p;pc=t;goto out;}
L6acf06:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999817u);r4+=4;r1=x;}
if(!zf)goto L6acf15;
L6acf0c:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6999820u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acf41;
L6acf11:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6999825u);r4=p;}
goto L6acf33;
L6acf15:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6999829u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acf4b;
L6acf1b:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6999835u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acf4b;
L6acf21:steps+=4;
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999844u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6999845u),p=r4-4;ST(u32,4,p,x,6999845u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6999852u,6999847u);r4=p;pc=t;goto out;}
L6acf2c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999855u);r4+=4;r1=x;}
if(!zf)goto L6acf4b;
L6acf32:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999858u);r4=p;}
L6acf33:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999859u);r4=p;}
r1=r6;
{u32 t=6999141u,p=r4-4;ST(u32,4,p,6999867u,6999862u);r4=p;pc=t;goto out;}
L6acf3b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999869u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999870u);r4+=4;r1=x;}
if(zf)goto L6acf4b;
L6acf41:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6999873u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6999873u);}
ST(u32,4,(24u+r6),r7,6999877u);
ST(u32,4,(28u+r6),r7,6999880u);
L6acf4b:steps+=4;
r0=LD(u32,4,(8u+r6),6999883u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6acf56:steps+=5;
r1=LD(u32,4,(4294967292u+r5),6999894u);
{u32 x=LD(u32,4,r4,6999897u);r4+=4;r7=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6999900u);r4+=4;r6=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6999906u,6999901u);r4=p;pc=t;goto out;}
L6acf62:steps+=2;
r4=r5;r5=LD(u32,4,r4,6999906u);r4+=4;
{pc=LD(u32,4,r4,6999907u);r4+=8;goto out;}
L6acf66:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6999910u),p=r4-4;ST(u32,4,p,x,6999910u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6999917u,6999912u);r4=p;pc=t;goto out;}
L6acf6d:steps+=7;
{u32 x=LD(u32,4,(4u+r6),6999917u),p=r4-4;ST(u32,4,p,x,6999917u);r4=p;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r6),r0,6999928u);
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6999936u,6999931u);r4=p;pc=t;goto out;}
L6acf80:steps+=10;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r6),6999943u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,6999943u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r6),6999948u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6999952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999953u);r4+=4;r1=x;}
ST(u32,4,(20u+r6),r0,6999954u);
if(zf)goto L6acf9c;
L6acf97:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6999959u);r4=p;}
{u32 x=LD(u32,4,r4,6999961u);r4+=4;r0=x;}
goto L6acfa3;
L6acf9c:steps+=2;
r2=LD(u32,4,(0u+r6),6999964u);
{u32 t=6998964u,p=r4-4;ST(u32,4,p,6999971u,6999966u);r4=p;pc=t;goto out;}
L6acfa3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6999971u);r4=p;}
{u32 x=6999255u,p=r4-4;ST(u32,4,p,x,6999973u);r4=p;}
ST(u32,4,(12u+r6),r0,6999978u);
{u32 t=LD(u32,4,(7229692u),6999981u),p=r4-4;ST(u32,4,p,6999987u,6999981u);r4=p;pc=t;goto out;}
L6acfb3:steps+=3;
r0=LD(u32,4,(8u+r6),6999987u);
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acfc6;
L6acfbc:steps+=2;
{u32 x=((r0>>0)&65535u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acfc6;
L6acfc2:steps+=2;
{u32 x=((r0>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6acfca;
L6acfc6:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7000006u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7000006u);}
L6acfca:steps+=1;
{pc=LD(u32,4,r4,7000010u);r4+=4;goto out;}
L6acfcb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7000011u),p=r4-4;ST(u32,4,p,x,7000011u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,7000018u,7000013u);r4=p;pc=t;goto out;}
L6acfd2:steps+=7;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7000026u);r4+=4;r1=x;}
ST(u32,4,(16u+r6),r0,7000027u);
if(zf)goto L6acfe5;
L6acfe0:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7000032u);r4=p;}
{u32 x=LD(u32,4,r4,7000034u);r4+=4;r0=x;}
goto L6acfec;
L6acfe5:steps+=2;
r2=LD(u32,4,(0u+r6),7000037u);
{u32 t=6998964u,p=r4-4;ST(u32,4,p,7000044u,7000039u);r4=p;pc=t;goto out;}
L6acfec:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7000044u);r4=p;}
{u32 x=6999719u,p=r4-4;ST(u32,4,p,x,7000046u);r4=p;}
ST(u32,4,(12u+r6),r0,7000051u);
{u32 t=LD(u32,4,(7229692u),7000054u),p=r4-4;ST(u32,4,p,7000060u,7000054u);r4=p;pc=t;goto out;}
L6acffc:steps+=2;
{u32 x=LD(u8,1,(8u+r6),7000060u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad006;
L6ad002:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7000066u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7000066u);}
L6ad006:steps+=1;
{pc=LD(u32,4,r4,7000070u);r4+=4;goto out;}
L6ad007:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000071u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7000072u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000074u);r4=p;}
{u32 t=6959173u,p=r4-4;ST(u32,4,p,7000080u,7000075u);r4=p;pc=t;goto out;}
L6ad010:steps+=6;
r5=LD(u32,4,(20u+r4),7000080u);
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad02e;
L6ad022:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7000098u),y=(260u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7000098u);}
goto L6ad0df;
L6ad02e:steps+=6;
r0=(64u+r5);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r6);
ST(u32,4,(0u+r6),r5,7000118u);
ST(u32,4,(0u+r7),r0,7000120u);
if(zf)goto L6ad050;
L6ad03c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7000124u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad050;
L6ad040:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000128u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7000129u);r4=p;}
{u32 x=7241424u,p=r4-4;ST(u32,4,p,x,7000131u);r4=p;}
{u32 t=6998669u,p=r4-4;ST(u32,4,p,7000141u,7000136u);r4=p;pc=t;goto out;}
L6ad04d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ad050:steps+=4;
r0=LD(u32,4,(0u+r6),7000144u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r3,7000148u);
if(zf)goto L6ad0a4;
L6ad059:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7000153u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad0a4;
L6ad05d:steps+=3;
r0=LD(u32,4,(0u+r7),7000157u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad06e;
L6ad063:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7000163u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad06e;
L6ad067:steps+=1;
{u32 t=6999910u,p=r4-4;ST(u32,4,p,7000172u,7000167u);r4=p;pc=t;goto out;}
L6ad06c:steps+=1;
goto L6ad073;
L6ad06e:steps+=1;
{u32 t=7000011u,p=r4-4;ST(u32,4,p,7000179u,7000174u);r4=p;pc=t;goto out;}
L6ad073:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7000179u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad0f4;
L6ad078:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000184u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7000185u);r4=p;}
{u32 x=7240904u,p=r4-4;ST(u32,4,p,x,7000187u);r4=p;}
{u32 t=6998669u,p=r4-4;ST(u32,4,p,7000197u,7000192u);r4=p;pc=t;goto out;}
L6ad085:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad0eb;
L6ad08c:steps+=3;
r7=LD(u32,4,(0u+r7),7000204u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad09d;
L6ad092:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7000210u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad09d;
L6ad096:steps+=1;
{u32 t=6999910u,p=r4-4;ST(u32,4,p,7000219u,7000214u);r4=p;pc=t;goto out;}
L6ad09b:steps+=1;
goto L6ad0eb;
L6ad09d:steps+=1;
{u32 t=7000011u,p=r4-4;ST(u32,4,p,7000226u,7000221u);r4=p;pc=t;goto out;}
L6ad0a2:steps+=1;
goto L6ad0eb;
L6ad0a4:steps+=3;
r7=LD(u32,4,(0u+r7),7000228u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad0d8;
L6ad0aa:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7000234u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad0d8;
L6ad0ae:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000238u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,7000244u,7000239u);r4=p;pc=t;goto out;}
L6ad0b4:steps+=9;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7000249u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7000252u);r4=p;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=6998991u,p=r4-4;ST(u32,4,p,x,7000255u);r4=p;}
ST(u32,4,(20u+r6),r0,7000260u);
{u32 t=LD(u32,4,(7229692u),7000263u),p=r4-4;ST(u32,4,p,7000269u,7000263u);r4=p;pc=t;goto out;}
L6ad0cd:steps+=2;
{u32 x=LD(u8,1,(8u+r6),7000269u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad0eb;
L6ad0d3:steps+=2;
ST(u32,4,(8u+r6),r3,7000275u);
goto L6ad0eb;
L6ad0d8:steps+=1;
ST(u32,4,(8u+r6),260u,7000280u);
L6ad0df:steps+=1;
{u32 t=LD(u32,4,(7229696u),7000287u),p=r4-4;ST(u32,4,p,7000293u,7000287u);r4=p;pc=t;goto out;}
L6ad0e5:steps+=2;
ST(u32,4,(24u+r6),r0,7000293u);
ST(u32,4,(28u+r6),r0,7000296u);
L6ad0eb:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7000299u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1e3;
L6ad0f4:steps+=7;
r1=r5;
{u32 x=r5,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
{u32 t=6998765u,p=r4-4;ST(u32,4,p,7000329u,7000324u);r4=p;pc=t;goto out;}
L6ad109:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1e3;
L6ad113:steps+=2;
{u32 x=r3,y=(65000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1e3;
L6ad11f:steps+=2;
{u32 x=r3,y=(65001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1e3;
L6ad12b:steps+=3;
r0=((r3>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000366u);r4=p;}
{u32 t=LD(u32,4,(7230164u),7000367u),p=r4-4;ST(u32,4,p,7000373u,7000367u);r4=p;pc=t;goto out;}
L6ad135:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1e3;
L6ad13d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7000381u);r4=p;}
{u32 x=LD(u32,4,(24u+r6),7000383u),p=r4-4;ST(u32,4,p,x,7000383u);r4=p;}
{u32 t=LD(u32,4,(7229688u),7000386u),p=r4-4;ST(u32,4,p,7000392u,7000386u);r4=p;pc=t;goto out;}
L6ad148:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1e3;
L6ad150:steps+=3;
r0=LD(u32,4,(24u+r4),7000400u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad16b;
L6ad158:steps+=5;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(24u+r6),7000408u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),7000412u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(28u+r6),7000415u)))<<0)&65535u);
ST(u16,2,(2u+r0),((r1>>0)&65535u),7000419u);
ST(u16,2,(4u+r0),((r3>>0)&65535u),7000423u);
L6ad16b:steps+=3;
r7=LD(u32,4,(28u+r4),7000427u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1de;
L6ad173:steps+=3;
{u32 x=LD(u16,2,(0u+r0),7000435u),y=(2068u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7229988u),7000440u);
if(!zf)goto L6ad1a5;
L6ad180:steps+=4;
{u32 x=7241636u,p=r4-4;ST(u32,4,p,x,7000448u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7000453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000455u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,7000461u,7000456u);r4=p;pc=t;goto out;}
L6ad18d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1b6;
L6ad194:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000472u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000474u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7000480u,7000475u);r4=p;pc=t;goto out;}
L6ad1a0:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ad1b6;
L6ad1a5:steps+=5;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7000485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000487u);r4=p;}
{u32 x=4097u,p=r4-4;ST(u32,4,p,x,7000488u);r4=p;}
{u32 x=LD(u32,4,(24u+r6),7000493u),p=r4-4;ST(u32,4,p,x,7000493u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7000498u,7000496u);r4=p;pc=t;goto out;}
L6ad1b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1e3;
L6ad1b6:steps+=6;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7000502u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000507u);r4=p;}
{u32 x=4098u,p=r4-4;ST(u32,4,p,x,7000508u);r4=p;}
{u32 x=LD(u32,4,(28u+r6),7000513u),p=r4-4;ST(u32,4,p,x,7000513u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7000518u,7000516u);r4=p;pc=t;goto out;}
L6ad1c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad1e3;
L6ad1ca:steps+=6;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7000522u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7000524u);r4=p;}
{u32 x=r7,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000532u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000533u);r4=p;}
{u32 t=6953930u,p=r4-4;ST(u32,4,p,7000539u,7000534u);r4=p;pc=t;goto out;}
L6ad1db:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ad1de:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ad1e5;
L6ad1e3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ad1e5:steps+=5;
{u32 x=LD(u32,4,r4,7000549u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7000550u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7000551u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7000552u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7000553u);r4+=4;goto out;}
L6ad1ea:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7000554u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7000557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7000558u);r4=p;}
r0=LD(u32,4,(7721152u),7000559u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7000566u);
r0=LD(u32,4,(7785364u),7000569u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000575u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000580u);r4=p;}
r7=r1;
if(!zf)goto L6ad243;
L6ad209:steps+=8;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000588u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000592u);r4=p;}
{u32 x=7234644u,p=r4-4;ST(u32,4,p,x,7000593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000598u);r4=p;}
{u32 t=LD(u32,4,(7230124u),7000599u),p=r4-4;ST(u32,4,p,7000605u,7000599u);r4=p;pc=t;goto out;}
L6ad21d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad229;
L6ad221:steps+=2;
ST(u32,4,(7785364u),r6,7000609u);
goto L6ad25d;
L6ad229:steps+=1;
{u32 t=LD(u32,4,(7229648u),7000617u),p=r4-4;ST(u32,4,p,7000623u,7000617u);r4=p;pc=t;goto out;}
L6ad22f:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad23e;
L6ad234:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7000628u);r4=p;}
{u32 x=LD(u32,4,r4,7000630u);r4+=4;r0=x;}
ST(u32,4,(7785364u),r0,7000631u);
goto L6ad243;
L6ad23e:steps+=1;
r0=LD(u32,4,(7785364u),7000638u);
L6ad243:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad31b;
L6ad24c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad31b;
L6ad254:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad345;
L6ad25d:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7000669u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,7000672u);
if(!zf)goto L6ad26d;
L6ad265:steps+=3;
r0=LD(u32,4,(0u+r7),7000677u);
r0=LD(u32,4,(4u+r0),7000679u);
ST(u32,4,(24u+r5),r0,7000682u);
L6ad26d:steps+=12;
r6=LD(u32,4,(7229884u),7000685u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r5),7000693u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000696u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000697u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7000698u),p=r4-4;ST(u32,4,p,x,7000698u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),7000704u),p=r4-4;ST(u32,4,p,x,7000704u);r4=p;}
r0=(1u+(r0<<3));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000714u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7000715u),p=r4-4;ST(u32,4,p,x,7000715u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7000720u,7000718u);r4=p;pc=t;goto out;}
L6ad290:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad345;
L6ad29a:steps+=1;
if(((sf^of)|zf))goto L6ad2d8;
L6ad29c:steps+=2;
{u32 x=r7,y=(2147483632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ad2d8;
L6ad2a4:steps+=3;
r0=(8u+r7+(r7<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ad2c2;
L6ad2af:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,7000756u,7000751u);r4=p;pc=t;goto out;}
L6ad2b4:steps+=3;
r0=r4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad2d6;
L6ad2ba:steps+=2;
ST(u32,4,(0u+r0),52428u,7000762u);
goto L6ad2d3;
L6ad2c2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000770u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,7000776u,7000771u);r4=p;pc=t;goto out;}
L6ad2c8:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7000778u);r4+=4;r1=x;}
if(zf)goto L6ad2d6;
L6ad2cd:steps+=1;
ST(u32,4,(0u+r0),56797u,7000781u);
L6ad2d3:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ad2d6:steps+=1;
r3=r0;
L6ad2d8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad345;
L6ad2dc:steps+=5;
r0=(0u+r7+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000799u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7000800u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000802u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,7000808u,7000803u);r4=p;pc=t;goto out;}
L6ad2e8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000811u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000812u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7000813u),p=r4-4;ST(u32,4,p,x,7000813u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7000816u),p=r4-4;ST(u32,4,p,x,7000816u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7000819u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7000821u),p=r4-4;ST(u32,4,p,x,7000821u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7000826u,7000824u);r4=p;pc=t;goto out;}
L6ad2fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad30f;
L6ad2fe:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7000830u),p=r4-4;ST(u32,4,p,x,7000830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000833u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000834u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7000835u),p=r4-4;ST(u32,4,p,x,7000835u);r4=p;}
{u32 t=LD(u32,4,(7230124u),7000838u),p=r4-4;ST(u32,4,p,7000844u,7000838u);r4=p;pc=t;goto out;}
L6ad30c:steps+=1;
ST(u32,4,(4294967288u+r5),r0,7000844u);
L6ad30f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000847u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,7000853u,7000848u);r4=p;pc=t;goto out;}
L6ad315:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7000853u);
{u32 x=LD(u32,4,r4,7000856u);r4+=4;r1=x;}
goto L6ad390;
L6ad31b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(28u+r5),7000861u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad32a;
L6ad322:steps+=3;
r0=LD(u32,4,(0u+r7),7000866u);
r0=LD(u32,4,(20u+r0),7000868u);
ST(u32,4,(28u+r5),r0,7000871u);
L6ad32a:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7000874u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad337;
L6ad32f:steps+=3;
r0=LD(u32,4,(0u+r7),7000879u);
r0=LD(u32,4,(4u+r0),7000881u);
ST(u32,4,(24u+r5),r0,7000884u);
L6ad337:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7000887u),p=r4-4;ST(u32,4,p,x,7000887u);r4=p;}
{u32 t=7006559u,p=r4-4;ST(u32,4,p,7000895u,7000890u);r4=p;pc=t;goto out;}
L6ad33f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7000898u);r4+=4;r1=x;}
if(!zf)goto L6ad349;
L6ad345:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ad390;
L6ad349:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r5),7000905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad36c;
L6ad34e:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000911u);r4=p;}
r1=(16u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7000915u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7000916u),p=r4-4;ST(u32,4,p,x,7000916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000919u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7000920u),p=r4-4;ST(u32,4,p,x,7000920u);r4=p;}
{u32 t=7006630u,p=r4-4;ST(u32,4,p,7000928u,7000923u);r4=p;pc=t;goto out;}
L6ad360:steps+=4;
r6=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7000901u;goto out_flags;}goto L6ad345;}
L6ad369:steps+=1;
ST(u32,4,(12u+r5),r6,7000937u);
L6ad36c:steps+=6;
{u32 x=LD(u32,4,(20u+r5),7000940u),p=r4-4;ST(u32,4,p,x,7000940u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7000943u),p=r4-4;ST(u32,4,p,x,7000943u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7000946u),p=r4-4;ST(u32,4,p,x,7000946u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7000949u),p=r4-4;ST(u32,4,p,x,7000949u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7000952u),p=r4-4;ST(u32,4,p,x,7000952u);r4=p;}
{u32 t=LD(u32,4,(7230120u),7000955u),p=r4-4;ST(u32,4,p,7000961u,7000955u);r4=p;pc=t;goto out;}
L6ad381:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L6ad38e;
L6ad387:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000967u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,7000973u,7000968u);r4=p;pc=t;goto out;}
L6ad38d:steps+=1;
{u32 x=LD(u32,4,r4,7000973u);r4+=4;r1=x;}
L6ad38e:steps+=1;
r0=r7;
L6ad390:steps+=7;
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,7000979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7000980u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7000981u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7000982u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7000992u,7000987u);r4=p;pc=t;goto out;}
L6ad3a0:steps+=2;
r4=r5;r5=LD(u32,4,r4,7000992u);r4+=4;
{pc=LD(u32,4,r4,7000993u);r4+=4;goto out;}
L6ad3a2:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7000994u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7001000u),p=r4-4;ST(u32,4,p,x,7001000u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7001011u,7001006u);r4=p;pc=t;goto out;}
L6ad3b3:steps+=9;
{u32 x=LD(u32,4,(36u+r5),7001011u),p=r4-4;ST(u32,4,p,x,7001011u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(32u+r5),7001017u),p=r4-4;ST(u32,4,p,x,7001017u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7001020u),p=r4-4;ST(u32,4,p,x,7001020u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7001023u),p=r4-4;ST(u32,4,p,x,7001023u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7001026u),p=r4-4;ST(u32,4,p,x,7001026u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7001029u),p=r4-4;ST(u32,4,p,x,7001029u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7001032u),p=r4-4;ST(u32,4,p,x,7001032u);r4=p;}
{u32 t=7000554u,p=r4-4;ST(u32,4,p,7001040u,7001035u);r4=p;pc=t;goto out;}
L6ad3d0:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7001043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad3e0;
L6ad3d9:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7001049u);
{u32 x=LD(u32,4,(112u+r1),7001052u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7001052u);}
L6ad3e0:steps+=2;
r4=r5;r5=LD(u32,4,r4,7001056u);r4+=4;
{pc=LD(u32,4,r4,7001057u);r4+=4;goto out;}
L6ad3e2:steps+=1;
{pc=LD(u32,4,(7229572u),7001058u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6ad3e8:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7001064u);r4=p;}
{u32 x=7555824u,p=r4-4;ST(u32,4,p,x,7001066u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,7001076u,7001071u);r4=p;pc=t;goto out;}
L6ad3f4:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7001078u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7001081u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,7001088u,7001083u);r4=p;pc=t;goto out;}
L6ad400:steps+=3;
{u32 x=LD(u32,4,r4,7001088u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7001089u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ad406:steps+=3;
ST(u32,4,(4294967264u+r5),r6,7001094u);
{u32 x=r6,y=(LD(u32,4,(8202656u),7001097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6ad473;
L6ad411:steps+=4;
r0=LD(u32,4,(8198532u),7001105u);
r0=(0u+r0+(r6<<2));
{u32 x=LD(u32,4,(0u+r0),7001113u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad45a;
L6ad41d:steps+=3;
r0=LD(u32,4,(0u+r0),7001117u);
{u32 x=LD(u8,1,(12u+r0),7001119u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad45a;
L6ad425:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001126u);r4=p;}
{u32 t=6919264u,p=r4-4;ST(u32,4,p,7001132u,7001127u);r4=p;pc=t;goto out;}
L6ad42c:steps+=7;
{u32 x=LD(u32,4,r4,7001132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7001133u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),1u,7001134u);
r0=LD(u32,4,(8198532u),7001141u);
r0=LD(u32,4,(0u+r0+(r6<<2)),7001146u);
{u32 x=LD(u8,1,(12u+r0),7001149u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad452;
L6ad443:steps+=2;
{u32 x=LD(u32,4,(28u+r0),7001155u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad452;
L6ad448:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001160u);r4=p;}
{u32 t=6901781u,p=r4-4;ST(u32,4,p,7001166u,7001161u);r4=p;pc=t;goto out;}
L6ad44e:steps+=2;
{u32 x=LD(u32,4,r4,7001166u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967268u+r5),7001167u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7001167u);}
L6ad452:steps+=2;
ST(u32,4,(4294967292u+r5),r7,7001170u);
{u32 t=7001186u,p=r4-4;ST(u32,4,p,7001178u,7001173u);r4=p;pc=t;goto out;}
L6ad45a:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7001094u;goto out_flags;}goto L6ad406;}
L6ad45d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(4294967264u+r5),7001183u);
L6ad462:steps+=4;
r0=LD(u32,4,(8198532u),7001186u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),7001191u),p=r4-4;ST(u32,4,p,x,7001191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001194u);r4=p;}
{u32 t=6919364u,p=r4-4;ST(u32,4,p,7001200u,7001195u);r4=p;pc=t;goto out;}
L6ad470:steps+=3;
{u32 x=LD(u32,4,r4,7001200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7001201u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7001202u);r4+=4;goto out;}
L6ad473:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7001203u);
{u32 t=7001224u,p=r4-4;ST(u32,4,p,7001215u,7001210u);r4=p;pc=t;goto out;}
L6ad47f:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7001215u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,7001223u,7001218u);r4=p;pc=t;goto out;}
L6ad487:steps+=1;
{pc=LD(u32,4,r4,7001223u);r4+=4;goto out;}
L6ad488:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7001224u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,7001231u,7001226u);r4=p;pc=t;goto out;}
L6ad48f:steps+=2;
{u32 x=LD(u32,4,r4,7001231u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7001232u);r4+=4;goto out;}
L6ad491:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001233u);r4=p;}
r3=LD(u32,4,(8u+r4),7001234u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001238u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad4a1;
L6ad49d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ad4de;
L6ad4a1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001249u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7001250u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001251u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,7001257u,7001252u);r4=p;pc=t;goto out;}
L6ad4a9:steps+=4;
r6=r0;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001260u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,7001266u,7001261u);r4=p;pc=t;goto out;}
L6ad4b2:steps+=5;
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7001270u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7001271u);r4+=4;r1=x;}
if(zf)goto L6ad4da;
L6ad4ba:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7001276u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,7001282u,7001277u);r4=p;pc=t;goto out;}
L6ad4c2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad4d6;
L6ad4c9:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001290u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001291u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001292u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001293u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7001299u,7001294u);r4=p;pc=t;goto out;}
L6ad4d3:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ad4d6:steps+=2;
r0=r7;
goto L6ad4dc;
L6ad4da:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ad4dc:steps+=2;
{u32 x=LD(u32,4,r4,7001308u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7001309u);r4+=4;r6=x;}
L6ad4de:steps+=3;
{u32 x=LD(u32,4,r4,7001310u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7001311u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7001312u);r4+=4;goto out;}
L6ad4e1:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001313u);r4=p;}
r5=r4;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001319u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(16u+r5),7001322u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7001327u);r4=p;}
r6=r0;
ST(u32,4,(4294967260u+r5),r3,7001330u);
ST(u32,4,(4294967256u+r5),r3,7001333u);
ST(u8,1,(4294967294u+r5),((r3>>0)&255u),7001336u);
ST(u32,4,(4294967244u+r5),12u,7001339u);
ST(u32,4,(4294967248u+r5),r3,7001346u);
if(zf)goto L6ad510;
L6ad507:steps+=3;
ST(u32,4,(4294967252u+r5),r3,7001351u);
ST(u8,1,(4294967295u+r5),16u,7001354u);
goto L6ad51a;
L6ad510:steps+=2;
ST(u32,4,(4294967252u+r5),1u,7001360u);
ST(u8,1,(4294967295u+r5),((r3>>0)&255u),7001367u);
L6ad51a:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001373u);r4=p;}
{u32 t=7024767u,p=r4-4;ST(u32,4,p,7001379u,7001374u);r4=p;pc=t;goto out;}
L6ad523:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7001381u);r4+=4;r1=x;}
if(zf)goto L6ad535;
L6ad528:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001386u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001387u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001388u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7001394u,7001389u);r4=p;pc=t;goto out;}
L6ad532:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ad535:steps+=3;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001400u);r4=p;}
{u32 t=6900274u,p=r4-4;ST(u32,4,p,7001406u,7001401u);r4=p;pc=t;goto out;}
L6ad53e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7001408u);r4+=4;r1=x;}
if(zf)goto L6ad550;
L6ad543:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001411u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001413u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001414u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001415u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7001421u,7001416u);r4=p;pc=t;goto out;}
L6ad54d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ad550:steps+=4;
r1=LD(u32,4,(16u+r5),7001424u);
r0=32768u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad56d;
L6ad55c:steps+=2;
{u32 x=r1,y=(475136u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad569;
L6ad564:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7001444u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad56d;
L6ad569:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r5),7001449u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7001449u);}
L6ad56d:steps+=6;
r0=r1;
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=3221225472u;
r7=2147483648u;
if(zf)goto L6ad5c7;
L6ad580:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ad5b1;
L6ad583:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ad5ac;
L6ad586:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7001483u,7001478u);r4=p;pc=t;goto out;}
L6ad58b:steps+=3;
ST(u32,4,(0u+r0),r3,7001483u);
{u32 x=LD(u32,4,(0u+r6),7001485u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7001485u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7001493u,7001488u);r4=p;pc=t;goto out;}
L6ad595:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7001493u);r4=p;}
{u32 x=LD(u32,4,r4,7001495u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001497u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001498u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001499u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001500u);r4=p;}
ST(u32,4,(0u+r0),r6,7001501u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7001508u,7001503u);r4=p;pc=t;goto out;}
L6ad5a4:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6adb79;
L6ad5ac:steps+=2;
ST(u32,4,(4294967288u+r5),r2,7001516u);
goto L6ad5ca;
L6ad5b1:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad5be;
L6ad5b6:steps+=2;
{u32 x=r1,y=(458752u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7001516u;goto out_flags;}goto L6ad5ac;}
L6ad5be:steps+=2;
ST(u32,4,(4294967288u+r5),1073741824u,7001534u);
goto L6ad5ca;
L6ad5c7:steps+=1;
ST(u32,4,(4294967288u+r5),r7,7001543u);
L6ad5ca:steps+=5;
r0=LD(u32,4,(20u+r5),7001546u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7001549u);r4=p;}
{u32 x=LD(u32,4,r4,7001551u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ad60b;
L6ad5d4:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ad602;
L6ad5d8:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ad5f9;
L6ad5dc:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ad5f0;
L6ad5e0:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7001478u;goto out_flags;}goto L6ad586;}
L6ad5e5:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),7001573u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(4294967280u+r5),r0,7001579u);
goto L6ad60e;
L6ad5f0:steps+=2;
ST(u32,4,(4294967280u+r5),3u,7001584u);
goto L6ad60e;
L6ad5f9:steps+=2;
ST(u32,4,(4294967280u+r5),2u,7001593u);
goto L6ad60e;
L6ad602:steps+=2;
ST(u32,4,(4294967280u+r5),1u,7001602u);
goto L6ad60e;
L6ad60b:steps+=1;
ST(u32,4,(4294967280u+r5),r3,7001611u);
L6ad60e:steps+=7;
r0=LD(u32,4,(16u+r5),7001614u);
r2=1792u;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1024u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=256u;
if(!((sf^of)|zf))goto L6ad661;
L6ad626:steps+=1;
if(zf)goto L6ad658;
L6ad628:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad658;
L6ad62c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad64f;
L6ad630:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad6d4;
L6ad63b:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7001478u;goto out_flags;}goto L6ad586;}
L6ad646:steps+=2;
ST(u32,4,(4294967276u+r5),2u,7001670u);
goto L6ad67e;
L6ad64f:steps+=2;
ST(u32,4,(4294967276u+r5),4u,7001679u);
goto L6ad67e;
L6ad658:steps+=2;
ST(u32,4,(4294967276u+r5),3u,7001688u);
goto L6ad67e;
L6ad661:steps+=2;
{u32 x=r0,y=(1280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad677;
L6ad668:steps+=2;
{u32 x=r0,y=(1536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad6d4;
L6ad66f:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7001478u;goto out_flags;}goto L6ad586;}
L6ad677:steps+=1;
ST(u32,4,(4294967276u+r5),1u,7001719u);
L6ad67e:steps+=4;
r0=LD(u32,4,(16u+r5),7001726u);
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),128u,7001731u);
if(zf)goto L6ad6a2;
L6ad68c:steps+=5;
r1=LD(u32,4,(7782580u),7001740u);
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(24u+r5),7001748u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L6ad6a2;
L6ad69b:steps+=1;
ST(u32,4,(4294967284u+r5),1u,7001755u);
L6ad6a2:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad6be;
L6ad6a6:steps+=4;
{u32 x=LD(u32,4,(4294967284u+r5),7001766u),y=(67108864u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7001766u);}
{u32 x=LD(u32,4,(4294967288u+r5),7001773u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7001773u);}
{u32 x=LD(u32,4,(4294967256u+r5),7001780u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad6be;
L6ad6ba:steps+=1;
{u32 x=LD(u32,4,(4294967280u+r5),7001786u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7001786u);}
L6ad6be:steps+=2;
{u32 x=((r0>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad6c7;
L6ad6c4:steps+=1;
{u32 x=LD(u32,4,(4294967284u+r5),7001796u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7001796u);}
L6ad6c7:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad6dd;
L6ad6cb:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7001803u),y=(134217728u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7001803u);}
goto L6ad6e8;
L6ad6d4:steps+=2;
ST(u32,4,(4294967276u+r5),5u,7001812u);
{if(steps>=X->end){pc=7001726u;goto out_flags;}goto L6ad67e;}
L6ad6dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad6e8;
L6ad6e1:steps+=1;
{u32 x=LD(u32,4,(4294967284u+r5),7001825u),y=(268435456u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7001825u);}
L6ad6e8:steps+=1;
{u32 t=6921218u,p=r4-4;ST(u32,4,p,7001837u,7001832u);r4=p;pc=t;goto out;}
L6ad6ed:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7001840u);
if(!zf)goto L6ad70e;
L6ad6f4:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7001849u,7001844u);r4=p;pc=t;goto out;}
L6ad6f9:steps+=3;
ST(u32,4,(0u+r0),r3,7001849u);
{u32 x=LD(u32,4,(0u+r6),7001851u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7001851u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7001859u,7001854u);r4=p;pc=t;goto out;}
L6ad703:steps+=2;
ST(u32,4,(0u+r0),24u,7001859u);
goto L6ad79c;
L6ad70e:steps+=12;
r0=LD(u32,4,(8u+r5),7001870u);
r7=LD(u32,4,(7229780u),7001873u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001879u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7001880u),p=r4-4;ST(u32,4,p,x,7001880u);r4=p;}
ST(u32,4,(0u+r0),1u,7001883u);
{u32 x=LD(u32,4,(4294967276u+r5),7001889u),p=r4-4;ST(u32,4,p,x,7001889u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001895u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7001896u),p=r4-4;ST(u32,4,p,x,7001896u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7001899u),p=r4-4;ST(u32,4,p,x,7001899u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7001902u),p=r4-4;ST(u32,4,p,x,7001902u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7001907u,7001905u);r4=p;pc=t;goto out;}
L6ad733:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,7001910u);
if(!zf)goto L6ad7a8;
L6ad73b:steps+=5;
r1=LD(u32,4,(4294967288u+r5),7001915u);
r0=3221225472u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad774;
L6ad749:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7001929u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad774;
L6ad74f:steps+=10;
{u32 x=LD(u32,4,(4294967288u+r5),7001935u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7001935u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001942u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7001943u),p=r4-4;ST(u32,4,p,x,7001943u);r4=p;}
r0=(4294967244u+r5);
{u32 x=LD(u32,4,(4294967276u+r5),7001949u),p=r4-4;ST(u32,4,p,x,7001949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001952u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7001953u),p=r4-4;ST(u32,4,p,x,7001953u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7001956u),p=r4-4;ST(u32,4,p,x,7001956u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7001959u),p=r4-4;ST(u32,4,p,x,7001959u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7001964u,7001962u);r4=p;pc=t;goto out;}
L6ad76c:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,7001967u);
if(!zf)goto L6ad7a8;
L6ad774:steps+=9;
r6=LD(u32,4,(0u+r6),7001972u);
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),7001979u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7001996u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7001996u);}
{u32 t=LD(u32,4,(7229648u),7001999u),p=r4-4;ST(u32,4,p,7002005u,7001999u);r4=p;pc=t;goto out;}
L6ad795:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7002005u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,7002011u,7002006u);r4=p;pc=t;goto out;}
L6ad79b:steps+=1;
{u32 x=LD(u32,4,r4,7002011u);r4+=4;r1=x;}
L6ad79c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7002017u,7002012u);r4=p;pc=t;goto out;}
L6ad7a1:steps+=2;
r0=LD(u32,4,(0u+r0),7002017u);
goto L6adc35;
L6ad7a8:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7002024u),p=r4-4;ST(u32,4,p,x,7002024u);r4=p;}
{u32 t=LD(u32,4,(7230064u),7002027u),p=r4-4;ST(u32,4,p,7002033u,7002027u);r4=p;pc=t;goto out;}
L6ad7b1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad7f9;
L6ad7b5:steps+=9;
r6=LD(u32,4,(0u+r6),7002037u);
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),7002044u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7002061u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7002061u);}
{u32 t=LD(u32,4,(7229648u),7002064u),p=r4-4;ST(u32,4,p,7002070u,7002064u);r4=p;pc=t;goto out;}
L6ad7d6:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7002072u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,7002078u,7002073u);r4=p;pc=t;goto out;}
L6ad7de:steps+=3;
{u32 x=LD(u32,4,r4,7002078u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967268u+r5),7002079u),p=r4-4;ST(u32,4,p,x,7002079u);r4=p;}
{u32 t=LD(u32,4,(7229592u),7002082u),p=r4-4;ST(u32,4,p,7002088u,7002082u);r4=p;pc=t;goto out;}
L6ad7e8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7002012u;goto out_flags;}goto L6ad79c;}
L6ad7ec:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7002097u,7002092u);r4=p;pc=t;goto out;}
L6ad7f1:steps+=2;
ST(u32,4,(0u+r0),13u,7002097u);
{if(steps>=X->end){pc=7002012u;goto out_flags;}goto L6ad79c;}
L6ad7f9:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad804;
L6ad7fe:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7002110u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7002110u);}
goto L6ad80d;
L6ad804:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad80d;
L6ad809:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r5),7002121u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7002121u);}
L6ad80d:steps+=3;
{u32 x=LD(u32,4,(4294967268u+r5),7002125u),p=r4-4;ST(u32,4,p,x,7002125u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002128u),p=r4-4;ST(u32,4,p,x,7002128u);r4=p;}
{u32 t=6920657u,p=r4-4;ST(u32,4,p,7002135u,7002130u);r4=p;pc=t;goto out;}
L6ad817:steps+=23;
r0=LD(u32,4,(0u+r6),7002135u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8198272u+(r2<<2)),7002145u);
{u32 x=LD(u32,4,r4,7002152u);r4+=4;r1=x;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7002156u);r4+=4;r1=x;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),7002157u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4u+r2+(r0<<0)),((r1>>0)&255u),7002163u);
r0=LD(u32,4,(0u+r6),7002167u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8198272u+(r2<<2)),7002177u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(36u+r2+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7002191u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7002191u);}
ST(u8,1,(4294967293u+r5),((r1>>0)&255u),7002194u);
{u32 x=LD(u8,1,(4294967293u+r5),7002197u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967293u+r5),z,7002197u);}
ST(u8,1,(4294967295u+r5),((r1>>0)&255u),7002201u);
if(!zf)goto L6ad8e2;
L6ad862:steps+=2;
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad9b2;
L6ad86b:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7002219u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad8e2;
L6ad871:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7002225u);r4=p;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7002230u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002231u),p=r4-4;ST(u32,4,p,x,7002231u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,7002238u,7002233u);r4=p;pc=t;goto out;}
L6ad87e:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r0,7002243u);
if(!zf)goto L6ad8a1;
L6ad888:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7002253u,7002248u);r4=p;pc=t;goto out;}
L6ad88d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7002253u),y=(131u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad8e2;
L6ad895:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7002261u),p=r4-4;ST(u32,4,p,x,7002261u);r4=p;}
{u32 t=6969186u,p=r4-4;ST(u32,4,p,7002268u,7002263u);r4=p;pc=t;goto out;}
L6ad89c:steps+=1;
{if(steps>=X->end){pc=7002011u;goto out_flags;}goto L6ad79b;}
L6ad8a1:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7002273u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7002278u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002279u),p=r4-4;ST(u32,4,p,x,7002279u);r4=p;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7002281u);
{u32 t=6976097u,p=r4-4;ST(u32,4,p,7002289u,7002284u);r4=p;pc=t;goto out;}
L6ad8b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad8d2;
L6ad8b8:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7002296u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad8d2;
L6ad8be:steps+=6;
r0=LD(u32,4,(4294967272u+r5),7002302u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7002306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7002307u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002308u),p=r4-4;ST(u32,4,p,x,7002308u);r4=p;}
{u32 t=7024819u,p=r4-4;ST(u32,4,p,7002315u,7002310u);r4=p;pc=t;goto out;}
L6ad8cb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7002261u;goto out_flags;}goto L6ad895;}
L6ad8d2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002322u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002323u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002324u),p=r4-4;ST(u32,4,p,x,7002324u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,7002331u,7002326u);r4=p;pc=t;goto out;}
L6ad8db:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7002261u;goto out_flags;}goto L6ad895;}
L6ad8e2:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7002338u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad9b2;
L6ad8ec:steps+=4;
r1=475136u;
{u32 x=LD(u32,4,(16u+r5),7002353u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16384u;
if(!zf)goto L6ad90a;
L6ad8fb:steps+=3;
r0=LD(u32,4,(4294967260u+r5),7002363u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6ad907;
L6ad902:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7002370u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7002370u);}
goto L6ad90a;
L6ad907:steps+=1;
{u32 x=LD(u32,4,(16u+r5),7002375u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7002375u);}
L6ad90a:steps+=4;
r0=LD(u32,4,(16u+r5),7002378u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad957;
L6ad913:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad943;
L6ad91a:steps+=2;
{u32 x=r0,y=(81920u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad943;
L6ad921:steps+=2;
{u32 x=r0,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad951;
L6ad928:steps+=2;
{u32 x=r0,y=(147456u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad951;
L6ad92f:steps+=2;
{u32 x=r0,y=(262144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad93d;
L6ad936:steps+=2;
{u32 x=r0,y=(278528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad95a;
L6ad93d:steps+=2;
ST(u8,1,(4294967294u+r5),1u,7002429u);
goto L6ad95a;
L6ad943:steps+=5;
r1=LD(u32,4,(16u+r5),7002435u);
r0=769u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad95a;
L6ad951:steps+=2;
ST(u8,1,(4294967294u+r5),2u,7002449u);
goto L6ad95a;
L6ad957:steps+=1;
ST(u8,1,(4294967294u+r5),((r3>>0)&255u),7002455u);
L6ad95a:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7002458u),y=(458752u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad9b2;
L6ad963:steps+=3;
{u32 x=LD(u8,1,(4294967295u+r5),7002467u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r3,7002471u);
if(!zf)goto L6ad9b2;
L6ad96c:steps+=5;
r0=LD(u32,4,(4294967288u+r5),7002476u);
r1=3221225472u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1073741824u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adb0c;
L6ad981:steps+=2;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adad3;
L6ad98c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad9b2;
L6ad990:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7002512u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ad9b2;
L6ad997:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6adbb4;
L6ad9a0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6adaa5;
L6ad9a9:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adbb4;
L6ad9b2:steps+=27;
r0=LD(u32,4,(0u+r6),7002546u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7002553u);
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(36u+r1+(r0<<0));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7002570u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967294u+r5),7002572u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),7002578u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7002578u);}
r0=LD(u32,4,(0u+r6),7002580u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7002587u);
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(36u+r1+(r0<<0));
r1=LD(u32,4,(16u+r5),7002604u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7002607u)))<<0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(7u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(4294967293u+r5),7002620u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7002623u);
if(!zf)goto L6ada24;
L6ada03:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7002627u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ada24;
L6ada09:steps+=8;
r0=LD(u32,4,(0u+r6),7002633u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7002643u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7002657u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7002657u);}
L6ada24:steps+=6;
r7=LD(u32,4,(4294967288u+r5),7002660u);
r0=3221225472u;
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adc33;
L6ada38:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7002680u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adc33;
L6ada42:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7002690u),p=r4-4;ST(u32,4,p,x,7002690u);r4=p;}
{u32 t=LD(u32,4,(7229592u),7002693u),p=r4-4;ST(u32,4,p,7002699u,7002693u);r4=p;pc=t;goto out;}
L6ada4b:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002699u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7002700u),p=r4-4;ST(u32,4,p,x,7002700u);r4=p;}
r0=(4294967244u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7002706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7002708u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7002709u),p=r4-4;ST(u32,4,p,x,7002709u);r4=p;}
{u32 x=r7,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7002718u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7002719u),p=r4-4;ST(u32,4,p,x,7002719u);r4=p;}
{u32 t=LD(u32,4,(7229780u),7002722u),p=r4-4;ST(u32,4,p,7002728u,7002722u);r4=p;pc=t;goto out;}
L6ada68:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adc1c;
L6ada71:steps+=1;
{u32 t=LD(u32,4,(7229648u),7002737u),p=r4-4;ST(u32,4,p,7002743u,7002737u);r4=p;pc=t;goto out;}
L6ada77:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7002743u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,7002749u,7002744u);r4=p;pc=t;goto out;}
L6ada7d:steps+=10;
r0=LD(u32,4,(0u+r6),7002749u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7002759u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7002773u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7002773u);}
{u32 x=LD(u32,4,(0u+r6),7002776u),p=r4-4;ST(u32,4,p,x,7002776u);r4=p;}
{u32 t=6920782u,p=r4-4;ST(u32,4,p,7002783u,7002778u);r4=p;pc=t;goto out;}
L6ada9f:steps+=2;
{u32 x=LD(u32,4,r4,7002783u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7002011u;goto out_flags;}goto L6ad79b;}
L6adaa5:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7002789u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002792u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002793u),p=r4-4;ST(u32,4,p,x,7002793u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7002800u,7002795u);r4=p;pc=t;goto out;}
L6adab0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6adbb4;
L6adabb:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002811u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002812u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002813u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002814u),p=r4-4;ST(u32,4,p,x,7002814u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7002821u,7002816u);r4=p;pc=t;goto out;}
L6adac5:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7002261u;goto out_flags;}goto L6ad895;}
L6adad3:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7002835u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7002840u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002841u),p=r4-4;ST(u32,4,p,x,7002841u);r4=p;}
{u32 t=6976097u,p=r4-4;ST(u32,4,p,7002848u,7002843u);r4=p;pc=t;goto out;}
L6adae0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7002261u;goto out_flags;}goto L6ad895;}
L6adaec:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adb58;
L6adaf1:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adba6;
L6adafa:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7002874u),y=(12565487u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adb58;
L6adb03:steps+=2;
ST(u8,1,(4294967294u+r5),1u,7002883u);
{if(steps>=X->end){pc=7002546u;goto out_flags;}goto L6ad9b2;}
L6adb0c:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7002892u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7002546u;goto out_flags;}goto L6ad9b2;}
L6adb17:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6adbb4;
L6adb20:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7002537u;goto out_flags;}goto L6ad9a9;}
L6adb29:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7002921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002924u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002925u),p=r4-4;ST(u32,4,p,x,7002925u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7002932u,7002927u);r4=p;pc=t;goto out;}
L6adb34:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6adbb4;
L6adb3b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002940u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002941u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7002942u),p=r4-4;ST(u32,4,p,x,7002942u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7002949u,7002944u);r4=p;pc=t;goto out;}
L6adb45:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6adb4a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7002546u;goto out_flags;}goto L6ad9b2;}
L6adb53:steps+=1;
{if(steps>=X->end){pc=7002261u;goto out_flags;}goto L6ad895;}
L6adb58:steps+=4;
r0=LD(u32,4,(4294967272u+r5),7002968u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65534u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adb80;
L6adb67:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7002983u),p=r4-4;ST(u32,4,p,x,7002983u);r4=p;}
{u32 t=6969186u,p=r4-4;ST(u32,4,p,7002990u,7002985u);r4=p;pc=t;goto out;}
L6adb6e:steps+=2;
{u32 x=LD(u32,4,r4,7002990u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7002996u,7002991u);r4=p;pc=t;goto out;}
L6adb74:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7002996u);r4=p;}
{u32 x=LD(u32,4,r4,7002998u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7002999u);
L6adb79:steps+=2;
r0=r6;
goto L6adc35;
L6adb80:steps+=2;
{u32 x=r0,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adba6;
L6adb87:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7003015u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7003016u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7003018u),p=r4-4;ST(u32,4,p,x,7003018u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,7003025u,7003020u);r4=p;pc=t;goto out;}
L6adb91:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7002261u;goto out_flags;}goto L6ad895;}
L6adb9d:steps+=2;
ST(u8,1,(4294967294u+r5),2u,7003037u);
{if(steps>=X->end){pc=7002546u;goto out_flags;}goto L6ad9b2;}
L6adba6:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7003046u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7003047u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7003048u),p=r4-4;ST(u32,4,p,x,7003048u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,7003055u,7003050u);r4=p;pc=t;goto out;}
L6adbaf:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7002954u;goto out_flags;}goto L6adb4a;}
L6adbb4:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967294u+r5),7003060u));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6adbd4;
L6adbbd:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7002546u;goto out_flags;}goto L6ad9b2;}
L6adbc4:steps+=3;
ST(u32,4,(4294967272u+r5),65279u,7003076u);
ST(u32,4,(4294967276u+r5),2u,7003083u);
goto L6adbe2;
L6adbd4:steps+=2;
ST(u32,4,(4294967272u+r5),12565487u,7003092u);
ST(u32,4,(4294967276u+r5),3u,7003099u);
L6adbe2:steps+=7;
r0=LD(u32,4,(4294967276u+r5),7003106u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7003111u);r4=p;}
r0=(4294967272u+r5+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7003116u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7003117u),p=r4-4;ST(u32,4,p,x,7003117u);r4=p;}
{u32 t=6986647u,p=r4-4;ST(u32,4,p,7003124u,7003119u);r4=p;pc=t;goto out;}
L6adbf4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adc08;
L6adbfc:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7003134u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7003106u;goto out_flags;}goto L6adbe2;}
L6adc03:steps+=1;
{if(steps>=X->end){pc=7002546u;goto out_flags;}goto L6ad9b2;}
L6adc08:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7003144u),p=r4-4;ST(u32,4,p,x,7003144u);r4=p;}
{u32 t=6969186u,p=r4-4;ST(u32,4,p,7003151u,7003146u);r4=p;pc=t;goto out;}
L6adc0f:steps+=2;
{u32 x=LD(u32,4,r4,7003151u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7003157u,7003152u);r4=p;pc=t;goto out;}
L6adc15:steps+=3;
r0=LD(u32,4,(0u+r0),7003157u);
ST(u32,4,(4294967264u+r5),r0,7003159u);
goto L6adc35;
L6adc1c:steps+=7;
r6=LD(u32,4,(0u+r6),7003164u);
r1=r6;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7003171u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(0u+r6+(r1<<0)),r0,7003184u);
L6adc33:steps+=1;
r0=r3;
L6adc35:steps+=5;
{u32 x=LD(u32,4,r4,7003189u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7003190u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7003191u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7003192u);r4+=4;
{pc=LD(u32,4,r4,7003193u);r4+=4;goto out;}
L6adc3a:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7003194u);r4=p;}
{u32 x=7555864u,p=r4-4;ST(u32,4,p,x,7003196u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,7003206u,7003201u);r4=p;pc=t;goto out;}
L6adc46:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7003208u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(24u+r5),7003213u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adc74;
L6adc59:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7003230u,7003225u);r4=p;pc=t;goto out;}
L6adc5e:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7003230u);r4=p;}
{u32 x=LD(u32,4,r4,7003232u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r7,7003233u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003239u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7003245u,7003240u);r4=p;pc=t;goto out;}
L6adc6d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
goto L6adccd;
L6adc74:steps+=6;
{u32 x=LD(u32,4,(0u+r7),7003252u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7003252u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7003257u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7003225u;goto out_flags;}goto L6adc59;}
L6adc83:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7003267u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adc97;
L6adc88:steps+=6;
r0=LD(u32,4,(20u+r5),7003272u);
{u32 x=r0,y=(4294966911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7003225u;goto out_flags;}goto L6adc59;}
L6adc97:steps+=9;
ST(u32,4,(4294967292u+r5),r6,7003287u);
{u32 x=LD(u32,4,(20u+r5),7003290u),p=r4-4;ST(u32,4,p,x,7003290u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7003293u),p=r4-4;ST(u32,4,p,x,7003293u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7003296u),p=r4-4;ST(u32,4,p,x,7003296u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7003299u),p=r4-4;ST(u32,4,p,x,7003299u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7003305u);r4=p;}
r0=r7;
{u32 t=7001313u,p=r4-4;ST(u32,4,p,7003313u,7003308u);r4=p;pc=t;goto out;}
L6adcb1:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967264u+r5),r0,7003316u);
ST(u32,4,(4294967292u+r5),4294967294u,7003319u);
{u32 t=7003352u,p=r4-4;ST(u32,4,p,7003331u,7003326u);r4=p;pc=t;goto out;}
L6adcc3:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7003331u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adccd;
L6adcca:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7003338u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7003338u);}
L6adccd:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,7003346u,7003341u);r4=p;pc=t;goto out;}
L6adcd2:steps+=1;
{pc=LD(u32,4,r4,7003346u);r4+=4;goto out;}
L6adcd3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r5),7003349u);
L6adcd8:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7003352u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6add05;
L6adcdd:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7003357u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adcfd;
L6adce2:steps+=8;
r0=LD(u32,4,(0u+r7),7003362u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7003375u);
r0=(4u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7003386u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7003386u);}
L6adcfd:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7003389u),p=r4-4;ST(u32,4,p,x,7003389u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,7003396u,7003391u);r4=p;pc=t;goto out;}
L6add04:steps+=1;
{u32 x=LD(u32,4,r4,7003396u);r4+=4;r1=x;}
L6add05:steps+=1;
{pc=LD(u32,4,r4,7003397u);r4+=4;goto out;}
L6add06:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7003398u);r4=p;}
r5=r4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7003401u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7003403u),p=r4-4;ST(u32,4,p,x,7003403u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7003406u),p=r4-4;ST(u32,4,p,x,7003406u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7003409u),p=r4-4;ST(u32,4,p,x,7003409u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7003412u),p=r4-4;ST(u32,4,p,x,7003412u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7003415u),p=r4-4;ST(u32,4,p,x,7003415u);r4=p;}
{u32 t=7003194u,p=r4-4;ST(u32,4,p,7003423u,7003418u);r4=p;pc=t;goto out;}
L6add1f:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7003426u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7003427u);r4+=4;goto out;}
L6add24:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7003428u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003431u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003432u);r4=p;}
r0=LD(u32,4,(16u+r5),7003433u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7003436u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003436u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(14u+r5),7003439u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7003442u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003442u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1022u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294934543u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(4294967294u+r5),((r0>>0)&65535u),7003461u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7003465u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003465u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;r5=LD(u32,4,r4,7003468u);r4+=4;
{pc=LD(u32,4,r4,7003469u);r4+=4;goto out;}
L6add4e:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7003470u);r4=p;}
r5=r4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(12u+r5),7003475u),y=(2146435072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6add66;
L6add5c:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7003484u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6add79;
L6add61:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7003492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7003493u);r4+=4;goto out;}
L6add66:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7003494u),y=(4293918720u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6add79;
L6add6f:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7003503u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6add79;
L6add74:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7003508u);r4=p;}
L6add76:steps+=3;
{u32 x=LD(u32,4,r4,7003510u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7003511u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7003512u);r4+=4;goto out;}
L6add79:steps+=5;
r1=LD(u32,4,(14u+r5),7003513u);
r0=32760u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6add8c;
L6add88:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7003528u);r4=p;}
{if(steps>=X->end){pc=7003510u;goto out_flags;}goto L6add76;}
L6add8c:steps+=2;
{u32 x=((r1>>0)&65535u),y=(32752u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adda5;
L6add93:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7003539u),y=(524287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adda1;
L6add9c:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7003548u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adda5;
L6adda1:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7003553u);r4=p;}
{if(steps>=X->end){pc=7003510u;goto out_flags;}goto L6add76;}
L6adda5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7003559u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7003560u);r4+=4;goto out;}
L6adda9:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7003561u);r4=p;}
r5=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7003564u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7003566u;if(X->exec(X->cpu,27,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003566u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7003569u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003569u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6addbf;
L6addb8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6ade51;
L6addbf:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(14u+r5),7003585u),y=(32752u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ade2c;
L6addc9:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7003593u),y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6addd7;
L6addd2:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7003602u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ade2c;
L6addd7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7003607u;if(X->exec(X->cpu,14,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003607u;}LOAD_REGS;LOAD_FLAGS;
r2=4294966275u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7003615u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003615u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6addeb;
L6adde6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ade03;
L6addeb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ade03;
L6addef:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(12u+r5),7003631u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7003631u);}}
{u32 x=LD(u32,4,(8u+r5),7003634u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6addff;
L6addfb:steps+=1;
{u32 x=LD(u32,4,(12u+r5),7003643u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7003643u);}
L6addff:steps+=2;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(8u+r5),7003647u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7003647u);}}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6ade03:steps+=2;
{u32 x=LD(u8,1,(14u+r5),7003651u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7003631u;goto out_flags;}goto L6addef;}
L6ade09:steps+=3;
{u32 x=LD(u16,2,(14u+r5),7003657u),y=(65519u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(14u+r5),z,7003657u);}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ade19;
L6ade13:steps+=1;
{u32 x=LD(u16,2,(14u+r5),7003667u),y=(32768u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(14u+r5),z,7003667u);}
L6ade19:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7003673u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003673u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003676u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003678u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7003679u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003679u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003428u,p=r4-4;ST(u32,4,p,7003687u,7003682u);r4=p;pc=t;goto out;}
L6ade27:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ade51;
L6ade2c:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003692u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7003693u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7003695u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003695u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003698u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003699u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7003700u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7003700u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003428u,p=r4-4;ST(u32,4,p,7003708u,7003703u);r4=p;pc=t;goto out;}
L6ade3c:steps+=5;
r2=LD(u32,4,(14u+r5),7003708u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(2047u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(1022u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6ade51:steps+=4;
r0=LD(u32,4,(16u+r5),7003729u);
ST(u32,4,(0u+r0),r2,7003732u);
{u32 x=LD(u32,4,r4,7003734u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7003735u);r4+=4;goto out;}
L6ade58:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7003736u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),7003739u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7003742u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7003745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7003747u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r7,7003750u);
r0=LD(u32,4,(8u+r5),7003753u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r7,7003758u);
r0=LD(u32,4,(8u+r5),7003761u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r0),r7,7003768u);
if(zf)goto L6ade8a;
L6ade7d:steps+=3;
r0=LD(u32,4,(8u+r5),7003773u);
{u32 x=LD(u32,4,(4u+r0),7003776u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7003776u);}
ST(u32,4,(16u+r5),3221225615u,7003779u);
L6ade8a:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ade9d;
L6ade8f:steps+=3;
r0=LD(u32,4,(8u+r5),7003791u);
{u32 x=LD(u32,4,(4u+r0),7003794u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7003794u);}
ST(u32,4,(16u+r5),3221225619u,7003798u);
L6ade9d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adeaf;
L6adea1:steps+=3;
r0=LD(u32,4,(8u+r5),7003809u);
{u32 x=LD(u32,4,(4u+r0),7003812u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7003812u);}
ST(u32,4,(16u+r5),3221225617u,7003816u);
L6adeaf:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adec2;
L6adeb4:steps+=3;
r0=LD(u32,4,(8u+r5),7003828u);
{u32 x=LD(u32,4,(4u+r0),7003831u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7003831u);}
ST(u32,4,(16u+r5),3221225614u,7003835u);
L6adec2:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aded5;
L6adec7:steps+=3;
r0=LD(u32,4,(8u+r5),7003847u);
{u32 x=LD(u32,4,(4u+r0),7003850u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7003850u);}
ST(u32,4,(16u+r5),3221225616u,7003854u);
L6aded5:steps+=37;
r6=LD(u32,4,(12u+r5),7003861u);
r1=LD(u32,4,(0u+r6),7003864u);
r0=LD(u32,4,(8u+r5),7003866u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7003874u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7003880u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7003880u);}
r1=LD(u32,4,(0u+r6),7003883u);
r0=LD(u32,4,(8u+r5),7003885u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7003892u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7003898u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7003898u);}
r1=LD(u32,4,(0u+r6),7003901u);
r0=LD(u32,4,(8u+r5),7003903u);
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7003910u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7003916u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7003916u);}
r1=LD(u32,4,(0u+r6),7003919u);
r0=LD(u32,4,(8u+r5),7003921u);
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7003929u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7003935u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7003935u);}
r1=LD(u32,4,(0u+r6),7003938u);
r0=LD(u32,4,(8u+r5),7003940u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7003948u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7003953u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7003953u);}
{u32 t=7005791u,p=r4-4;ST(u32,4,p,7003961u,7003956u);r4=p;pc=t;goto out;}
L6adf39:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adf44;
L6adf3d:steps+=2;
r1=LD(u32,4,(8u+r5),7003965u);
{u32 x=LD(u32,4,(12u+r1),7003968u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7003968u);}
L6adf44:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adf4f;
L6adf48:steps+=2;
r1=LD(u32,4,(8u+r5),7003976u);
{u32 x=LD(u32,4,(12u+r1),7003979u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7003979u);}
L6adf4f:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adf5a;
L6adf53:steps+=2;
r1=LD(u32,4,(8u+r5),7003987u);
{u32 x=LD(u32,4,(12u+r1),7003990u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7003990u);}
L6adf5a:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adf65;
L6adf5e:steps+=2;
r1=LD(u32,4,(8u+r5),7003998u);
{u32 x=LD(u32,4,(12u+r1),7004001u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7004001u);}
L6adf65:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adf6f;
L6adf69:steps+=2;
r0=LD(u32,4,(8u+r5),7004009u);
{u32 x=LD(u32,4,(12u+r0),7004012u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,7004012u);}
L6adf6f:steps+=4;
r0=LD(u32,4,(0u+r6),7004015u);
r1=3072u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6adfaf;
L6adf7a:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adfa3;
L6adf81:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adf94;
L6adf88:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adfb5;
L6adf8c:steps+=3;
r0=LD(u32,4,(8u+r5),7004044u);
{u32 x=LD(u32,4,(0u+r0),7004047u),y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7004047u);}
goto L6adfb5;
L6adf94:steps+=4;
r0=LD(u32,4,(8u+r5),7004052u);
r1=LD(u32,4,(0u+r0),7004055u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6adf9f:steps+=2;
ST(u32,4,(0u+r0),r1,7004063u);
goto L6adfb5;
L6adfa3:steps+=5;
r0=LD(u32,4,(8u+r5),7004067u);
r1=LD(u32,4,(0u+r0),7004070u);
{u32 x=r1,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=7004063u;goto out_flags;}goto L6adf9f;}
L6adfaf:steps+=2;
r0=LD(u32,4,(8u+r5),7004079u);
{u32 x=LD(u32,4,(0u+r0),7004082u),y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7004082u);}
L6adfb5:steps+=4;
r0=LD(u32,4,(0u+r6),7004085u);
r1=768u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6adfe0;
L6adfc0:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adfd3;
L6adfc7:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adfed;
L6adfcb:steps+=3;
r0=LD(u32,4,(8u+r5),7004107u);
{u32 x=LD(u32,4,(0u+r0),7004110u),y=(4294967267u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7004110u);}
goto L6adfed;
L6adfd3:steps+=5;
r0=LD(u32,4,(8u+r5),7004115u);
r1=LD(u32,4,(0u+r0),7004118u);
{u32 x=r1,y=(4294967271u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6adfeb;
L6adfe0:steps+=4;
r0=LD(u32,4,(8u+r5),7004128u);
r1=LD(u32,4,(0u+r0),7004131u);
{u32 x=r1,y=(4294967275u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6adfeb:steps+=1;
ST(u32,4,(0u+r0),r1,7004139u);
L6adfed:steps+=12;
r0=LD(u32,4,(8u+r5),7004141u);
r1=LD(u32,4,(20u+r5),7004144u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r0),7004150u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(131040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r0),7004158u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7004158u);}
r0=LD(u32,4,(8u+r5),7004160u);
{u32 x=LD(u32,4,(32u+r0),7004163u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r0),z,7004163u);}
{u32 x=LD(u32,4,(32u+r5),7004166u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),7004169u);
r7=LD(u32,4,(28u+r5),7004172u);
if(zf)goto L6ae037;
L6ae011:steps+=13;
{u32 x=LD(u32,4,(32u+r0),7004177u),y=(4294967265u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r0),z,7004177u);}
r0=LD(u32,4,(24u+r5),7004181u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004184u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004184u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7004186u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004189u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004189u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7004192u);
{u32 x=LD(u32,4,(96u+r0),7004195u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r0),z,7004195u);}
r0=LD(u32,4,(8u+r5),7004198u);
{u32 x=LD(u32,4,(96u+r0),7004201u),y=(4294967265u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r0),z,7004201u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7004205u;if(X->exec(X->cpu,3,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004205u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7004207u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004210u;if(X->exec(X->cpu,5,66048007077968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004210u;}LOAD_REGS;LOAD_FLAGS;
goto L6ae06b;
L6ae037:steps+=18;
r1=LD(u32,4,(32u+r0),7004215u);
{u32 x=r1,y=(4294967267u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r0),r1,7004224u);
r0=LD(u32,4,(24u+r5),7004227u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004230u;if(X->exec(X->cpu,3,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004230u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7004232u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004235u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004235u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7004238u);
{u32 x=LD(u32,4,(96u+r0),7004241u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r0),z,7004241u);}
r0=LD(u32,4,(8u+r5),7004244u);
r1=LD(u32,4,(96u+r0),7004247u);
{u32 x=r1,y=(4294967267u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r0),r1,7004256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004259u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004259u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7004261u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004264u;if(X->exec(X->cpu,5,66116726554704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004264u;}LOAD_REGS;LOAD_FLAGS;
L6ae06b:steps+=1;
{u32 t=7005802u,p=r4-4;ST(u32,4,p,7004272u,7004267u);r4=p;pc=t;goto out;}
L6ae070:steps+=6;
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004275u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7004276u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7004277u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7004279u),p=r4-4;ST(u32,4,p,x,7004279u);r4=p;}
{u32 t=LD(u32,4,(7229640u),7004282u),p=r4-4;ST(u32,4,p,7004288u,7004282u);r4=p;pc=t;goto out;}
L6ae080:steps+=3;
r1=LD(u32,4,(8u+r5),7004288u);
{u32 x=LD(u8,1,(8u+r1),7004291u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae08c;
L6ae089:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7004297u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7004297u);}
L6ae08c:steps+=2;
{u32 x=LD(u8,1,(8u+r1),7004300u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae095;
L6ae092:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7004306u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7004306u);}
L6ae095:steps+=2;
{u32 x=LD(u8,1,(8u+r1),7004309u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae09e;
L6ae09b:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7004315u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7004315u);}
L6ae09e:steps+=2;
{u32 x=LD(u8,1,(8u+r1),7004318u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae0a7;
L6ae0a4:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7004324u),y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7004324u);}
L6ae0a7:steps+=2;
{u32 x=LD(u8,1,(8u+r1),7004327u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae0af;
L6ae0ac:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7004332u),y=(4294967263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7004332u);}
L6ae0af:steps+=6;
r0=LD(u32,4,(0u+r1),7004335u);
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=4294964223u;
if(zf)goto L6ae0ee;
L6ae0bf:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ae0e0;
L6ae0c2:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ae0d0;
L6ae0c5:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6ae0f0;
L6ae0c8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7004360u),y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7004360u);}
goto L6ae0f0;
L6ae0d0:steps+=3;
r0=LD(u32,4,(0u+r6),7004368u);
{u32 x=r0,y=(4294966271u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ae0dc:steps+=2;
ST(u32,4,(0u+r6),r0,7004380u);
goto L6ae0f0;
L6ae0e0:steps+=4;
r0=LD(u32,4,(0u+r6),7004384u);
{u32 x=r0,y=(4294965247u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7004380u;goto out_flags;}goto L6ae0dc;}
L6ae0ee:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7004398u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7004398u);}
L6ae0f0:steps+=5;
r0=LD(u32,4,(0u+r1),7004400u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ae111;
L6ae0fc:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ae106;
L6ae0ff:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6ae11c;
L6ae102:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7004418u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7004418u);}
goto L6ae11c;
L6ae106:steps+=4;
r0=LD(u32,4,(0u+r6),7004422u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ae11a;
L6ae111:steps+=3;
r0=LD(u32,4,(0u+r6),7004433u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ae11a:steps+=1;
ST(u32,4,(0u+r6),r0,7004442u);
L6ae11c:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7004444u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae128;
L6ae121:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004449u;if(X->exec(X->cpu,3,66322884984912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004452u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004452u;}LOAD_REGS;LOAD_FLAGS;
goto L6ae12d;
L6ae128:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004456u;if(X->exec(X->cpu,3,66391604461648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004456u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004459u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004459u;}LOAD_REGS;LOAD_FLAGS;
L6ae12d:steps+=5;
{u32 x=LD(u32,4,r4,7004461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7004462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7004463u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7004464u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7004465u);r4+=4;goto out;}
L6ae132:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7004466u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7004469u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7004471u),p=r4-4;ST(u32,4,p,x,7004471u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7004474u),p=r4-4;ST(u32,4,p,x,7004474u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7004477u),p=r4-4;ST(u32,4,p,x,7004477u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7004480u),p=r4-4;ST(u32,4,p,x,7004480u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7004483u),p=r4-4;ST(u32,4,p,x,7004483u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7004486u),p=r4-4;ST(u32,4,p,x,7004486u);r4=p;}
{u32 t=7003736u,p=r4-4;ST(u32,4,p,7004494u,7004489u);r4=p;pc=t;goto out;}
L6ae14e:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7004497u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7004498u);r4+=4;goto out;}
L6ae153:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7004499u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7004505u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7004508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7004509u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r6,7004520u);
if(zf)goto L6ae181;
L6ae16d:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7004525u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae181;
L6ae172:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7004530u);r4=p;}
{u32 t=7005853u,p=r4-4;ST(u32,4,p,7004536u,7004531u);r4=p;pc=t;goto out;}
L6ae178:steps+=3;
{u32 x=LD(u32,4,r4,7004536u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ae312;
L6ae181:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae19b;
L6ae185:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7004549u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae19b;
L6ae18b:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7004555u);r4=p;}
{u32 t=7005853u,p=r4-4;ST(u32,4,p,7004562u,7004557u);r4=p;pc=t;goto out;}
L6ae192:steps+=3;
{u32 x=LD(u32,4,r4,7004562u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ae312;
L6ae19b:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae23d;
L6ae1a3:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7004579u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae23d;
L6ae1ad:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7004589u);r4=p;}
{u32 t=7005853u,p=r4-4;ST(u32,4,p,7004596u,7004591u);r4=p;pc=t;goto out;}
L6ae1b4:steps+=5;
r0=LD(u32,4,(16u+r5),7004596u);
{u32 x=LD(u32,4,r4,7004599u);r4+=4;r1=x;}
r1=3072u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ae215;
L6ae1c1:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae1ff;
L6ae1c8:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae1e9;
L6ae1cf:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae235;
L6ae1d3:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004627u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004627u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),7004629u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004632u;if(X->exec(X->cpu,14,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004634u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004636u;if(X->exec(X->cpu,3,70239902883096ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004636u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6ae233;
L6ae1e7:steps+=1;
goto L6ae231;
L6ae1e9:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004649u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004649u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),7004651u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004654u;if(X->exec(X->cpu,14,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004656u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004656u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6ae223;
L6ae1f7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004663u;if(X->exec(X->cpu,3,70239902883096ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004663u;}LOAD_REGS;LOAD_FLAGS;
goto L6ae231;
L6ae1ff:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004671u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004671u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),7004673u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004676u;if(X->exec(X->cpu,14,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004678u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004678u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6ae22b;
L6ae20d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004685u;if(X->exec(X->cpu,3,70239902883096ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004685u;}LOAD_REGS;LOAD_FLAGS;
goto L6ae233;
L6ae215:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004693u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004693u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),7004695u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004698u;if(X->exec(X->cpu,14,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004700u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004700u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6ae22b;
L6ae223:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004707u;if(X->exec(X->cpu,3,70239902883080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004707u;}LOAD_REGS;LOAD_FLAGS;
goto L6ae233;
L6ae22b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004715u;if(X->exec(X->cpu,3,70239902883080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004715u;}LOAD_REGS;LOAD_FLAGS;
L6ae231:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004721u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004721u;}LOAD_REGS;LOAD_FLAGS;
L6ae233:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004723u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004723u;}LOAD_REGS;LOAD_FLAGS;
L6ae235:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ae312;
L6ae23d:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae312;
L6ae245:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7004741u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae312;
L6ae24f:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae257;
L6ae255:steps+=1;
r6=r3;
L6ae257:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004759u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004759u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004761u);r4=p;}
r7=LD(u32,4,(12u+r5),7004762u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004765u;if(X->exec(X->cpu,14,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004767u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004767u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6ae2fc;
L6ae26a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004778u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004778u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004783u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7004784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7004785u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7004786u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004786u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003561u,p=r4-4;ST(u32,4,p,7004794u,7004789u);r4=p;pc=t;goto out;}
L6ae27a:steps+=6;
r1=LD(u32,4,(4294967288u+r5),7004794u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7004797u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004797u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294965760u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294966222u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6ae29e;
L6ae291:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004817u;if(X->exec(X->cpu,3,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004817u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004822u;if(X->exec(X->cpu,17,70239902587544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004822u;}LOAD_REGS;LOAD_FLAGS;
goto L6ae2f2;
L6ae29e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004830u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004832u;if(X->exec(X->cpu,14,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004835u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae2ae;
L6ae2aa:steps+=2;
r2=r3;
goto L6ae2b0;
L6ae2ae:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6ae2b0:steps+=7;
r0=LD(u8,1,(4294967286u+r5),7004848u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(4294967286u+r5),((r0>>0)&65535u),7004858u);
r0=4294966275u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6ae2e9;
L6ae2c7:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ae2c9:steps+=2;
{u32 x=LD(u8,1,(4294967280u+r5),7004873u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae2d4;
L6ae2ce:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae2d4;
L6ae2d2:steps+=1;
r6=r3;
L6ae2d4:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967280u+r5),7004884u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7004884u);}}
{u32 x=LD(u8,1,(4294967284u+r5),7004887u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae2e3;
L6ae2dc:steps+=1;
{u32 x=LD(u32,4,(4294967280u+r5),7004892u),y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7004892u);}
L6ae2e3:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967284u+r5),7004899u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7004899u);}}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7004873u;goto out_flags;}goto L6ae2c9;}
L6ae2e9:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae2f5;
L6ae2ed:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004909u;if(X->exec(X->cpu,3,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004912u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004912u;}LOAD_REGS;LOAD_FLAGS;
L6ae2f2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004914u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004914u;}LOAD_REGS;LOAD_FLAGS;
L6ae2f5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004917u;if(X->exec(X->cpu,3,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7004920u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7004920u;}LOAD_REGS;LOAD_FLAGS;
goto L6ae2fe;
L6ae2fc:steps+=1;
r6=r3;
L6ae2fe:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7004928u);r4+=4;r7=x;}
if(zf)goto L6ae30b;
L6ae303:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7004931u);r4=p;}
{u32 t=7005853u,p=r4-4;ST(u32,4,p,7004938u,7004933u);r4=p;pc=t;goto out;}
L6ae30a:steps+=1;
{u32 x=LD(u32,4,r4,7004938u);r4+=4;r1=x;}
L6ae30b:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7004939u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7004939u);}
r6=LD(u32,4,(4294967292u+r5),7004943u);
L6ae312:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7004946u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae329;
L6ae318:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7004952u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae329;
L6ae31e:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7004958u);r4=p;}
{u32 t=7005853u,p=r4-4;ST(u32,4,p,7004965u,7004960u);r4=p;pc=t;goto out;}
L6ae325:steps+=2;
{u32 x=LD(u32,4,r4,7004965u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ae329:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7004973u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7004977u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7004978u);r4+=4;
{pc=LD(u32,4,r4,7004979u);r4+=4;goto out;}
L6ae334:steps+=3;
r0=LD(u32,4,(4u+r4),7004980u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae350;
L6ae33d:steps+=1;
if(((sf^of)|zf))goto L6ae35b;
L6ae33f:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ae35b;
L6ae344:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7005001u,7004996u);r4=p;pc=t;goto out;}
L6ae349:steps+=2;
ST(u32,4,(0u+r0),34u,7005001u);
{pc=LD(u32,4,r4,7005007u);r4+=4;goto out;}
L6ae350:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7005013u,7005008u);r4=p;pc=t;goto out;}
L6ae355:steps+=1;
ST(u32,4,(0u+r0),33u,7005013u);
L6ae35b:steps+=1;
{pc=LD(u32,4,r4,7005019u);r4+=4;goto out;}
L6ae35c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),7005020u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae368;
L6ae364:steps+=2;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7005028u);r4=p;}
goto L6ae37e;
L6ae368:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae370;
L6ae36c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7005039u);r4+=4;goto out;}
L6ae370:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae378;
L6ae374:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7005044u);r4=p;}
goto L6ae37e;
L6ae378:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae380;
L6ae37c:steps+=1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7005052u);r4=p;}
L6ae37e:steps+=2;
{u32 x=LD(u32,4,r4,7005054u);r4+=4;r0=x;}
{pc=LD(u32,4,r4,7005055u);r4+=4;goto out;}
L6ae380:steps+=4;
r0=((r0>>0)&255u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7005064u);r4+=4;goto out;}
L6ae389:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7005065u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ae391:steps+=3;
r1=LD(u32,4,(7724336u+(r0<<3)),7005073u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),7005080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae401;
L6ae39d:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7005073u;goto out_flags;}goto L6ae391;}
L6ae3a3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ae3a5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,7005095u);
if(zf)goto L6ae40a;
L6ae3ac:steps+=18;
r0=LD(u32,4,(16u+r5),7005100u);
ST(u32,4,(4294967272u+r5),r0,7005103u);
r0=LD(u32,4,(20u+r5),7005106u);
ST(u32,4,(4294967276u+r5),r0,7005109u);
r0=LD(u32,4,(24u+r5),7005112u);
ST(u32,4,(4294967280u+r5),r0,7005115u);
r0=LD(u32,4,(28u+r5),7005118u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7005121u);r4=p;}
r6=LD(u32,4,(8u+r5),7005122u);
ST(u32,4,(4294967284u+r5),r0,7005125u);
r0=LD(u32,4,(32u+r5),7005128u);
ST(u32,4,(4294967288u+r5),r0,7005131u);
r0=LD(u32,4,(36u+r5),7005134u);
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,7005137u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),7005142u),p=r4-4;ST(u32,4,p,x,7005142u);r4=p;}
ST(u32,4,(4294967264u+r5),r6,7005145u);
ST(u32,4,(4294967292u+r5),r0,7005148u);
{u32 t=7005814u,p=r4-4;ST(u32,4,p,7005156u,7005151u);r4=p;pc=t;goto out;}
L6ae3e4:steps+=3;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005159u);r4=p;}
{u32 t=7019204u,p=r4-4;ST(u32,4,p,7005165u,7005160u);r4=p;pc=t;goto out;}
L6ae3ed:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae3fb;
L6ae3f4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7005172u);r4=p;}
{u32 t=7004980u,p=r4-4;ST(u32,4,p,7005178u,7005173u);r4=p;pc=t;goto out;}
L6ae3fa:steps+=1;
{u32 x=LD(u32,4,r4,7005178u);r4+=4;r1=x;}
L6ae3fb:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005179u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005179u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7005182u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7005183u);r4+=4;
{pc=LD(u32,4,r4,7005184u);r4+=4;goto out;}
L6ae401:steps+=2;
r0=LD(u32,4,(7724340u+(r0<<3)),7005185u);
{if(steps>=X->end){pc=7005093u;goto out_flags;}goto L6ae3a5;}
L6ae40a:steps+=3;
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,7005194u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),7005199u),p=r4-4;ST(u32,4,p,x,7005199u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,7005207u,7005202u);r4=p;pc=t;goto out;}
L6ae417:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7005207u),p=r4-4;ST(u32,4,p,x,7005207u);r4=p;}
{u32 t=7004980u,p=r4-4;ST(u32,4,p,7005215u,7005210u);r4=p;pc=t;goto out;}
L6ae41f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005215u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005215u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7005221u);r4+=4;
{pc=LD(u32,4,r4,7005222u);r4+=4;goto out;}
L6ae427:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7005223u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(7725356u),7005226u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae45b;
L6ae433:steps+=11;
{u32 x=LD(u32,4,(20u+r5),7005235u),p=r4-4;ST(u32,4,p,x,7005235u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005238u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005238u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005244u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005248u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005248u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005250u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005250u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005254u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005257u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005257u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r5),7005260u),p=r4-4;ST(u32,4,p,x,7005260u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7005263u);r4=p;}
{u32 t=7005065u,p=r4-4;ST(u32,4,p,7005270u,7005265u);r4=p;pc=t;goto out;}
L6ae456:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7005273u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7005274u);r4+=4;goto out;}
L6ae45b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7005280u,7005275u);r4=p;pc=t;goto out;}
L6ae460:steps+=4;
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,7005280u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7005285u),p=r4-4;ST(u32,4,p,x,7005285u);r4=p;}
ST(u32,4,(0u+r0),33u,7005288u);
{u32 t=7005814u,p=r4-4;ST(u32,4,p,7005299u,7005294u);r4=p;pc=t;goto out;}
L6ae473:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005299u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005299u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7005302u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7005303u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7005304u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7005305u);r4+=4;goto out;}
L6ae47a:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7005306u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005310u);r4=p;}
{u32 x=LD(u32,4,(7725356u),7005311u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005318u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005321u;if(X->exec(X->cpu,8,67491116089364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005324u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005324u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L6ae4ba;
L6ae491:steps+=11;
{u32 x=LD(u32,4,(28u+r5),7005329u),p=r4-4;ST(u32,4,p,x,7005329u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005332u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005332u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005338u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005338u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005342u;if(X->exec(X->cpu,3,67491116089364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005345u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005349u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005349u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005352u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005352u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r5),7005355u),p=r4-4;ST(u32,4,p,x,7005355u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7005358u);r4=p;}
{u32 t=7005065u,p=r4-4;ST(u32,4,p,7005365u,7005360u);r4=p;pc=t;goto out;}
L6ae4b5:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7005368u);r4+=4;
{pc=LD(u32,4,r4,7005369u);r4+=4;goto out;}
L6ae4ba:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7005375u,7005370u);r4=p;pc=t;goto out;}
L6ae4bf:steps+=4;
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,7005375u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7005380u),p=r4-4;ST(u32,4,p,x,7005380u);r4=p;}
ST(u32,4,(0u+r0),33u,7005383u);
{u32 t=7005814u,p=r4-4;ST(u32,4,p,7005394u,7005389u);r4=p;pc=t;goto out;}
L6ae4d2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005394u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005394u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7005397u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7005398u);r4+=4;r1=x;}
r4=r5;r5=LD(u32,4,r4,7005399u);r4+=4;
{pc=LD(u32,4,r4,7005400u);r4+=4;goto out;}
L6ae4d9:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7005401u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7005413u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,7005420u);
{u32 x=LD(u32,4,(32u+r5),7005424u),p=r4-4;ST(u32,4,p,x,7005424u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005430u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7005431u),p=r4-4;ST(u32,4,p,x,7005431u);r4=p;}
{u32 t=7004499u,p=r4-4;ST(u32,4,p,7005439u,7005434u);r4=p;pc=t;goto out;}
L6ae4ff:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae52b;
L6ae506:steps+=13;
{u32 x=LD(u32,4,(64u+r4),7005446u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,7005446u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005451u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005455u);r4=p;}
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005459u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7005460u),p=r4-4;ST(u32,4,p,x,7005460u);r4=p;}
r0=(32u+r5);
{u32 x=LD(u32,4,(8u+r5),7005466u),p=r4-4;ST(u32,4,p,x,7005466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005469u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005474u);r4=p;}
{u32 t=7003736u,p=r4-4;ST(u32,4,p,7005480u,7005475u);r4=p;pc=t;goto out;}
L6ae528:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ae52b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7005483u),p=r4-4;ST(u32,4,p,x,7005483u);r4=p;}
{u32 t=7005020u,p=r4-4;ST(u32,4,p,7005491u,7005486u);r4=p;pc=t;goto out;}
L6ae533:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(7725356u),7005494u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae56a;
L6ae53f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae56a;
L6ae543:steps+=11;
{u32 x=LD(u32,4,(32u+r5),7005507u),p=r4-4;ST(u32,4,p,x,7005507u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005510u;if(X->exec(X->cpu,3,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005510u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005516u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005520u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005522u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005526u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005529u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r5),7005532u),p=r4-4;ST(u32,4,p,x,7005532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005535u);r4=p;}
{u32 t=7005065u,p=r4-4;ST(u32,4,p,7005541u,7005536u);r4=p;pc=t;goto out;}
L6ae565:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ae584;
L6ae56a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005546u);r4=p;}
{u32 t=7004980u,p=r4-4;ST(u32,4,p,7005552u,7005547u);r4=p;pc=t;goto out;}
L6ae570:steps+=3;
ST(u32,4,(0u+r4),65535u,7005552u);
{u32 x=LD(u32,4,(32u+r5),7005559u),p=r4-4;ST(u32,4,p,x,7005559u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,7005567u,7005562u);r4=p;pc=t;goto out;}
L6ae57f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005567u;if(X->exec(X->cpu,3,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005567u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7005570u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7005571u);r4+=4;r1=x;}
L6ae584:steps+=3;
r1=LD(u32,4,(124u+r4),7005572u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7005583u,7005578u);r4=p;pc=t;goto out;}
L6ae58f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7005585u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7005586u);r4+=4;goto out;}
L6ae593:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7005587u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7005599u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,7005606u);
{u32 x=LD(u32,4,(40u+r5),7005610u),p=r4-4;ST(u32,4,p,x,7005610u);r4=p;}
r0=(32u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005616u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7005617u),p=r4-4;ST(u32,4,p,x,7005617u);r4=p;}
{u32 t=7004499u,p=r4-4;ST(u32,4,p,7005625u,7005620u);r4=p;pc=t;goto out;}
L6ae5b9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae5f6;
L6ae5c0:steps+=18;
r0=LD(u32,4,(64u+r4),7005632u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7005636u;if(X->exec(X->cpu,3,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005636u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967267u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005642u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005642u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,7005649u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7005653u);r4=p;}
r0=(32u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005658u);r4=p;}
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005662u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7005663u),p=r4-4;ST(u32,4,p,x,7005663u);r4=p;}
r0=(40u+r5);
{u32 x=LD(u32,4,(8u+r5),7005669u),p=r4-4;ST(u32,4,p,x,7005669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005672u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005677u);r4=p;}
{u32 t=7003736u,p=r4-4;ST(u32,4,p,7005683u,7005678u);r4=p;pc=t;goto out;}
L6ae5f3:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ae5f6:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7005686u),p=r4-4;ST(u32,4,p,x,7005686u);r4=p;}
{u32 t=7005020u,p=r4-4;ST(u32,4,p,7005694u,7005689u);r4=p;pc=t;goto out;}
L6ae5fe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(7725356u),7005697u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae636;
L6ae60a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae636;
L6ae60e:steps+=11;
{u32 x=LD(u32,4,(40u+r5),7005710u),p=r4-4;ST(u32,4,p,x,7005710u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005713u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005713u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005719u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005723u;if(X->exec(X->cpu,3,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005726u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005730u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005733u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005733u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r5),7005736u),p=r4-4;ST(u32,4,p,x,7005736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005739u);r4=p;}
{u32 t=7005065u,p=r4-4;ST(u32,4,p,7005745u,7005740u);r4=p;pc=t;goto out;}
L6ae631:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ae650;
L6ae636:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005750u);r4=p;}
{u32 t=7004980u,p=r4-4;ST(u32,4,p,7005756u,7005751u);r4=p;pc=t;goto out;}
L6ae63c:steps+=3;
ST(u32,4,(0u+r4),65535u,7005756u);
{u32 x=LD(u32,4,(40u+r5),7005763u),p=r4-4;ST(u32,4,p,x,7005763u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,7005771u,7005766u);r4=p;pc=t;goto out;}
L6ae64b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005771u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005771u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7005774u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7005775u);r4+=4;r1=x;}
L6ae650:steps+=3;
r1=LD(u32,4,(124u+r4),7005776u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7005787u,7005782u);r4=p;pc=t;goto out;}
L6ae65b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7005789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7005790u);r4+=4;goto out;}
L6ae65f:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005791u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005792u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005793u;if(X->exec(X->cpu,15,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005793u;}LOAD_REGS;LOAD_FLAGS;
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r4),7005796u));
{u32 x=LD(u32,4,r4,7005800u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7005801u);r4+=4;goto out;}
L6ae66a:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005802u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005803u;if(X->exec(X->cpu,15,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005806u;if(X->exec(X->cpu,102,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005806u;}LOAD_REGS;LOAD_FLAGS;
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r4),7005808u));
{u32 x=LD(u32,4,r4,7005812u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7005813u);r4+=4;goto out;}
L6ae676:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7005814u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005817u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7005818u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005819u;if(X->exec(X->cpu,30,67392331841532ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005819u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r5),7005822u);
r1=LD(u32,4,(8u+r5),7005825u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),7005828u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=~(r0);
{u32 x=r0,y=(LD(u32,4,(4294967292u+r5),7005833u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=((r0>>0)&65535u);
ST(u32,4,(12u+r5),r0,7005841u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7005844u;if(X->exec(X->cpu,31,67388036874252ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005844u;}LOAD_REGS;LOAD_FLAGS;
r0=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r5),7005847u));
r4=r5;r5=LD(u32,4,r4,7005851u);r4+=4;
{pc=LD(u32,4,r4,7005852u);r4+=4;goto out;}
L6ae69d:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005853u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005854u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r4),7005855u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae6b3;
L6ae6a8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005864u;if(X->exec(X->cpu,3,70274262621720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005864u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005870u;if(X->exec(X->cpu,32,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005874u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005874u;}LOAD_REGS;LOAD_FLAGS;
L6ae6b3:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae6c8;
L6ae6b8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005880u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005881u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005883u;if(X->exec(X->cpu,3,70274262621720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005889u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005889u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005892u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005892u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005893u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005894u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005894u;}LOAD_REGS;LOAD_FLAGS;
L6ae6c8:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae6d7;
L6ae6cd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005901u;if(X->exec(X->cpu,3,70274262621732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005907u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005910u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005910u;}LOAD_REGS;LOAD_FLAGS;
L6ae6d7:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae6e5;
L6ae6dc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005916u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005918u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005918u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005920u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005922u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005924u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005924u;}LOAD_REGS;LOAD_FLAGS;
L6ae6e5:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae6f0;
L6ae6ea:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005930u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005932u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7005935u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7005935u;}LOAD_REGS;LOAD_FLAGS;
L6ae6f0:steps+=3;
{u32 x=LD(u32,4,r4,7005936u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7005937u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7005938u);r4+=4;goto out;}
L6ae6f3:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7005939u);r4=p;}
{u32 x=7555896u,p=r4-4;ST(u32,4,p,x,7005941u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,7005951u,7005946u);r4=p;pc=t;goto out;}
L6ae6ff:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8198212u),7005953u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae75f;
L6ae709:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7005961u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae757;
L6ae70f:steps+=2;
{u32 x=LD(u32,4,(7724592u),7005967u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae757;
L6ae717:steps+=2;
ST(u32,4,(4294967292u+r5),r0,7005975u);
X->fpc=7005978u;X->fault=2;goto fault;
L6ae71e:steps+=1;
goto L6ae74e;
L6ae720:steps+=5;
r0=LD(u32,4,(4294967276u+r5),7005984u);
r0=LD(u32,4,(0u+r0),7005987u);
r0=LD(u32,4,(0u+r0),7005989u);
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae738;
L6ae72e:steps+=2;
{u32 x=r0,y=(3221225501u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae738;
L6ae735:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7006007u);r4+=4;goto out;}
L6ae738:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7006011u);r4+=4;goto out;}
L6ae73c:steps+=4;
r4=LD(u32,4,(4294967272u+r5),7006012u);
{u32 x=LD(u32,4,(7724592u),7006015u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7724592u),z,7006015u);}
{u32 x=LD(u32,4,(8u+r5),7006022u),y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7006022u);}
X->fpc=7006026u;X->fault=2;goto fault;
L6ae74e:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7006030u);
goto L6ae75f;
L6ae757:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7006039u),y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7006039u);}
X->fpc=7006043u;X->fault=2;goto fault;
L6ae75f:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,7006052u,7006047u);r4=p;pc=t;goto out;}
L6ae764:steps+=1;
{pc=LD(u32,4,r4,7006052u);r4+=4;goto out;}
L6ae765:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006053u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006056u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006057u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7006058u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006058u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7006060u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7006063u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006063u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967288u+r5),r0,7006066u);
r0=LD(u32,4,(20u+r5),7006069u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),7006072u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),7006080u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7006083u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7006086u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006086u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;r5=LD(u32,4,r4,7006089u);r4+=4;
{pc=LD(u32,4,r4,7006090u);r4+=4;goto out;}
L6ae78b:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006091u);r4=p;}
r5=r4;
r0=LD(u32,4,(14u+r5),7006094u);
r1=32752u;
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae7cc;
L6ae79f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7006111u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006115u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7006116u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006116u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003470u,p=r4-4;ST(u32,4,p,7006124u,7006119u);r4=p;pc=t;goto out;}
L6ae7ac:steps+=4;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7006125u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7006126u);r4+=4;r1=x;}
if(zf)goto L6ae7c5;
L6ae7b1:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ae7c0;
L6ae7b4:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ae7bc;
L6ae7b7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7006138u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7006139u);r4+=4;goto out;}
L6ae7bc:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7006140u);r4=p;}
goto L6ae7c2;
L6ae7c0:steps+=1;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7006144u);r4=p;}
L6ae7c2:steps+=3;
{u32 x=LD(u32,4,r4,7006146u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7006147u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7006148u);r4+=4;goto out;}
L6ae7c5:steps+=3;
r0=512u;
{u32 x=LD(u32,4,r4,7006154u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7006155u);r4+=4;goto out;}
L6ae7cc:steps+=4;
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!zf)goto L6ae7f5;
L6ae7d8:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7006168u),y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae7e7;
L6ae7e1:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7006177u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae7f5;
L6ae7e7:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967184u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7006195u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7006196u);r4+=4;goto out;}
L6ae7f5:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7006197u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7006199u;if(X->exec(X->cpu,14,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7006202u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006202u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(pf)goto L6ae80f;
L6ae803:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7006221u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7006222u);r4+=4;goto out;}
L6ae80f:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7006237u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7006238u);r4+=4;goto out;}
L6ae820:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7006246u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006247u);r4=p;}
r0=LD(u32,4,(12u+r5),7006248u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7006254u);
r0=LD(u32,4,(8u+r5),7006257u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006260u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7006261u),p=r4-4;ST(u32,4,p,x,7006261u);r4=p;}
r1=LD(u32,4,(16u+r5),7006264u);
r5=LD(u32,4,(4294967292u+r5),7006267u);
{u32 t=6991320u,p=r4-4;ST(u32,4,p,7006275u,7006270u);r4=p;pc=t;goto out;}
L6ae843:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006276u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7006279u,7006277u);r4=p;pc=t;goto out;}
L6ae847:steps+=9;
{u32 x=LD(u32,4,r4,7006279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7006280u);r4+=4;r6=x;}
r3=r5;
{u32 x=LD(u32,4,r4,7006283u);r4+=4;r5=x;}
r1=LD(u32,4,(16u+r5),7006284u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006287u);r4=p;}
r5=r3;
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae85f;
L6ae85a:steps+=1;
r1=2u;
L6ae85f:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006303u);r4=p;}
{u32 t=6991320u,p=r4-4;ST(u32,4,p,7006309u,7006304u);r4=p;pc=t;goto out;}
L6ae865:steps+=5;
{u32 x=LD(u32,4,r4,7006309u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7006310u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7006311u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7006312u);r4+=4;
{pc=LD(u32,4,r4,7006313u);r4+=16;goto out;}
L6ae86c:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006316u);r4=p;}
r5=r4;
{u32 x=r4,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r7,7006322u);
r7=LD(u32,4,(8u+r5),7006325u);
r1=LD(u32,4,(12u+r5),7006328u);
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
X->fpc=7006334u;X->fault=2;goto fault;
L6ae882:steps+=1;
goto L6ae88c;
L6ae88c:steps+=1;
X->fpc=7006348u;X->fault=2;goto fault;
L6ae890:steps+=1;
X->fpc=7006352u;X->fault=2;goto fault;
L6ae895:steps+=1;
X->fpc=7006357u;X->fault=2;goto fault;
L6ae89a:steps+=1;
X->fpc=7006362u;X->fault=2;goto fault;
L6ae89f:steps+=1;
X->fpc=7006367u;X->fault=2;goto fault;
L6ae8a4:steps+=1;
X->fpc=7006372u;X->fault=2;goto fault;
L6ae8a9:steps+=1;
X->fpc=7006377u;X->fault=2;goto fault;
L6ae8ae:steps+=1;
X->fpc=7006382u;X->fault=2;goto fault;
L6ae8b3:steps+=3;
r7=(128u+r7);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7006348u;goto out_flags;}goto L6ae88c;}
L6ae8bc:steps+=4;
r7=LD(u32,4,(4294967292u+r5),7006396u);
r4=r5;
{u32 x=LD(u32,4,r4,7006401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7006402u);r4+=4;goto out;}
L6ae8c3:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006403u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r7,7006409u);
r0=LD(u32,4,(8u+r5),7006412u);
r2=(u32)((i32)r0>>31);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae91d;
L6ae8e1:steps+=6;
r1=LD(u32,4,(16u+r5),7006433u);
r2=r1;
{u32 x=r2,y=(127u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967284u+r5),r2,7006441u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae902;
L6ae8f0:steps+=4;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006451u);r4=p;}
{u32 t=7006316u,p=r4-4;ST(u32,4,p,7006457u,7006452u);r4=p;pc=t;goto out;}
L6ae8f9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7006460u);
r2=LD(u32,4,(4294967284u+r5),7006463u);
L6ae902:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae94b;
L6ae906:steps+=9;
{u32 x=r0,y=(LD(u32,4,(16u+r5),7006470u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r0,7006475u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(4294967288u+r5),7006480u);
r1=LD(u32,4,(4294967284u+r5),7006483u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7006486u;if(X->exec(X->cpu,106,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 7006486u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7006488u);
goto L6ae94b;
L6ae91d:steps+=16;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967280u+r5),r7,7006498u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r5),7006503u);
r1=LD(u32,4,(4294967280u+r5),7006506u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7006509u;if(X->exec(X->cpu,106,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 7006509u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4294967280u+r5),7006511u);
r1=LD(u32,4,(8u+r5),7006514u);
r2=LD(u32,4,(16u+r5),7006517u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7006524u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7006525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006527u);r4=p;}
{u32 t=7006403u,p=r4-4;ST(u32,4,p,7006533u,7006528u);r4=p;pc=t;goto out;}
L6ae945:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7006536u);
L6ae94b:steps+=4;
r7=LD(u32,4,(4294967292u+r5),7006539u);
r4=r5;
{u32 x=LD(u32,4,r4,7006544u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7006545u);r4+=4;goto out;}
L6ae952:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r4),7006549u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae95e;
L6ae95c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ae95e:steps+=1;
{pc=LD(u32,4,r4,7006558u);r4+=4;goto out;}
L6ae95f:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006559u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7006565u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7006572u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7006575u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006580u);r4=p;}
{u32 x=4100u,p=r4-4;ST(u32,4,p,x,7006581u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7006586u),p=r4-4;ST(u32,4,p,x,7006586u);r4=p;}
ST(u8,1,(4294967290u+r5),0u,7006589u);
{u32 t=LD(u32,4,(7229988u),7006593u),p=r4-4;ST(u32,4,p,7006599u,7006593u);r4=p;pc=t;goto out;}
L6ae987:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae990;
L6ae98b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ae99a;
L6ae990:steps+=3;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006611u);r4=p;}
{u32 t=6898477u,p=r4-4;ST(u32,4,p,7006617u,7006612u);r4=p;pc=t;goto out;}
L6ae999:steps+=1;
{u32 x=LD(u32,4,r4,7006617u);r4+=4;r1=x;}
L6ae99a:steps+=3;
r1=LD(u32,4,(4294967292u+r5),7006618u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7006628u,7006623u);r4=p;pc=t;goto out;}
L6ae9a4:steps+=2;
r4=r5;r5=LD(u32,4,r4,7006628u);r4+=4;
{pc=LD(u32,4,r4,7006629u);r4+=4;goto out;}
L6ae9a6:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7006630u);r4=p;}
r5=r4;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7006636u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7006643u);
r0=LD(u32,4,(16u+r5),7006646u);
r1=LD(u32,4,(24u+r5),7006649u);
ST(u32,4,(4294967256u+r5),r0,7006652u);
r0=LD(u32,4,(20u+r5),7006655u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7006658u);r4=p;}
ST(u32,4,(4294967248u+r5),r0,7006659u);
r0=LD(u32,4,(0u+r0),7006662u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006664u);r4=p;}
ST(u32,4,(4294967260u+r5),r0,7006665u);
r0=LD(u32,4,(8u+r5),7006668u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006671u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7006674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r1,7006677u);
ST(u32,4,(4294967264u+r5),r7,7006680u);
ST(u32,4,(4294967252u+r5),r7,7006683u);
if(zf)goto L6aeb43;
L6ae9e4:steps+=5;
r6=LD(u32,4,(7230108u),7006692u);
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006702u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7006705u,7006703u);r4=p;pc=t;goto out;}
L6ae9f1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(7229884u),7006707u);
if(zf)goto L6aea59;
L6ae9fb:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7006715u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aea59;
L6aea01:steps+=4;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006724u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7006725u),p=r4-4;ST(u32,4,p,x,7006725u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7006730u,7006728u);r4=p;pc=t;goto out;}
L6aea0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aea59;
L6aea0e:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7006734u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aea59;
L6aea14:steps+=4;
r6=LD(u32,4,(4294967260u+r5),7006740u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),1u,7006746u);
if(!zf)goto L6aea2f;
L6aea23:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),7006755u),p=r4-4;ST(u32,4,p,x,7006755u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,7006763u,7006758u);r4=p;pc=t;goto out;}
L6aea2b:steps+=3;
r6=r0;
{u32 x=LD(u32,4,r4,7006765u);r4+=4;r1=x;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aea2f:steps+=1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6aea31:steps+=1;
if(((sf^of)|zf))goto L6aea8e;
L6aea33:steps+=2;
{u32 x=r6,y=(2147483632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aea8e;
L6aea3b:steps+=3;
r0=(8u+r6+(r6<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aea75;
L6aea46:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,7006795u,7006790u);r4=p;pc=t;goto out;}
L6aea4b:steps+=3;
r0=r4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aea89;
L6aea51:steps+=2;
ST(u32,4,(0u+r0),52428u,7006801u);
goto L6aea86;
L6aea59:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006810u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7006811u),p=r4-4;ST(u32,4,p,x,7006811u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),7006814u),p=r4-4;ST(u32,4,p,x,7006814u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7006817u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7006819u),p=r4-4;ST(u32,4,p,x,7006819u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7006824u,7006822u);r4=p;pc=t;goto out;}
L6aea68:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7006769u;goto out_flags;}goto L6aea31;}
L6aea6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aeb46;
L6aea75:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006837u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,7006843u,7006838u);r4=p;pc=t;goto out;}
L6aea7b:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7006845u);r4+=4;r1=x;}
if(zf)goto L6aea89;
L6aea80:steps+=1;
ST(u32,4,(0u+r0),56797u,7006848u);
L6aea86:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aea89:steps+=2;
ST(u32,4,(4294967268u+r5),r0,7006857u);
goto L6aea91;
L6aea8e:steps+=1;
ST(u32,4,(4294967268u+r5),r7,7006862u);
L6aea91:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7006865u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7006830u;goto out_flags;}goto L6aea6e;}
L6aea96:steps+=5;
r0=(0u+r6+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006873u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006874u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7006875u),p=r4-4;ST(u32,4,p,x,7006875u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,7006883u,7006878u);r4=p;pc=t;goto out;}
L6aeaa3:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006886u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7006887u),p=r4-4;ST(u32,4,p,x,7006887u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),7006890u),p=r4-4;ST(u32,4,p,x,7006890u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),7006893u),p=r4-4;ST(u32,4,p,x,7006893u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7006896u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7006898u),p=r4-4;ST(u32,4,p,x,7006898u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7006903u,7006901u);r4=p;pc=t;goto out;}
L6aeab7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeb3a;
L6aeabb:steps+=3;
r3=LD(u32,4,(4294967244u+r5),7006907u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeadf;
L6aeac2:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006915u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7006916u),p=r4-4;ST(u32,4,p,x,7006916u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7006919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006920u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7006921u),p=r4-4;ST(u32,4,p,x,7006921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006924u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7006925u),p=r4-4;ST(u32,4,p,x,7006925u);r4=p;}
{u32 t=LD(u32,4,(7229764u),7006928u),p=r4-4;ST(u32,4,p,7006934u,7006928u);r4=p;pc=t;goto out;}
L6aead6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeb3a;
L6aeada:steps+=2;
ST(u32,4,(4294967264u+r5),r3,7006938u);
goto L6aeb3a;
L6aeadf:steps+=3;
{u32 x=LD(u32,4,(4294967252u+r5),7006943u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(7229764u),7006946u);
if(!zf)goto L6aeafe;
L6aeaea:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006958u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7006959u),p=r4-4;ST(u32,4,p,x,7006959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006962u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7006963u),p=r4-4;ST(u32,4,p,x,7006963u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7006968u,7006966u);r4=p;pc=t;goto out;}
L6aeaf8:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeb3a;
L6aeafe:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006974u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7006975u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,7006982u,7006977u);r4=p;pc=t;goto out;}
L6aeb06:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7006984u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7006985u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7006986u);
if(zf)goto L6aeb3a;
L6aeb0f:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006995u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7006996u),p=r4-4;ST(u32,4,p,x,7006996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006999u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7007000u),p=r4-4;ST(u32,4,p,x,7007000u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7007005u,7007003u);r4=p;pc=t;goto out;}
L6aeb1d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aeb2f;
L6aeb21:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7007009u),p=r4-4;ST(u32,4,p,x,7007009u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,7007017u,7007012u);r4=p;pc=t;goto out;}
L6aeb29:steps+=3;
{u32 x=LD(u32,4,r4,7007017u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r7,7007018u);
goto L6aeb3a;
L6aeb2f:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7007023u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeb3a;
L6aeb35:steps+=2;
r1=LD(u32,4,(4294967248u+r5),7007029u);
ST(u32,4,(0u+r1),r0,7007032u);
L6aeb3a:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7007034u),p=r4-4;ST(u32,4,p,x,7007034u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,7007042u,7007037u);r4=p;pc=t;goto out;}
L6aeb42:steps+=1;
{u32 x=LD(u32,4,r4,7007042u);r4+=4;r1=x;}
L6aeb43:steps+=1;
r0=LD(u32,4,(4294967264u+r5),7007043u);
L6aeb46:steps+=7;
r4=(4294967232u+r5);
{u32 x=LD(u32,4,r4,7007049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7007050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7007051u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7007052u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7007062u,7007057u);r4=p;pc=t;goto out;}
L6aeb56:steps+=2;
r4=r5;r5=LD(u32,4,r4,7007062u);r4+=4;
{pc=LD(u32,4,r4,7007063u);r4+=4;goto out;}
L6aeb60:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007072u);r4=p;}
r0=LD(u32,4,(20u+r4),7007073u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6aeb91;
L6aeb69:steps+=15;
r1=LD(u32,4,(16u+r4),7007081u);
r0=LD(u32,4,(12u+r4),7007085u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7007091u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007091u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(8u+r4),7007095u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7007099u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007099u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007105u;if(X->exec(X->cpu,0,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007105u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007113u;if(X->exec(X->cpu,0,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007113u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6aebd8;
L6aeb91:steps+=4;
r1=r0;
r3=LD(u32,4,(16u+r4),7007123u);
r2=LD(u32,4,(12u+r4),7007127u);
r0=LD(u32,4,(8u+r4),7007131u);
L6aeb9f:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7007137u;if(X->exec(X->cpu,81,897648164864ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7007137u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7007141u;if(X->exec(X->cpu,81,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7007141u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7007135u;goto out_flags;}goto L6aeb9f;}
L6aebab:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007147u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007147u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007151u;if(X->exec(X->cpu,0,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007151u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(16u+r4),7007157u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7007161u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007161u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L6aebcd;
L6aebbf:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r4),7007167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aebcd;
L6aebc5:steps+=1;
if(cf)goto L6aebd6;
L6aebc7:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r4),7007175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6aebd6;
L6aebcd:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),7007182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),7007186u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6aebd6:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6aebd8:steps+=12;
{u32 x=r0,y=(LD(u32,4,(8u+r4),7007192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r4),7007196u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
r2=r3;
r3=r1;
r1=r0;
r0=r6;
{u32 x=LD(u32,4,r4,7007217u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7007218u);r4+=20;goto out;}
L6aebf5:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7007221u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007227u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7007228u),p=r4-4;ST(u32,4,p,x,7007228u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7007239u,7007234u);r4=p;pc=t;goto out;}
L6aec07:steps+=4;
r6=LD(u32,4,(8u+r5),7007239u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7007242u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007245u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,7007251u,7007246u);r4=p;pc=t;goto out;}
L6aec13:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6aec24;
L6aec18:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u8,1,(0u+r6),7007257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007260u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,7007266u,7007261u);r4=p;pc=t;goto out;}
L6aec22:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6aec24:steps+=2;
{u32 x=LD(u32,4,r4,7007268u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7007256u;goto out_flags;}goto L6aec18;}
L6aec27:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7007271u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007274u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,7007280u,7007275u);r4=p;pc=t;goto out;}
L6aec30:steps+=3;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7007283u);r4+=4;r1=x;}
if(!zf)goto L6aec38;
L6aec36:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aec38:steps+=7;
r1=LD(u32,4,(4294967280u+r5),7007288u);
r1=LD(u32,4,(188u+r1),7007291u);
r1=LD(u32,4,(0u+r1),7007297u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7007299u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7007301u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),7007303u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6aec4a:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7007306u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),7007308u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7007312u)))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7007306u;goto out_flags;}goto L6aec4a;}
L6aec57:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),7007319u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7007322u);r4+=4;r6=x;}
if(zf)goto L6aec64;
L6aec5d:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7007325u);
{u32 x=LD(u32,4,(112u+r0),7007328u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7007328u);}
L6aec64:steps+=2;
r4=r5;r5=LD(u32,4,r4,7007332u);r4+=4;
{pc=LD(u32,4,r4,7007333u);r4+=4;goto out;}
L6aec66:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7007334u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007340u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7007341u),p=r4-4;ST(u32,4,p,x,7007341u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7007352u,7007347u);r4=p;pc=t;goto out;}
L6aec78:steps+=5;
r0=LD(u32,4,(8u+r5),7007352u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7007355u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967280u+r5),7007359u);
if(zf)goto L6aec99;
L6aec84:steps+=3;
r2=LD(u32,4,(188u+r6),7007364u);
r2=LD(u32,4,(0u+r2),7007370u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7007372u)))<<0)&255u);
L6aec8e:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aec99;
L6aec92:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7007379u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7007374u;goto out_flags;}goto L6aec8e;}
L6aec99:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7007385u)))<<0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aecd6;
L6aeca0:steps+=1;
goto L6aecad;
L6aeca2:steps+=2;
{u32 x=((r1>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aecb3;
L6aeca7:steps+=2;
{u32 x=((r1>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aecb3;
L6aecac:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aecad:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7007405u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7007394u;goto out_flags;}goto L6aeca2;}
L6aecb3:steps+=1;
r2=r0;
L6aecb5:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7007414u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7007413u;goto out_flags;}goto L6aecb5;}
L6aecbb:steps+=7;
r1=LD(u32,4,(188u+r6),7007419u);
r1=LD(u32,4,(0u+r1),7007425u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007427u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7007428u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r1),7007430u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7007432u);r4+=4;r3=x;}
if(!zf)goto L6aeccc;
L6aeccb:steps+=1;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aeccc:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7007436u)))<<0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7007442u);
if(!zf){if(steps>=X->end){pc=7007436u;goto out_flags;}goto L6aeccc;}
L6aecd6:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),7007446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7007450u);r4+=4;r6=x;}
if(zf)goto L6aece4;
L6aecdd:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7007453u);
{u32 x=LD(u32,4,(112u+r0),7007456u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7007456u);}
L6aece4:steps+=2;
r4=r5;r5=LD(u32,4,r4,7007460u);r4+=4;
{pc=LD(u32,4,r4,7007461u);r4+=4;goto out;}
L6aece6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007462u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007462u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),7007464u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7007468u;if(X->exec(X->cpu,14,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007468u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007470u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007470u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6aecf9;
L6aecf5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7007480u);r4+=4;goto out;}
L6aecf9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7007483u);r4+=4;goto out;}
L6aecfc:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7007484u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7007487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7007488u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7007489u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(20u+r5),7007493u),p=r4-4;ST(u32,4,p,x,7007493u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7007496u),p=r4-4;ST(u32,4,p,x,7007496u);r4=p;}
if(zf)goto L6aed26;
L6aed0d:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007504u);r4=p;}
{u32 t=7025255u,p=r4-4;ST(u32,4,p,7007510u,7007505u);r4=p;pc=t;goto out;}
L6aed16:steps+=6;
r1=LD(u32,4,(4294967288u+r5),7007510u);
r0=LD(u32,4,(12u+r5),7007513u);
ST(u32,4,(0u+r0),r1,7007516u);
r1=LD(u32,4,(4294967292u+r5),7007518u);
ST(u32,4,(4u+r0),r1,7007521u);
goto L6aed37;
L6aed26:steps+=3;
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007529u);r4=p;}
{u32 t=7025421u,p=r4-4;ST(u32,4,p,7007535u,7007530u);r4=p;pc=t;goto out;}
L6aed2f:steps+=3;
r0=LD(u32,4,(12u+r5),7007535u);
r1=LD(u32,4,(8u+r5),7007538u);
ST(u32,4,(0u+r0),r1,7007541u);
L6aed37:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7007546u);r4+=4;
{pc=LD(u32,4,r4,7007547u);r4+=4;goto out;}
L6aed3c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7007548u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7007550u),p=r4-4;ST(u32,4,p,x,7007550u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7007554u),p=r4-4;ST(u32,4,p,x,7007554u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7007558u),p=r4-4;ST(u32,4,p,x,7007558u);r4=p;}
{u32 t=7007484u,p=r4-4;ST(u32,4,p,7007567u,7007562u);r4=p;pc=t;goto out;}
L6aed4f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7007570u);r4+=4;goto out;}
L6aed53:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007573u);r4=p;}
r6=r0;
if(zf)goto L6aed6e;
L6aed5a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007578u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,7007584u,7007579u);r4=p;pc=t;goto out;}
L6aed60:steps+=6;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007586u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007589u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,7007595u,7007590u);r4=p;pc=t;goto out;}
L6aed6b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aed6e:steps+=2;
{u32 x=LD(u32,4,r4,7007598u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7007599u);r4+=4;goto out;}
L6aed70:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7007600u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7007602u),p=r4-4;ST(u32,4,p,x,7007602u);r4=p;}
{u32 t=7007221u,p=r4-4;ST(u32,4,p,7007611u,7007606u);r4=p;pc=t;goto out;}
L6aed7b:steps+=3;
{u32 x=LD(u32,4,r4,7007611u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7007612u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7007613u);r4+=4;goto out;}
L6aed7e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7007614u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7007616u),p=r4-4;ST(u32,4,p,x,7007616u);r4=p;}
{u32 t=7007334u,p=r4-4;ST(u32,4,p,7007625u,7007620u);r4=p;pc=t;goto out;}
L6aed89:steps+=3;
{u32 x=LD(u32,4,r4,7007625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7007626u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7007627u);r4+=4;goto out;}
L6aed8c:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7007628u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7007636u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7007637u),p=r4-4;ST(u32,4,p,x,7007637u);r4=p;}
r1=(4294967280u+r5);
r3=r0;
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7007650u,7007645u);r4=p;pc=t;goto out;}
L6aeda2:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aedd3;
L6aeda8:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7007661u,7007656u);r4=p;pc=t;goto out;}
L6aedad:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7007661u);r4=p;}
L6aedaf:steps+=8;
{u32 x=LD(u32,4,r4,7007663u);r4+=4;r7=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007668u);r4=p;}
ST(u32,4,(0u+r0),r7,7007669u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7007676u,7007671u);r4=p;pc=t;goto out;}
L6aedbc:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7007679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aedcc;
L6aedc5:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7007685u);
{u32 x=LD(u32,4,(112u+r0),7007688u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7007688u);}
L6aedcc:steps+=2;
r0=r7;
goto L6aeef4;
L6aedd3:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7007699u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7007656u;goto out_flags;}goto L6aeda8;}
L6aedd8:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7007704u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6aede2;
L6aeddd:steps+=2;
r0=LD(u32,4,(12u+r5),7007709u);
goto L6aede4;
L6aede2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aede4:steps+=3;
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7007719u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aedf5;
L6aedec:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7007729u,7007724u);r4=p;pc=t;goto out;}
L6aedf1:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7007729u);r4=p;}
{if(steps>=X->end){pc=7007663u;goto out_flags;}goto L6aedaf;}
L6aedf5:steps+=2;
{u32 x=LD(u8,1,(24u+r5),7007733u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aee19;
L6aedfb:steps+=11;
r2=LD(u32,4,(20u+r5),7007739u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),7007744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r2),7007752u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 t=7007571u,p=r4-4;ST(u32,4,p,7007769u,7007764u);r4=p;pc=t;goto out;}
L6aee19:steps+=4;
r7=LD(u32,4,(20u+r5),7007769u);
{u32 x=LD(u32,4,(0u+r7),7007772u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L6aee29;
L6aee23:steps+=2;
ST(u8,1,(0u+r3),45u,7007779u);
r6=(1u+r3);
L6aee29:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7007785u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6aee47;
L6aee2f:steps+=9;
r0=(1u+r6);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7007794u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),7007796u);
r6=r0;
r0=LD(u32,4,(4294967280u+r5),7007800u);
r0=LD(u32,4,(188u+r0),7007803u);
r0=LD(u32,4,(0u+r0),7007809u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7007811u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),7007813u);
L6aee47:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(24u+r5),7007817u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),7007823u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7007828u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aee5f;
L6aee5a:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6aee64;
L6aee5f:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(8u+r5),7007841u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6aee64:steps+=4;
{u32 x=7241744u,p=r4-4;ST(u32,4,p,x,7007844u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007850u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,7007856u,7007851u);r4=p;pc=t;goto out;}
L6aee70:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aee86;
L6aee79:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007866u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007867u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007868u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007869u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7007875u,7007870u);r4=p;pc=t;goto out;}
L6aee83:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aee86:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7007878u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(2u+r6);
if(zf)goto L6aee91;
L6aee8e:steps+=1;
ST(u8,1,(0u+r6),69u,7007886u);
L6aee91:steps+=4;
r0=LD(u32,4,(12u+r7),7007889u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r0),7007893u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeec8;
L6aee9a:steps+=3;
r0=LD(u32,4,(4u+r7),7007898u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6aeea5;
L6aeea0:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r6),45u,7007906u);
L6aeea5:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6aeeb5;
L6aeeab:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7007916u);r4=p;}
{u32 x=LD(u32,4,r4,7007918u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7007919u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007919u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r6),7007921u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,7007921u);}
r0=r2;
L6aeeb5:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6aeec5;
L6aeebb:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7007932u);r4=p;}
{u32 x=LD(u32,4,r4,7007934u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7007935u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007935u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r6),7007937u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,7007937u);}
r0=r2;
L6aeec5:steps+=1;
{u32 x=LD(u8,1,(1u+r6),7007941u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1u+r6),z,7007941u);}
L6aeec8:steps+=2;
{u32 x=LD(u8,1,(7785460u),7007944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeee5;
L6aeed1:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7007953u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aeee5;
L6aeed6:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7007958u);r4=p;}
r0=(1u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7007964u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,7007970u,7007965u);r4=p;pc=t;goto out;}
L6aeee2:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aeee5:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7007973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeef2;
L6aeeeb:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7007979u);
{u32 x=LD(u32,4,(112u+r0),7007982u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7007982u);}
L6aeef2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aeef4:steps+=5;
{u32 x=LD(u32,4,r4,7007988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7007989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7007990u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7007991u);r4+=4;
{pc=LD(u32,4,r4,7007992u);r4+=4;goto out;}
L6aeef9:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7007993u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7007999u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7008006u);
r0=LD(u32,4,(8u+r5),7008009u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008014u);r4=p;}
r7=LD(u32,4,(12u+r5),7008015u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7008018u);r4=p;}
{u32 x=LD(u32,4,r4,7008020u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008021u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008025u);r4=p;}
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008029u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7008030u),p=r4-4;ST(u32,4,p,x,7008030u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7008033u),p=r4-4;ST(u32,4,p,x,7008033u);r4=p;}
{u32 t=7025963u,p=r4-4;ST(u32,4,p,7008040u,7008035u);r4=p;pc=t;goto out;}
L6aef28:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aef49;
L6aef31:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7008054u,7008049u);r4=p;pc=t;goto out;}
L6aef36:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008054u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008055u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008057u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008058u);r4=p;}
ST(u32,4,(0u+r0),r6,7008059u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7008066u,7008061u);r4=p;pc=t;goto out;}
L6aef42:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6aefb8;
L6aef49:steps+=3;
r0=LD(u32,4,(16u+r5),7008073u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7008049u;goto out_flags;}goto L6aef31;}
L6aef50:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r5),7008083u);
if(!zf)goto L6aef5d;
L6aef58:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6aef71;
L6aef5d:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7008095u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6aef71:steps+=15;
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008116u);r4=p;}
r1=(1u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7008121u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7008124u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008142u);r4=p;}
{u32 t=7025587u,p=r4-4;ST(u32,4,p,7008148u,7008143u);r4=p;pc=t;goto out;}
L6aef94:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aef9f;
L6aef9b:steps+=2;
ST(u8,1,(0u+r7),((r3>>0)&255u),7008155u);
goto L6aefb8;
L6aef9f:steps+=9;
{u32 x=LD(u32,4,(28u+r5),7008159u),p=r4-4;ST(u32,4,p,x,7008159u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7008166u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7008167u),p=r4-4;ST(u32,4,p,x,7008167u);r4=p;}
r0=r7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008172u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7008173u),p=r4-4;ST(u32,4,p,x,7008173u);r4=p;}
{u32 t=7007628u,p=r4-4;ST(u32,4,p,7008181u,7008176u);r4=p;pc=t;goto out;}
L6aefb5:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aefb8:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7008184u);
{u32 x=LD(u32,4,r4,7008187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7008188u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7008191u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7008197u,7008192u);r4=p;pc=t;goto out;}
L6aefc5:steps+=2;
r4=r5;r5=LD(u32,4,r4,7008197u);r4+=4;
{pc=LD(u32,4,r4,7008198u);r4+=4;goto out;}
L6aefc7:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7008199u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7008202u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7008204u),p=r4-4;ST(u32,4,p,x,7008204u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7008207u),p=r4-4;ST(u32,4,p,x,7008207u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7008210u),p=r4-4;ST(u32,4,p,x,7008210u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7008213u),p=r4-4;ST(u32,4,p,x,7008213u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7008216u),p=r4-4;ST(u32,4,p,x,7008216u);r4=p;}
{u32 t=7007993u,p=r4-4;ST(u32,4,p,7008224u,7008219u);r4=p;pc=t;goto out;}
L6aefe0:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7008227u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7008228u);r4+=4;goto out;}
L6aefe5:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7008229u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008236u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7008237u),p=r4-4;ST(u32,4,p,x,7008237u);r4=p;}
r1=(4294967260u+r5);
ST(u32,4,(4294967276u+r5),1023u,7008243u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),48u,7008252u);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7008264u,7008259u);r4=p;pc=t;goto out;}
L6af008:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7008264u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6af010;
L6af00d:steps+=1;
ST(u32,4,(20u+r5),r7,7008269u);
L6af010:steps+=3;
r6=LD(u32,4,(12u+r5),7008272u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af042;
L6af017:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7008284u,7008279u);r4=p;pc=t;goto out;}
L6af01c:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7008284u);r4=p;}
L6af01e:steps+=8;
{u32 x=LD(u32,4,r4,7008286u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008287u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008289u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008290u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008291u);r4=p;}
ST(u32,4,(0u+r0),r6,7008292u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7008299u,7008294u);r4=p;pc=t;goto out;}
L6af02b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967272u+r5),7008302u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af03b;
L6af034:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7008308u);
{u32 x=LD(u32,4,(112u+r0),7008311u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7008311u);}
L6af03b:steps+=2;
r0=r6;
goto L6af352;
L6af042:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7008322u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7008279u;goto out_flags;}goto L6af017;}
L6af047:steps+=5;
r0=LD(u32,4,(20u+r5),7008327u);
{u32 x=r0,y=(11u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7008333u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,7008336u);
if(!(cf|zf))goto L6af05e;
L6af055:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7008346u,7008341u);r4=p;pc=t;goto out;}
L6af05a:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7008346u);r4=p;}
{if(steps>=X->end){pc=7008286u;goto out_flags;}goto L6af01e;}
L6af05e:steps+=12;
r7=LD(u32,4,(8u+r5),7008350u);
r0=LD(u32,4,(0u+r7),7008353u);
ST(u32,4,(4294967284u+r5),r0,7008355u);
r0=LD(u32,4,(4u+r7),7008358u);
r1=r0;
{u32 k=(20u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=2047u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008371u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af110;
L6af080:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af110;
L6af088:steps+=3;
r0=LD(u32,4,(16u+r5),7008392u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af094;
L6af090:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6af097;
L6af094:steps+=1;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6af097:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7008407u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7008409u),p=r4-4;ST(u32,4,p,x,7008409u);r4=p;}
r3=(2u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7008415u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7008417u);r4=p;}
{u32 t=7008199u,p=r4-4;ST(u32,4,p,7008423u,7008418u);r4=p;pc=t;goto out;}
L6af0a7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af0c7;
L6af0ae:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7008430u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,7008434u);
if(zf)goto L6af351;
L6af0bb:steps+=3;
r1=LD(u32,4,(4294967268u+r5),7008443u);
{u32 x=LD(u32,4,(112u+r1),7008446u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7008446u);}
goto L6af351;
L6af0c7:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7008455u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af0d0;
L6af0cc:steps+=2;
ST(u8,1,(0u+r6),45u,7008460u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6af0d0:steps+=12;
ST(u8,1,(0u+r6),48u,7008464u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r5),7008468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,7008472u);r4=p;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7008483u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008486u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,7008492u,7008487u);r4=p;pc=t;goto out;}
L6af0ec:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7008494u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7008495u);r4+=4;r1=x;}
if(zf)goto L6af342;
L6af0f6:steps+=8;
{u32 x=LD(u32,4,(24u+r5),7008502u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r1>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(112u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7008517u);
ST(u8,1,(3u+r0),0u,7008519u);
goto L6af342;
L6af110:steps+=4;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6af11f;
L6af11b:steps+=2;
ST(u8,1,(0u+r6),45u,7008539u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6af11f:steps+=20;
r3=LD(u32,4,(24u+r5),7008543u);
ST(u8,1,(0u+r6),48u,7008546u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7008561u);
r1=LD(u32,4,(4u+r7),7008563u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(2146435072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(39u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6af170;
L6af14f:steps+=7;
ST(u8,1,(0u+r6),48u,7008591u);
r1=LD(u32,4,(4u+r7),7008594u);
r0=LD(u32,4,(0u+r7),7008597u);
{u32 x=r1,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6af167;
L6af162:steps+=2;
ST(u32,4,(4294967276u+r5),r2,7008610u);
goto L6af174;
L6af167:steps+=2;
ST(u32,4,(4294967276u+r5),1022u,7008615u);
goto L6af174;
L6af170:steps+=2;
ST(u8,1,(0u+r6),49u,7008624u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6af174:steps+=5;
r0=r6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),7008631u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,7008634u);
if(!zf)goto L6af183;
L6af17f:steps+=2;
ST(u8,1,(0u+r0),((r2>>0)&255u),7008639u);
goto L6af192;
L6af183:steps+=5;
r1=LD(u32,4,(4294967260u+r5),7008643u);
r1=LD(u32,4,(188u+r1),7008646u);
r1=LD(u32,4,(0u+r1),7008652u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7008654u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7008656u);
L6af192:steps+=5;
r1=LD(u32,4,(4u+r7),7008658u);
r0=LD(u32,4,(0u+r7),7008661u);
{u32 x=r1,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967288u+r5),r1,7008669u);
if(!(cf|zf))goto L6af1aa;
L6af1a2:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6af25f;
L6af1aa:steps+=2;
ST(u32,4,(4294967284u+r5),r2,7008682u);
ST(u32,4,(4294967288u+r5),983040u,7008685u);
L6af1b4:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7008692u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af207;
L6af1ba:steps+=7;
r2=LD(u32,4,(4u+r7),7008698u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),7008701u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),7008704u);
r1=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r5),7008706u));
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7008710u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7026336u,p=r4-4;ST(u32,4,p,7008724u,7008719u);r4=p;pc=t;goto out;}
L6af1d4:steps+=4;
{u32 x=((r0>>0)&65535u),y=(48u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(57u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6af1e3;
L6af1e1:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6af1e3:steps+=12;
r1=LD(u32,4,(4294967288u+r5),7008739u);
{u32 x=LD(u32,4,(4294967292u+r5),7008742u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7008742u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7008746u);
r0=LD(u32,4,(4294967284u+r5),7008748u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7008751u;if(X->exec(X->cpu,107,73014444032ull,347892350976ull,17179869188ull)){X->fault=3;*X->steps=steps;return 7008751u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),7008759u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7008759u);}
{u32 x=LD(u16,2,(4294967292u+r5),7008762u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,7008767u);
ST(u32,4,(4294967288u+r5),r1,7008770u);
if(!(sf^of)){if(steps>=X->end){pc=7008692u;goto out_flags;}goto L6af1b4;}
L6af207:steps+=2;
{u32 x=LD(u16,2,(4294967292u+r5),7008775u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af25f;
L6af20e:steps+=7;
r2=LD(u32,4,(4u+r7),7008782u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),7008785u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),7008788u);
r1=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r5),7008790u));
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7008794u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7026336u,p=r4-4;ST(u32,4,p,7008808u,7008803u);r4=p;pc=t;goto out;}
L6af228:steps+=2;
{u32 x=((r0>>0)&65535u),y=(8u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6af25f;
L6af22e:steps+=1;
r0=(4294967295u+r6);
L6af231:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7008817u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(102u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af23d;
L6af238:steps+=2;
{u32 x=((r1>>0)&255u),y=(70u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af243;
L6af23d:steps+=3;
ST(u8,1,(0u+r0),48u,7008829u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7008817u;goto out_flags;}goto L6af231;}
L6af243:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r5),7008835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af25c;
L6af248:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7008840u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af256;
L6af24f:steps+=3;
{u32 x=((r3>>0)&255u),y=(58u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r3>>0)&255u),7008850u);
goto L6af25f;
L6af256:steps+=3;
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7008856u);
goto L6af25f;
L6af25c:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r0),7008860u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r0),z,7008860u);}
L6af25f:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7008863u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af276;
L6af265:steps+=4;
{u32 x=LD(u32,4,(20u+r5),7008869u),p=r4-4;ST(u32,4,p,x,7008869u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7008872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7008874u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,7008880u,7008875u);r4=p;pc=t;goto out;}
L6af270:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r5),7008883u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6af276:steps+=3;
r0=LD(u32,4,(12u+r5),7008886u);
{u32 x=LD(u8,1,(0u+r0),7008889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af280;
L6af27e:steps+=1;
r6=r0;
L6af280:steps+=11;
{u32 x=LD(u32,4,(24u+r5),7008896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(52u))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(112u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7008911u);
r0=LD(u32,4,(0u+r7),7008913u);
r2=LD(u32,4,(4u+r7),7008915u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7026336u,p=r4-4;ST(u32,4,p,7008924u,7008919u);r4=p;pc=t;goto out;}
L6af29c:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(2047u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(4294967276u+r5),7008933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008936u);r4=p;}
{u32 x=LD(u32,4,r4,7008937u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L6af2ba;
L6af2ae:steps+=1;
if(!((sf^of)|zf))goto L6af2b4;
L6af2b0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6af2ba;
L6af2b4:steps+=3;
ST(u8,1,(0u+r6),43u,7008948u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6af2c4;
L6af2ba:steps+=5;
ST(u8,1,(0u+r6),45u,7008954u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6af2c4:steps+=4;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
ST(u8,1,(0u+r6),48u,7008968u);
if((sf^of))goto L6af2f1;
L6af2cd:steps+=2;
r1=1000u;
if(!((sf^of)|zf))goto L6af2d8;
L6af2d4:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6af2f1;
L6af2d8:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7008984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008985u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7008986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7008987u);r4=p;}
{u32 t=7026112u,p=r4-4;ST(u32,4,p,7008993u,7008988u);r4=p;pc=t;goto out;}
L6af2e1:steps+=8;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7008995u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r2,7009000u);
r0=r1;
r2=r3;
if(!zf)goto L6af2fc;
L6af2f1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af313;
L6af2f5:steps+=1;
if(!((sf^of)|zf))goto L6af2fc;
L6af2f7:steps+=2;
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6af313;
L6af2fc:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7009020u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7009022u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7009024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009025u);r4=p;}
{u32 t=7026112u,p=r4-4;ST(u32,4,p,7009031u,7009026u);r4=p;pc=t;goto out;}
L6af307:steps+=6;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7009033u);
ST(u32,4,(4294967280u+r5),r2,7009035u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r2=r3;
L6af313:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af322;
L6af317:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af33a;
L6af31b:steps+=1;
if(!((sf^of)|zf))goto L6af322;
L6af31d:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6af33a;
L6af322:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7009058u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7009060u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7009062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009063u);r4=p;}
{u32 t=7026112u,p=r4-4;ST(u32,4,p,7009069u,7009064u);r4=p;pc=t;goto out;}
L6af32d:steps+=6;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7009071u);
ST(u32,4,(4294967280u+r5),r2,7009073u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
ST(u32,4,(4294967280u+r5),r3,7009079u);
L6af33a:steps+=3;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7009084u);
ST(u8,1,(1u+r6),0u,7009086u);
L6af342:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7009090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af34f;
L6af348:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7009096u);
{u32 x=LD(u32,4,(112u+r0),7009099u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7009099u);}
L6af34f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6af351:steps+=1;
{u32 x=LD(u32,4,r4,7009105u);r4+=4;r3=x;}
L6af352:steps+=4;
{u32 x=LD(u32,4,r4,7009106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009107u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7009108u);r4+=4;
{pc=LD(u32,4,r4,7009109u);r4+=4;goto out;}
L6af356:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7009110u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009116u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009118u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7009119u),p=r4-4;ST(u32,4,p,x,7009119u);r4=p;}
r3=r0;
r6=LD(u32,4,(4u+r3),7009124u);
r7=r1;
r1=(4294967280u+r5);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7009138u,7009133u);r4=p;pc=t;goto out;}
L6af372:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af3a3;
L6af376:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7009147u,7009142u);r4=p;pc=t;goto out;}
L6af37b:steps+=10;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7009147u);r4=p;}
{u32 x=LD(u32,4,r4,7009149u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7009150u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009158u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7009164u,7009159u);r4=p;pc=t;goto out;}
L6af38c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7009167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af39c;
L6af395:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7009173u);
{u32 x=LD(u32,4,(112u+r0),7009176u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7009176u);}
L6af39c:steps+=2;
r0=r6;
goto L6af446;
L6af3a3:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7009187u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7009142u;goto out_flags;}goto L6af376;}
L6af3a9:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7009193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af3c7;
L6af3af:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r5),7009199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af3c7;
L6af3b4:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r3),7009206u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),48u,7009216u);
ST(u8,1,(1u+r0),0u,7009219u);
L6af3c7:steps+=3;
{u32 x=LD(u32,4,(0u+r3),7009223u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf)goto L6af3d4;
L6af3ce:steps+=2;
ST(u8,1,(0u+r7),45u,7009230u);
r6=(1u+r7);
L6af3d4:steps+=5;
r0=LD(u32,4,(4u+r3),7009236u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6af3eb;
L6af3de:steps+=2;
r0=r6;
{u32 t=7007571u,p=r4-4;ST(u32,4,p,7009253u,7009248u);r4=p;pc=t;goto out;}
L6af3e5:steps+=3;
ST(u8,1,(0u+r6),48u,7009253u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6af3ed;
L6af3eb:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6af3ed:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7009261u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af437;
L6af3f3:steps+=2;
r0=r6;
{u32 t=7007571u,p=r4-4;ST(u32,4,p,7009274u,7009269u);r4=p;pc=t;goto out;}
L6af3fa:steps+=9;
r0=LD(u32,4,(4294967280u+r5),7009274u);
r0=LD(u32,4,(188u+r0),7009277u);
r0=LD(u32,4,(0u+r0),7009283u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7009285u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),7009287u);
r3=LD(u32,4,(4u+r3),7009289u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6af437;
L6af411:steps+=3;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(16u+r5),7009299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af41e;
L6af419:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7009305u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af421;
L6af41e:steps+=1;
ST(u32,4,(12u+r5),r3,7009310u);
L6af421:steps+=3;
r7=LD(u32,4,(12u+r5),7009313u);
r0=r6;
{u32 t=7007571u,p=r4-4;ST(u32,4,p,7009323u,7009318u);r4=p;pc=t;goto out;}
L6af42b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009323u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7009324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009326u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,7009332u,7009327u);r4=p;pc=t;goto out;}
L6af434:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6af437:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7009335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af444;
L6af43d:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7009341u);
{u32 x=LD(u32,4,(112u+r0),7009344u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7009344u);}
L6af444:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6af446:steps+=5;
{u32 x=LD(u32,4,r4,7009350u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009351u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7009352u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7009353u);r4+=4;
{pc=LD(u32,4,r4,7009354u);r4+=4;goto out;}
L6af44b:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7009355u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7009361u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7009368u);
r0=LD(u32,4,(8u+r5),7009371u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009376u);r4=p;}
r7=LD(u32,4,(12u+r5),7009377u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7009380u);r4=p;}
{u32 x=LD(u32,4,r4,7009382u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009383u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009387u);r4=p;}
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009391u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7009392u),p=r4-4;ST(u32,4,p,x,7009392u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7009395u),p=r4-4;ST(u32,4,p,x,7009395u);r4=p;}
{u32 t=7025963u,p=r4-4;ST(u32,4,p,7009402u,7009397u);r4=p;pc=t;goto out;}
L6af47a:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af49b;
L6af483:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7009416u,7009411u);r4=p;pc=t;goto out;}
L6af488:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009416u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009417u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009418u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009419u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009420u);r4=p;}
ST(u32,4,(0u+r0),r6,7009421u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7009428u,7009423u);r4=p;pc=t;goto out;}
L6af494:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6af4f5;
L6af49b:steps+=3;
r0=LD(u32,4,(16u+r5),7009435u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7009411u;goto out_flags;}goto L6af483;}
L6af4a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af4ab;
L6af4a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6af4b6;
L6af4ab:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7009453u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6af4b6:steps+=13;
r6=LD(u32,4,(20u+r5),7009462u);
r1=(4294967252u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009468u);r4=p;}
r1=LD(u32,4,(4294967256u+r5),7009469u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009475u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7009478u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009487u);r4=p;}
{u32 t=7025587u,p=r4-4;ST(u32,4,p,7009493u,7009488u);r4=p;pc=t;goto out;}
L6af4d5:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af4e0;
L6af4dc:steps+=2;
ST(u8,1,(0u+r7),((r3>>0)&255u),7009500u);
goto L6af4f5;
L6af4e0:steps+=7;
{u32 x=LD(u32,4,(24u+r5),7009504u),p=r4-4;ST(u32,4,p,x,7009504u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009511u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7009512u),p=r4-4;ST(u32,4,p,x,7009512u);r4=p;}
r1=r7;
{u32 t=7009110u,p=r4-4;ST(u32,4,p,7009522u,7009517u);r4=p;pc=t;goto out;}
L6af4f2:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6af4f5:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7009525u);
{u32 x=LD(u32,4,r4,7009528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009529u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7009532u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7009538u,7009533u);r4=p;pc=t;goto out;}
L6af502:steps+=2;
r4=r5;r5=LD(u32,4,r4,7009538u);r4+=4;
{pc=LD(u32,4,r4,7009539u);r4+=4;goto out;}
L6af504:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7009540u);r4=p;}
r5=r4;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7009546u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7009553u);
r0=LD(u32,4,(8u+r5),7009556u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009560u);r4=p;}
r6=LD(u32,4,(12u+r5),7009561u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009564u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7009565u);r4=p;}
{u32 x=LD(u32,4,r4,7009567u);r4+=4;r7=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009568u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009572u);r4=p;}
r1=(4294967248u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009576u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7009577u),p=r4-4;ST(u32,4,p,x,7009577u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7009580u),p=r4-4;ST(u32,4,p,x,7009580u);r4=p;}
{u32 t=7025963u,p=r4-4;ST(u32,4,p,7009587u,7009582u);r4=p;pc=t;goto out;}
L6af533:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af557;
L6af53c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7009601u,7009596u);r4=p;pc=t;goto out;}
L6af541:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009603u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7009605u);r4=p;}
ST(u32,4,(0u+r0),r7,7009606u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7009613u,7009608u);r4=p;pc=t;goto out;}
L6af54d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
goto L6af5ed;
L6af557:steps+=3;
r1=LD(u32,4,(16u+r5),7009623u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7009596u;goto out_flags;}goto L6af53c;}
L6af55e:steps+=9;
r0=LD(u32,4,(4294967252u+r5),7009630u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,7009634u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967248u+r5),7009639u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r0+(r6<<0));
if(!zf)goto L6af57a;
L6af576:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6af57c;
L6af57a:steps+=1;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6af57c:steps+=6;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009663u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7009664u),p=r4-4;ST(u32,4,p,x,7009664u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7009667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7009668u);r4=p;}
{u32 t=7025587u,p=r4-4;ST(u32,4,p,7009674u,7009669u);r4=p;pc=t;goto out;}
L6af58a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af595;
L6af591:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),7009681u);
goto L6af5ed;
L6af595:steps+=6;
r0=LD(u32,4,(4294967252u+r5),7009685u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7009689u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af5d1;
L6af5a4:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r5),7009700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6af5d1;
L6af5a9:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af5b7;
L6af5ad:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7009709u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7009709u;goto out_flags;}goto L6af5ad;}
L6af5b4:steps+=1;
ST(u8,1,(4294967294u+r7),((r3>>0)&255u),7009716u);
L6af5b7:steps+=7;
{u32 x=LD(u32,4,(28u+r5),7009719u),p=r4-4;ST(u32,4,p,x,7009719u);r4=p;}
r0=(4294967248u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009725u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7009727u),p=r4-4;ST(u32,4,p,x,7009727u);r4=p;}
r1=r6;
{u32 x=LD(u32,4,(16u+r5),7009732u),p=r4-4;ST(u32,4,p,x,7009732u);r4=p;}
{u32 t=7009110u,p=r4-4;ST(u32,4,p,7009740u,7009735u);r4=p;pc=t;goto out;}
L6af5cc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6af5ed;
L6af5d1:steps+=9;
{u32 x=LD(u32,4,(28u+r5),7009745u),p=r4-4;ST(u32,4,p,x,7009745u);r4=p;}
r0=(4294967248u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7009751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7009753u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7009754u),p=r4-4;ST(u32,4,p,x,7009754u);r4=p;}
r0=r6;
{u32 x=LD(u32,4,(20u+r5),7009759u),p=r4-4;ST(u32,4,p,x,7009759u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7009762u),p=r4-4;ST(u32,4,p,x,7009762u);r4=p;}
{u32 t=7007628u,p=r4-4;ST(u32,4,p,7009770u,7009765u);r4=p;pc=t;goto out;}
L6af5ea:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6af5ed:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7009773u);
{u32 x=LD(u32,4,r4,7009776u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7009777u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7009780u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7009786u,7009781u);r4=p;pc=t;goto out;}
L6af5fa:steps+=2;
r4=r5;r5=LD(u32,4,r4,7009786u);r4+=4;
{pc=LD(u32,4,r4,7009787u);r4+=4;goto out;}
L6af5fc:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7009788u);r4=p;}
r5=r4;
r0=LD(u32,4,(20u+r5),7009791u);
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af666;
L6af607:steps+=2;
{u32 x=r0,y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af666;
L6af60c:steps+=2;
{u32 x=r0,y=(102u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af62a;
L6af611:steps+=6;
{u32 x=LD(u32,4,(32u+r5),7009809u),p=r4-4;ST(u32,4,p,x,7009809u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7009812u),p=r4-4;ST(u32,4,p,x,7009812u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7009815u),p=r4-4;ST(u32,4,p,x,7009815u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7009818u),p=r4-4;ST(u32,4,p,x,7009818u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7009821u),p=r4-4;ST(u32,4,p,x,7009821u);r4=p;}
{u32 t=7009355u,p=r4-4;ST(u32,4,p,7009829u,7009824u);r4=p;pc=t;goto out;}
L6af625:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7009832u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009833u);r4+=4;goto out;}
L6af62a:steps+=2;
{u32 x=r0,y=(97u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af64d;
L6af62f:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af64d;
L6af634:steps+=7;
{u32 x=LD(u32,4,(32u+r5),7009844u),p=r4-4;ST(u32,4,p,x,7009844u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7009847u),p=r4-4;ST(u32,4,p,x,7009847u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7009850u),p=r4-4;ST(u32,4,p,x,7009850u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7009853u),p=r4-4;ST(u32,4,p,x,7009853u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7009856u),p=r4-4;ST(u32,4,p,x,7009856u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7009859u),p=r4-4;ST(u32,4,p,x,7009859u);r4=p;}
{u32 t=7009540u,p=r4-4;ST(u32,4,p,7009867u,7009862u);r4=p;pc=t;goto out;}
L6af64b:steps+=1;
goto L6af67d;
L6af64d:steps+=7;
{u32 x=LD(u32,4,(32u+r5),7009869u),p=r4-4;ST(u32,4,p,x,7009869u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7009872u),p=r4-4;ST(u32,4,p,x,7009872u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7009875u),p=r4-4;ST(u32,4,p,x,7009875u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7009878u),p=r4-4;ST(u32,4,p,x,7009878u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7009881u),p=r4-4;ST(u32,4,p,x,7009881u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7009884u),p=r4-4;ST(u32,4,p,x,7009884u);r4=p;}
{u32 t=7008229u,p=r4-4;ST(u32,4,p,7009892u,7009887u);r4=p;pc=t;goto out;}
L6af664:steps+=1;
goto L6af67d;
L6af666:steps+=7;
{u32 x=LD(u32,4,(32u+r5),7009894u),p=r4-4;ST(u32,4,p,x,7009894u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7009897u),p=r4-4;ST(u32,4,p,x,7009897u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7009900u),p=r4-4;ST(u32,4,p,x,7009900u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7009903u),p=r4-4;ST(u32,4,p,x,7009903u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7009906u),p=r4-4;ST(u32,4,p,x,7009906u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7009909u),p=r4-4;ST(u32,4,p,x,7009909u);r4=p;}
{u32 t=7007993u,p=r4-4;ST(u32,4,p,7009917u,7009912u);r4=p;pc=t;goto out;}
L6af67d:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7009920u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009921u);r4+=4;goto out;}
L6af682:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7009922u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7009925u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7009927u),p=r4-4;ST(u32,4,p,x,7009927u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7009930u),p=r4-4;ST(u32,4,p,x,7009930u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7009933u),p=r4-4;ST(u32,4,p,x,7009933u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7009936u),p=r4-4;ST(u32,4,p,x,7009936u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7009939u),p=r4-4;ST(u32,4,p,x,7009939u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7009942u),p=r4-4;ST(u32,4,p,x,7009942u);r4=p;}
{u32 t=7009788u,p=r4-4;ST(u32,4,p,7009950u,7009945u);r4=p;pc=t;goto out;}
L6af69e:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7009953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7009954u);r4+=4;goto out;}
L6af6a3:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009955u);r4=p;}
{u32 x=196608u,p=r4-4;ST(u32,4,p,x,7009956u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,7009961u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009968u);r4=p;}
{u32 t=7026367u,p=r4-4;ST(u32,4,p,7009974u,7009969u);r4=p;pc=t;goto out;}
L6af6b6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af6ca;
L6af6bd:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7009985u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7009991u,7009986u);r4=p;pc=t;goto out;}
L6af6c7:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6af6ca:steps+=2;
{u32 x=LD(u32,4,r4,7009994u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7009995u);r4+=4;goto out;}
L6af6cc:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7009996u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7010002u;if(X->exec(X->cpu,3,70239902400544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010008u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010011u;if(X->exec(X->cpu,3,70239902400536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010011u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010017u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010017u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010020u;if(X->exec(X->cpu,3,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010023u;if(X->exec(X->cpu,10,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010023u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010026u;if(X->exec(X->cpu,17,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010029u;if(X->exec(X->cpu,40,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010029u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010032u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010035u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010037u;if(X->exec(X->cpu,14,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010037u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7010040u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010040u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6af704;
L6af6ff:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7010050u);r4+=4;
{pc=LD(u32,4,r4,7010051u);r4+=4;goto out;}
L6af704:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7010054u);r4+=4;
{pc=LD(u32,4,r4,7010055u);r4+=4;goto out;}
L6af708:steps+=2;
{u32 x=7241796u,p=r4-4;ST(u32,4,p,x,7010056u);r4=p;}
{u32 t=LD(u32,4,(7229584u),7010061u),p=r4-4;ST(u32,4,p,7010067u,7010061u);r4=p;pc=t;goto out;}
L6af713:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af72c;
L6af717:steps+=3;
{u32 x=7241768u,p=r4-4;ST(u32,4,p,x,7010071u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010076u);r4=p;}
{u32 t=LD(u32,4,(7229788u),7010077u),p=r4-4;ST(u32,4,p,7010083u,7010077u);r4=p;pc=t;goto out;}
L6af723:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af72c;
L6af727:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7010087u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7010091u,7010089u);r4=p;pc=t;goto out;}
L6af72b:steps+=1;
{pc=LD(u32,4,r4,7010091u);r4+=4;goto out;}
L6af72c:steps+=1;
{if(steps>=X->end){pc=7009996u;goto out_flags;}goto L6af6cc;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
