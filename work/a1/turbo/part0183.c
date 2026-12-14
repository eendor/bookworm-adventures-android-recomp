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
u32 a1_f73868a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7571082u:goto L73868a;
case 7571089u:goto L738691;
case 7571091u:goto L738693;
case 7571100u:goto L73869c;
case 7571105u:goto L7386a1;
case 7571121u:goto L7386b1;
case 7571129u:goto L7386b9;
case 7571137u:goto L7386c1;
case 7571152u:goto L7386d0;
case 7571168u:goto L7386e0;
case 7571181u:goto L7386ed;
case 7571201u:goto L738701;
case 7571210u:goto L73870a;
case 7571212u:goto L73870c;
case 7571227u:goto L73871b;
case 7571231u:goto L73871f;
case 7571239u:goto L738727;
case 7571246u:goto L73872e;
case 7571251u:goto L738733;
case 7571265u:goto L738741;
case 7571270u:goto L738746;
case 7571278u:goto L73874e;
case 7571286u:goto L738756;
case 7571300u:goto L738764;
case 7571308u:goto L73876c;
case 7571315u:goto L738773;
case 7571320u:goto L738778;
case 7571325u:goto L73877d;
case 7571327u:goto L73877f;
case 7571333u:goto L738785;
case 7571343u:goto L73878f;
case 7571369u:goto L7387a9;
case 7571373u:goto L7387ad;
case 7571377u:goto L7387b1;
case 7571385u:goto L7387b9;
case 7571393u:goto L7387c1;
case 7571397u:goto L7387c5;
case 7571407u:goto L7387cf;
case 7571417u:goto L7387d9;
case 7571421u:goto L7387dd;
case 7571431u:goto L7387e7;
case 7571433u:goto L7387e9;
case 7571443u:goto L7387f3;
case 7571452u:goto L7387fc;
case 7571460u:goto L738804;
case 7571472u:goto L738810;
case 7571491u:goto L738823;
case 7571496u:goto L738828;
case 7571512u:goto L738838;
case 7571523u:goto L738843;
case 7571531u:goto L73884b;
case 7571535u:goto L73884f;
case 7571540u:goto L738854;
case 7571544u:goto L738858;
case 7571549u:goto L73885d;
case 7571562u:goto L73886a;
case 7571564u:goto L73886c;
case 7571567u:goto L73886f;
case 7571579u:goto L73887b;
case 7571589u:goto L738885;
case 7571595u:goto L73888b;
case 7571613u:goto L73889d;
case 7571624u:goto L7388a8;
case 7571631u:goto L7388af;
case 7571637u:goto L7388b5;
case 7571642u:goto L7388ba;
case 7571654u:goto L7388c6;
case 7571663u:goto L7388cf;
case 7571669u:goto L7388d5;
case 7571672u:goto L7388d8;
case 7571683u:goto L7388e3;
case 7571695u:goto L7388ef;
case 7571698u:goto L7388f2;
case 7571703u:goto L7388f7;
case 7571704u:goto L7388f8;
case 7571712u:goto L738900;
case 7571714u:goto L738902;
case 7571746u:goto L738922;
case 7571756u:goto L73892c;
case 7571776u:goto L738940;
case 7571784u:goto L738948;
case 7571791u:goto L73894f;
case 7571799u:goto L738957;
case 7571807u:goto L73895f;
case 7571814u:goto L738966;
case 7571820u:goto L73896c;
case 7571826u:goto L738972;
case 7571828u:goto L738974;
case 7571837u:goto L73897d;
case 7571851u:goto L73898b;
case 7571872u:goto L7389a0;
case 7571877u:goto L7389a5;
case 7571885u:goto L7389ad;
case 7571894u:goto L7389b6;
case 7571903u:goto L7389bf;
case 7571913u:goto L7389c9;
case 7571920u:goto L7389d0;
case 7571931u:goto L7389db;
case 7571940u:goto L7389e4;
case 7571950u:goto L7389ee;
case 7571956u:goto L7389f4;
case 7571966u:goto L7389fe;
case 7571972u:goto L738a04;
case 7571990u:goto L738a16;
case 7571998u:goto L738a1e;
case 7572003u:goto L738a23;
case 7572011u:goto L738a2b;
case 7572023u:goto L738a37;
case 7572026u:goto L738a3a;
case 7572031u:goto L738a3f;
case 7572042u:goto L738a4a;
case 7572047u:goto L738a4f;
case 7572050u:goto L738a52;
case 7572052u:goto L738a54;
case 7572057u:goto L738a59;
case 7572063u:goto L738a5f;
case 7572076u:goto L738a6c;
case 7572079u:goto L738a6f;
case 7572084u:goto L738a74;
case 7572099u:goto L738a83;
case 7572103u:goto L738a87;
case 7572114u:goto L738a92;
case 7572147u:goto L738ab3;
case 7572159u:goto L738abf;
case 7572171u:goto L738acb;
case 7572178u:goto L738ad2;
case 7572190u:goto L738ade;
case 7572195u:goto L738ae3;
case 7572211u:goto L738af3;
case 7572214u:goto L738af6;
case 7572216u:goto L738af8;
case 7572221u:goto L738afd;
case 7572222u:goto L738afe;
case 7572227u:goto L738b03;
case 7572238u:goto L738b0e;
case 7572244u:goto L738b14;
case 7572256u:goto L738b20;
case 7572259u:goto L738b23;
case 7572271u:goto L738b2f;
case 7572285u:goto L738b3d;
case 7572293u:goto L738b45;
case 7572313u:goto L738b59;
case 7572331u:goto L738b6b;
case 7572336u:goto L738b70;
case 7572344u:goto L738b78;
case 7572346u:goto L738b7a;
case 7572369u:goto L738b91;
case 7572373u:goto L738b95;
case 7572405u:goto L738bb5;
case 7572417u:goto L738bc1;
case 7572425u:goto L738bc9;
case 7572432u:goto L738bd0;
case 7572435u:goto L738bd3;
case 7572438u:goto L738bd6;
case 7572449u:goto L738be1;
case 7572456u:goto L738be8;
case 7572462u:goto L738bee;
case 7572466u:goto L738bf2;
case 7572468u:goto L738bf4;
case 7572479u:goto L738bff;
case 7572497u:goto L738c11;
case 7572502u:goto L738c16;
case 7572506u:goto L738c1a;
case 7572512u:goto L738c20;
case 7572517u:goto L738c25;
case 7572525u:goto L738c2d;
case 7572534u:goto L738c36;
case 7572544u:goto L738c40;
case 7572551u:goto L738c47;
case 7572559u:goto L738c4f;
case 7572565u:goto L738c55;
case 7572567u:goto L738c57;
case 7572576u:goto L738c60;
case 7572580u:goto L738c64;
case 7572583u:goto L738c67;
case 7572592u:goto L738c70;
case 7572605u:goto L738c7d;
case 7572612u:goto L738c84;
case 7572626u:goto L738c92;
case 7572633u:goto L738c99;
case 7572641u:goto L738ca1;
case 7572644u:goto L738ca4;
case 7572646u:goto L738ca6;
case 7572649u:goto L738ca9;
case 7572655u:goto L738caf;
case 7572667u:goto L738cbb;
case 7572678u:goto L738cc6;
case 7572682u:goto L738cca;
case 7572696u:goto L738cd8;
case 7572701u:goto L738cdd;
case 7572713u:goto L738ce9;
case 7572718u:goto L738cee;
case 7572730u:goto L738cfa;
case 7572738u:goto L738d02;
case 7572759u:goto L738d17;
case 7572777u:goto L738d29;
case 7572780u:goto L738d2c;
case 7572785u:goto L738d31;
case 7572786u:goto L738d32;
case 7572794u:goto L738d3a;
case 7572796u:goto L738d3c;
case 7572810u:goto L738d4a;
case 7572815u:goto L738d4f;
case 7572826u:goto L738d5a;
case 7572838u:goto L738d66;
case 7572844u:goto L738d6c;
case 7572852u:goto L738d74;
case 7572858u:goto L738d7a;
case 7572866u:goto L738d82;
case 7572874u:goto L738d8a;
case 7572878u:goto L738d8e;
case 7572882u:goto L738d92;
case 7572888u:goto L738d98;
case 7572895u:goto L738d9f;
case 7572907u:goto L738dab;
case 7572914u:goto L738db2;
case 7572928u:goto L738dc0;
case 7572931u:goto L738dc3;
case 7572943u:goto L738dcf;
case 7572957u:goto L738ddd;
case 7572962u:goto L738de2;
case 7572978u:goto L738df2;
case 7572986u:goto L738dfa;
case 7572993u:goto L738e01;
case 7572998u:goto L738e06;
case 7573003u:goto L738e0b;
case 7573011u:goto L738e13;
case 7573027u:goto L738e23;
case 7573045u:goto L738e35;
case 7573048u:goto L738e38;
case 7573053u:goto L738e3d;
case 7573054u:goto L738e3e;
case 7573062u:goto L738e46;
case 7573064u:goto L738e48;
case 7573084u:goto L738e5c;
case 7573095u:goto L738e67;
case 7573100u:goto L738e6c;
case 7573105u:goto L738e71;
case 7573121u:goto L738e81;
case 7573129u:goto L738e89;
case 7573136u:goto L738e90;
case 7573146u:goto L738e9a;
case 7573153u:goto L738ea1;
case 7573163u:goto L738eab;
case 7573168u:goto L738eb0;
case 7573184u:goto L738ec0;
case 7573192u:goto L738ec8;
case 7573199u:goto L738ecf;
case 7573203u:goto L738ed3;
case 7573211u:goto L738edb;
case 7573223u:goto L738ee7;
case 7573226u:goto L738eea;
case 7573231u:goto L738eef;
case 7573240u:goto L738ef8;
case 7573256u:goto L738f08;
case 7573274u:goto L738f1a;
case 7573283u:goto L738f23;
case 7573287u:goto L738f27;
case 7573291u:goto L738f2b;
case 7573297u:goto L738f31;
case 7573299u:goto L738f33;
case 7573304u:goto L738f38;
case 7573318u:goto L738f46;
case 7573323u:goto L738f4b;
case 7573328u:goto L738f50;
case 7573344u:goto L738f60;
case 7573354u:goto L738f6a;
case 7573359u:goto L738f6f;
case 7573368u:goto L738f78;
case 7573375u:goto L738f7f;
case 7573390u:goto L738f8e;
case 7573393u:goto L738f91;
case 7573396u:goto L738f94;
case 7573409u:goto L738fa1;
case 7573416u:goto L738fa8;
case 7573421u:goto L738fad;
case 7573437u:goto L738fbd;
case 7573445u:goto L738fc5;
case 7573450u:goto L738fca;
case 7573475u:goto L738fe3;
case 7573478u:goto L738fe6;
case 7573494u:goto L738ff6;
case 7573497u:goto L738ff9;
case 7573500u:goto L738ffc;
case 7573526u:goto L739016;
case 7573632u:goto L739080;
case 7573648u:goto L739090;
case 7573654u:goto L739096;
case 7573672u:goto L7390a8;
case 7573681u:goto L7390b1;
case 7573685u:goto L7390b5;
case 7573693u:goto L7390bd;
case 7573704u:goto L7390c8;
case 7573742u:goto L7390ee;
case 7573749u:goto L7390f5;
case 7573756u:goto L7390fc;
case 7573764u:goto L739104;
case 7573766u:goto L739106;
case 7573770u:goto L73910a;
case 7573777u:goto L739111;
case 7573781u:goto L739115;
case 7573785u:goto L739119;
case 7573789u:goto L73911d;
case 7573796u:goto L739124;
case 7573800u:goto L739128;
case 7573804u:goto L73912c;
case 7573808u:goto L739130;
case 7573810u:goto L739132;
case 7573817u:goto L739139;
case 7573824u:goto L739140;
case 7573831u:goto L739147;
case 7573838u:goto L73914e;
case 7573843u:goto L739153;
case 7573854u:goto L73915e;
case 7573865u:goto L739169;
case 7573870u:goto L73916e;
case 7573876u:goto L739174;
case 7573885u:goto L73917d;
case 7573895u:goto L739187;
case 7573900u:goto L73918c;
case 7573906u:goto L739192;
case 7573912u:goto L739198;
case 7573918u:goto L73919e;
case 7573926u:goto L7391a6;
case 7573933u:goto L7391ad;
case 7573939u:goto L7391b3;
case 7573940u:goto L7391b4;
case 7573948u:goto L7391bc;
case 7573949u:goto L7391bd;
case 7573961u:goto L7391c9;
case 7573966u:goto L7391ce;
case 7573976u:goto L7391d8;
case 7573982u:goto L7391de;
case 7573999u:goto L7391ef;
case 7574002u:goto L7391f2;
case 7574013u:goto L7391fd;
case 7574014u:goto L7391fe;
case 7574019u:goto L739203;
case 7574024u:goto L739208;
case 7574030u:goto L73920e;
case 7574034u:goto L739212;
case 7574043u:goto L73921b;
case 7574049u:goto L739221;
case 7574053u:goto L739225;
case 7574059u:goto L73922b;
case 7574066u:goto L739232;
case 7574094u:goto L73924e;
case 7574103u:goto L739257;
case 7574113u:goto L739261;
case 7574118u:goto L739266;
case 7574124u:goto L73926c;
case 7574129u:goto L739271;
case 7574130u:goto L739272;
case 7574148u:goto L739284;
case 7574153u:goto L739289;
case 7574169u:goto L739299;
case 7574180u:goto L7392a4;
case 7574186u:goto L7392aa;
case 7574198u:goto L7392b6;
case 7574206u:goto L7392be;
case 7574211u:goto L7392c3;
case 7574220u:goto L7392cc;
case 7574250u:goto L7392ea;
case 7574259u:goto L7392f3;
case 7574266u:goto L7392fa;
case 7574271u:goto L7392ff;
case 7574277u:goto L739305;
case 7574280u:goto L739308;
case 7574286u:goto L73930e;
case 7574292u:goto L739314;
case 7574300u:goto L73931c;
case 7574301u:goto L73931d;
case 7574306u:goto L739322;
case 7574308u:goto L739324;
case 7574309u:goto L739325;
case 7574313u:goto L739329;
case 7574346u:goto L73934a;
case 7574362u:goto L73935a;
case 7574389u:goto L739375;
case 7574396u:goto L73937c;
case 7574404u:goto L739384;
case 7574408u:goto L739388;
case 7574409u:goto L739389;
case 7574434u:goto L7393a2;
case 7574438u:goto L7393a6;
case 7574461u:goto L7393bd;
case 7574462u:goto L7393be;
case 7574467u:goto L7393c3;
case 7574469u:goto L7393c5;
case 7574473u:goto L7393c9;
case 7574502u:goto L7393e6;
case 7574526u:goto L7393fe;
case 7574538u:goto L73940a;
case 7574544u:goto L739410;
case 7574549u:goto L739415;
case 7574564u:goto L739424;
case 7574574u:goto L73942e;
case 7574584u:goto L739438;
case 7574592u:goto L739440;
case 7574597u:goto L739445;
case 7574605u:goto L73944d;
case 7574610u:goto L739452;
case 7574617u:goto L739459;
case 7574622u:goto L73945e;
case 7574629u:goto L739465;
case 7574634u:goto L73946a;
case 7574640u:goto L739470;
case 7574645u:goto L739475;
case 7574650u:goto L73947a;
case 7574665u:goto L739489;
case 7574675u:goto L739493;
case 7574684u:goto L73949c;
case 7574705u:goto L7394b1;
case 7574727u:goto L7394c7;
case 7574732u:goto L7394cc;
case 7574734u:goto L7394ce;
case 7574744u:goto L7394d8;
case 7574748u:goto L7394dc;
case 7574760u:goto L7394e8;
case 7574765u:goto L7394ed;
case 7574771u:goto L7394f3;
case 7574778u:goto L7394fa;
case 7574783u:goto L7394ff;
case 7574788u:goto L739504;
case 7574803u:goto L739513;
case 7574813u:goto L73951d;
case 7574821u:goto L739525;
case 7574847u:goto L73953f;
case 7574981u:goto L7395c5;
case 7575015u:goto L7395e7;
case 7575016u:goto L7395e8;
case 7575017u:goto L7395e9;
case 7575020u:goto L7395ec;
case 7575032u:goto L7395f8;
case 7575038u:goto L7395fe;
case 7575044u:goto L739604;
case 7575053u:goto L73960d;
case 7575062u:goto L739616;
case 7575065u:goto L739619;
case 7575077u:goto L739625;
case 7575091u:goto L739633;
case 7575108u:goto L739644;
case 7575113u:goto L739649;
case 7575118u:goto L73964e;
case 7575120u:goto L739650;
case 7575135u:goto L73965f;
case 7575142u:goto L739666;
case 7575151u:goto L73966f;
case 7575156u:goto L739674;
case 7575160u:goto L739678;
case 7575171u:goto L739683;
case 7575248u:goto L7396d0;
default:goto out_flags;}
L73868a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7571082u);r4=p;}
{u32 t=7570781u,p=r4-4;ST(u32,4,p,7571089u,7571084u);r4=p;pc=t;goto out;}
L738691:steps+=2;
{u32 x=LD(u32,4,r4,7571089u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7571090u);r4+=4;goto out;}
L738693:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571091u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r4),7571094u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7386b9;
L73869c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7571105u,7571100u);r4=p;pc=t;goto out;}
L7386a1:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571107u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571108u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571109u);r4=p;}
ST(u32,4,(0u+r0),22u,7571110u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7571121u,7571116u);r4=p;pc=t;goto out;}
L7386b1:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7571127u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7571128u);r4+=4;goto out;}
L7386b9:steps+=3;
r0=LD(u32,4,(12u+r4),7571129u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7571100u;goto out_flags;}goto L73869c;}
L7386c1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571137u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7571138u),p=r4-4;ST(u32,4,p,x,7571138u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7571141u),p=r4-4;ST(u32,4,p,x,7571141u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7571143u),p=r4-4;ST(u32,4,p,x,7571143u);r4=p;}
{u32 t=7665871u,p=r4-4;ST(u32,4,p,7571152u,7571147u);r4=p;pc=t;goto out;}
L7386d0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7571155u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7571156u);r4+=4;goto out;}
L7386e0:steps+=4;
r1=LD(u32,4,(12u+r4),7571168u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7571172u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73877f;
L7386ed:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571181u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7571182u);r4=p;}
r3=r1;
r6=LD(u32,4,(20u+r4),7571185u);
{u32 x=r6,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(16u+r4),7571195u);
if(!zf)goto L73870c;
L738701:steps+=2;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L73878f;
L73870a:steps+=1;
goto L738733;
L73870c:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7571212u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),7571217u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L738746;
L73871b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73874e;
L73871f:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7571212u;goto out_flags;}goto L73870c;}
L738727:steps+=3;
r3=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L73878f;
L73872e:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L738746;
L738733:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7571251u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),7571256u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738778;
L738741:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7571251u;goto out_flags;}goto L738733;}
L738746:steps+=5;
r0=LD(u32,4,(16u+r4),7571270u);
{u32 x=LD(u32,4,r4,7571274u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7571275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7571276u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7571277u);r4+=4;goto out;}
L73874e:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73876c;
L738756:steps+=4;
ST(u8,1,(0u+r7),((r0>>0)&255u),7571286u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L7387fc;
L738764:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7571286u;goto out_flags;}goto L738756;}
L73876c:steps+=3;
r3=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L7387e7;
L738773:steps+=2;
ST(u8,1,(0u+r7),((r0>>0)&255u),7571315u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L738778:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7571315u;goto out_flags;}goto L738773;}
L73877d:steps+=2;
{u32 x=LD(u32,4,r4,7571325u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7571326u);r4+=4;r6=x;}
L73877f:steps+=3;
r0=LD(u32,4,(8u+r4),7571327u);
{u32 x=LD(u32,4,r4,7571331u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7571332u);r4+=4;goto out;}
L738785:steps+=4;
ST(u32,4,(0u+r7),r2,7571333u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7571246u;goto out_flags;}goto L73872e;}
L73878f:steps+=9;
r2=2130640639u;
r0=LD(u32,4,(0u+r6),7571348u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),7571357u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7571333u;goto out_flags;}goto L738785;}
L7387a9:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7387d9;
L7387ad:steps+=2;
{u32 x=((r2>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7387cf;
L7387b1:steps+=2;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7387c5;
L7387b9:steps+=2;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7571333u;goto out_flags;}goto L738785;}
L7387c1:steps+=2;
ST(u32,4,(0u+r7),r2,7571393u);
goto L7387dd;
L7387c5:steps+=3;
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,7571403u);
goto L7387dd;
L7387cf:steps+=3;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,7571413u);
goto L7387dd;
L7387d9:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,7571419u);
L7387dd:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L7387f3;
L7387e7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7387e9:steps+=4;
ST(u32,4,(0u+r7),r0,7571433u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7571433u;goto out_flags;}goto L7387e9;}
L7387f3:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7571315u;goto out_flags;}goto L738773;}
L7387fc:steps+=5;
r0=LD(u32,4,(16u+r4),7571452u);
{u32 x=LD(u32,4,r4,7571456u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7571457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7571458u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7571459u);r4+=4;goto out;}
L738804:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7571460u);r4=p;}
{u32 x=8295776u,p=r4-4;ST(u32,4,p,x,7571462u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7571472u,7571467u);r4=p;pc=t;goto out;}
L738810:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7571474u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),7571479u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738843;
L738823:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7571496u,7571491u);r4=p;pc=t;goto out;}
L738828:steps+=7;
ST(u32,4,(0u+r0),22u,7571496u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7571502u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7571503u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7571504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7571505u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7571506u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7571512u,7571507u);r4=p;pc=t;goto out;}
L738838:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7388f2;
L738843:steps+=3;
r0=LD(u32,4,(16u+r5),7571523u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738854;
L73884b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73885d;
L73884f:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7571491u;goto out_flags;}goto L738823;}
L738854:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73885d;
L738858:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73886c;
L73885d:steps+=4;
r7=LD(u32,4,(20u+r5),7571549u);
r0=(4294967294u+r7);
{u32 x=r0,y=(2147483645u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73886f;
L73886a:steps+=1;
{if(steps>=X->end){pc=7571491u;goto out_flags;}goto L738823;}
L73886c:steps+=1;
r7=LD(u32,4,(20u+r5),7571564u);
L73886f:steps+=4;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r5),r6,7571570u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571573u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7571579u,7571574u);r4=p;pc=t;goto out;}
L73887b:steps+=4;
{u32 x=LD(u32,4,r4,7571579u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7571580u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571583u);r4=p;}
{u32 t=7570617u,p=r4-4;ST(u32,4,p,7571589u,7571584u);r4=p;pc=t;goto out;}
L738885:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571589u);r4=p;}
{u32 t=7642561u,p=r4-4;ST(u32,4,p,7571595u,7571590u);r4=p;pc=t;goto out;}
L73888b:steps+=6;
{u32 x=LD(u32,4,r4,7571595u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7571596u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(12u+r6),7571597u),y=(4294951667u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7571597u);}
r1=LD(u32,4,(12u+r6),7571604u);
{u32 x=LD(u8,1,(16u+r5),7571607u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7388a8;
L73889d:steps+=5;
{u32 x=r1,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(20u+r6);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7571619u);r4=p;}
{u32 x=LD(u32,4,r4,7571621u);r4+=4;r7=x;}
goto L7388d5;
L7388a8:steps+=3;
r0=LD(u32,4,(12u+r5),7571624u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7388cf;
L7388af:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7571631u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7571637u,7571632u);r4=p;pc=t;goto out;}
L7388b5:steps+=3;
{u32 x=LD(u32,4,r4,7571637u);r4+=4;r1=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7388c6;
L7388ba:steps+=3;
{u32 x=LD(u32,4,(8536048u),7571642u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8536048u),z,7571642u);}
{u32 x=LD(u32,4,(4294967268u+r5),7571648u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7571648u);}
goto L7388e3;
L7388c6:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7571654u),y=(1032u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7571654u);}
goto L7388d8;
L7388cf:steps+=1;
{u32 x=r1,y=(1280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7388d5:steps+=1;
ST(u32,4,(12u+r6),r1,7571669u);
L7388d8:steps+=4;
ST(u32,4,(24u+r6),r7,7571672u);
ST(u32,4,(8u+r6),r0,7571675u);
ST(u32,4,(0u+r6),r0,7571678u);
ST(u32,4,(4u+r6),r3,7571680u);
L7388e3:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7571683u);
{u32 t=7571704u,p=r4-4;ST(u32,4,p,7571695u,7571690u);r4=p;pc=t;goto out;}
L7388ef:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7571695u);
L7388f2:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7571703u,7571698u);r4=p;pc=t;goto out;}
L7388f7:steps+=1;
{pc=LD(u32,4,r4,7571703u);r4+=4;goto out;}
L7388f8:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7571704u),p=r4-4;ST(u32,4,p,x,7571704u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7571712u,7571707u);r4=p;pc=t;goto out;}
L738900:steps+=2;
{u32 x=LD(u32,4,r4,7571712u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7571713u);r4+=4;goto out;}
L738902:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7571714u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7571720u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7571723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571724u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7571725u);r4=p;}
r7=LD(u32,4,(16u+r5),7571726u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7571731u);
r0=LD(u32,4,(12u+r5),7571734u);
ST(u32,4,(4294967292u+r5),r0,7571737u);
if(zf)goto L738a52;
L738922:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7571746u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738a52;
L73892c:steps+=6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r5),7571756u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=LD(u32,4,(24u+r5),7571760u);
{u32 x=LD(u16,2,(12u+r6),7571763u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r7,7571769u);
r3=r7;
if(zf)goto L738948;
L738940:steps+=3;
r0=LD(u32,4,(24u+r6),7571776u);
ST(u32,4,(4294967284u+r5),r0,7571779u);
goto L73894f;
L738948:steps+=1;
ST(u32,4,(4294967284u+r5),4096u,7571784u);
L73894f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738a1e;
L738957:steps+=2;
{u32 x=LD(u16,2,(12u+r6),7571799u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7389a0;
L73895f:steps+=3;
r0=LD(u32,4,(4u+r6),7571807u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7389a0;
L738966:steps+=1;
if((sf^of))goto L738a83;
L73896c:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(cf)goto L738974;
L738972:steps+=1;
r7=r0;
L738974:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967292u+r5),7571828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L738a23;
L73897d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7571837u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7571838u),p=r4-4;ST(u32,4,p,x,7571838u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7571840u),p=r4-4;ST(u32,4,p,x,7571840u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7571843u),p=r4-4;ST(u32,4,p,x,7571843u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,7571851u,7571846u);r4=p;pc=t;goto out;}
L73898b:steps+=8;
{u32 x=LD(u32,4,(4u+r6),7571851u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7571851u);}
{u32 x=LD(u32,4,(0u+r6),7571854u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7571854u);}
{u32 x=LD(u32,4,(4294967288u+r5),7571856u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7571856u);}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7571864u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7571864u);}
r7=LD(u32,4,(4294967280u+r5),7571867u);
goto L738a16;
L7389a0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4294967284u+r5),7571872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7389ee;
L7389a5:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),7571877u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L7389b6;
L7389ad:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7571887u;if(X->exec(X->cpu,1,67426691579892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7571887u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7389b6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4294967292u+r5),7571894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L738a59;
L7389bf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7571903u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7571904u),p=r4-4;ST(u32,4,p,x,7571904u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571907u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7571913u,7571908u);r4=p;pc=t;goto out;}
L7389c9:steps+=3;
{u32 x=LD(u32,4,r4,7571913u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7571914u);r4=p;}
{u32 t=7667392u,p=r4-4;ST(u32,4,p,7571920u,7571915u);r4=p;pc=t;goto out;}
L7389d0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738a92;
L7389db:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738a83;
L7389e4:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),7571940u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7571940u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7571945u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7571945u);}
goto L738a16;
L7389ee:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571950u);r4=p;}
{u32 t=7639211u,p=r4-4;ST(u32,4,p,7571956u,7571951u);r4=p;pc=t;goto out;}
L7389f4:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7571959u);r4+=4;r1=x;}
if(zf)goto L738a87;
L7389fe:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7571966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738a59;
L738a04:steps+=7;
r1=LD(u32,4,(4294967288u+r5),7571972u);
{u32 x=LD(u32,4,(4294967288u+r5),7571975u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7571975u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7571978u);
r0=LD(u32,4,(24u+r6),7571980u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7571984u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7571984u);}
ST(u32,4,(4294967284u+r5),r0,7571987u);
L738a16:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7571799u;goto out_flags;}goto L738957;}
L738a1e:steps+=2;
r0=LD(u32,4,(20u+r5),7571998u);
goto L738a54;
L738a23:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7572005u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738a3a;
L738a2b:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7572011u),p=r4-4;ST(u32,4,p,x,7572011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572014u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7572015u),p=r4-4;ST(u32,4,p,x,7572015u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7572023u,7572018u);r4=p;pc=t;goto out;}
L738a37:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738a3a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7572031u,7572026u);r4=p;pc=t;goto out;}
L738a3f:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572034u);r4=p;}
ST(u32,4,(0u+r0),34u,7572035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572041u);r4=p;}
L738a4a:steps+=1;
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7572047u,7572042u);r4=p;pc=t;goto out;}
L738a4f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738a52:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L738a54:steps+=5;
{u32 x=LD(u32,4,r4,7572052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7572053u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7572054u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7572055u);r4+=4;
{pc=LD(u32,4,r4,7572056u);r4+=4;goto out;}
L738a59:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7572057u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738a6f;
L738a5f:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7572063u),p=r4-4;ST(u32,4,p,x,7572063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7572066u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7572068u),p=r4-4;ST(u32,4,p,x,7572068u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7572076u,7572071u);r4=p;pc=t;goto out;}
L738a6c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738a6f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7572084u,7572079u);r4=p;pc=t;goto out;}
L738a74:steps+=8;
ST(u32,4,(0u+r0),34u,7572084u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7572092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7572093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7572094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7572095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7572096u);r4=p;}
{if(steps>=X->end){pc=7572042u;goto out_flags;}goto L738a4a;}
L738a83:steps+=1;
{u32 x=LD(u32,4,(12u+r6),7572099u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7572099u);}
L738a87:steps+=5;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7572109u;if(X->exec(X->cpu,1,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7572109u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7572052u;goto out_flags;}goto L738a54;}
L738a92:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7572114u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7572114u);}
{if(steps>=X->end){pc=7572103u;goto out_flags;}goto L738a87;}
L738ab3:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7572147u);r4=p;}
{u32 x=8295808u,p=r4-4;ST(u32,4,p,x,7572149u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7572159u,7572154u);r4=p;pc=t;goto out;}
L738abf:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7572161u);
r3=LD(u32,4,(16u+r5),7572164u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738af6;
L738acb:steps+=3;
r7=LD(u32,4,(20u+r5),7572171u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738af6;
L738ad2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7572180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738afe;
L738ade:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7572195u,7572190u);r4=p;pc=t;goto out;}
L738ae3:steps+=7;
ST(u32,4,(0u+r0),22u,7572195u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572203u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572205u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7572211u,7572206u);r4=p;pc=t;goto out;}
L738af3:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738af6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L738af8:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7572221u,7572216u);r4=p;pc=t;goto out;}
L738afd:steps+=1;
{pc=LD(u32,4,r4,7572221u);r4+=4;goto out;}
L738afe:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7572222u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738b0e;
L738b03:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7572232u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7572232u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L738b3d;
L738b0e:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7572238u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738b23;
L738b14:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7572244u),p=r4-4;ST(u32,4,p,x,7572244u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572247u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7572248u),p=r4-4;ST(u32,4,p,x,7572248u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7572256u,7572251u);r4=p;pc=t;goto out;}
L738b20:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738b23:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r5),7572261u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7572190u;goto out_flags;}goto L738ade;}
L738b2f:steps+=7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7572276u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7572276u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7572190u;goto out_flags;}goto L738ade;}
L738b3d:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7572285u),p=r4-4;ST(u32,4,p,x,7572285u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7572293u,7572288u);r4=p;pc=t;goto out;}
L738b45:steps+=8;
{u32 x=LD(u32,4,r4,7572293u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7572294u);
{u32 x=LD(u32,4,(24u+r5),7572297u),p=r4-4;ST(u32,4,p,x,7572297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7572300u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7572301u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7572302u),p=r4-4;ST(u32,4,p,x,7572302u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7572305u),p=r4-4;ST(u32,4,p,x,7572305u);r4=p;}
{u32 t=7571714u,p=r4-4;ST(u32,4,p,7572313u,7572308u);r4=p;pc=t;goto out;}
L738b59:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7572316u);
ST(u32,4,(4294967292u+r5),4294967294u,7572319u);
{u32 t=7572336u,p=r4-4;ST(u32,4,p,7572331u,7572326u);r4=p;pc=t;goto out;}
L738b6b:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7572331u);
{if(steps>=X->end){pc=7572216u;goto out_flags;}goto L738af8;}
L738b70:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7572336u),p=r4-4;ST(u32,4,p,x,7572336u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7572344u,7572339u);r4=p;pc=t;goto out;}
L738b78:steps+=2;
{u32 x=LD(u32,4,r4,7572344u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7572345u);r4+=4;goto out;}
L738b7a:steps+=6;
{u32 x=LD(u32,4,(16u+r4),7572346u),p=r4-4;ST(u32,4,p,x,7572346u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7572350u),p=r4-4;ST(u32,4,p,x,7572350u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7572354u),p=r4-4;ST(u32,4,p,x,7572354u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7572358u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7572360u),p=r4-4;ST(u32,4,p,x,7572360u);r4=p;}
{u32 t=7572147u,p=r4-4;ST(u32,4,p,7572369u,7572364u);r4=p;pc=t;goto out;}
L738b91:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7572372u);r4+=4;goto out;}
L738b95:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7572373u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7572376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7572377u);r4=p;}
r0=LD(u32,4,(8u+r5),7572378u);
ST(u32,4,(8u+r5),r0,7572381u);
r0=LD(u32,4,(12u+r5),7572384u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r5),7572387u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7572393u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,7572394u);
r3=r0;
if(zf)goto L738ca6;
L738bb5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572405u);r4=p;}
r6=LD(u32,4,(20u+r5),7572406u);
{u32 x=LD(u16,2,(12u+r6),7572409u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738bc9;
L738bc1:steps+=3;
r1=LD(u32,4,(24u+r6),7572417u);
ST(u32,4,(4294967292u+r5),r1,7572420u);
goto L738bd0;
L738bc9:steps+=1;
ST(u32,4,(4294967292u+r5),4096u,7572425u);
L738bd0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7572432u);r4=p;}
goto L738bd6;
L738bd3:steps+=1;
r0=LD(u32,4,(4294967288u+r5),7572435u);
L738bd6:steps+=3;
r1=LD(u32,4,(12u+r6),7572438u);
{u32 x=r1,y=(264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L738c11;
L738be1:steps+=3;
r7=LD(u32,4,(4u+r6),7572449u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738c11;
L738be8:steps+=1;
if((sf^of))goto L738ca9;
L738bee:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L738bf4;
L738bf2:steps+=1;
r7=r3;
L738bf4:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7572468u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7572469u),p=r4-4;ST(u32,4,p,x,7572469u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7572472u),p=r4-4;ST(u32,4,p,x,7572472u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7572479u,7572474u);r4=p;pc=t;goto out;}
L738bff:steps+=6;
{u32 x=LD(u32,4,(4u+r6),7572479u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7572479u);}
{u32 x=LD(u32,4,(0u+r6),7572482u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7572482u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),7572489u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7572489u);}
goto L738c99;
L738c11:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4294967292u+r5),7572497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L738c70;
L738c16:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738c25;
L738c1a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572506u);r4=p;}
{u32 t=7570617u,p=r4-4;ST(u32,4,p,7572512u,7572507u);r4=p;pc=t;goto out;}
L738c20:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7572514u);r4+=4;r1=x;}
if(!zf)goto L738c64;
L738c25:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7572517u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L738c36;
L738c2d:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7572529u;if(X->exec(X->cpu,1,67426691579900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7572529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L738c36:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7572534u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7572535u),p=r4-4;ST(u32,4,p,x,7572535u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572538u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7572544u,7572539u);r4=p;pc=t;goto out;}
L738c40:steps+=3;
{u32 x=LD(u32,4,r4,7572544u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7572545u);r4=p;}
{u32 t=7665273u,p=r4-4;ST(u32,4,p,7572551u,7572546u);r4=p;pc=t;goto out;}
L738c47:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738c60;
L738c4f:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!(cf|zf))goto L738c57;
L738c55:steps+=1;
r1=r0;
L738c57:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7572567u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7572567u);}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L738c99;
L738c60:steps+=1;
{u32 x=LD(u32,4,(12u+r6),7572576u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7572576u);}
L738c64:steps+=1;
r0=LD(u32,4,(4294967288u+r5),7572580u);
L738c67:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7572587u;if(X->exec(X->cpu,1,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7572587u;}LOAD_REGS;LOAD_FLAGS;
goto L738ca4;
L738c70:steps+=5;
r0=LD(u32,4,(8u+r5),7572592u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7572595u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7572599u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7572605u,7572600u);r4=p;pc=t;goto out;}
L738c7d:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7572608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7572609u);r4+=4;r1=x;}
if(zf){if(steps>=X->end){pc=7572580u;goto out_flags;}goto L738c64;}
L738c84:steps+=6;
{u32 x=LD(u32,4,(8u+r5),7572612u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7572612u);}
r0=LD(u32,4,(24u+r6),7572615u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7572621u);
if(!((sf^of)|zf))goto L738c99;
L738c92:steps+=1;
ST(u32,4,(4294967292u+r5),1u,7572626u);
L738c99:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7572435u;goto out_flags;}goto L738bd3;}
L738ca1:steps+=1;
r0=LD(u32,4,(16u+r5),7572641u);
L738ca4:steps+=2;
{u32 x=LD(u32,4,r4,7572644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7572645u);r4+=4;r6=x;}
L738ca6:steps+=3;
{u32 x=LD(u32,4,r4,7572646u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7572647u);r4+=4;
{pc=LD(u32,4,r4,7572648u);r4+=4;goto out;}
L738ca9:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7572649u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7572649u);}
{if(steps>=X->end){pc=7572583u;goto out_flags;}goto L738c67;}
L738caf:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7572655u);r4=p;}
{u32 x=8295840u,p=r4-4;ST(u32,4,p,x,7572657u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7572667u,7572662u);r4=p;pc=t;goto out;}
L738cbb:steps+=4;
r0=LD(u32,4,(12u+r5),7572667u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r5),7572670u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738cca;
L738cc6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L738d2c;
L738cca:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r5),7572686u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738cee;
L738cd8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7572701u,7572696u);r4=p;pc=t;goto out;}
L738cdd:steps+=7;
ST(u32,4,(0u+r0),r6,7572701u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572707u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7572713u,7572708u);r4=p;pc=t;goto out;}
L738ce9:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7572678u;goto out_flags;}goto L738cc6;}
L738cee:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7572720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7572696u;goto out_flags;}goto L738cd8;}
L738cfa:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7572730u),p=r4-4;ST(u32,4,p,x,7572730u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7572738u,7572733u);r4=p;pc=t;goto out;}
L738d02:steps+=7;
{u32 x=LD(u32,4,r4,7572738u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7572739u);
{u32 x=LD(u32,4,(20u+r5),7572742u),p=r4-4;ST(u32,4,p,x,7572742u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7572745u),p=r4-4;ST(u32,4,p,x,7572745u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7572748u),p=r4-4;ST(u32,4,p,x,7572748u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7572751u),p=r4-4;ST(u32,4,p,x,7572751u);r4=p;}
{u32 t=7572373u,p=r4-4;ST(u32,4,p,7572759u,7572754u);r4=p;pc=t;goto out;}
L738d17:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7572762u);
ST(u32,4,(4294967292u+r5),4294967294u,7572765u);
{u32 t=7572786u,p=r4-4;ST(u32,4,p,7572777u,7572772u);r4=p;pc=t;goto out;}
L738d29:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7572777u);
L738d2c:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7572785u,7572780u);r4=p;pc=t;goto out;}
L738d31:steps+=1;
{pc=LD(u32,4,r4,7572785u);r4+=4;goto out;}
L738d32:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7572786u),p=r4-4;ST(u32,4,p,x,7572786u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7572794u,7572789u);r4=p;pc=t;goto out;}
L738d3a:steps+=2;
{u32 x=LD(u32,4,r4,7572794u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7572795u);r4+=4;goto out;}
L738d3c:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7572796u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572799u);r4=p;}
r6=LD(u32,4,(8u+r5),7572800u);
r0=LD(u32,4,(12u+r6),7572803u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738d5a;
L738d4a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7572815u,7572810u);r4=p;pc=t;goto out;}
L738d4f:steps+=3;
ST(u32,4,(0u+r0),22u,7572815u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L738dc0;
L738d5a:steps+=4;
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7572829u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7572833u);
if(!zf)goto L738d74;
L738d66:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572838u);r4=p;}
{u32 t=7575276u,p=r4-4;ST(u32,4,p,7572844u,7572839u);r4=p;pc=t;goto out;}
L738d6c:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7572844u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7572844u);}
{u32 x=LD(u32,4,(16u+r5),7572847u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7572847u);}
{u32 x=LD(u32,4,r4,7572851u);r4+=4;r1=x;}
L738d74:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572852u);r4=p;}
{u32 t=7570617u,p=r4-4;ST(u32,4,p,7572858u,7572853u);r4=p;pc=t;goto out;}
L738d7a:steps+=4;
r0=LD(u32,4,(12u+r6),7572858u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7572863u);r4+=4;r1=x;}
if(!sf)goto L738d8a;
L738d82:steps+=3;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7572869u);
goto L738d9f;
L738d8a:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738d9f;
L738d8e:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738d9f;
L738d92:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738d9f;
L738d98:steps+=1;
ST(u32,4,(24u+r6),512u,7572888u);
L738d9f:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7572895u),p=r4-4;ST(u32,4,p,x,7572895u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7572898u),p=r4-4;ST(u32,4,p,x,7572898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572901u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7572907u,7572902u);r4=p;pc=t;goto out;}
L738dab:steps+=3;
{u32 x=LD(u32,4,r4,7572907u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7572908u);r4=p;}
{u32 t=7667726u,p=r4-4;ST(u32,4,p,7572914u,7572909u);r4=p;pc=t;goto out;}
L738db2:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
L738dc0:steps+=3;
{u32 x=LD(u32,4,r4,7572928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7572929u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7572930u);r4+=4;goto out;}
L738dc3:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7572931u);r4=p;}
{u32 x=8295872u,p=r4-4;ST(u32,4,p,x,7572933u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7572943u,7572938u);r4=p;pc=t;goto out;}
L738dcf:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7572947u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738dfa;
L738ddd:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7572962u,7572957u);r4=p;pc=t;goto out;}
L738de2:steps+=7;
ST(u32,4,(0u+r0),22u,7572962u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7572972u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7572978u,7572973u);r4=p;pc=t;goto out;}
L738df2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L738e38;
L738dfa:steps+=3;
r7=LD(u32,4,(16u+r5),7572986u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738e0b;
L738e01:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738e0b;
L738e06:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7572957u;goto out_flags;}goto L738ddd;}
L738e0b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7573003u),p=r4-4;ST(u32,4,p,x,7573003u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7573011u,7573006u);r4=p;pc=t;goto out;}
L738e13:steps+=6;
{u32 x=LD(u32,4,r4,7573011u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7573012u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573015u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7573016u),p=r4-4;ST(u32,4,p,x,7573016u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7573019u),p=r4-4;ST(u32,4,p,x,7573019u);r4=p;}
{u32 t=7572796u,p=r4-4;ST(u32,4,p,7573027u,7573022u);r4=p;pc=t;goto out;}
L738e23:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7573030u);
ST(u32,4,(4294967292u+r5),4294967294u,7573033u);
{u32 t=7573054u,p=r4-4;ST(u32,4,p,7573045u,7573040u);r4=p;pc=t;goto out;}
L738e35:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7573045u);
L738e38:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7573053u,7573048u);r4=p;pc=t;goto out;}
L738e3d:steps+=1;
{pc=LD(u32,4,r4,7573053u);r4+=4;goto out;}
L738e3e:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7573054u),p=r4-4;ST(u32,4,p,x,7573054u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7573062u,7573057u);r4=p;pc=t;goto out;}
L738e46:steps+=2;
{u32 x=LD(u32,4,r4,7573062u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7573063u);r4+=4;goto out;}
L738e48:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7573064u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573070u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),7573073u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573077u);r4=p;}
if(zf)goto L738f31;
L738e5c:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7573084u),p=r4-4;ST(u32,4,p,x,7573084u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7573095u,7573090u);r4=p;pc=t;goto out;}
L738e67:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7573095u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738e9a;
L738e6c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7573105u,7573100u);r4=p;pc=t;goto out;}
L738e71:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573105u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573106u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573107u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573108u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573109u);r4=p;}
ST(u32,4,(0u+r0),22u,7573110u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7573121u,7573116u);r4=p;pc=t;goto out;}
L738e81:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7573124u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738e90;
L738e89:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7573129u);
{u32 x=LD(u32,4,(112u+r0),7573132u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7573132u);}
L738e90:steps+=2;
r0=2147483647u;
goto L738f33;
L738e9a:steps+=3;
r7=LD(u32,4,(12u+r5),7573146u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573100u;goto out_flags;}goto L738e6c;}
L738ea1:steps+=3;
r6=2147483647u;
{u32 x=LD(u32,4,(16u+r5),7573158u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L738ed3;
L738eab:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7573168u,7573163u);r4=p;pc=t;goto out;}
L738eb0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573169u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573172u);r4=p;}
ST(u32,4,(0u+r0),22u,7573173u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7573184u,7573179u);r4=p;pc=t;goto out;}
L738ec0:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7573187u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738ecf;
L738ec8:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7573192u);
{u32 x=LD(u32,4,(112u+r0),7573195u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7573195u);}
L738ecf:steps+=2;
r0=r6;
goto L738f33;
L738ed3:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7573203u);
{u32 x=LD(u32,4,(20u+r0),7573206u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738ef8;
L738edb:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7573211u),p=r4-4;ST(u32,4,p,x,7573211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573214u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7573215u),p=r4-4;ST(u32,4,p,x,7573215u);r4=p;}
{u32 t=7667952u,p=r4-4;ST(u32,4,p,7573223u,7573218u);r4=p;pc=t;goto out;}
L738ee7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738eea:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7573226u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738f33;
L738eef:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7573231u);
{u32 x=LD(u32,4,(112u+r1),7573234u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7573234u);}
goto L738f33;
L738ef8:steps+=6;
r0=LD(u32,4,(8u+r5),7573240u);
r0=LD(u8,1,(0u+r0),7573243u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7573249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7573250u);r4=p;}
{u32 t=7559276u,p=r4-4;ST(u32,4,p,7573256u,7573251u);r4=p;pc=t;goto out;}
L738f08:steps+=7;
{u32 x=LD(u32,4,(8u+r5),7573256u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7573256u);}
r6=r0;
r0=LD(u8,1,(0u+r7),7573261u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7573267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7573268u);r4=p;}
{u32 t=7559276u,p=r4-4;ST(u32,4,p,7573274u,7573269u);r4=p;pc=t;goto out;}
L738f1a:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r5),7573278u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7573278u);}
if(zf)goto L738f2b;
L738f23:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738f2b;
L738f27:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573240u;goto out_flags;}goto L738ef8;}
L738f2b:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{if(steps>=X->end){pc=7573226u;goto out_flags;}goto L738eea;}
L738f31:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L738f33:steps+=5;
{u32 x=LD(u32,4,r4,7573299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7573300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7573301u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7573302u);r4+=4;
{pc=LD(u32,4,r4,7573303u);r4+=4;goto out;}
L738f38:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7573304u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573307u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8536136u),7573310u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738f7f;
L738f46:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7573318u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738f6a;
L738f4b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7573328u,7573323u);r4=p;pc=t;goto out;}
L738f50:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573328u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573332u);r4=p;}
ST(u32,4,(0u+r0),22u,7573333u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7573344u,7573339u);r4=p;pc=t;goto out;}
L738f60:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2147483647u;
goto L738f91;
L738f6a:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7573354u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573323u;goto out_flags;}goto L738f4b;}
L738f6f:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7573359u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7573323u;goto out_flags;}goto L738f4b;}
L738f78:steps+=3;
{u32 x=LD(u32,4,r4,7573368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7573369u);r4+=4;r5=x;}
{pc=7667952u;goto out_flags;}
L738f7f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573375u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7573376u),p=r4-4;ST(u32,4,p,x,7573376u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7573379u),p=r4-4;ST(u32,4,p,x,7573379u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7573382u),p=r4-4;ST(u32,4,p,x,7573382u);r4=p;}
{u32 t=7573064u,p=r4-4;ST(u32,4,p,7573390u,7573385u);r4=p;pc=t;goto out;}
L738f8e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738f91:steps+=3;
{u32 x=LD(u32,4,r4,7573393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7573394u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7573395u);r4+=4;goto out;}
L738f94:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7573396u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573403u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7573409u,7573404u);r4=p;pc=t;goto out;}
L738fa1:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7573413u);r4+=4;r1=x;}
if(!zf)goto L738fc5;
L738fa8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7573421u,7573416u);r4=p;pc=t;goto out;}
L738fad:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573422u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573425u);r4=p;}
ST(u32,4,(0u+r0),22u,7573426u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7573437u,7573432u);r4=p;pc=t;goto out;}
L738fbd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L738ff9;
L738fc5:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7573445u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573416u;goto out_flags;}goto L738fa8;}
L738fca:steps+=7;
r1=2147483647u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),73u,7573457u);
ST(u32,4,(4294967272u+r5),r6,7573464u);
ST(u32,4,(4294967264u+r5),r6,7573467u);
ST(u32,4,(4294967268u+r5),r1,7573470u);
if(!(cf|zf))goto L738fe6;
L738fe3:steps+=1;
ST(u32,4,(4294967268u+r5),r0,7573475u);
L738fe6:steps+=6;
{u32 x=LD(u32,4,(20u+r5),7573478u),p=r4-4;ST(u32,4,p,x,7573478u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(16u+r5),7573484u),p=r4-4;ST(u32,4,p,x,7573484u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7573487u),p=r4-4;ST(u32,4,p,x,7573487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7573490u);r4=p;}
{u32 t=LD(u32,4,(8u+r5),7573491u),p=r4-4;ST(u32,4,p,7573494u,7573491u);r4=p;pc=t;goto out;}
L738ff6:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738ff9:steps+=3;
{u32 x=LD(u32,4,r4,7573497u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7573498u);r4+=4;
{pc=LD(u32,4,r4,7573499u);r4+=4;goto out;}
L738ffc:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573500u);r4=p;}
r6=LD(u32,4,(8u+r4),7573501u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7573509u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7573510u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7573512u),p=r4-4;ST(u32,4,p,x,7573512u);r4=p;}
{u32 x=7655177u,p=r4-4;ST(u32,4,p,x,7573516u);r4=p;}
{u32 t=7573396u,p=r4-4;ST(u32,4,p,7573526u,7573521u);r4=p;pc=t;goto out;}
L739016:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7573529u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7573530u);r4+=4;goto out;}
L739080:steps+=3;
r0=(4294967295u+r2);
{u32 x=LD(u32,4,r4,7573635u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7573636u);r4+=4;goto out;}
L739090:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r4),7573650u)))<<0)&255u);
L739096:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7573654u);r4=p;}
r3=r0;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(8u+r4),7573660u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7390bd;
L7390a8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7573672u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573632u;goto out_flags;}goto L739080;}
L7390b1:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739106;
L7390b5:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7573672u;goto out_flags;}goto L7390a8;}
L7390bd:steps+=6;
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7573695u);r4=p;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573701u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7390c8:steps+=14;
r1=LD(u32,4,(0u+r2),7573704u);
r7=2130640639u;
r0=r1;
r6=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L73910a;
L7390ee:steps+=2;
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7573704u;goto out_flags;}goto L7390c8;}
L7390f5:steps+=2;
{u32 x=r0,y=(16843008u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L739104;
L7390fc:steps+=2;
{u32 x=r6,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7573704u;goto out_flags;}goto L7390c8;}
L739104:steps+=2;
{u32 x=LD(u32,4,r4,7573764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7573765u);r4+=4;r7=x;}
L739106:steps+=3;
{u32 x=LD(u32,4,r4,7573766u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7573769u);r4+=4;goto out;}
L73910a:steps+=3;
r0=LD(u32,4,(4294967292u+r2),7573770u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739147;
L739111:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573764u;goto out_flags;}goto L739104;}
L739115:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739140;
L739119:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573764u;goto out_flags;}goto L739104;}
L73911d:steps+=3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739139;
L739124:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573764u;goto out_flags;}goto L739104;}
L739128:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739132;
L73912c:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7573764u;goto out_flags;}goto L739104;}
L739130:steps+=1;
{if(steps>=X->end){pc=7573704u;goto out_flags;}goto L7390c8;}
L739132:steps+=5;
{u32 x=LD(u32,4,r4,7573810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7573811u);r4+=4;r7=x;}
r0=(4294967295u+r2);
{u32 x=LD(u32,4,r4,7573815u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7573816u);r4+=4;goto out;}
L739139:steps+=5;
r0=(4294967294u+r2);
{u32 x=LD(u32,4,r4,7573820u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7573821u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7573822u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7573823u);r4+=4;goto out;}
L739140:steps+=5;
r0=(4294967293u+r2);
{u32 x=LD(u32,4,r4,7573827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7573828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7573829u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7573830u);r4+=4;goto out;}
L739147:steps+=5;
r0=(4294967292u+r2);
{u32 x=LD(u32,4,r4,7573834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7573835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7573836u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7573837u);r4+=4;goto out;}
L73914e:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7573843u,7573838u);r4=p;pc=t;goto out;}
L739153:steps+=3;
r1=LD(u32,4,(108u+r0),7573843u);
{u32 x=r1,y=(LD(u32,4,(8476632u),7573846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73916e;
L73915e:steps+=3;
r1=LD(u32,4,(8476400u),7573854u);
{u32 x=LD(u32,4,(112u+r0),7573860u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73916e;
L739169:steps+=1;
{u32 t=7598120u,p=r4-4;ST(u32,4,p,7573870u,7573865u);r4=p;pc=t;goto out;}
L73916e:steps+=2;
r0=LD(u32,4,(8473572u),7573870u);
{pc=LD(u32,4,r4,7573875u);r4+=4;goto out;}
L739174:steps+=2;
{u32 x=LD(u32,4,(7970152u),7573876u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739192;
L73917d:steps+=2;
{u32 x=7970152u,p=r4-4;ST(u32,4,p,x,7573885u);r4=p;}
{u32 t=7643282u,p=r4-4;ST(u32,4,p,7573895u,7573890u);r4=p;pc=t;goto out;}
L739187:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7573897u);r4+=4;r1=x;}
if(zf)goto L739192;
L73918c:steps+=1;
{u32 t=LD(u32,4,(7970152u),7573900u),p=r4-4;ST(u32,4,p,7573906u,7573900u);r4=p;pc=t;goto out;}
L739192:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573906u);r4=p;}
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7573912u,7573907u);r4=p;pc=t;goto out;}
L739198:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7391b4;
L73919e:steps+=3;
r0=LD(u32,4,(4u+r6),7573918u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7391ad;
L7391a6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7573926u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7573927u),p=r4-4;ST(u32,4,p,7573933u,7573927u);r4=p;pc=t;goto out;}
L7391ad:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7573933u);r4=p;}
{u32 t=7630846u,p=r4-4;ST(u32,4,p,7573939u,7573934u);r4=p;pc=t;goto out;}
L7391b3:steps+=1;
{u32 x=LD(u32,4,r4,7573939u);r4+=4;r1=x;}
L7391b4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7573940u);r4=p;}
{u32 t=LD(u32,4,(7963188u),7573942u),p=r4-4;ST(u32,4,p,7573948u,7573942u);r4=p;pc=t;goto out;}
L7391bc:steps+=1;
{u32 x=LD(u32,4,r4,7573948u);r4+=4;r6=x;}
L7391bd:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7573949u);r4=p;}
{u32 x=8295904u,p=r4-4;ST(u32,4,p,x,7573951u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7573961u,7573956u);r4=p;pc=t;goto out;}
L7391c9:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7573966u,7573961u);r4=p;pc=t;goto out;}
L7391ce:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7573966u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7573966u);}
{u32 x=LD(u32,4,(88u+r0),7573970u),p=r4-4;ST(u32,4,p,x,7573970u);r4=p;}
{u32 t=LD(u32,4,(84u+r0),7573973u),p=r4-4;ST(u32,4,p,7573976u,7573973u);r4=p;pc=t;goto out;}
L7391d8:steps+=2;
{u32 x=LD(u32,4,r4,7573976u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7573876u;goto out_flags;}goto L739174;}
L7391de:steps+=7;
r0=LD(u32,4,(4294967276u+r5),7573982u);
r1=LD(u32,4,(0u+r0),7573985u);
r1=LD(u32,4,(0u+r1),7573987u);
ST(u32,4,(4294967268u+r5),r1,7573989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7573992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7573993u);r4=p;}
{u32 t=7643441u,p=r4-4;ST(u32,4,p,7573999u,7573994u);r4=p;pc=t;goto out;}
L7391ef:steps+=3;
{u32 x=LD(u32,4,r4,7573999u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7574000u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7574001u);r4+=4;goto out;}
L7391f2:steps+=3;
r4=LD(u32,4,(4294967272u+r5),7574002u);
{u32 x=LD(u32,4,(4294967268u+r5),7574005u),p=r4-4;ST(u32,4,p,x,7574005u);r4=p;}
{u32 t=7561923u,p=r4-4;ST(u32,4,p,7574013u,7574008u);r4=p;pc=t;goto out;}
L7391fd:steps+=1;
X->fpc=7574013u;X->fault=2;goto fault;
L7391fe:steps+=1;
{u32 t=7630094u,p=r4-4;ST(u32,4,p,7574019u,7574014u);r4=p;pc=t;goto out;}
L739203:steps+=1;
{u32 t=7630088u,p=r4-4;ST(u32,4,p,7574024u,7574019u);r4=p;pc=t;goto out;}
L739208:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7574024u);r4=p;}
{u32 t=7630067u,p=r4-4;ST(u32,4,p,7574030u,7574025u);r4=p;pc=t;goto out;}
L73920e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739232;
L739212:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7574034u),p=r4-4;ST(u32,4,p,x,7574034u);r4=p;}
{u32 t=7630088u,p=r4-4;ST(u32,4,p,7574043u,7574038u);r4=p;pc=t;goto out;}
L73921b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7574043u);r4=p;}
{u32 t=7630136u,p=r4-4;ST(u32,4,p,7574049u,7574044u);r4=p;pc=t;goto out;}
L739221:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73924e;
L739225:steps+=1;
{u32 t=LD(u32,4,(7962840u),7574053u),p=r4-4;ST(u32,4,p,7574059u,7574053u);r4=p;pc=t;goto out;}
L73922b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7574059u);r4=p;}
{u32 t=LD(u32,4,(7963188u),7574060u),p=r4-4;ST(u32,4,p,7574066u,7574060u);r4=p;pc=t;goto out;}
L739232:steps+=9;
r1=LD(u32,4,(4u+r4),7574066u);
r2=LD(u32,4,(84u+r1),7574070u);
ST(u32,4,(84u+r0),r2,7574073u);
r2=LD(u32,4,(88u+r1),7574076u);
ST(u32,4,(88u+r0),r2,7574079u);
r2=LD(u32,4,(4u+r1),7574082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7574085u);r4=p;}
ST(u32,4,(4u+r0),r2,7574086u);
{u32 t=7630557u,p=r4-4;ST(u32,4,p,7574094u,7574089u);r4=p;pc=t;goto out;}
L73924e:steps+=2;
{u32 x=LD(u32,4,(7970148u),7574094u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73926c;
L739257:steps+=2;
{u32 x=7970148u,p=r4-4;ST(u32,4,p,x,7574103u);r4=p;}
{u32 t=7643282u,p=r4-4;ST(u32,4,p,7574113u,7574108u);r4=p;pc=t;goto out;}
L739261:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7574115u);r4+=4;r1=x;}
if(zf)goto L73926c;
L739266:steps+=1;
{u32 t=LD(u32,4,(7970148u),7574118u),p=r4-4;ST(u32,4,p,7574124u,7574118u);r4=p;pc=t;goto out;}
L73926c:steps+=1;
{u32 t=7573949u,p=r4-4;ST(u32,4,p,7574129u,7574124u);r4=p;pc=t;goto out;}
L739271:steps+=1;
X->fpc=7574129u;X->fault=2;goto fault;
L739272:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7574130u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7574133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574134u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574135u);r4=p;}
r7=LD(u32,4,(8u+r5),7574136u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7574143u);
if(!zf)goto L7392a4;
L739284:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7574153u,7574148u);r4=p;pc=t;goto out;}
L739289:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574153u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574154u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574155u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574156u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574157u);r4=p;}
ST(u32,4,(0u+r0),22u,7574158u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7574169u,7574164u);r4=p;pc=t;goto out;}
L739299:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L739325;
L7392a4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7574180u);r4=p;}
{u32 t=7630094u,p=r4-4;ST(u32,4,p,7574186u,7574181u);r4=p;pc=t;goto out;}
L7392aa:steps+=3;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,7574186u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7574191u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7574198u,7574193u);r4=p;pc=t;goto out;}
L7392b6:steps+=5;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7574202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7574203u);r4+=4;r1=x;}
if(zf)goto L739308;
L7392be:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7574211u,7574206u);r4=p;pc=t;goto out;}
L7392c3:steps+=3;
{u32 x=LD(u32,4,(108u+r0),7574211u),p=r4-4;ST(u32,4,p,x,7574211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7574214u);r4=p;}
{u32 t=7630222u,p=r4-4;ST(u32,4,p,7574220u,7574215u);r4=p;pc=t;goto out;}
L7392cc:steps+=12;
r0=LD(u32,4,(16u+r5),7574220u);
{u32 x=LD(u32,4,r4,7574223u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7574224u);r4+=4;r1=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7574225u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7574226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7574228u);r4=p;}
{u32 x=7574014u,p=r4-4;ST(u32,4,p,x,7574229u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7574234u),p=r4-4;ST(u32,4,p,x,7574234u);r4=p;}
ST(u32,4,(84u+r6),r7,7574237u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574240u);r4=p;}
ST(u32,4,(88u+r6),r0,7574241u);
{u32 t=LD(u32,4,(7962768u),7574244u),p=r4-4;ST(u32,4,p,7574250u,7574244u);r4=p;pc=t;goto out;}
L7392ea:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r7,7574254u);
if(zf)goto L7392ff;
L7392f3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574259u);r4=p;}
{u32 t=LD(u32,4,(7963192u),7574260u),p=r4-4;ST(u32,4,p,7574266u,7574260u);r4=p;pc=t;goto out;}
L7392fa:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739322;
L7392ff:steps+=1;
{u32 t=LD(u32,4,(7962840u),7574271u),p=r4-4;ST(u32,4,p,7574277u,7574271u);r4=p;pc=t;goto out;}
L739305:steps+=1;
ST(u32,4,(4294967292u+r5),r0,7574277u);
L739308:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7574280u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7574286u,7574281u);r4=p;pc=t;goto out;}
L73930e:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7574286u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7574289u);r4+=4;r1=x;}
if(zf)goto L73931d;
L739314:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7574292u),p=r4-4;ST(u32,4,p,x,7574292u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7574300u,7574295u);r4=p;pc=t;goto out;}
L73931c:steps+=1;
{u32 x=LD(u32,4,r4,7574300u);r4+=4;r1=x;}
L73931d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L739324;
L739322:steps+=1;
r0=r7;
L739324:steps+=1;
{u32 x=LD(u32,4,r4,7574308u);r4+=4;r6=x;}
L739325:steps+=4;
{u32 x=LD(u32,4,r4,7574309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7574310u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7574311u);r4+=4;
{pc=LD(u32,4,r4,7574312u);r4+=4;goto out;}
L739329:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7574313u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7574319u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7574326u);
r0=LD(u32,4,(8u+r5),7574329u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7574333u);r4=p;}
r6=LD(u32,4,(12u+r5),7574334u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574337u);r4=p;}
ST(u32,4,(4294967252u+r5),r0,7574338u);
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7574346u,7574341u);r4=p;pc=t;goto out;}
L73934a:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7574346u);r4=p;}
{u32 x=LD(u32,4,r4,7574348u);r4+=4;r1=x;}
ST(u32,4,(4294967256u+r5),r0,7574349u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967260u+r5);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7574357u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7574359u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7574359u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7574361u);r4+=4;r7=x;}
L73935a:steps+=12;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7574362u)))<<0)&255u);
r1=((r2>>0)&255u);
r0=r1;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967260u+r5+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7574382u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7574382u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7574362u;goto out_flags;}goto L73935a;}
L739375:steps+=3;
r2=LD(u32,4,(4294967252u+r5),7574389u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739389;
L73937c:steps+=3;
r0=LD(u32,4,(4294967256u+r5),7574396u);
r2=LD(u32,4,(24u+r0),7574399u);
goto L739389;
L739384:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7393a2;
L739388:steps+=1;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L739389:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7574409u)))<<0)&255u);
r6=((r0>>0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967260u+r5+(r6<<0)),7574426u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7574404u;goto out_flags;}goto L739384;}
L7393a2:steps+=2;
r3=r2;
goto L7393be;
L7393a6:steps+=10;
r6=LD(u8,1,(0u+r2),7574438u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967260u+r5+(r6<<0)),7574453u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7393c5;
L7393bd:steps+=1;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7393be:steps+=2;
{u32 x=LD(u8,1,(0u+r2),7574462u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7574438u;goto out_flags;}goto L7393a6;}
L7393c3:steps+=1;
goto L7393c9;
L7393c5:steps+=2;
ST(u8,1,(0u+r2),0u,7574469u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7393c9:steps+=13;
r0=LD(u32,4,(4294967256u+r5),7574473u);
r1=LD(u32,4,(4294967292u+r5),7574476u);
ST(u32,4,(24u+r0),r2,7574479u);
r0=r3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7574490u);r4+=4;r7=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7574493u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7574496u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7574502u,7574497u);r4=p;pc=t;goto out;}
L7393e6:steps+=2;
r4=r5;r5=LD(u32,4,r4,7574502u);r4+=4;
{pc=LD(u32,4,r4,7574503u);r4+=4;goto out;}
L7393fe:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7574526u);r4=p;}
r6=LD(u32,4,(8u+r4),7574527u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574531u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739410;
L73940a:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7574538u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73942e;
L739410:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7574549u,7574544u);r4=p;pc=t;goto out;}
L739415:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7574549u);r4=p;}
{u32 x=LD(u32,4,r4,7574551u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574556u);r4=p;}
ST(u32,4,(0u+r0),r6,7574557u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7574564u,7574559u);r4=p;pc=t;goto out;}
L739424:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7395e9;
L73942e:steps+=3;
{u32 x=LD(u32,4,(16u+r4),7574574u),y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,7574579u);
if(cf){if(steps>=X->end){pc=7574544u;goto out_flags;}goto L739410;}
L739438:steps+=3;
r1=LD(u32,4,(20u+r4),7574584u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7574544u;goto out_flags;}goto L739410;}
L739440:steps+=2;
{u32 x=LD(u32,4,(20u+r1),7574592u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7574544u;goto out_flags;}goto L739410;}
L739445:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7574597u);r4=p;}
r3=LD(u32,4,(16u+r1),7574598u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L739475;
L73944d:steps+=2;
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L739475;
L739452:steps+=3;
r0=LD(u32,4,(8u+r1),7574610u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L739475;
L739459:steps+=2;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L739475;
L73945e:steps+=3;
r0=LD(u32,4,(4u+r1),7574622u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L739475;
L739465:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L739475;
L73946a:steps+=3;
r0=LD(u32,4,(0u+r1),7574634u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L739475;
L739470:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L739493;
L739475:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7574650u,7574645u);r4=p;pc=t;goto out;}
L73947a:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7574650u);r4=p;}
{u32 x=LD(u32,4,r4,7574652u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574657u);r4=p;}
ST(u32,4,(0u+r0),r6,7574658u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7574665u,7574660u);r4=p;pc=t;goto out;}
L739489:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7395e8;
L739493:steps+=4;
r2=LD(u32,4,(12u+r1),7574675u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7574681u);r4=p;}
if((sf^of))goto L7394ff;
L73949c:steps+=6;
r0=r3;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=LD(u32,4,(8477648u+r0),7574689u);
{u32 x=r5,y=(LD(u32,4,(8477644u+r0),7574695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7394f3;
L7394b1:steps+=6;
r0=LD(u32,4,(20u+r1),7574705u);
{u32 x=r0,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r0,7574721u);
if(!sf)goto L7394cc;
L7394c7:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7394cc:steps+=1;
if(!zf)goto L7394dc;
L7394ce:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7574734u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7574737u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7574738u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574738u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7394e8;
L7394d8:steps+=1;
r0=LD(u32,4,(20u+r4),7574744u);
L7394dc:steps+=5;
r2=(u32)((i32)r0>>31);
r5=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7574754u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574754u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7394ff;
L7394e8:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7394ff;
L7394ed:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7574765u),y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7394ff;
L7394f3:steps+=3;
r0=LD(u32,4,(24u+r1),7574771u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7394ff;
L7394fa:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73951d;
L7394ff:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7574788u,7574783u);r4=p;pc=t;goto out;}
L739504:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7574788u);r4=p;}
{u32 x=LD(u32,4,r4,7574790u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7574795u);r4=p;}
ST(u32,4,(0u+r0),r6,7574796u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7574803u,7574798u);r4=p;pc=t;goto out;}
L739513:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7395e7;
L73951d:steps+=3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(3u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(3u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=r3;
L739525:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7972080u+r0+(r7<<0)),7574821u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),7574828u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7972104u+r7+(r5<<0)),7574830u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r2>>0)&255u),7574838u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7574821u;goto out_flags;}goto L739525;}
L73953f:steps+=64;
ST(u8,1,(0u+r6),32u,7574847u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),32u,7574853u);
r0=LD(u32,4,(12u+r1),7574856u);
r2=(u32)((i32)r0>>31);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7574860u);r4=p;}
{u32 x=LD(u32,4,r4,7574862u);r4+=4;r7=x;}
r3=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7574865u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574865u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7574872u);r4=p;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7574876u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),7574881u);
ST(u8,1,(1u+r6),32u,7574883u);
r0=LD(u32,4,(8u+r1),7574887u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7574891u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574891u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7574898u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),7574903u);
ST(u8,1,(1u+r6),58u,7574905u);
r0=LD(u32,4,(4u+r1),7574909u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7574913u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7574920u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),7574925u);
ST(u8,1,(1u+r6),58u,7574927u);
r0=LD(u32,4,(0u+r1),7574931u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7574934u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574934u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,7574939u);r4+=4;r5=x;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7574940u);r4=p;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7574944u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),7574949u);
ST(u8,1,(1u+r6),32u,7574951u);
r0=LD(u32,4,(20u+r1),7574955u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7574959u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574959u;}LOAD_REGS;LOAD_FLAGS;
r5=r7;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(19u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7574970u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7574974u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),7574979u);
L7395c5:steps+=16;
r0=LD(u32,4,(20u+r1),7574981u);
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7574985u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7574986u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574986u;}LOAD_REGS;LOAD_FLAGS;
r1=(1u+r6);
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7574994u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7574994u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7574998u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r2>>0)&255u),7575003u);
ST(u8,1,(1u+r1),10u,7575005u);
ST(u8,1,(2u+r1),0u,7575009u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7395e7:steps+=1;
{u32 x=LD(u32,4,r4,7575015u);r4+=4;r5=x;}
L7395e8:steps+=1;
{u32 x=LD(u32,4,r4,7575016u);r4+=4;r3=x;}
L7395e9:steps+=3;
{u32 x=LD(u32,4,r4,7575017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7575018u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7575019u);r4+=4;goto out;}
L7395ec:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575021u);r4=p;}
r7=8536020u;
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7575032u,7575027u);r4=p;pc=t;goto out;}
L7395f8:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739619;
L7395fe:steps+=2;
{u32 x=LD(u32,4,(60u+r6),7575038u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739616;
L739604:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7575044u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7575046u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7575053u,7575048u);r4=p;pc=t;goto out;}
L73960d:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7575055u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7575056u);r4+=4;r1=x;}
ST(u32,4,(60u+r6),r0,7575057u);
if(zf)goto L739619;
L739616:steps+=1;
r7=LD(u32,4,(60u+r6),7575062u);
L739619:steps+=4;
{u32 x=LD(u32,4,(12u+r4),7575065u),p=r4-4;ST(u32,4,p,x,7575065u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7575069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575071u);r4=p;}
{u32 t=7574526u,p=r4-4;ST(u32,4,p,7575077u,7575072u);r4=p;pc=t;goto out;}
L739625:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=~(r0);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7575088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7575089u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7575090u);r4+=4;goto out;}
L739633:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7575091u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575097u);r4=p;}
r6=LD(u32,4,(8u+r5),7575098u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575101u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739649;
L739644:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7575108u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L739666;
L739649:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7575118u,7575113u);r4=p;pc=t;goto out;}
L73964e:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7575118u);r4=p;}
L739650:steps+=9;
{u32 x=LD(u32,4,r4,7575120u);r4+=4;r1=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575124u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575125u);r4=p;}
r6=r1;
ST(u32,4,(0u+r0),r1,7575128u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7575135u,7575130u);r4=p;pc=t;goto out;}
L73965f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7396d0;
L739666:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7575142u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,7575146u);
if(!cf)goto L739678;
L73966f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7575156u,7575151u);r4=p;pc=t;goto out;}
L739674:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7575156u);r4=p;}
{if(steps>=X->end){pc=7575120u;goto out_flags;}goto L739650;}
L739678:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575160u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575164u);r4=p;}
{u32 t=LD(u32,4,(7963196u),7575165u),p=r4-4;ST(u32,4,p,7575171u,7575165u);r4=p;pc=t;goto out;}
L739683:steps+=33;
r0=LD(u16,2,(4294967288u+r5),7575171u);
r2=(u32)((i32)r0>>31);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7575176u);r4=p;}
{u32 x=LD(u32,4,r4,7575178u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7575179u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7575179u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u16,2,(4294967290u+r5),7575181u);
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7575187u);r4=p;}
r3=LD(u16,2,(4294967292u+r5),7575189u);
ST(u8,1,(5u+r6),58u,7575193u);
ST(u8,1,(2u+r6),58u,7575197u);
ST(u8,1,(8u+r6),0u,7575201u);
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),7575207u);
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(1u+r6),((r2>>0)&255u),7575211u);
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7575217u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7575218u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7575218u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(3u+r6),((r0>>0)&255u),7575222u);
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4u+r6),((r2>>0)&255u),7575227u);
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7575233u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7575233u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7575235u);r4+=4;r3=x;}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(6u+r6),((r0>>0)&255u),7575240u);
ST(u8,1,(7u+r6),((r2>>0)&255u),7575243u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7396d0:steps+=4;
{u32 x=LD(u32,4,r4,7575248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7575249u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7575250u);r4+=4;
{pc=LD(u32,4,r4,7575251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7396d4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7575252u:goto L7396d4;
case 7575263u:goto L7396df;
case 7575276u:goto L7396ec;
case 7575293u:goto L7396fd;
case 7575298u:goto L739702;
case 7575314u:goto L739712;
case 7575317u:goto L739715;
case 7575325u:goto L73971d;
case 7575331u:goto L739723;
case 7575340u:goto L73972c;
case 7575343u:goto L73972f;
case 7575352u:goto L739738;
case 7575362u:goto L739742;
case 7575372u:goto L73974c;
case 7575380u:goto L739754;
case 7575398u:goto L739766;
case 7575427u:goto L739783;
case 7575433u:goto L739789;
case 7575435u:goto L73978b;
case 7575440u:goto L739790;
case 7575445u:goto L739795;
case 7575450u:goto L73979a;
case 7575455u:goto L73979f;
case 7575463u:goto L7397a7;
case 7575467u:goto L7397ab;
case 7575472u:goto L7397b0;
case 7575483u:goto L7397bb;
case 7575493u:goto L7397c5;
case 7575500u:goto L7397cc;
case 7575508u:goto L7397d4;
case 7575546u:goto L7397fa;
case 7575558u:goto L739806;
case 7575566u:goto L73980e;
case 7575576u:goto L739818;
case 7575581u:goto L73981d;
case 7575584u:goto L739820;
case 7575585u:goto L739821;
case 7575589u:goto L739825;
case 7575597u:goto L73982d;
case 7575610u:goto L73983a;
case 7575617u:goto L739841;
case 7575622u:goto L739846;
case 7575632u:goto L739850;
case 7575640u:goto L739858;
case 7575647u:goto L73985f;
case 7575650u:goto L739862;
case 7575660u:goto L73986c;
case 7575662u:goto L73986e;
case 7575665u:goto L739871;
case 7575671u:goto L739877;
case 7575679u:goto L73987f;
case 7575680u:goto L739880;
case 7575684u:goto L739884;
case 7575696u:goto L739890;
case 7575710u:goto L73989e;
case 7575715u:goto L7398a3;
case 7575731u:goto L7398b3;
case 7575739u:goto L7398bb;
case 7575747u:goto L7398c3;
case 7575759u:goto L7398cf;
case 7575775u:goto L7398df;
case 7575778u:goto L7398e2;
case 7575783u:goto L7398e7;
case 7575784u:goto L7398e8;
case 7575792u:goto L7398f0;
case 7575808u:goto L739900;
case 7575828u:goto L739914;
case 7575834u:goto L73991a;
case 7575843u:goto L739923;
case 7575852u:goto L73992c;
case 7575861u:goto L739935;
case 7575870u:goto L73993e;
case 7575878u:goto L739946;
case 7575904u:goto L739960;
case 7575909u:goto L739965;
case 7575924u:goto L739974;
case 7575934u:goto L73997e;
case 7575948u:goto L73998c;
case 7575958u:goto L739996;
case 7575967u:goto L73999f;
case 7575969u:goto L7399a1;
case 7575973u:goto L7399a5;
case 7575978u:goto L7399aa;
case 7575985u:goto L7399b1;
case 7575990u:goto L7399b6;
case 7575992u:goto L7399b8;
case 7576000u:goto L7399c0;
case 7576005u:goto L7399c5;
case 7576020u:goto L7399d4;
case 7576023u:goto L7399d7;
case 7576030u:goto L7399de;
case 7576035u:goto L7399e3;
case 7576044u:goto L7399ec;
case 7576049u:goto L7399f1;
case 7576059u:goto L7399fb;
case 7576062u:goto L7399fe;
case 7576071u:goto L739a07;
case 7576076u:goto L739a0c;
case 7576086u:goto L739a16;
case 7576089u:goto L739a19;
case 7576098u:goto L739a22;
case 7576103u:goto L739a27;
case 7576113u:goto L739a31;
case 7576116u:goto L739a34;
case 7576128u:goto L739a40;
case 7576130u:goto L739a42;
case 7576138u:goto L739a4a;
case 7576162u:goto L739a62;
case 7576172u:goto L739a6c;
case 7576181u:goto L739a75;
case 7576187u:goto L739a7b;
case 7576196u:goto L739a84;
case 7576216u:goto L739a98;
case 7576226u:goto L739aa2;
case 7576238u:goto L739aae;
case 7576245u:goto L739ab5;
case 7576255u:goto L739abf;
case 7576260u:goto L739ac4;
case 7576266u:goto L739aca;
case 7576271u:goto L739acf;
case 7576311u:goto L739af7;
case 7576331u:goto L739b0b;
case 7576341u:goto L739b15;
case 7576347u:goto L739b1b;
case 7576359u:goto L739b27;
case 7576371u:goto L739b33;
case 7576396u:goto L739b4c;
case 7576403u:goto L739b53;
case 7576416u:goto L739b60;
case 7576428u:goto L739b6c;
case 7576453u:goto L739b85;
case 7576460u:goto L739b8c;
case 7576473u:goto L739b99;
case 7576485u:goto L739ba5;
case 7576491u:goto L739bab;
case 7576493u:goto L739bad;
case 7576497u:goto L739bb1;
case 7576523u:goto L739bcb;
case 7576548u:goto L739be4;
case 7576551u:goto L739be7;
case 7576553u:goto L739be9;
case 7576554u:goto L739bea;
case 7576558u:goto L739bee;
case 7576564u:goto L739bf4;
case 7576570u:goto L739bfa;
case 7576572u:goto L739bfc;
case 7576582u:goto L739c06;
case 7576594u:goto L739c12;
case 7576615u:goto L739c27;
case 7576627u:goto L739c33;
case 7576639u:goto L739c3f;
case 7576651u:goto L739c4b;
case 7576654u:goto L739c4e;
case 7576659u:goto L739c53;
case 7576670u:goto L739c5e;
case 7576684u:goto L739c6c;
case 7576695u:goto L739c77;
case 7576711u:goto L739c87;
case 7576737u:goto L739ca1;
case 7576748u:goto L739cac;
case 7576752u:goto L739cb0;
case 7576757u:goto L739cb5;
case 7576764u:goto L739cbc;
case 7576765u:goto L739cbd;
default:goto out_flags;}
L7396d4:steps+=3;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7575252u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7575254u),p=r4-4;ST(u32,4,p,x,7575254u);r4=p;}
{u32 t=7575091u,p=r4-4;ST(u32,4,p,7575263u,7575258u);r4=p;pc=t;goto out;}
L7396df:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7575267u);r4+=4;r1=x;}
r0=~(r0);
{u32 x=r0,y=(LD(u32,4,(8u+r4),7575270u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7575274u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7575275u);r4+=4;goto out;}
L7396ec:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7575276u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575283u);r4=p;}
r7=LD(u32,4,(8u+r5),7575284u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73971d;
L7396fd:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7575298u,7575293u);r4=p;pc=t;goto out;}
L739702:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575298u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575300u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575302u);r4=p;}
ST(u32,4,(0u+r0),22u,7575303u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7575314u,7575309u);r4=p;pc=t;goto out;}
L739712:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L739715:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L739880;
L73971d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575325u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7575331u,7575326u);r4=p;pc=t;goto out;}
L739723:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7575331u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7575334u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,7575335u);
if(!(sf^of))goto L73972f;
L73972c:steps+=1;
ST(u32,4,(4u+r7),r3,7575340u);
L73972f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7575343u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575346u);r4=p;}
{u32 t=7667726u,p=r4-4;ST(u32,4,p,7575352u,7575347u);r4=p;pc=t;goto out;}
L739738:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7575357u);
if((sf^of)){if(steps>=X->end){pc=7575317u;goto out_flags;}goto L739715;}
L739742:steps+=3;
r2=LD(u32,4,(12u+r7),7575362u);
{u32 x=((r2>>0)&65535u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739754;
L73974c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r7),7575372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L739880;
L739754:steps+=8;
r0=LD(u32,4,(0u+r7),7575380u);
r1=LD(u32,4,(8u+r7),7575382u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575385u);r4=p;}
r6=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7575393u);
if(zf)goto L7397a7;
L739766:steps+=8;
r6=LD(u32,4,(4294967292u+r5),7575398u);
r2=LD(u32,4,(4294967292u+r5),7575401u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8835744u+(r2<<2)),7575413u);
{u32 x=LD(u8,1,(4u+r2+(r6<<0)),7575420u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73979a;
L739783:steps+=3;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73979a;
L739789:steps+=1;
r6=r0;
L73978b:steps+=2;
{u32 x=LD(u8,1,(0u+r2),7575435u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739795;
L739790:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7575440u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7575440u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L739795:steps+=3;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7575435u;goto out_flags;}goto L73978b;}
L73979a:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7575450u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7397bb;
L73979f:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7575455u);
goto L73987f;
L7397a7:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf){if(steps>=X->end){pc=7575450u;goto out_flags;}goto L73979a;}
L7397ab:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7575472u,7575467u);r4=p;pc=t;goto out;}
L7397b0:steps+=2;
ST(u32,4,(0u+r0),22u,7575472u);
goto L739841;
L7397bb:steps+=2;
{u32 x=LD(u8,1,(12u+r7),7575483u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739877;
L7397c5:steps+=3;
r2=LD(u32,4,(4u+r7),7575493u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7397d4;
L7397cc:steps+=2;
ST(u32,4,(4294967284u+r5),r3,7575500u);
goto L739877;
L7397d4:steps+=12;
r6=LD(u32,4,(4294967292u+r5),7575508u);
r3=LD(u32,4,(4294967292u+r5),7575511u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=(8835744u+(r3<<2));
ST(u32,4,(8u+r5),r0,7575534u);
r0=LD(u32,4,(0u+r3),7575537u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7575539u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739871;
L7397fa:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7575546u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7575548u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7575550u),p=r4-4;ST(u32,4,p,x,7575550u);r4=p;}
{u32 t=7667726u,p=r4-4;ST(u32,4,p,7575558u,7575553u);r4=p;pc=t;goto out;}
L739806:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7575561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73982d;
L73980e:steps+=4;
r0=LD(u32,4,(8u+r7),7575566u);
r1=LD(u32,4,(8u+r5),7575569u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L739821;
L739818:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7575576u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739820;
L73981d:steps+=1;
{u32 x=LD(u32,4,(8u+r5),7575581u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7575581u);}
L739820:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L739821:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7575576u;goto out_flags;}goto L739818;}
L739825:steps+=2;
{u32 x=LD(u16,2,(12u+r7),7575589u),y=(8192u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
goto L73986c;
L73982d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7575597u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7575599u),p=r4-4;ST(u32,4,p,x,7575599u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7575602u),p=r4-4;ST(u32,4,p,x,7575602u);r4=p;}
{u32 t=7667726u,p=r4-4;ST(u32,4,p,7575610u,7575605u);r4=p;pc=t;goto out;}
L73983a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L739846;
L739841:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73987f;
L739846:steps+=3;
r0=512u;
{u32 x=LD(u32,4,(8u+r5),7575627u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73985f;
L739850:steps+=3;
r1=LD(u32,4,(12u+r7),7575632u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73985f;
L739858:steps+=2;
{u32 x=((r1>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739862;
L73985f:steps+=1;
r0=LD(u32,4,(24u+r7),7575647u);
L739862:steps+=3;
ST(u32,4,(8u+r5),r0,7575650u);
r0=LD(u32,4,(0u+r3),7575653u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7575655u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L73986c:steps+=1;
if(zf)goto L739871;
L73986e:steps+=1;
{u32 x=LD(u32,4,(8u+r5),7575662u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7575662u);}
L739871:steps+=2;
r0=LD(u32,4,(8u+r5),7575665u);
{u32 x=LD(u32,4,(4294967288u+r5),7575668u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7575668u);}
L739877:steps+=3;
r0=LD(u32,4,(4294967284u+r5),7575671u);
r1=LD(u32,4,(4294967288u+r5),7575674u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73987f:steps+=1;
{u32 x=LD(u32,4,r4,7575679u);r4+=4;r6=x;}
L739880:steps+=4;
{u32 x=LD(u32,4,r4,7575680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7575681u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7575682u);r4+=4;
{pc=LD(u32,4,r4,7575683u);r4+=4;goto out;}
L739884:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7575684u);r4=p;}
{u32 x=8295936u,p=r4-4;ST(u32,4,p,x,7575686u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7575696u,7575691u);r4=p;pc=t;goto out;}
L739890:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7575700u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7398bb;
L73989e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7575715u,7575710u);r4=p;pc=t;goto out;}
L7398a3:steps+=7;
ST(u32,4,(0u+r0),22u,7575715u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575725u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7575731u,7575726u);r4=p;pc=t;goto out;}
L7398b3:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7398e2;
L7398bb:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7575739u),p=r4-4;ST(u32,4,p,x,7575739u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7575747u,7575742u);r4=p;pc=t;goto out;}
L7398c3:steps+=4;
{u32 x=LD(u32,4,r4,7575747u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7575748u);
{u32 x=LD(u32,4,(8u+r5),7575751u),p=r4-4;ST(u32,4,p,x,7575751u);r4=p;}
{u32 t=7575276u,p=r4-4;ST(u32,4,p,7575759u,7575754u);r4=p;pc=t;goto out;}
L7398cf:steps+=4;
{u32 x=LD(u32,4,r4,7575759u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7575760u);
ST(u32,4,(4294967292u+r5),4294967294u,7575763u);
{u32 t=7575784u,p=r4-4;ST(u32,4,p,7575775u,7575770u);r4=p;pc=t;goto out;}
L7398df:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7575775u);
L7398e2:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7575783u,7575778u);r4=p;pc=t;goto out;}
L7398e7:steps+=1;
{pc=LD(u32,4,r4,7575783u);r4+=4;goto out;}
L7398e8:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7575784u),p=r4-4;ST(u32,4,p,x,7575784u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7575792u,7575787u);r4=p;pc=t;goto out;}
L7398f0:steps+=2;
{u32 x=LD(u32,4,r4,7575792u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7575793u);r4+=4;goto out;}
L739900:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7575808u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575811u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7575821u);r4=p;}
r2=LD(u32,4,(12u+r5),7575822u);
r1=(0u+r1);
L739914:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7575828u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L739923;
L73991a:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7575837u;if(X->exec(X->cpu,101,67147518705664ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7575837u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7575828u;goto out_flags;}goto L739914;}
L739923:steps+=3;
r6=LD(u32,4,(8u+r5),7575843u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(0u+r1);
L73992c:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7575855u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L73993e;
L739935:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7575864u;if(X->exec(X->cpu,102,67147518705664ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7575864u;}LOAD_REGS;LOAD_FLAGS;
if(!cf){if(steps>=X->end){pc=7575852u;goto out_flags;}goto L73992c;}
L73993e:steps+=5;
r0=r1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7575875u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7575876u);r4+=4;
{pc=LD(u32,4,r4,7575877u);r4+=4;goto out;}
L739946:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7575878u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575884u);r4=p;}
r6=LD(u32,4,(8u+r5),7575885u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575888u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r7,7575893u);
ST(u32,4,(4294967284u+r5),r7,7575896u);
ST(u32,4,(4294967292u+r5),r7,7575899u);
if(!zf)goto L73997e;
L739960:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7575909u,7575904u);r4=p;pc=t;goto out;}
L739965:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7575909u);r4=p;}
{u32 x=LD(u32,4,r4,7575911u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7575916u);r4=p;}
ST(u32,4,(0u+r0),r6,7575917u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7575924u,7575919u);r4=p;pc=t;goto out;}
L739974:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L739bea;
L73997e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7575934u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7575935u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7575937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7575942u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7575948u,7575943u);r4=p;pc=t;goto out;}
L73998c:steps+=4;
r3=LD(u32,4,(12u+r5),7575948u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7399c0;
L739996:steps+=4;
r0=LD(u32,4,(4u+r3),7575958u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r3),7575963u);
if(!((sf^of)|zf))goto L7399b1;
L73999f:steps+=1;
if((sf^of))goto L7399a5;
L7399a1:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7399b1;
L7399a5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7575978u,7575973u);r4=p;pc=t;goto out;}
L7399aa:steps+=4;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7575978u);r4=p;}
{u32 x=LD(u32,4,r4,7575980u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7575981u);
goto L7399d7;
L7399b1:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7399de;
L7399b6:steps+=1;
if(!((sf^of)|zf))goto L7399c0;
L7399b8:steps+=2;
{u32 x=r1,y=(2470473727u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7399de;
L7399c0:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7576005u,7576000u);r4=p;pc=t;goto out;}
L7399c5:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7576005u);r4=p;}
{u32 x=LD(u32,4,r4,7576007u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576009u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576010u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576012u);r4=p;}
ST(u32,4,(0u+r0),r6,7576013u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7576020u,7576015u);r4=p;pc=t;goto out;}
L7399d4:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7399d7:steps+=2;
r0=r6;
goto L739be9;
L7399de:steps+=1;
{u32 t=7670189u,p=r4-4;ST(u32,4,p,7576035u,7576030u);r4=p;pc=t;goto out;}
L7399e3:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576038u);r4=p;}
{u32 t=7668049u,p=r4-4;ST(u32,4,p,7576044u,7576039u);r4=p;pc=t;goto out;}
L7399ec:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7576046u);r4+=4;r1=x;}
if(zf)goto L7399fe;
L7399f1:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576049u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576053u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7576059u,7576054u);r4=p;pc=t;goto out;}
L7399fb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7399fe:steps+=3;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576065u);r4=p;}
{u32 t=7668101u,p=r4-4;ST(u32,4,p,7576071u,7576066u);r4=p;pc=t;goto out;}
L739a07:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7576073u);r4+=4;r1=x;}
if(zf)goto L739a19;
L739a0c:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576077u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576080u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7576086u,7576081u);r4=p;pc=t;goto out;}
L739a16:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L739a19:steps+=3;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576092u);r4=p;}
{u32 t=7668153u,p=r4-4;ST(u32,4,p,7576098u,7576093u);r4=p;pc=t;goto out;}
L739a22:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7576100u);r4+=4;r1=x;}
if(zf)goto L739a34;
L739a27:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576106u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576107u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7576113u,7576108u);r4=p;pc=t;goto out;}
L739a31:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L739a34:steps+=5;
r0=LD(u32,4,(12u+r5),7576116u);
r1=LD(u32,4,(4u+r0),7576119u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r3),7576124u);
if((sf^of))goto L739aae;
L739a40:steps+=1;
if(!((sf^of)|zf))goto L739a4a;
L739a42:steps+=2;
{u32 x=r3,y=(259200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L739aae;
L739a4a:steps+=10;
r0=LD(u32,4,(4294967292u+r5),7576138u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576147u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576150u);r4=p;}
ST(u32,4,(4294967276u+r5),r3,7576151u);
ST(u32,4,(4294967280u+r5),r1,7576154u);
{u32 t=7580999u,p=r4-4;ST(u32,4,p,7576162u,7576157u);r4=p;pc=t;goto out;}
L739a62:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7576164u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7576165u);r4+=4;r1=x;}
if(!zf)goto L739be9;
L739a6c:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7576172u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739be7;
L739a75:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576181u);r4=p;}
{u32 t=7670324u,p=r4-4;ST(u32,4,p,7576187u,7576182u);r4=p;pc=t;goto out;}
L739a7b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7576189u);r4+=4;r1=x;}
if(zf)goto L739be7;
L739a84:steps+=8;
r0=LD(u32,4,(4294967284u+r5),7576196u);
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),7576200u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7576200u);}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576206u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7576207u),y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7576207u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576210u);r4=p;}
{u32 t=7580999u,p=r4-4;ST(u32,4,p,7576216u,7576211u);r4=p;pc=t;goto out;}
L739a98:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7576218u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7576219u);r4+=4;r1=x;}
if(!zf)goto L739be9;
L739aa2:steps+=2;
ST(u32,4,(32u+r6),1u,7576226u);
goto L739be7;
L739aae:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576239u);r4=p;}
{u32 t=7580999u,p=r4-4;ST(u32,4,p,7576245u,7576240u);r4=p;pc=t;goto out;}
L739ab5:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7576247u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7576248u);r4+=4;r1=x;}
if(!zf)goto L739be9;
L739abf:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7576255u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739af7;
L739ac4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576260u);r4=p;}
{u32 t=7670324u,p=r4-4;ST(u32,4,p,7576266u,7576261u);r4=p;pc=t;goto out;}
L739aca:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7576268u);r4+=4;r1=x;}
if(zf)goto L739af7;
L739acf:steps+=16;
r1=LD(u32,4,(4294967284u+r5),7576271u);
r0=LD(u32,4,(4294967292u+r5),7576274u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=r2;
ST(u32,4,(8u+r5),r0,7576284u);
r0=LD(u32,4,(0u+r6),7576287u);
r2=(u32)((i32)r0>>31);
r3=r0;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(8u+r5),7576294u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967280u+r5),r2,7576299u);
ST(u32,4,(32u+r6),1u,7576302u);
goto L739b0b;
L739af7:steps+=10;
r0=LD(u32,4,(0u+r6),7576311u);
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(4294967292u+r5),7576316u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7576326u);
r2=r1;
L739b0b:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576331u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7576332u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7576334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576335u);r4=p;}
{u32 t=7670576u,p=r4-4;ST(u32,4,p,7576341u,7576336u);r4=p;pc=t;goto out;}
L739b15:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7576343u);
if(!(sf^of))goto L739b27;
L739b1b:steps+=4;
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4294967236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),7576353u),y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7576353u);}
ST(u32,4,(0u+r6),r0,7576357u);
L739b27:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576359u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7576360u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7576362u),p=r4-4;ST(u32,4,p,x,7576362u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576365u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7576371u,7576366u);r4=p;pc=t;goto out;}
L739b33:steps+=12;
r3=r0;
r0=LD(u32,4,(4u+r6),7576373u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576379u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7576384u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7576386u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576387u);r4=p;}
ST(u32,4,(4294967280u+r5),r1,7576388u);
{u32 t=7670576u,p=r4-4;ST(u32,4,p,7576396u,7576391u);r4=p;pc=t;goto out;}
L739b4c:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,7576398u);
if(!(sf^of))goto L739b60;
L739b53:steps+=4;
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4294967236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),7576409u),y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7576409u);}
ST(u32,4,(4u+r6),r0,7576413u);
L739b60:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576416u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7576417u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7576419u),p=r4-4;ST(u32,4,p,x,7576419u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576422u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7576428u,7576423u);r4=p;pc=t;goto out;}
L739b6c:steps+=12;
r3=r0;
r0=LD(u32,4,(8u+r6),7576430u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576436u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7576441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7576443u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576444u);r4=p;}
ST(u32,4,(4294967280u+r5),r1,7576445u);
{u32 t=7670576u,p=r4-4;ST(u32,4,p,7576453u,7576448u);r4=p;pc=t;goto out;}
L739b85:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7576455u);
if(!(sf^of))goto L739b99;
L739b8c:steps+=4;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4294967272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967280u+r5),7576466u),y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7576466u);}
ST(u32,4,(8u+r6),r0,7576470u);
L739b99:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576473u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7576474u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7576476u),p=r4-4;ST(u32,4,p,x,7576476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576479u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7576485u,7576480u);r4=p;pc=t;goto out;}
L739ba5:steps+=3;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!((sf^of)|zf))goto L739be7;
L739bab:steps+=1;
if((sf^of))goto L739bb1;
L739bad:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L739be7;
L739bb1:steps+=11;
r0=LD(u32,4,(24u+r6),7576497u);
r0=(7u+r0+(r1<<0));
r2=(u32)((i32)r0>>31);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7576505u);r4=p;}
{u32 x=LD(u32,4,r4,7576507u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7576508u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7576508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r6),7576510u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7576510u);}
r0=LD(u32,4,(12u+r6),7576513u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r2,7576518u);
if(!((sf^of)|zf))goto L739be4;
L739bcb:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r6),7576526u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,7576526u);}
ST(u32,4,(12u+r6),r0,7576529u);
ST(u32,4,(28u+r6),364u,7576532u);
ST(u32,4,(16u+r6),11u,7576539u);
goto L739be7;
L739be4:steps+=1;
{u32 x=LD(u32,4,(28u+r6),7576548u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,7576548u);}
L739be7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L739be9:steps+=1;
{u32 x=LD(u32,4,r4,7576553u);r4+=4;r3=x;}
L739bea:steps+=4;
{u32 x=LD(u32,4,r4,7576554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7576555u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7576556u);r4+=4;
{pc=LD(u32,4,r4,7576557u);r4+=4;goto out;}
L739bee:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576558u);r4=p;}
{u32 t=7671055u,p=r4-4;ST(u32,4,p,7576564u,7576559u);r4=p;pc=t;goto out;}
L739bf4:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739bfc;
L739bfa:steps+=2;
{u32 x=LD(u32,4,r4,7576570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7576571u);r4+=4;goto out;}
L739bfc:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7576572u),p=r4-4;ST(u32,4,p,x,7576572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576576u);r4=p;}
{u32 t=7575878u,p=r4-4;ST(u32,4,p,7576582u,7576577u);r4=p;pc=t;goto out;}
L739c06:steps+=8;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7576586u);r4+=4;r1=x;}
r0=~(r0);
{u32 x=LD(u32,4,r4,7576589u);r4+=4;r1=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7576592u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7576593u);r4+=4;goto out;}
L739c12:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7576594u);r4=p;}
r5=r4;
r0=65535u;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(8u+r5),7576605u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739cbd;
L739c27:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576615u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7576616u),p=r4-4;ST(u32,4,p,x,7576616u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7576627u,7576622u);r4=p;pc=t;goto out;}
L739c33:steps+=5;
r1=LD(u32,4,(4294967276u+r5),7576627u);
r2=LD(u32,4,(20u+r1),7576630u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739c53;
L739c3f:steps+=4;
r0=LD(u32,4,(8u+r5),7576639u);
r1=(4294967231u+r0);
{u32 x=((r1>>0)&65535u),y=(25u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L739c4e;
L739c4b:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L739c4e:steps+=2;
r0=((r0>>0)&65535u);
goto L739cb0;
L739c53:steps+=3;
r0=256u;
{u32 x=LD(u16,2,(8u+r5),7576664u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L739c87;
L739c5e:steps+=5;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576673u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7576674u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7576676u),p=r4-4;ST(u32,4,p,x,7576676u);r4=p;}
{u32 t=7671163u,p=r4-4;ST(u32,4,p,7576684u,7576679u);r4=p;pc=t;goto out;}
L739c6c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),7576689u);
if(zf)goto L739cb0;
L739c77:steps+=4;
r1=LD(u32,4,(4294967276u+r5),7576695u);
r1=LD(u32,4,(204u+r1),7576698u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),7576704u)))<<0)&65535u);
{if(steps>=X->end){pc=7576654u;goto out_flags;}goto L739c4e;}
L739c87:steps+=12;
{u32 x=LD(u32,4,(4u+r1),7576711u),p=r4-4;ST(u32,4,p,x,7576711u);r4=p;}
r1=(4294967292u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7576717u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7576719u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7576720u);r4=p;}
r1=(8u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7576725u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576726u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7576727u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7576731u);r4=p;}
{u32 t=7627650u,p=r4-4;ST(u32,4,p,7576737u,7576732u);r4=p;pc=t;goto out;}
L739ca1:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),7576742u);
if(zf)goto L739cb0;
L739cac:steps+=1;
r0=LD(u16,2,(4294967292u+r5),7576748u);
L739cb0:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7576752u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739cbc;
L739cb5:steps+=2;
r1=LD(u32,4,(4294967284u+r5),7576757u);
{u32 x=LD(u32,4,(112u+r1),7576760u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7576760u);}
L739cbc:steps+=1;
{u32 x=LD(u32,4,r4,7576764u);r4+=4;r3=x;}
L739cbd:steps+=2;
r4=r5;r5=LD(u32,4,r4,7576765u);r4+=4;
{pc=LD(u32,4,r4,7576766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f739cbf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7576767u:goto L739cbf;
case 7576778u:goto L739cca;
case 7576781u:goto L739ccd;
case 7576801u:goto L739ce1;
case 7576806u:goto L739ce6;
case 7576813u:goto L739ced;
case 7576815u:goto L739cef;
case 7576818u:goto L739cf2;
case 7576826u:goto L739cfa;
case 7576835u:goto L739d03;
case 7576840u:goto L739d08;
case 7576856u:goto L739d18;
case 7576864u:goto L739d20;
case 7576875u:goto L739d2b;
case 7576886u:goto L739d36;
case 7576891u:goto L739d3b;
case 7576896u:goto L739d40;
case 7576912u:goto L739d50;
case 7576923u:goto L739d5b;
case 7576928u:goto L739d60;
case 7576935u:goto L739d67;
case 7576943u:goto L739d6f;
case 7576948u:goto L739d74;
case 7576955u:goto L739d7b;
case 7576962u:goto L739d82;
case 7576980u:goto L739d94;
case 7576988u:goto L739d9c;
case 7576994u:goto L739da2;
case 7576999u:goto L739da7;
case 7577009u:goto L739db1;
case 7577018u:goto L739dba;
case 7577031u:goto L739dc7;
case 7577037u:goto L739dcd;
case 7577042u:goto L739dd2;
case 7577048u:goto L739dd8;
case 7577073u:goto L739df1;
case 7577077u:goto L739df5;
case 7577082u:goto L739dfa;
case 7577093u:goto L739e05;
case 7577098u:goto L739e0a;
case 7577104u:goto L739e10;
case 7577107u:goto L739e13;
case 7577123u:goto L739e23;
case 7577127u:goto L739e27;
case 7577132u:goto L739e2c;
case 7577138u:goto L739e32;
case 7577143u:goto L739e37;
case 7577150u:goto L739e3e;
case 7577155u:goto L739e43;
case 7577156u:goto L739e44;
case 7577161u:goto L739e49;
case 7577168u:goto L739e50;
case 7577169u:goto L739e51;
case 7577178u:goto L739e5a;
case 7577190u:goto L739e66;
case 7577197u:goto L739e6d;
case 7577199u:goto L739e6f;
case 7577213u:goto L739e7d;
case 7577218u:goto L739e82;
case 7577238u:goto L739e96;
case 7577243u:goto L739e9b;
case 7577245u:goto L739e9d;
case 7577250u:goto L739ea2;
case 7577255u:goto L739ea7;
case 7577270u:goto L739eb6;
case 7577280u:goto L739ec0;
case 7577283u:goto L739ec3;
case 7577291u:goto L739ecb;
case 7577293u:goto L739ecd;
case 7577304u:goto L739ed8;
case 7577312u:goto L739ee0;
case 7577315u:goto L739ee3;
case 7577329u:goto L739ef1;
case 7577337u:goto L739ef9;
case 7577341u:goto L739efd;
case 7577344u:goto L739f00;
case 7577349u:goto L739f05;
case 7577356u:goto L739f0c;
case 7577365u:goto L739f15;
case 7577370u:goto L739f1a;
case 7577375u:goto L739f1f;
case 7577381u:goto L739f25;
case 7577389u:goto L739f2d;
case 7577404u:goto L739f3c;
case 7577412u:goto L739f44;
case 7577419u:goto L739f4b;
case 7577423u:goto L739f4f;
case 7577433u:goto L739f59;
case 7577438u:goto L739f5e;
case 7577442u:goto L739f62;
case 7577444u:goto L739f64;
case 7577449u:goto L739f69;
case 7577456u:goto L739f70;
case 7577459u:goto L739f73;
case 7577460u:goto L739f74;
case 7577464u:goto L739f78;
case 7577489u:goto L739f91;
case 7577494u:goto L739f96;
case 7577506u:goto L739fa2;
case 7577510u:goto L739fa6;
case 7577516u:goto L739fac;
case 7577518u:goto L739fae;
case 7577520u:goto L739fb0;
case 7577524u:goto L739fb4;
case 7577530u:goto L739fba;
case 7577535u:goto L739fbf;
case 7577538u:goto L739fc2;
case 7577552u:goto L739fd0;
case 7577557u:goto L739fd5;
case 7577573u:goto L739fe5;
case 7577584u:goto L739ff0;
case 7577595u:goto L739ffb;
case 7577599u:goto L739fff;
case 7577604u:goto L73a004;
case 7577620u:goto L73a014;
case 7577628u:goto L73a01c;
case 7577648u:goto L73a030;
case 7577657u:goto L73a039;
case 7577662u:goto L73a03e;
case 7577681u:goto L73a051;
case 7577690u:goto L73a05a;
case 7577695u:goto L73a05f;
case 7577705u:goto L73a069;
case 7577715u:goto L73a073;
case 7577717u:goto L73a075;
case 7577722u:goto L73a07a;
case 7577729u:goto L73a081;
case 7577739u:goto L73a08b;
case 7577741u:goto L73a08d;
case 7577743u:goto L73a08f;
case 7577744u:goto L73a090;
case 7577745u:goto L73a091;
default:goto out_flags;}
L739cbf:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7576767u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7576769u),p=r4-4;ST(u32,4,p,x,7576769u);r4=p;}
{u32 t=7576594u,p=r4-4;ST(u32,4,p,7576778u,7576773u);r4=p;pc=t;goto out;}
L739cca:steps+=3;
{u32 x=LD(u32,4,r4,7576778u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7576779u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7576780u);r4+=4;goto out;}
L739ccd:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7576781u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576788u);r4=p;}
r7=LD(u32,4,(8u+r5),7576789u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7576796u);
if(zf)goto L739cf2;
L739ce1:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7576801u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739ced;
L739ce6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L739e51;
L739ced:steps+=1;
if((cf|zf))goto L739cf2;
L739cef:steps+=1;
ST(u16,2,(0u+r7),((r3>>0)&65535u),7576815u);
L739cf2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576818u);r4=p;}
r6=LD(u32,4,(12u+r5),7576819u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739d03;
L739cfa:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7576826u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L739d20;
L739d03:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7576840u,7576835u);r4=p;pc=t;goto out;}
L739d08:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7576844u);r4=p;}
ST(u32,4,(0u+r0),22u,7576845u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7576856u,7576851u);r4=p;pc=t;goto out;}
L739d18:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L739e3e;
L739d20:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7576864u),p=r4-4;ST(u32,4,p,x,7576864u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7576875u,7576870u);r4=p;pc=t;goto out;}
L739d2b:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967276u+r5),7576877u);
if(zf)goto L739e05;
L739d36:steps+=2;
{u32 x=LD(u32,4,(20u+r0),7576886u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739d82;
L739d3b:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7576891u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L739d5b;
L739d40:steps+=5;
r1=LD(u32,4,(4294967292u+r5),7576896u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),7576899u)))<<0)&65535u);
ST(u16,2,(0u+r7),((r0>>0)&65535u),7576904u);
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),7576907u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739d6f;
L739d50:steps+=6;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r5),7576915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,7576918u);
if(cf){if(steps>=X->end){pc=7576896u;goto out_flags;}goto L739d40;}
L739d5b:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7576923u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739d67;
L739d60:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7576928u);
{u32 x=LD(u32,4,(112u+r0),7576931u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7576931u);}
L739d67:steps+=2;
r0=LD(u32,4,(4294967292u+r5),7576935u);
goto L739e50;
L739d6f:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7576943u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739d7b;
L739d74:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7576948u);
{u32 x=LD(u32,4,(112u+r0),7576951u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7576951u);}
L739d7b:steps+=2;
r0=r1;
goto L739e50;
L739d82:steps+=7;
{u32 x=LD(u32,4,(16u+r5),7576962u),p=r4-4;ST(u32,4,p,x,7576962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7576965u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7576966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7576968u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7576969u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7576971u),p=r4-4;ST(u32,4,p,x,7576971u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7576974u),p=r4-4;ST(u32,4,p,7576980u,7576974u);r4=p;pc=t;goto out;}
L739d94:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739e43;
L739d9c:steps+=1;
{u32 t=LD(u32,4,(7962840u),7576988u),p=r4-4;ST(u32,4,p,7576994u,7576988u);r4=p;pc=t;goto out;}
L739da2:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739df5;
L739da7:steps+=4;
r0=LD(u32,4,(16u+r5),7576999u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r0,7577004u);
if(zf)goto L739dd8;
L739db1:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7577009u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r5),7577011u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7577011u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739dd8;
L739dba:steps+=5;
r1=(4294967276u+r5);
r0=((r0>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7577024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7577025u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7577031u,7577026u);r4=p;pc=t;goto out;}
L739dc7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7577033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7577034u);r4+=4;r1=x;}
if(zf)goto L739dd2;
L739dcd:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),7577038u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739df5;
L739dd2:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7577043u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7577009u;goto out_flags;}goto L739db1;}
L739dd8:steps+=9;
{u32 x=LD(u32,4,(16u+r5),7577048u),p=r4-4;ST(u32,4,p,x,7577048u);r4=p;}
{u32 x=r6,y=(LD(u32,4,(12u+r5),7577051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967276u+r5),7577054u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7577057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7577058u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7577059u),p=r4-4;ST(u32,4,p,x,7577059u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7577062u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7577064u),p=r4-4;ST(u32,4,p,x,7577064u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7577067u),p=r4-4;ST(u32,4,p,7577073u,7577067u);r4=p;pc=t;goto out;}
L739df1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739e44;
L739df5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577082u,7577077u);r4=p;pc=t;goto out;}
L739dfa:steps+=3;
ST(u32,4,(0u+r0),42u,7577082u);
ST(u16,2,(0u+r7),((r3>>0)&65535u),7577088u);
goto L739e32;
L739e05:steps+=2;
{u32 x=LD(u32,4,(20u+r0),7577093u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739e13;
L739e0a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7577098u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7577104u,7577099u);r4=p;pc=t;goto out;}
L739e10:steps+=2;
{u32 x=LD(u32,4,r4,7577104u);r4+=4;r1=x;}
goto L739e44;
L739e13:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577107u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577108u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7577109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7577111u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7577112u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7577114u),p=r4-4;ST(u32,4,p,x,7577114u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7577117u),p=r4-4;ST(u32,4,p,7577123u,7577117u);r4=p;pc=t;goto out;}
L739e23:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739e43;
L739e27:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577132u,7577127u);r4=p;pc=t;goto out;}
L739e2c:steps+=1;
ST(u32,4,(0u+r0),42u,7577132u);
L739e32:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7577138u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739e3e;
L739e37:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7577143u);
{u32 x=LD(u32,4,(112u+r0),7577146u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7577146u);}
L739e3e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L739e50;
L739e43:steps+=1;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L739e44:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7577156u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739e50;
L739e49:steps+=2;
r1=LD(u32,4,(4294967284u+r5),7577161u);
{u32 x=LD(u32,4,(112u+r1),7577164u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7577164u);}
L739e50:steps+=1;
{u32 x=LD(u32,4,r4,7577168u);r4+=4;r6=x;}
L739e51:steps+=4;
{u32 x=LD(u32,4,r4,7577169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7577170u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7577171u);r4+=4;
{pc=LD(u32,4,r4,7577172u);r4+=4;goto out;}
L739e5a:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7577178u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8536136u),7577181u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739e6d;
L739e66:steps+=2;
{u32 x=8476640u,p=r4-4;ST(u32,4,p,x,7577190u);r4=p;}
goto L739e6f;
L739e6d:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7577197u);r4=p;}
L739e6f:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7577199u),p=r4-4;ST(u32,4,p,x,7577199u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7577202u),p=r4-4;ST(u32,4,p,x,7577202u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7577205u),p=r4-4;ST(u32,4,p,x,7577205u);r4=p;}
{u32 t=7576781u,p=r4-4;ST(u32,4,p,7577213u,7577208u);r4=p;pc=t;goto out;}
L739e7d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7577216u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7577217u);r4+=4;goto out;}
L739e82:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7577218u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7577225u);r4=p;}
r6=LD(u32,4,(12u+r5),7577226u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7577233u);
if(!zf)goto L739e9d;
L739e96:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7577238u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739ec3;
L739e9b:steps+=1;
goto L739ea2;
L739e9d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7577245u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L739ec0;
L739ea2:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577255u,7577250u);r4=p;pc=t;goto out;}
L739ea7:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7577255u);r4=p;}
{u32 x=LD(u32,4,r4,7577257u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577258u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577259u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577260u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577262u);r4=p;}
ST(u32,4,(0u+r0),r6,7577263u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7577270u,7577265u);r4=p;pc=t;goto out;}
L739eb6:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L739f74;
L739ec0:steps+=1;
ST(u16,2,(0u+r6),((r3>>0)&65535u),7577280u);
L739ec3:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7577283u);r4=p;}
r7=LD(u32,4,(8u+r5),7577284u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739ecd;
L739ecb:steps+=1;
ST(u32,4,(0u+r7),r3,7577291u);
L739ecd:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7577293u),p=r4-4;ST(u32,4,p,x,7577293u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7577304u,7577299u);r4=p;pc=t;goto out;}
L739ed8:steps+=3;
r0=LD(u32,4,(24u+r5),7577304u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7577307u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L739ee3;
L739ee0:steps+=1;
r0=LD(u32,4,(16u+r5),7577312u);
L739ee3:steps+=6;
r1=(4294967276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7577318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7577319u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7577320u),p=r4-4;ST(u32,4,p,x,7577320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7577323u);r4=p;}
{u32 t=7576781u,p=r4-4;ST(u32,4,p,7577329u,7577324u);r4=p;pc=t;goto out;}
L739ef1:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739f15;
L739ef9:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739f00;
L739efd:steps+=1;
ST(u16,2,(0u+r6),((r3>>0)&65535u),7577341u);
L739f00:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577349u,7577344u);r4=p;pc=t;goto out;}
L739f05:steps+=3;
{u32 x=LD(u8,1,(4294967288u+r5),7577349u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r0),7577352u);
if(zf)goto L739f73;
L739f0c:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7577356u);
{u32 x=LD(u32,4,(112u+r1),7577359u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7577359u);}
goto L739f73;
L739f15:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739f5e;
L739f1a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r5),7577370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L739f59;
L739f1f:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7577375u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739f4f;
L739f25:steps+=2;
ST(u16,2,(0u+r6),((r3>>0)&65535u),7577381u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577389u,7577384u);r4=p;pc=t;goto out;}
L739f2d:steps+=9;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7577389u);r4=p;}
{u32 x=LD(u32,4,r4,7577391u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577393u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577394u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577395u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577396u);r4=p;}
ST(u32,4,(0u+r0),r6,7577397u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7577404u,7577399u);r4=p;pc=t;goto out;}
L739f3c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7577407u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739f4b;
L739f44:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7577412u);
{u32 x=LD(u32,4,(112u+r0),7577415u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7577415u);}
L739f4b:steps+=2;
r0=r6;
goto L739f73;
L739f4f:steps+=2;
r0=LD(u32,4,(16u+r5),7577423u);
ST(u32,4,(4294967292u+r5),80u,7577426u);
L739f59:steps+=1;
ST(u16,2,(4294967294u+r6+(r0<<1)),((r3>>0)&65535u),7577433u);
L739f5e:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739f64;
L739f62:steps+=1;
ST(u32,4,(0u+r7),r0,7577442u);
L739f64:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7577444u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739f70;
L739f69:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7577449u);
{u32 x=LD(u32,4,(112u+r0),7577452u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7577452u);}
L739f70:steps+=1;
r0=LD(u32,4,(4294967292u+r5),7577456u);
L739f73:steps+=1;
{u32 x=LD(u32,4,r4,7577459u);r4+=4;r7=x;}
L739f74:steps+=4;
{u32 x=LD(u32,4,r4,7577460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7577461u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7577462u);r4+=4;
{pc=LD(u32,4,r4,7577463u);r4+=4;goto out;}
L739f78:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7577464u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7577467u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7577469u),p=r4-4;ST(u32,4,p,x,7577469u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7577472u),p=r4-4;ST(u32,4,p,x,7577472u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7577475u),p=r4-4;ST(u32,4,p,x,7577475u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7577478u),p=r4-4;ST(u32,4,p,x,7577478u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7577481u),p=r4-4;ST(u32,4,p,x,7577481u);r4=p;}
{u32 t=7577218u,p=r4-4;ST(u32,4,p,7577489u,7577484u);r4=p;pc=t;goto out;}
L739f91:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7577492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7577493u);r4+=4;goto out;}
L739f96:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7577494u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7577496u),p=r4-4;ST(u32,4,p,x,7577496u);r4=p;}
{u32 t=LD(u32,4,(7963200u),7577500u),p=r4-4;ST(u32,4,p,7577506u,7577500u);r4=p;pc=t;goto out;}
L739fa2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739fae;
L739fa6:steps+=1;
{u32 t=LD(u32,4,(7962840u),7577510u),p=r4-4;ST(u32,4,p,7577516u,7577510u);r4=p;pc=t;goto out;}
L739fac:steps+=1;
goto L739fb0;
L739fae:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L739fb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L739fbf;
L739fb4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7577524u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7577530u,7577525u);r4=p;pc=t;goto out;}
L739fba:steps+=3;
{u32 x=LD(u32,4,r4,7577530u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7577534u);r4+=4;goto out;}
L739fbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7577537u);r4+=4;goto out;}
L739fc2:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7577538u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577544u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),7577547u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L739ff0;
L739fd0:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577557u,7577552u);r4=p;pc=t;goto out;}
L739fd5:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577557u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577559u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577561u);r4=p;}
ST(u32,4,(0u+r0),22u,7577562u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7577573u,7577568u);r4=p;pc=t;goto out;}
L739fe5:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73a091;
L739ff0:steps+=5;
r0=LD(u32,4,(12u+r5),7577584u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7577589u);r4=p;}
r6=LD(u32,4,(8u+r5),7577590u);
if(zf)goto L73a01c;
L739ffb:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a01c;
L739fff:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577604u,7577599u);r4=p;pc=t;goto out;}
L73a004:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577608u);r4=p;}
ST(u32,4,(0u+r0),22u,7577609u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7577620u,7577615u);r4=p;pc=t;goto out;}
L73a014:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73a090;
L73a01c:steps+=5;
{u32 x=r0,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),66u,7577633u);
ST(u32,4,(4294967272u+r5),r6,7577640u);
ST(u32,4,(4294967264u+r5),r6,7577643u);
if((cf|zf))goto L73a039;
L73a030:steps+=2;
ST(u32,4,(4294967268u+r5),2147483647u,7577648u);
goto L73a03e;
L73a039:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,7577659u);
L73a03e:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7577662u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7577663u),p=r4-4;ST(u32,4,p,x,7577663u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(20u+r5),7577669u),p=r4-4;ST(u32,4,p,x,7577669u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7577672u),p=r4-4;ST(u32,4,p,x,7577672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7577675u);r4=p;}
{u32 t=7671561u,p=r4-4;ST(u32,4,p,7577681u,7577676u);r4=p;pc=t;goto out;}
L73a051:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L73a08f;
L73a05a:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7577690u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7577690u);}
if(sf)goto L73a069;
L73a05f:steps+=4;
r0=LD(u32,4,(4294967264u+r5),7577695u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7577698u);
{u32 x=LD(u32,4,(4294967264u+r5),7577700u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7577700u);}
goto L73a075;
L73a069:steps+=4;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7577708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577709u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7577715u,7577710u);r4=p;pc=t;goto out;}
L73a073:steps+=2;
{u32 x=LD(u32,4,r4,7577715u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7577716u);r4+=4;r1=x;}
L73a075:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7577717u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7577717u);}
if(sf)goto L73a081;
L73a07a:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7577722u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7577725u);
goto L73a08d;
L73a081:steps+=4;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7577732u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577733u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7577739u,7577734u);r4=p;pc=t;goto out;}
L73a08b:steps+=2;
{u32 x=LD(u32,4,r4,7577739u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7577740u);r4+=4;r1=x;}
L73a08d:steps+=1;
r0=r7;
L73a08f:steps+=1;
{u32 x=LD(u32,4,r4,7577743u);r4+=4;r7=x;}
L73a090:steps+=1;
{u32 x=LD(u32,4,r4,7577744u);r4+=4;r6=x;}
L73a091:steps+=3;
{u32 x=LD(u32,4,r4,7577745u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7577746u);r4+=4;
{pc=LD(u32,4,r4,7577747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73a094(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7577748u:goto L73a094;
case 7577771u:goto L73a0ab;
case 7577775u:goto L73a0af;
case 7577789u:goto L73a0bd;
case 7577794u:goto L73a0c2;
case 7577810u:goto L73a0d2;
case 7577821u:goto L73a0dd;
case 7577832u:goto L73a0e8;
case 7577836u:goto L73a0ec;
case 7577841u:goto L73a0f1;
case 7577857u:goto L73a101;
case 7577865u:goto L73a109;
case 7577877u:goto L73a115;
case 7577880u:goto L73a118;
case 7577912u:goto L73a138;
case 7577921u:goto L73a141;
case 7577926u:goto L73a146;
case 7577933u:goto L73a14d;
case 7577943u:goto L73a157;
case 7577945u:goto L73a159;
case 7577947u:goto L73a15b;
case 7577948u:goto L73a15c;
case 7577949u:goto L73a15d;
case 7577952u:goto L73a160;
case 7577975u:goto L73a177;
case 7577984u:goto L73a180;
case 7578019u:goto L73a1a3;
case 7578023u:goto L73a1a7;
case 7578025u:goto L73a1a9;
case 7578029u:goto L73a1ad;
case 7578046u:goto L73a1be;
case 7578074u:goto L73a1da;
case 7578081u:goto L73a1e1;
case 7578083u:goto L73a1e3;
case 7578094u:goto L73a1ee;
case 7578293u:goto L73a2b5;
case 7578304u:goto L73a2c0;
case 7578644u:goto L73a414;
case 7578654u:goto L73a41e;
case 7578659u:goto L73a423;
case 7578686u:goto L73a43e;
case 7578690u:goto L73a442;
case 7578695u:goto L73a447;
case 7578699u:goto L73a44b;
case 7578712u:goto L73a458;
case 7578720u:goto L73a460;
case 7578725u:goto L73a465;
case 7578730u:goto L73a46a;
case 7578741u:goto L73a475;
case 7578757u:goto L73a485;
case 7578767u:goto L73a48f;
case 7578772u:goto L73a494;
case 7578774u:goto L73a496;
case 7578777u:goto L73a499;
case 7578785u:goto L73a4a1;
case 7578792u:goto L73a4a8;
case 7578797u:goto L73a4ad;
case 7578813u:goto L73a4bd;
case 7578823u:goto L73a4c7;
case 7578830u:goto L73a4ce;
case 7578833u:goto L73a4d1;
case 7578837u:goto L73a4d5;
case 7578855u:goto L73a4e7;
case 7578862u:goto L73a4ee;
case 7578883u:goto L73a503;
case 7578887u:goto L73a507;
case 7578891u:goto L73a50b;
case 7578896u:goto L73a510;
case 7578901u:goto L73a515;
case 7578911u:goto L73a51f;
case 7578916u:goto L73a524;
case 7578919u:goto L73a527;
case 7578929u:goto L73a531;
case 7578937u:goto L73a539;
case 7578942u:goto L73a53e;
case 7578953u:goto L73a549;
case 7578961u:goto L73a551;
case 7578975u:goto L73a55f;
case 7578979u:goto L73a563;
case 7578984u:goto L73a568;
case 7578988u:goto L73a56c;
case 7578994u:goto L73a572;
case 7579000u:goto L73a578;
case 7579001u:goto L73a579;
case 7579003u:goto L73a57b;
case 7579004u:goto L73a57c;
case 7579005u:goto L73a57d;
case 7579008u:goto L73a580;
case 7579020u:goto L73a58c;
case 7579027u:goto L73a593;
case 7579045u:goto L73a5a5;
case 7579063u:goto L73a5b7;
case 7579071u:goto L73a5bf;
case 7579072u:goto L73a5c0;
case 7579079u:goto L73a5c7;
default:goto out_flags;}
L73a094:steps+=6;
{u32 x=LD(u32,4,(16u+r4),7577748u),p=r4-4;ST(u32,4,p,x,7577748u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7577752u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7577754u),p=r4-4;ST(u32,4,p,x,7577754u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7577758u),p=r4-4;ST(u32,4,p,x,7577758u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7577762u),p=r4-4;ST(u32,4,p,x,7577762u);r4=p;}
{u32 t=7577538u,p=r4-4;ST(u32,4,p,7577771u,7577766u);r4=p;pc=t;goto out;}
L73a0ab:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7577774u);r4+=4;goto out;}
L73a0af:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7577775u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577781u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),7577784u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a0dd;
L73a0bd:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577794u,7577789u);r4=p;pc=t;goto out;}
L73a0c2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577794u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577798u);r4=p;}
ST(u32,4,(0u+r0),22u,7577799u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7577810u,7577805u);r4=p;pc=t;goto out;}
L73a0d2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73a15d;
L73a0dd:steps+=5;
r1=LD(u32,4,(12u+r5),7577821u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7577826u);r4=p;}
r6=LD(u32,4,(8u+r5),7577827u);
if(zf)goto L73a109;
L73a0e8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a109;
L73a0ec:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7577841u,7577836u);r4=p;pc=t;goto out;}
L73a0f1:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577844u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577845u);r4=p;}
ST(u32,4,(0u+r0),22u,7577846u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7577857u,7577852u);r4=p;pc=t;goto out;}
L73a101:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73a15c;
L73a109:steps+=4;
r0=2147483647u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,7577872u);
if(!(cf|zf))goto L73a118;
L73a115:steps+=1;
ST(u32,4,(4294967268u+r5),r1,7577877u);
L73a118:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7577880u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7577881u),p=r4-4;ST(u32,4,p,x,7577881u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(20u+r5),7577887u),p=r4-4;ST(u32,4,p,x,7577887u);r4=p;}
ST(u32,4,(4294967276u+r5),66u,7577890u);
{u32 x=LD(u32,4,(16u+r5),7577897u),p=r4-4;ST(u32,4,p,x,7577897u);r4=p;}
ST(u32,4,(4294967272u+r5),r6,7577900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7577903u);r4=p;}
ST(u32,4,(4294967264u+r5),r6,7577904u);
{u32 t=7635382u,p=r4-4;ST(u32,4,p,7577912u,7577907u);r4=p;pc=t;goto out;}
L73a138:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L73a15b;
L73a141:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7577921u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7577921u);}
if(sf)goto L73a14d;
L73a146:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7577926u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7577929u);
goto L73a159;
L73a14d:steps+=4;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7577936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7577937u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7577943u,7577938u);r4=p;pc=t;goto out;}
L73a157:steps+=2;
{u32 x=LD(u32,4,r4,7577943u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7577944u);r4+=4;r1=x;}
L73a159:steps+=1;
r0=r7;
L73a15b:steps+=1;
{u32 x=LD(u32,4,r4,7577947u);r4+=4;r7=x;}
L73a15c:steps+=1;
{u32 x=LD(u32,4,r4,7577948u);r4+=4;r6=x;}
L73a15d:steps+=3;
{u32 x=LD(u32,4,r4,7577949u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7577950u);r4+=4;
{pc=LD(u32,4,r4,7577951u);r4+=4;goto out;}
L73a160:steps+=6;
{u32 x=LD(u32,4,(16u+r4),7577952u),p=r4-4;ST(u32,4,p,x,7577952u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7577956u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7577958u),p=r4-4;ST(u32,4,p,x,7577958u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7577962u),p=r4-4;ST(u32,4,p,x,7577962u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7577966u),p=r4-4;ST(u32,4,p,x,7577966u);r4=p;}
{u32 t=7577775u,p=r4-4;ST(u32,4,p,7577975u,7577970u);r4=p;pc=t;goto out;}
L73a177:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7577978u);r4+=4;goto out;}
L73a180:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7577984u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7577987u);r4=p;}
r7=LD(u32,4,(8u+r5),7577988u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7577996u;if(X->exec(X->cpu,103,21474836480ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7577996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),7578006u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7578009u;if(X->exec(X->cpu,47,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7578009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7578010u;if(X->exec(X->cpu,103,21474836480ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7578010u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),7578015u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a1a7;
L73a1a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73a1a9;
L73a1a7:steps+=1;
r0=r7;
L73a1a9:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7578025u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7578025u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7578026u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7578027u);r4+=4;
{pc=LD(u32,4,r4,7578028u);r4+=4;goto out;}
L73a1ad:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7578029u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7578035u),p=r4-4;ST(u32,4,p,x,7578035u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7578046u,7578041u);r4=p;pc=t;goto out;}
L73a1be:steps+=7;
r0=LD(u8,1,(8u+r5),7578046u);
r1=LD(u32,4,(4294967280u+r5),7578050u);
r1=LD(u32,4,(200u+r1),7578053u);
r0=LD(u16,2,(0u+r1+(r0<<1)),7578059u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7578068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a1e1;
L73a1da:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7578074u);
{u32 x=LD(u32,4,(112u+r1),7578077u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7578077u);}
L73a1e1:steps+=2;
r4=r5;r5=LD(u32,4,r4,7578081u);r4+=4;
{pc=LD(u32,4,r4,7578082u);r4+=4;goto out;}
L73a1e3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7578083u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7578085u),p=r4-4;ST(u32,4,p,x,7578085u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7578094u,7578089u);r4=p;pc=t;goto out;}
L73a1ee:steps+=3;
{u32 x=LD(u32,4,r4,7578094u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7578095u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7578096u);r4+=4;goto out;}
L73a2b5:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7578293u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7578295u),p=r4-4;ST(u32,4,p,x,7578295u);r4=p;}
{u32 t=7671293u,p=r4-4;ST(u32,4,p,7578304u,7578299u);r4=p;pc=t;goto out;}
L73a2c0:steps+=3;
{u32 x=LD(u32,4,r4,7578304u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7578305u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7578306u);r4+=4;goto out;}
L73a414:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7578644u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),7578647u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a423;
L73a41e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7578657u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7578658u);r4+=4;goto out;}
L73a423:steps+=8;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r5),((r0>>0)&255u),7578661u);
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7578667u);r4=p;}
ST(u8,1,(9u+r5),58u,7578668u);
ST(u8,1,(10u+r5),92u,7578672u);
ST(u8,1,(11u+r5),0u,7578676u);
{u32 t=LD(u32,4,(7963204u),7578680u),p=r4-4;ST(u32,4,p,7578686u,7578680u);r4=p;pc=t;goto out;}
L73a43e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a447;
L73a442:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7578654u;goto out_flags;}goto L73a41e;}
L73a447:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7578697u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7578698u);r4+=4;goto out;}
L73a44b:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7578699u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7578702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7578703u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578704u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),7578707u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a48f;
L73a458:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7578712u),p=r4-4;ST(u32,4,p,x,7578712u);r4=p;}
{u32 t=7578644u,p=r4-4;ST(u32,4,p,7578720u,7578715u);r4=p;pc=t;goto out;}
L73a460:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7578722u);r4+=4;r1=x;}
if(!zf)goto L73a496;
L73a465:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7578730u,7578725u);r4=p;pc=t;goto out;}
L73a46a:steps+=2;
ST(u32,4,(0u+r0),15u,7578730u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7578741u,7578736u);r4=p;pc=t;goto out;}
L73a475:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578742u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578745u);r4=p;}
ST(u32,4,(0u+r0),13u,7578746u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7578757u,7578752u);r4=p;pc=t;goto out;}
L73a485:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73a57d;
L73a48f:steps+=1;
{u32 t=7673885u,p=r4-4;ST(u32,4,p,7578772u,7578767u);r4=p;pc=t;goto out;}
L73a494:steps+=1;
goto L73a499;
L73a496:steps+=1;
r0=LD(u32,4,(8u+r5),7578774u);
L73a499:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7578777u);r4=p;}
r7=LD(u32,4,(12u+r5),7578778u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a4ce;
L73a4a1:steps+=3;
r1=LD(u32,4,(16u+r5),7578785u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73a4c7;
L73a4a8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7578797u,7578792u);r4=p;pc=t;goto out;}
L73a4ad:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578800u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7578801u);r4=p;}
ST(u32,4,(0u+r0),22u,7578802u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7578813u,7578808u);r4=p;pc=t;goto out;}
L73a4bd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73a57c;
L73a4c7:steps+=3;
ST(u32,4,(8u+r5),r1,7578823u);
ST(u8,1,(0u+r7),((r3>>0)&255u),7578826u);
goto L73a4d1;
L73a4ce:steps+=1;
ST(u32,4,(8u+r5),r3,7578830u);
L73a4d1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a4e7;
L73a4d5:steps+=6;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),7578839u);
ST(u8,1,(4294967293u+r5),58u,7578842u);
ST(u8,1,(4294967294u+r5),46u,7578846u);
ST(u8,1,(4294967295u+r5),((r3>>0)&255u),7578850u);
goto L73a4ee;
L73a4e7:steps+=2;
ST(u8,1,(4294967292u+r5),46u,7578855u);
ST(u8,1,(4294967293u+r5),((r3>>0)&255u),7578859u);
L73a4ee:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7578862u);r4=p;}
r6=LD(u32,4,(7963208u),7578863u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7578872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7578873u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7578874u),p=r4-4;ST(u32,4,p,x,7578874u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7578880u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7578883u,7578881u);r4=p;pc=t;goto out;}
L73a503:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a56c;
L73a507:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a51f;
L73a50b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r5),7578891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73a568;
L73a510:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7578901u,7578896u);r4=p;pc=t;goto out;}
L73a515:steps+=3;
ST(u32,4,(0u+r0),34u,7578901u);
ST(u8,1,(0u+r7),((r3>>0)&255u),7578907u);
goto L73a579;
L73a51f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r5),7578911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73a527;
L73a524:steps+=1;
ST(u32,4,(16u+r5),r0,7578916u);
L73a527:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7578919u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7578921u),p=r4-4;ST(u32,4,p,x,7578921u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,7578929u,7578924u);r4=p;pc=t;goto out;}
L73a531:steps+=5;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7578933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7578934u);r4+=4;r1=x;}
if(!zf)goto L73a551;
L73a539:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7578942u,7578937u);r4=p;pc=t;goto out;}
L73a53e:steps+=2;
ST(u32,4,(0u+r0),12u,7578942u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7578953u,7578948u);r4=p;pc=t;goto out;}
L73a549:steps+=2;
ST(u32,4,(0u+r0),8u,7578953u);
goto L73a579;
L73a551:steps+=7;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7578964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7578965u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7578966u),p=r4-4;ST(u32,4,p,x,7578966u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7578972u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7578975u,7578973u);r4=p;pc=t;goto out;}
L73a55f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a56c;
L73a563:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r5),7578979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73a56c;
L73a568:steps+=2;
r0=r7;
goto L73a57b;
L73a56c:steps+=1;
{u32 t=LD(u32,4,(7962840u),7578988u),p=r4-4;ST(u32,4,p,7578994u,7578988u);r4=p;pc=t;goto out;}
L73a572:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7578994u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7579000u,7578995u);r4=p;pc=t;goto out;}
L73a578:steps+=1;
{u32 x=LD(u32,4,r4,7579000u);r4+=4;r1=x;}
L73a579:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73a57b:steps+=1;
{u32 x=LD(u32,4,r4,7579003u);r4+=4;r6=x;}
L73a57c:steps+=1;
{u32 x=LD(u32,4,r4,7579004u);r4+=4;r7=x;}
L73a57d:steps+=3;
{u32 x=LD(u32,4,r4,7579005u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7579006u);r4+=4;
{pc=LD(u32,4,r4,7579007u);r4+=4;goto out;}
L73a580:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7579008u);r4=p;}
{u32 x=8295968u,p=r4-4;ST(u32,4,p,x,7579010u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7579020u,7579015u);r4=p;pc=t;goto out;}
L73a58c:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7579020u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7579027u,7579022u);r4=p;pc=t;goto out;}
L73a593:steps+=6;
{u32 x=LD(u32,4,r4,7579027u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7579028u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7579028u);}
{u32 x=LD(u32,4,(12u+r5),7579032u),p=r4-4;ST(u32,4,p,x,7579032u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7579035u),p=r4-4;ST(u32,4,p,x,7579035u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7579038u);r4=p;}
{u32 t=7578699u,p=r4-4;ST(u32,4,p,7579045u,7579040u);r4=p;pc=t;goto out;}
L73a5a5:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7579048u);
ST(u32,4,(4294967292u+r5),4294967294u,7579051u);
{u32 t=7579072u,p=r4-4;ST(u32,4,p,7579063u,7579058u);r4=p;pc=t;goto out;}
L73a5b7:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7579063u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7579071u,7579066u);r4=p;pc=t;goto out;}
L73a5bf:steps+=1;
{pc=LD(u32,4,r4,7579071u);r4+=4;goto out;}
L73a5c0:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7579072u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7579079u,7579074u);r4=p;pc=t;goto out;}
L73a5c7:steps+=2;
{u32 x=LD(u32,4,r4,7579079u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7579080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73a5c9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7579081u:goto L73a5c9;
case 7579093u:goto L73a5d5;
case 7579100u:goto L73a5dc;
case 7579119u:goto L73a5ef;
case 7579137u:goto L73a601;
case 7579145u:goto L73a609;
case 7579146u:goto L73a60a;
case 7579153u:goto L73a611;
case 7579202u:goto L73a642;
case 7579245u:goto L73a66d;
case 7579250u:goto L73a672;
case 7579257u:goto L73a679;
case 7579261u:goto L73a67d;
case 7579266u:goto L73a682;
case 7579282u:goto L73a692;
case 7579290u:goto L73a69a;
case 7579299u:goto L73a6a3;
case 7579310u:goto L73a6ae;
case 7579318u:goto L73a6b6;
case 7579326u:goto L73a6be;
case 7579331u:goto L73a6c3;
case 7579342u:goto L73a6ce;
case 7579363u:goto L73a6e3;
case 7579372u:goto L73a6ec;
case 7579377u:goto L73a6f1;
case 7579384u:goto L73a6f8;
case 7579392u:goto L73a700;
case 7579401u:goto L73a709;
case 7579413u:goto L73a715;
case 7579422u:goto L73a71e;
case 7579429u:goto L73a725;
case 7579431u:goto L73a727;
case 7579436u:goto L73a72c;
case 7579441u:goto L73a731;
case 7579445u:goto L73a735;
case 7579450u:goto L73a73a;
case 7579458u:goto L73a742;
case 7579483u:goto L73a75b;
case 7579487u:goto L73a75f;
case 7579492u:goto L73a764;
case 7579501u:goto L73a76d;
case 7579506u:goto L73a772;
case 7579530u:goto L73a78a;
case 7579536u:goto L73a790;
case 7579541u:goto L73a795;
case 7579549u:goto L73a79d;
case 7579554u:goto L73a7a2;
case 7579560u:goto L73a7a8;
case 7579569u:goto L73a7b1;
case 7579574u:goto L73a7b6;
case 7579585u:goto L73a7c1;
case 7579592u:goto L73a7c8;
case 7579595u:goto L73a7cb;
case 7579608u:goto L73a7d8;
case 7579610u:goto L73a7da;
case 7579640u:goto L73a7f8;
case 7579647u:goto L73a7ff;
case 7579652u:goto L73a804;
case 7579656u:goto L73a808;
case 7579661u:goto L73a80d;
case 7579669u:goto L73a815;
case 7579675u:goto L73a81b;
case 7579689u:goto L73a829;
case 7579696u:goto L73a830;
case 7579700u:goto L73a834;
case 7579705u:goto L73a839;
case 7579710u:goto L73a83e;
case 7579717u:goto L73a845;
case 7579721u:goto L73a849;
case 7579729u:goto L73a851;
case 7579735u:goto L73a857;
case 7579741u:goto L73a85d;
case 7579761u:goto L73a871;
case 7579769u:goto L73a879;
case 7579778u:goto L73a882;
case 7579789u:goto L73a88d;
case 7579808u:goto L73a8a0;
case 7579812u:goto L73a8a4;
case 7579834u:goto L73a8ba;
case 7579838u:goto L73a8be;
case 7579842u:goto L73a8c2;
case 7579844u:goto L73a8c4;
case 7579851u:goto L73a8cb;
case 7579853u:goto L73a8cd;
case 7579860u:goto L73a8d4;
case 7579862u:goto L73a8d6;
case 7579875u:goto L73a8e3;
case 7579883u:goto L73a8eb;
case 7579887u:goto L73a8ef;
case 7579889u:goto L73a8f1;
case 7579894u:goto L73a8f6;
case 7579898u:goto L73a8fa;
case 7579902u:goto L73a8fe;
case 7579907u:goto L73a903;
case 7579909u:goto L73a905;
case 7579922u:goto L73a912;
case 7579929u:goto L73a919;
case 7579934u:goto L73a91e;
case 7579938u:goto L73a922;
case 7579944u:goto L73a928;
case 7579950u:goto L73a92e;
case 7579955u:goto L73a933;
case 7579959u:goto L73a937;
case 7579968u:goto L73a940;
case 7579972u:goto L73a944;
case 7579979u:goto L73a94b;
case 7579981u:goto L73a94d;
case 7579984u:goto L73a950;
case 7579989u:goto L73a955;
case 7580014u:goto L73a96e;
case 7580019u:goto L73a973;
case 7580040u:goto L73a988;
case 7580052u:goto L73a994;
case 7580064u:goto L73a9a0;
case 7580076u:goto L73a9ac;
case 7580079u:goto L73a9af;
case 7580084u:goto L73a9b4;
case 7580092u:goto L73a9bc;
case 7580106u:goto L73a9ca;
case 7580117u:goto L73a9d5;
case 7580133u:goto L73a9e5;
case 7580163u:goto L73aa03;
case 7580174u:goto L73aa0e;
case 7580178u:goto L73aa12;
case 7580183u:goto L73aa17;
case 7580190u:goto L73aa1e;
case 7580191u:goto L73aa1f;
default:goto out_flags;}
L73a5c9:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7579081u);r4=p;}
{u32 x=8296000u,p=r4-4;ST(u32,4,p,x,7579083u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7579093u,7579088u);r4=p;pc=t;goto out;}
L73a5d5:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7579093u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7579100u,7579095u);r4=p;pc=t;goto out;}
L73a5dc:steps+=6;
{u32 x=LD(u32,4,r4,7579100u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7579101u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7579101u);}
{u32 x=LD(u32,4,(16u+r5),7579105u),p=r4-4;ST(u32,4,p,x,7579105u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7579108u),p=r4-4;ST(u32,4,p,x,7579108u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7579111u),p=r4-4;ST(u32,4,p,x,7579111u);r4=p;}
{u32 t=7578699u,p=r4-4;ST(u32,4,p,7579119u,7579114u);r4=p;pc=t;goto out;}
L73a5ef:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7579122u);
ST(u32,4,(4294967292u+r5),4294967294u,7579125u);
{u32 t=7579146u,p=r4-4;ST(u32,4,p,7579137u,7579132u);r4=p;pc=t;goto out;}
L73a601:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7579137u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7579145u,7579140u);r4=p;pc=t;goto out;}
L73a609:steps+=1;
{pc=LD(u32,4,r4,7579145u);r4+=4;goto out;}
L73a60a:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7579146u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7579153u,7579148u);r4=p;pc=t;goto out;}
L73a611:steps+=2;
{u32 x=LD(u32,4,r4,7579153u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7579154u);r4+=4;goto out;}
L73a642:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7579202u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7579208u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7579215u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7579219u);r4=p;}
r6=LD(u32,4,(8u+r5),7579220u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7579227u);r4=p;}
r7=LD(u32,4,(12u+r5),7579228u);
ST(u32,4,(4294967256u+r5),r6,7579231u);
ST(u32,4,(4294967252u+r5),r7,7579234u);
ST(u32,4,(4294967260u+r5),r3,7579237u);
ST(u32,4,(4294967280u+r5),r3,7579240u);
if(zf)goto L73a679;
L73a66d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7579245u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a679;
L73a672:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73a7cb;
L73a679:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a69a;
L73a67d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7579266u,7579261u);r4=p;pc=t;goto out;}
L73a682:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579270u);r4=p;}
ST(u32,4,(0u+r0),22u,7579271u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7579282u,7579277u);r4=p;pc=t;goto out;}
L73a692:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73a7c8;
L73a69a:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7579290u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7579261u;goto out_flags;}goto L73a67d;}
L73a6a3:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7579299u),p=r4-4;ST(u32,4,p,x,7579299u);r4=p;}
r1=(4294967264u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7579310u,7579305u);r4=p;pc=t;goto out;}
L73a6ae:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a849;
L73a6b6:steps+=3;
r6=LD(u32,4,(4294967264u+r5),7579318u);
{u32 x=LD(u32,4,(20u+r6),7579321u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a715;
L73a6be:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7579326u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73a6ec;
L73a6c3:steps+=2;
{u32 x=LD(u16,2,(0u+r7),7579331u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73a7b1;
L73a6ce:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7579342u)))<<0)&255u);
r2=LD(u32,4,(4294967256u+r5),7579344u);
r0=LD(u32,4,(4294967260u+r5),7579347u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),7579350u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r7),7579353u)))<<0)&65535u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a700;
L73a6e3:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),7579364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r0,7579367u);
if(cf){if(steps>=X->end){pc=7579331u;goto out_flags;}goto L73a6c3;}
L73a6ec:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7579372u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a6f8;
L73a6f1:steps+=2;
r0=LD(u32,4,(4294967272u+r5),7579377u);
{u32 x=LD(u32,4,(112u+r0),7579380u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7579380u);}
L73a6f8:steps+=2;
r0=LD(u32,4,(4294967260u+r5),7579384u);
goto L73a7cb;
L73a700:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7579392u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a7cb;
L73a709:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7579401u);
{u32 x=LD(u32,4,(112u+r1),7579404u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7579404u);}
goto L73a7cb;
L73a715:steps+=2;
{u32 x=LD(u32,4,(172u+r6),7579413u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a772;
L73a71e:steps+=3;
r1=LD(u32,4,(16u+r5),7579422u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73a742;
L73a725:steps+=1;
r0=r7;
L73a727:steps+=2;
{u32 x=LD(u16,2,(0u+r0),7579431u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a731;
L73a72c:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7579431u;goto out_flags;}goto L73a727;}
L73a731:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a742;
L73a735:steps+=2;
{u32 x=LD(u16,2,(0u+r0),7579445u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a742;
L73a73a:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,7579455u);
L73a742:steps+=10;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7579461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579462u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7579463u),p=r4-4;ST(u32,4,p,x,7579463u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),7579466u),p=r4-4;ST(u32,4,p,x,7579466u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7579469u),p=r4-4;ST(u32,4,p,x,7579469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7579472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579473u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7579474u),p=r4-4;ST(u32,4,p,x,7579474u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7579477u),p=r4-4;ST(u32,4,p,7579483u,7579477u);r4=p;pc=t;goto out;}
L73a75b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a7b1;
L73a75f:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7579487u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a7b1;
L73a764:steps+=3;
r1=LD(u32,4,(4294967256u+r5),7579492u);
{u32 x=LD(u8,1,(4294967295u+r1+(r0<<0)),7579495u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7579392u;goto out_flags;}goto L73a700;}
L73a76d:steps+=1;
goto L73a882;
L73a772:steps+=10;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7579509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579510u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7579511u),p=r4-4;ST(u32,4,p,x,7579511u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),7579514u),p=r4-4;ST(u32,4,p,x,7579514u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7579517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7579519u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579520u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7579521u),p=r4-4;ST(u32,4,p,x,7579521u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7579524u),p=r4-4;ST(u32,4,p,7579530u,7579524u);r4=p;pc=t;goto out;}
L73a78a:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a79d;
L73a790:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7579536u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a7b1;
L73a795:steps+=2;
r0=(4294967295u+r7);
{if(steps>=X->end){pc=7579392u;goto out_flags;}goto L73a700;}
L73a79d:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7579549u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a7b1;
L73a7a2:steps+=1;
{u32 t=LD(u32,4,(7962840u),7579554u),p=r4-4;ST(u32,4,p,7579560u,7579554u);r4=p;pc=t;goto out;}
L73a7a8:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a834;
L73a7b1:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7579574u,7579569u);r4=p;pc=t;goto out;}
L73a7b6:steps+=3;
{u32 x=LD(u8,1,(4294967276u+r5),7579574u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),42u,7579577u);
if(zf)goto L73a7c8;
L73a7c1:steps+=2;
r0=LD(u32,4,(4294967272u+r5),7579585u);
{u32 x=LD(u32,4,(112u+r0),7579588u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7579588u);}
L73a7c8:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73a7cb:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7579595u);
{u32 x=LD(u32,4,r4,7579598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7579599u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7579602u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7579608u,7579603u);r4=p;pc=t;goto out;}
L73a7d8:steps+=2;
r4=r5;r5=LD(u32,4,r4,7579608u);r4+=4;
{pc=LD(u32,4,r4,7579609u);r4+=4;goto out;}
L73a7da:steps+=11;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7579613u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579614u);r4=p;}
{u32 x=LD(u32,4,(172u+r6),7579615u),p=r4-4;ST(u32,4,p,x,7579615u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7579624u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7579625u);r4=p;}
{u32 x=LD(u32,4,(4294967252u+r5),7579627u),p=r4-4;ST(u32,4,p,x,7579627u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579630u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),7579631u),p=r4-4;ST(u32,4,p,x,7579631u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7579634u),p=r4-4;ST(u32,4,p,7579640u,7579634u);r4=p;pc=t;goto out;}
L73a7f8:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r0,7579642u);
if(zf){if(steps>=X->end){pc=7579569u;goto out_flags;}goto L73a7b1;}
L73a7ff:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7579647u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7579569u;goto out_flags;}goto L73a7b1;}
L73a804:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7579569u;goto out_flags;}goto L73a7b1;}
L73a808:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7579569u;goto out_flags;}goto L73a7b1;}
L73a80d:steps+=3;
r1=(0u+r0+(r7<<0));
{u32 x=r1,y=(LD(u32,4,(16u+r5),7579664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73a839;
L73a815:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73a830;
L73a81b:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967284u+r5+(r2<<0)),7579675u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),7579681u);
ST(u8,1,(0u+r0+(r7<<0)),((r1>>0)&255u),7579684u);
if(zf)goto L73a839;
L73a829:steps+=4;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(LD(u32,4,(4294967260u+r5),7579691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7579675u;goto out_flags;}goto L73a81b;}
L73a830:steps+=1;
{u32 x=LD(u32,4,(4294967252u+r5),7579696u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,7579696u);}
L73a834:steps+=2;
{u32 x=r7,y=(LD(u32,4,(16u+r5),7579700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7579610u;goto out_flags;}goto L73a7da;}
L73a839:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7579705u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a845;
L73a83e:steps+=2;
r0=LD(u32,4,(4294967272u+r5),7579710u);
{u32 x=LD(u32,4,(112u+r0),7579713u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7579713u);}
L73a845:steps+=2;
r0=r7;
{if(steps>=X->end){pc=7579595u;goto out_flags;}goto L73a7cb;}
L73a849:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7579721u);
{u32 x=LD(u32,4,(20u+r0),7579724u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a85d;
L73a851:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7579729u);r4=p;}
{u32 t=7625386u,p=r4-4;ST(u32,4,p,7579735u,7579730u);r4=p;pc=t;goto out;}
L73a857:steps+=2;
{u32 x=LD(u32,4,r4,7579735u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7579392u;goto out_flags;}goto L73a700;}
L73a85d:steps+=10;
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7579744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579745u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579746u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579747u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7579748u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7579750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579751u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7579752u),p=r4-4;ST(u32,4,p,x,7579752u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7579755u),p=r4-4;ST(u32,4,p,7579761u,7579755u);r4=p;pc=t;goto out;}
L73a871:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7579569u;goto out_flags;}goto L73a7b1;}
L73a879:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7579769u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7579569u;goto out_flags;}goto L73a7b1;}
L73a882:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7579392u;goto out_flags;}goto L73a700;}
L73a88d:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7579789u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7579791u),p=r4-4;ST(u32,4,p,x,7579791u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7579795u),p=r4-4;ST(u32,4,p,x,7579795u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7579799u),p=r4-4;ST(u32,4,p,x,7579799u);r4=p;}
{u32 t=7579202u,p=r4-4;ST(u32,4,p,7579808u,7579803u);r4=p;pc=t;goto out;}
L73a8a0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7579811u);r4+=4;goto out;}
L73a8a4:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7579812u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7579815u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7579817u);r4=p;}
r6=LD(u32,4,(12u+r5),7579818u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7579825u);r4=p;}
r7=LD(u32,4,(16u+r5),7579826u);
ST(u32,4,(4294967292u+r5),r3,7579829u);
if(zf)goto L73a8fa;
L73a8ba:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73a8fe;
L73a8be:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a8c4;
L73a8c2:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),7579842u);
L73a8c4:steps+=3;
r0=LD(u32,4,(8u+r5),7579844u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a8cd;
L73a8cb:steps+=1;
ST(u32,4,(0u+r0),r3,7579851u);
L73a8cd:steps+=3;
r0=LD(u32,4,(24u+r5),7579853u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73a8d6;
L73a8d4:steps+=1;
r0=r7;
L73a8d6:steps+=5;
{u32 x=LD(u32,4,(28u+r5),7579862u),p=r4-4;ST(u32,4,p,x,7579862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7579865u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7579866u),p=r4-4;ST(u32,4,p,x,7579866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7579869u);r4=p;}
{u32 t=7579202u,p=r4-4;ST(u32,4,p,7579875u,7579870u);r4=p;pc=t;goto out;}
L73a8e3:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a919;
L73a8eb:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a8f1;
L73a8ef:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),7579887u);
L73a8f1:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7579894u,7579889u);r4=p;pc=t;goto out;}
L73a8f6:steps+=2;
r0=LD(u32,4,(0u+r0),7579894u);
goto L73a950;
L73a8fa:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7579838u;goto out_flags;}goto L73a8be;}
L73a8fe:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7579907u,7579902u);r4=p;pc=t;goto out;}
L73a903:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7579907u);r4=p;}
L73a905:steps+=8;
{u32 x=LD(u32,4,r4,7579909u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579911u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579913u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7579914u);r4=p;}
ST(u32,4,(0u+r0),r6,7579915u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7579922u,7579917u);r4=p;pc=t;goto out;}
L73a912:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L73a950;
L73a919:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a944;
L73a91e:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73a940;
L73a922:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7579938u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a937;
L73a928:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),7579946u);
if(!(cf|zf))goto L73a937;
L73a92e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7579955u,7579950u);r4=p;pc=t;goto out;}
L73a933:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7579955u);r4=p;}
{if(steps>=X->end){pc=7579909u;goto out_flags;}goto L73a905;}
L73a937:steps+=2;
r0=r7;
ST(u32,4,(4294967292u+r5),80u,7579961u);
L73a940:steps+=1;
ST(u8,1,(4294967295u+r0+(r6<<0)),((r3>>0)&255u),7579968u);
L73a944:steps+=3;
r1=LD(u32,4,(8u+r5),7579972u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73a94d;
L73a94b:steps+=1;
ST(u32,4,(0u+r1),r0,7579979u);
L73a94d:steps+=1;
r0=LD(u32,4,(4294967292u+r5),7579981u);
L73a950:steps+=5;
{u32 x=LD(u32,4,r4,7579984u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7579985u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7579986u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7579987u);r4+=4;
{pc=LD(u32,4,r4,7579988u);r4+=4;goto out;}
L73a955:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7579989u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7579992u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7579994u),p=r4-4;ST(u32,4,p,x,7579994u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7579997u),p=r4-4;ST(u32,4,p,x,7579997u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7580000u),p=r4-4;ST(u32,4,p,x,7580000u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7580003u),p=r4-4;ST(u32,4,p,x,7580003u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7580006u),p=r4-4;ST(u32,4,p,x,7580006u);r4=p;}
{u32 t=7579812u,p=r4-4;ST(u32,4,p,7580014u,7580009u);r4=p;pc=t;goto out;}
L73a96e:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7580017u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7580018u);r4+=4;goto out;}
L73a973:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7580019u);r4=p;}
r5=r4;
r0=65535u;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(8u+r5),7580030u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73aa1f;
L73a988:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7580040u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7580041u),p=r4-4;ST(u32,4,p,x,7580041u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7580052u,7580047u);r4=p;pc=t;goto out;}
L73a994:steps+=5;
r0=LD(u32,4,(4294967276u+r5),7580052u);
r1=LD(u32,4,(20u+r0),7580055u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73a9b4;
L73a9a0:steps+=4;
r0=LD(u32,4,(8u+r5),7580064u);
r1=(4294967199u+r0);
{u32 x=((r1>>0)&65535u),y=(25u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73a9af;
L73a9ac:steps+=1;
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73a9af:steps+=2;
r0=((r0>>0)&65535u);
goto L73aa12;
L73a9b4:steps+=2;
{u32 x=LD(u16,2,(8u+r5),7580084u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73a9e5;
L73a9bc:steps+=5;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7580095u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7580096u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7580098u),p=r4-4;ST(u32,4,p,x,7580098u);r4=p;}
{u32 t=7671163u,p=r4-4;ST(u32,4,p,7580106u,7580101u);r4=p;pc=t;goto out;}
L73a9ca:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),7580111u);
if(zf)goto L73aa12;
L73a9d5:steps+=4;
r1=LD(u32,4,(4294967276u+r5),7580117u);
r1=LD(u32,4,(208u+r1),7580120u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),7580126u)))<<0)&65535u);
{if(steps>=X->end){pc=7580079u;goto out_flags;}goto L73a9af;}
L73a9e5:steps+=12;
{u32 x=LD(u32,4,(4u+r0),7580133u),p=r4-4;ST(u32,4,p,x,7580133u);r4=p;}
r0=(4294967292u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7580139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7580141u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7580142u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7580147u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7580148u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7580153u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7580157u);r4=p;}
{u32 t=7627650u,p=r4-4;ST(u32,4,p,7580163u,7580158u);r4=p;pc=t;goto out;}
L73aa03:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8u+r5),7580168u);
if(zf)goto L73aa12;
L73aa0e:steps+=1;
r0=LD(u16,2,(4294967292u+r5),7580174u);
L73aa12:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7580178u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73aa1e;
L73aa17:steps+=2;
r1=LD(u32,4,(4294967284u+r5),7580183u);
{u32 x=LD(u32,4,(112u+r1),7580186u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7580186u);}
L73aa1e:steps+=1;
{u32 x=LD(u32,4,r4,7580190u);r4+=4;r3=x;}
L73aa1f:steps+=2;
r4=r5;r5=LD(u32,4,r4,7580191u);r4+=4;
{pc=LD(u32,4,r4,7580192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73aa21(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7580193u:goto L73aa21;
case 7580204u:goto L73aa2c;
case 7580208u:goto L73aa30;
case 7580270u:goto L73aa6e;
case 7580286u:goto L73aa7e;
case 7580288u:goto L73aa80;
case 7580293u:goto L73aa85;
case 7580302u:goto L73aa8e;
case 7580306u:goto L73aa92;
case 7580316u:goto L73aa9c;
case 7580323u:goto L73aaa3;
case 7580326u:goto L73aaa6;
case 7580328u:goto L73aaa8;
case 7580338u:goto L73aab2;
case 7580341u:goto L73aab5;
case 7580351u:goto L73aabf;
case 7580385u:goto L73aae1;
case 7580397u:goto L73aaed;
case 7580406u:goto L73aaf6;
case 7580421u:goto L73ab05;
case 7580426u:goto L73ab0a;
case 7580442u:goto L73ab1a;
case 7580445u:goto L73ab1d;
case 7580452u:goto L73ab24;
case 7580465u:goto L73ab31;
case 7580468u:goto L73ab34;
case 7580478u:goto L73ab3e;
case 7580487u:goto L73ab47;
case 7580507u:goto L73ab5b;
case 7580514u:goto L73ab62;
case 7580526u:goto L73ab6e;
case 7580542u:goto L73ab7e;
case 7580549u:goto L73ab85;
case 7580559u:goto L73ab8f;
case 7580562u:goto L73ab92;
case 7580566u:goto L73ab96;
case 7580581u:goto L73aba5;
case 7580583u:goto L73aba7;
case 7580587u:goto L73abab;
case 7580595u:goto L73abb3;
case 7580601u:goto L73abb9;
case 7580610u:goto L73abc2;
case 7580621u:goto L73abcd;
case 7580632u:goto L73abd8;
case 7580637u:goto L73abdd;
case 7580644u:goto L73abe4;
case 7580646u:goto L73abe6;
case 7580650u:goto L73abea;
case 7580657u:goto L73abf1;
case 7580663u:goto L73abf7;
case 7580665u:goto L73abf9;
case 7580670u:goto L73abfe;
case 7580671u:goto L73abff;
case 7580695u:goto L73ac17;
case 7580704u:goto L73ac20;
case 7580712u:goto L73ac28;
case 7580717u:goto L73ac2d;
case 7580721u:goto L73ac31;
case 7580726u:goto L73ac36;
case 7580728u:goto L73ac38;
case 7580729u:goto L73ac39;
case 7580734u:goto L73ac3e;
case 7580740u:goto L73ac44;
case 7580749u:goto L73ac4d;
case 7580755u:goto L73ac53;
case 7580763u:goto L73ac5b;
case 7580767u:goto L73ac5f;
case 7580775u:goto L73ac67;
case 7580793u:goto L73ac79;
case 7580798u:goto L73ac7e;
case 7580802u:goto L73ac82;
case 7580808u:goto L73ac88;
case 7580812u:goto L73ac8c;
case 7580817u:goto L73ac91;
case 7580821u:goto L73ac95;
case 7580827u:goto L73ac9b;
case 7580831u:goto L73ac9f;
case 7580837u:goto L73aca5;
case 7580849u:goto L73acb1;
case 7580857u:goto L73acb9;
case 7580874u:goto L73acca;
case 7580879u:goto L73accf;
case 7580917u:goto L73acf5;
case 7580922u:goto L73acfa;
case 7580943u:goto L73ad0f;
case 7580948u:goto L73ad14;
case 7580986u:goto L73ad3a;
case 7580991u:goto L73ad3f;
case 7580999u:goto L73ad47;
case 7581019u:goto L73ad5b;
case 7581024u:goto L73ad60;
case 7581039u:goto L73ad6f;
case 7581042u:goto L73ad72;
case 7581049u:goto L73ad79;
case 7581062u:goto L73ad86;
case 7581072u:goto L73ad90;
case 7581087u:goto L73ad9f;
case 7581089u:goto L73ada1;
case 7581093u:goto L73ada5;
case 7581098u:goto L73adaa;
case 7581105u:goto L73adb1;
case 7581110u:goto L73adb6;
case 7581112u:goto L73adb8;
case 7581120u:goto L73adc0;
case 7581134u:goto L73adce;
case 7581213u:goto L73ae1d;
case 7581232u:goto L73ae30;
case 7581246u:goto L73ae3e;
case 7581248u:goto L73ae40;
case 7581252u:goto L73ae44;
case 7581278u:goto L73ae5e;
case 7581283u:goto L73ae63;
case 7581285u:goto L73ae65;
case 7581295u:goto L73ae6f;
case 7581298u:goto L73ae72;
case 7581315u:goto L73ae83;
case 7581323u:goto L73ae8b;
case 7581336u:goto L73ae98;
case 7581341u:goto L73ae9d;
case 7581343u:goto L73ae9f;
case 7581353u:goto L73aea9;
case 7581373u:goto L73aebd;
case 7581380u:goto L73aec4;
case 7581398u:goto L73aed6;
case 7581416u:goto L73aee8;
case 7581432u:goto L73aef8;
case 7581437u:goto L73aefd;
case 7581448u:goto L73af08;
case 7581450u:goto L73af0a;
case 7581456u:goto L73af10;
case 7581461u:goto L73af15;
case 7581487u:goto L73af2f;
case 7581516u:goto L73af4c;
case 7581534u:goto L73af5e;
case 7581551u:goto L73af6f;
case 7581567u:goto L73af7f;
case 7581571u:goto L73af83;
case 7581577u:goto L73af89;
case 7581583u:goto L73af8f;
case 7581585u:goto L73af91;
case 7581595u:goto L73af9b;
default:goto out_flags;}
L73aa21:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7580193u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7580195u),p=r4-4;ST(u32,4,p,x,7580195u);r4=p;}
{u32 t=7580019u,p=r4-4;ST(u32,4,p,7580204u,7580199u);r4=p;pc=t;goto out;}
L73aa2c:steps+=3;
{u32 x=LD(u32,4,r4,7580204u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7580205u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7580206u);r4+=4;goto out;}
L73aa30:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7580208u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=LD(u32,4,(88u+r4),7580214u);
ST(u32,4,(4294967216u+r5),2147483686u,7580218u);
ST(u32,4,(4294967220u+r5),0u,7580225u);
ST(u32,4,(4294967224u+r5),0u,7580232u);
ST(u32,4,(4294967228u+r5),0u,7580239u);
ST(u32,4,(4294967232u+r5),0u,7580246u);
r0=(4294967216u+r5);
r5=LD(u32,4,(0u+r3),7580256u);
r6=LD(u32,4,(24u+r3),7580258u);
{u32 x=r6,y=(LD(u32,4,(0u+X->fs),7580261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73aa80;
L73aa6e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7580270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7580271u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7580272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7580274u);r4=p;}
{u32 x=7580286u,p=r4-4;ST(u32,4,p,x,7580275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7580280u);r4=p;}
{u32 t=7755210u,p=r4-4;ST(u32,4,p,7580286u,7580281u);r4=p;pc=t;goto out;}
L73aa7e:steps+=2;
{u32 x=LD(u32,4,r4,7580286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7580287u);r4+=4;r3=x;}
L73aa80:steps+=2;
{u32 x=r6,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73aab5;
L73aa85:steps+=3;
r0=(32u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7580296u);r4=p;}
{u32 t=7674555u,p=r4-4;ST(u32,4,p,7580302u,7580297u);r4=p;pc=t;goto out;}
L73aa8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73aaa8;
L73aa92:steps+=3;
r0=LD(u32,4,(32u+r3),7580306u);
{u32 x=r0,y=(1447244336u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73aaa8;
L73aa9c:steps+=3;
r0=LD(u32,4,(36u+r3),7580316u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73aab5;
L73aaa3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7580323u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7580326u,7580324u);r4=p;pc=t;goto out;}
L73aaa6:steps+=1;
goto L73aab5;
L73aaa8:steps+=4;
r0=LD(u32,4,(28u+r3),7580328u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7580331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7580332u);r4=p;}
{u32 t=7674345u,p=r4-4;ST(u32,4,p,7580338u,7580333u);r4=p;pc=t;goto out;}
L73aab2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73aab5:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7580341u);r4=p;}
r0=LD(u32,4,(20u+r3),7580343u);
{u32 t=7674521u,p=r4-4;ST(u32,4,p,7580351u,7580346u);r4=p;pc=t;goto out;}
L73aabf:steps+=10;
r2=r3;
r3=LD(u32,4,(4u+r2),7580353u);
r7=LD(u32,4,(8u+r2),7580356u);
r6=LD(u32,4,(12u+r2),7580359u);
r0=LD(u32,4,(92u+r4),7580362u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=LD(u32,4,(16u+r2),7580372u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,(20u+r2),7580378u);if(steps>=X->end)goto out_flags;goto dispatch;}
L73aae1:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7580385u);r4=p;}
{u32 x=8296032u,p=r4-4;ST(u32,4,p,x,7580387u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7580397u,7580392u);r4=p;pc=t;goto out;}
L73aaed:steps+=4;
r1=LD(u32,4,(8u+r5),7580397u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73ab24;
L73aaf6:steps+=8;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7580406u);r4=p;}
{u32 x=LD(u32,4,r4,7580408u);r4+=4;r0=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7580411u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7580411u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(12u+r5),7580413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L73ab24;
L73ab05:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7580426u,7580421u);r4=p;pc=t;goto out;}
L73ab0a:steps+=7;
ST(u32,4,(0u+r0),12u,7580426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7580432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7580433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7580434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7580435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7580436u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7580442u,7580437u);r4=p;pc=t;goto out;}
L73ab1a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ab1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73abf9;
L73ab24:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r5),7580452u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r1;
ST(u32,4,(8u+r5),r6,7580458u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ab34;
L73ab31:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73ab34:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7580470u);
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73aba7;
L73ab3e:steps+=2;
{u32 x=LD(u32,4,(8835728u),7580478u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ab92;
L73ab47:steps+=6;
{u32 x=r6,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,7580493u);
r0=LD(u32,4,(8u+r5),7580496u);
{u32 x=r0,y=(LD(u32,4,(8835712u),7580499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73ab92;
L73ab5b:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7580507u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7580514u,7580509u);r4=p;pc=t;goto out;}
L73ab62:steps+=4;
{u32 x=LD(u32,4,r4,7580514u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7580515u);
{u32 x=LD(u32,4,(8u+r5),7580518u),p=r4-4;ST(u32,4,p,x,7580518u);r4=p;}
{u32 t=7649357u,p=r4-4;ST(u32,4,p,7580526u,7580521u);r4=p;pc=t;goto out;}
L73ab6e:steps+=4;
{u32 x=LD(u32,4,r4,7580526u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7580527u);
ST(u32,4,(4294967292u+r5),4294967294u,7580530u);
{u32 t=7580637u,p=r4-4;ST(u32,4,p,7580542u,7580537u);r4=p;pc=t;goto out;}
L73ab7e:steps+=3;
r3=LD(u32,4,(4294967268u+r5),7580542u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ab96;
L73ab85:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7580549u),p=r4-4;ST(u32,4,p,x,7580549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7580552u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7580553u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7580559u,7580554u);r4=p;pc=t;goto out;}
L73ab8f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ab92:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73abf7;
L73ab96:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7580566u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7580567u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7580569u),p=r4-4;ST(u32,4,p,x,7580569u);r4=p;}
{u32 t=LD(u32,4,(7963172u),7580575u),p=r4-4;ST(u32,4,p,7580581u,7580575u);r4=p;pc=t;goto out;}
L73aba5:steps+=1;
r3=r0;
L73aba7:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73abf7;
L73abab:steps+=2;
{u32 x=LD(u32,4,(8538252u),7580587u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73abe6;
L73abb3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7580595u);r4=p;}
{u32 t=7629817u,p=r4-4;ST(u32,4,p,7580601u,7580596u);r4=p;pc=t;goto out;}
L73abb9:steps+=3;
{u32 x=LD(u32,4,r4,7580601u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7580468u;goto out_flags;}goto L73ab34;}
L73abc2:steps+=3;
r0=LD(u32,4,(16u+r5),7580610u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7580445u;goto out_flags;}goto L73ab1d;}
L73abcd:steps+=2;
ST(u32,4,(0u+r0),12u,7580621u);
{if(steps>=X->end){pc=7580445u;goto out_flags;}goto L73ab1d;}
L73abd8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(12u+r5),7580634u);
L73abdd:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7580637u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7580644u,7580639u);r4=p;pc=t;goto out;}
L73abe4:steps+=2;
{u32 x=LD(u32,4,r4,7580644u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7580645u);r4+=4;goto out;}
L73abe6:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73abf7;
L73abea:steps+=3;
r0=LD(u32,4,(16u+r5),7580650u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73abf7;
L73abf1:steps+=1;
ST(u32,4,(0u+r0),12u,7580657u);
L73abf7:steps+=1;
r0=r3;
L73abf9:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7580670u,7580665u);r4=p;pc=t;goto out;}
L73abfe:steps+=1;
{pc=LD(u32,4,r4,7580670u);r4+=4;goto out;}
L73abff:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7580671u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7580674u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7580675u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7580675u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7580679u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7580683u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7580684u),p=r4-4;ST(u32,4,p,x,7580684u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7580687u),p=r4-4;ST(u32,4,p,x,7580687u);r4=p;}
{u32 t=7580385u,p=r4-4;ST(u32,4,p,7580695u,7580690u);r4=p;pc=t;goto out;}
L73ac17:steps+=4;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ac39;
L73ac20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7580704u);r4=p;}
r6=LD(u32,4,(4294967292u+r5),7580705u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ac38;
L73ac28:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7580717u,7580712u);r4=p;pc=t;goto out;}
L73ac2d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ac38;
L73ac31:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7580726u,7580721u);r4=p;pc=t;goto out;}
L73ac36:steps+=1;
ST(u32,4,(0u+r0),r6,7580726u);
L73ac38:steps+=1;
{u32 x=LD(u32,4,r4,7580728u);r4+=4;r6=x;}
L73ac39:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,7580731u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7580732u);r4+=4;
{pc=LD(u32,4,r4,7580733u);r4+=4;goto out;}
L73ac3e:steps+=2;
r0=LD(u32,4,(4u+r4),7580734u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L73ac44:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8473584u+(r1<<3)),7580740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73ac5f;
L73ac4d:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7580740u;goto out_flags;}goto L73ac44;}
L73ac53:steps+=3;
r1=(4294967277u+r0);
{u32 x=r1,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73ac67;
L73ac5b:steps+=3;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7580763u);r4=p;}
{u32 x=LD(u32,4,r4,7580765u);r4+=4;r0=x;}
{pc=LD(u32,4,r4,7580766u);r4+=4;goto out;}
L73ac5f:steps+=2;
r0=LD(u32,4,(8473588u+(r1<<3)),7580767u);
{pc=LD(u32,4,r4,7580774u);r4+=4;goto out;}
L73ac67:steps+=8;
{u32 x=r0,y=(4294967108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7580780u);r4=p;}
{u32 x=LD(u32,4,r4,7580782u);r4+=4;r1=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7580792u);r4+=4;goto out;}
L73ac79:steps+=1;
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7580798u,7580793u);r4=p;pc=t;goto out;}
L73ac7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ac88;
L73ac82:steps+=2;
r0=8473944u;
{pc=LD(u32,4,r4,7580807u);r4+=4;goto out;}
L73ac88:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7580811u);r4+=4;goto out;}
L73ac8c:steps+=1;
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7580817u,7580812u);r4=p;pc=t;goto out;}
L73ac91:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ac9b;
L73ac95:steps+=2;
r0=8473948u;
{pc=LD(u32,4,r4,7580826u);r4+=4;goto out;}
L73ac9b:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7580830u);r4+=4;goto out;}
L73ac9f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7580831u);r4=p;}
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7580837u,7580832u);r4=p;pc=t;goto out;}
L73aca5:steps+=4;
r1=LD(u32,4,(8u+r4),7580837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7580841u);r4=p;}
ST(u32,4,(0u+r0),r1,7580842u);
{u32 t=7580734u,p=r4-4;ST(u32,4,p,7580849u,7580844u);r4=p;pc=t;goto out;}
L73acb1:steps+=3;
{u32 x=LD(u32,4,r4,7580849u);r4+=4;r1=x;}
r6=r0;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7580857u,7580852u);r4=p;pc=t;goto out;}
L73acb9:steps+=3;
ST(u32,4,(0u+r0),r6,7580857u);
{u32 x=LD(u32,4,r4,7580859u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7580860u);r4+=4;goto out;}
L73acca:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7580879u,7580874u);r4=p;pc=t;goto out;}
L73accf:steps+=4;
r1=LD(u32,4,(4u+r4),7580879u);
ST(u32,4,(0u+r0),r1,7580883u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7580887u);r4+=4;goto out;}
L73acf5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7580922u,7580917u);r4=p;pc=t;goto out;}
L73acfa:steps+=5;
r0=LD(u32,4,(0u+r0),7580922u);
ST(u32,4,(0u+r6),r0,7580924u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7580928u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7580929u);r4+=4;goto out;}
L73ad0f:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7580948u,7580943u);r4=p;pc=t;goto out;}
L73ad14:steps+=4;
r1=LD(u32,4,(4u+r4),7580948u);
ST(u32,4,(0u+r0),r1,7580952u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7580956u);r4+=4;goto out;}
L73ad3a:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7580991u,7580986u);r4=p;pc=t;goto out;}
L73ad3f:steps+=5;
r0=LD(u32,4,(0u+r0),7580991u);
ST(u32,4,(0u+r6),r0,7580993u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7580997u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7580998u);r4+=4;goto out;}
L73ad47:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7580999u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7581005u);r4=p;}
r6=LD(u32,4,(8u+r5),7581006u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581009u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,7581014u);
if(!zf)goto L73ad79;
L73ad5b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7581024u,7581019u);r4=p;pc=t;goto out;}
L73ad60:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7581024u);r4=p;}
{u32 x=LD(u32,4,r4,7581026u);r4+=4;r6=x;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581031u);r4=p;}
ST(u32,4,(0u+r0),r6,7581032u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7581039u,7581034u);r4=p;pc=t;goto out;}
L73ad6f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73ad72:steps+=2;
r0=r6;
goto L73af7f;
L73ad79:steps+=4;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7581049u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7581051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7581056u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7581062u,7581057u);r4=p;pc=t;goto out;}
L73ad86:steps+=4;
r0=LD(u32,4,(12u+r5),7581062u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7581019u;goto out_flags;}goto L73ad5b;}
L73ad90:steps+=6;
r1=LD(u32,4,(0u+r0),7581072u);
r0=LD(u32,4,(4u+r0),7581074u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r1,7581079u);
ST(u32,4,(4294967284u+r5),r0,7581082u);
if(!((sf^of)|zf))goto L73adb1;
L73ad9f:steps+=1;
if((sf^of))goto L73ada5;
L73ada1:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73adb1;
L73ada5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7581098u,7581093u);r4=p;pc=t;goto out;}
L73adaa:steps+=4;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7581098u);r4=p;}
{u32 x=LD(u32,4,r4,7581100u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7581101u);
{if(steps>=X->end){pc=7581042u;goto out_flags;}goto L73ad72;}
L73adb1:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73adc0;
L73adb6:steps+=1;
if(!((sf^of)|zf)){if(steps>=X->end){pc=7581019u;goto out_flags;}goto L73ad5b;}
L73adb8:steps+=2;
{u32 x=r1,y=(2470473727u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7581019u;goto out_flags;}goto L73ad5b;}
L73adc0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7581120u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581121u);r4=p;}
{u32 x=31536000u,p=r4-4;ST(u32,4,p,x,7581122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581127u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7581128u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7581134u,7581129u);r4=p;pc=t;goto out;}
L73adce:steps+=32;
r1=r0;
{u32 x=r1,y=(70u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(299u+r1);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7581151u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7581151u;}LOAD_REGS;LOAD_FLAGS;
r7=(4294967295u+r1);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7581156u);r4=p;}
ST(u32,4,(4294967288u+r5),r7,7581158u);
ST(u32,4,(8u+r5),r1,7581161u);
r3=r0;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7581169u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7581170u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7581170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7581172u);r4=p;}
{u32 x=4294966931u,p=r4-4;ST(u32,4,p,x,7581174u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967288u+r5),7581181u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967279u+r3+(r0<<0));
r2=(u32)((i32)r0>>31);
r7=r0;
r0=(4294967226u+r1);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7581206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581207u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7581213u,7581208u);r4=p;pc=t;goto out;}
L73ae1d:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7581217u);r4=p;}
r3=86400u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7581224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7581225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581226u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7581232u,7581227u);r4=p;pc=t;goto out;}
L73ae30:steps+=5;
r7=LD(u32,4,(4294967280u+r5),7581232u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),7581237u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7581237u);}
{u32 x=LD(u32,4,(4294967284u+r5),7581240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73ae8b;
L73ae3e:steps+=1;
if((sf^of))goto L73ae44;
L73ae40:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73ae8b;
L73ae44:steps+=7;
r0=LD(u32,4,(4294967288u+r5),7581252u);
{u32 x=r7,y=(31536000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),7581261u),y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7581261u);}
r1=r0;
{u32 x=r1,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r0,7581273u);
if(!sf)goto L73ae63;
L73ae5e:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L73ae63:steps+=1;
if(!zf)goto L73ae72;
L73ae65:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7581285u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7581288u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7581289u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7581289u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73ae83;
L73ae6f:steps+=1;
r0=LD(u32,4,(8u+r5),7581295u);
L73ae72:steps+=6;
{u32 x=r0,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7581309u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7581309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73aec4;
L73ae83:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),7581317u),y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7581317u);}
goto L73aebd;
L73ae8b:steps+=4;
r0=LD(u32,4,(8u+r5),7581323u);
r1=r0;
{u32 x=r1,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L73ae9d;
L73ae98:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L73ae9d:steps+=1;
if(!zf)goto L73aea9;
L73ae9f:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7581343u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7581346u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7581347u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7581347u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73aebd;
L73aea9:steps+=7;
r0=LD(u32,4,(8u+r5),7581353u);
{u32 x=r0,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7581367u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7581367u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73aec4;
L73aebd:steps+=1;
ST(u32,4,(4294967292u+r5),1u,7581373u);
L73aec4:steps+=7;
r0=LD(u32,4,(8u+r5),7581380u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7581383u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7581385u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7581386u),p=r4-4;ST(u32,4,p,x,7581386u);r4=p;}
ST(u32,4,(20u+r6),r0,7581389u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581392u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7581398u,7581393u);r4=p;pc=t;goto out;}
L73aed6:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7581398u);r4=p;}
ST(u32,4,(28u+r6),r0,7581400u);
r2=(u32)((i32)r0>>31);
{u32 x=4294880896u,p=r4-4;ST(u32,4,p,x,7581404u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7581409u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581410u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7581416u,7581411u);r4=p;pc=t;goto out;}
L73aee8:steps+=5;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),7581418u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7581418u);}
{u32 x=LD(u32,4,(4294967292u+r5),7581421u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=8477592u;
if(!zf)goto L73aefd;
L73aef8:steps+=1;
r2=8477644u;
L73aefd:steps+=5;
r0=LD(u32,4,(28u+r6),7581437u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r2),7581443u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73af15;
L73af08:steps+=1;
r3=r0;
L73af0a:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r2+(r1<<2)),7581451u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7581450u;goto out_flags;}goto L73af0a;}
L73af10:steps+=1;
r3=86400u;
L73af15:steps+=10;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r6),r1,7581462u);
{u32 x=r0,y=(LD(u32,4,(0u+r2+(r1<<2)),7581465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7581468u);r4=p;}
ST(u32,4,(12u+r6),r0,7581470u);
r0=LD(u32,4,(12u+r5),7581473u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7581476u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7581477u),p=r4-4;ST(u32,4,p,x,7581477u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7581480u),p=r4-4;ST(u32,4,p,x,7581480u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7581487u,7581482u);r4=p;pc=t;goto out;}
L73af2f:steps+=12;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7581487u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7581492u);r4+=4;r1=x;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7581494u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7581494u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7581498u);r4=p;}
{u32 x=3600u,p=r4-4;ST(u32,4,p,x,7581499u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7581504u),p=r4-4;ST(u32,4,p,x,7581504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581507u);r4=p;}
ST(u32,4,(24u+r6),r2,7581508u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7581516u,7581511u);r4=p;pc=t;goto out;}
L73af4c:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7581516u);r4=p;}
ST(u32,4,(8u+r6),r0,7581518u);
r2=(u32)((i32)r0>>31);
{u32 x=4294963696u,p=r4-4;ST(u32,4,p,x,7581522u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7581527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581528u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7581534u,7581529u);r4=p;pc=t;goto out;}
L73af5e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7581534u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967284u+r5),7581537u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7581537u);}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7581540u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7581542u),p=r4-4;ST(u32,4,p,x,7581542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581545u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7581551u,7581546u);r4=p;pc=t;goto out;}
L73af6f:steps+=7;
ST(u32,4,(4u+r6),r0,7581551u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r6),r3,7581559u);
ST(u32,4,(0u+r6),r7,7581562u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7581566u);r4+=4;r3=x;}
L73af7f:steps+=4;
{u32 x=LD(u32,4,r4,7581567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7581568u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7581569u);r4+=4;
{pc=LD(u32,4,r4,7581570u);r4+=4;goto out;}
L73af83:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7581571u);r4=p;}
{u32 t=7671055u,p=r4-4;ST(u32,4,p,7581577u,7581572u);r4=p;pc=t;goto out;}
L73af89:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73af91;
L73af8f:steps+=2;
{u32 x=LD(u32,4,r4,7581583u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7581584u);r4+=4;goto out;}
L73af91:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7581585u),p=r4-4;ST(u32,4,p,x,7581585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7581589u);r4=p;}
{u32 t=7580999u,p=r4-4;ST(u32,4,p,7581595u,7581590u);r4=p;pc=t;goto out;}
L73af9b:steps+=8;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7581599u);r4+=4;r1=x;}
r0=~(r0);
{u32 x=LD(u32,4,r4,7581602u);r4+=4;r1=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7581605u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7581606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73afa7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7581607u:goto L73afa7;
case 7581613u:goto L73afad;
case 7581626u:goto L73afba;
case 7581633u:goto L73afc1;
case 7581637u:goto L73afc5;
case 7581639u:goto L73afc7;
case 7581644u:goto L73afcc;
case 7581652u:goto L73afd4;
case 7581663u:goto L73afdf;
case 7581677u:goto L73afed;
case 7581688u:goto L73aff8;
case 7581693u:goto L73affd;
case 7581702u:goto L73b006;
case 7581707u:goto L73b00b;
case 7581724u:goto L73b01c;
case 7581735u:goto L73b027;
case 7581763u:goto L73b043;
case 7581767u:goto L73b047;
case 7581771u:goto L73b04b;
case 7581773u:goto L73b04d;
case 7581785u:goto L73b059;
case 7581790u:goto L73b05e;
case 7581795u:goto L73b063;
case 7581804u:goto L73b06c;
case 7581809u:goto L73b071;
case 7581820u:goto L73b07c;
case 7581822u:goto L73b07e;
case 7581835u:goto L73b08b;
case 7581842u:goto L73b092;
case 7581856u:goto L73b0a0;
case 7581858u:goto L73b0a2;
case 7581868u:goto L73b0ac;
case 7581869u:goto L73b0ad;
case 7581878u:goto L73b0b6;
case 7581887u:goto L73b0bf;
case 7581889u:goto L73b0c1;
case 7581903u:goto L73b0cf;
case 7581904u:goto L73b0d0;
case 7581917u:goto L73b0dd;
case 7581924u:goto L73b0e4;
case 7581938u:goto L73b0f2;
case 7581940u:goto L73b0f4;
case 7581950u:goto L73b0fe;
case 7581951u:goto L73b0ff;
case 7581960u:goto L73b108;
case 7581969u:goto L73b111;
case 7581971u:goto L73b113;
case 7581985u:goto L73b121;
case 7581986u:goto L73b122;
case 7582002u:goto L73b132;
case 7582006u:goto L73b136;
case 7582012u:goto L73b13c;
case 7582020u:goto L73b144;
case 7582025u:goto L73b149;
case 7582029u:goto L73b14d;
case 7582039u:goto L73b157;
case 7582047u:goto L73b15f;
case 7582053u:goto L73b165;
case 7582058u:goto L73b16a;
case 7582064u:goto L73b170;
case 7582069u:goto L73b175;
case 7582077u:goto L73b17d;
case 7582085u:goto L73b185;
case 7582092u:goto L73b18c;
case 7582095u:goto L73b18f;
case 7582101u:goto L73b195;
case 7582103u:goto L73b197;
case 7582107u:goto L73b19b;
case 7582424u:goto L73b2d8;
case 7582436u:goto L73b2e4;
case 7582450u:goto L73b2f2;
case 7582455u:goto L73b2f7;
case 7582471u:goto L73b307;
case 7582478u:goto L73b30e;
case 7582492u:goto L73b31c;
case 7582502u:goto L73b326;
case 7582509u:goto L73b32d;
case 7582521u:goto L73b339;
case 7582537u:goto L73b349;
case 7582540u:goto L73b34c;
case 7582545u:goto L73b351;
case 7582546u:goto L73b352;
case 7582553u:goto L73b359;
case 7582762u:goto L73b42a;
case 7582769u:goto L73b431;
case 7582771u:goto L73b433;
case 7582783u:goto L73b43f;
case 7582790u:goto L73b446;
case 7582810u:goto L73b45a;
case 7582815u:goto L73b45f;
case 7582830u:goto L73b46e;
case 7582841u:goto L73b479;
case 7582850u:goto L73b482;
case 7582852u:goto L73b484;
case 7582864u:goto L73b490;
case 7582872u:goto L73b498;
case 7582880u:goto L73b4a0;
case 7582886u:goto L73b4a6;
case 7582897u:goto L73b4b1;
case 7582906u:goto L73b4ba;
case 7582911u:goto L73b4bf;
case 7582922u:goto L73b4ca;
case 7582929u:goto L73b4d1;
case 7582939u:goto L73b4db;
case 7582946u:goto L73b4e2;
case 7582956u:goto L73b4ec;
case 7582959u:goto L73b4ef;
case 7582966u:goto L73b4f6;
case 7582968u:goto L73b4f8;
case 7582971u:goto L73b4fb;
case 7582983u:goto L73b507;
case 7582991u:goto L73b50f;
case 7582992u:goto L73b510;
case 7582999u:goto L73b517;
case 7583013u:goto L73b525;
case 7583038u:goto L73b53e;
case 7583044u:goto L73b544;
case 7583069u:goto L73b55d;
case 7583075u:goto L73b563;
case 7583092u:goto L73b574;
case 7583097u:goto L73b579;
case 7583100u:goto L73b57c;
case 7583110u:goto L73b586;
case 7583115u:goto L73b58b;
case 7583118u:goto L73b58e;
case 7583120u:goto L73b590;
case 7583132u:goto L73b59c;
case 7583149u:goto L73b5ad;
case 7583154u:goto L73b5b2;
case 7583156u:goto L73b5b4;
case 7583163u:goto L73b5bb;
case 7583172u:goto L73b5c4;
case 7583177u:goto L73b5c9;
case 7583185u:goto L73b5d1;
case 7583201u:goto L73b5e1;
case 7583209u:goto L73b5e9;
case 7583217u:goto L73b5f1;
case 7583224u:goto L73b5f8;
case 7583227u:goto L73b5fb;
case 7583232u:goto L73b600;
case 7583240u:goto L73b608;
case 7583252u:goto L73b614;
case 7583259u:goto L73b61b;
case 7583272u:goto L73b628;
case 7583288u:goto L73b638;
case 7583296u:goto L73b640;
case 7583297u:goto L73b641;
case 7583304u:goto L73b648;
case 7583306u:goto L73b64a;
case 7583318u:goto L73b656;
case 7583332u:goto L73b664;
case 7583337u:goto L73b669;
case 7583353u:goto L73b679;
case 7583364u:goto L73b684;
case 7583378u:goto L73b692;
case 7583388u:goto L73b69c;
case 7583394u:goto L73b6a2;
case 7583400u:goto L73b6a8;
case 7583406u:goto L73b6ae;
case 7583412u:goto L73b6b4;
case 7583418u:goto L73b6ba;
case 7583434u:goto L73b6ca;
case 7583446u:goto L73b6d6;
case 7583451u:goto L73b6db;
case 7583457u:goto L73b6e1;
case 7583463u:goto L73b6e7;
case 7583469u:goto L73b6ed;
case 7583475u:goto L73b6f3;
case 7583481u:goto L73b6f9;
case 7583487u:goto L73b6ff;
case 7583503u:goto L73b70f;
case 7583515u:goto L73b71b;
case 7583520u:goto L73b720;
case 7583530u:goto L73b72a;
case 7583538u:goto L73b732;
case 7583547u:goto L73b73b;
case 7583558u:goto L73b746;
case 7583574u:goto L73b756;
case 7583584u:goto L73b760;
case 7583599u:goto L73b76f;
case 7583611u:goto L73b77b;
case 7583616u:goto L73b780;
case 7583617u:goto L73b781;
case 7583620u:goto L73b784;
case 7583626u:goto L73b78a;
case 7583632u:goto L73b790;
case 7583649u:goto L73b7a1;
case 7583656u:goto L73b7a8;
case 7583671u:goto L73b7b7;
case 7583675u:goto L73b7bb;
case 7583680u:goto L73b7c0;
case 7583684u:goto L73b7c4;
case 7583688u:goto L73b7c8;
case 7583694u:goto L73b7ce;
case 7583703u:goto L73b7d7;
case 7583706u:goto L73b7da;
case 7583713u:goto L73b7e1;
case 7583722u:goto L73b7ea;
case 7583729u:goto L73b7f1;
case 7583739u:goto L73b7fb;
case 7583741u:goto L73b7fd;
case 7583753u:goto L73b809;
case 7583760u:goto L73b810;
case 7583815u:goto L73b847;
case 7583848u:goto L73b868;
case 7583855u:goto L73b86f;
case 7583860u:goto L73b874;
case 7583870u:goto L73b87e;
case 7583873u:goto L73b881;
case 7583886u:goto L73b88e;
case 7583894u:goto L73b896;
case 7583901u:goto L73b89d;
case 7583915u:goto L73b8ab;
case 7583933u:goto L73b8bd;
case 7583938u:goto L73b8c2;
case 7583945u:goto L73b8c9;
case 7583961u:goto L73b8d9;
case 7583971u:goto L73b8e3;
case 7583976u:goto L73b8e8;
case 7583980u:goto L73b8ec;
case 7583985u:goto L73b8f1;
case 7583990u:goto L73b8f6;
case 7583995u:goto L73b8fb;
case 7584000u:goto L73b900;
case 7584002u:goto L73b902;
case 7584011u:goto L73b90b;
case 7584016u:goto L73b910;
case 7584026u:goto L73b91a;
case 7584029u:goto L73b91d;
case 7584044u:goto L73b92c;
case 7584051u:goto L73b933;
case 7584065u:goto L73b941;
case 7584070u:goto L73b946;
case 7584071u:goto L73b947;
case 7584079u:goto L73b94f;
case 7584086u:goto L73b956;
case 7584098u:goto L73b962;
case 7584112u:goto L73b970;
case 7584117u:goto L73b975;
case 7584133u:goto L73b985;
case 7584141u:goto L73b98d;
case 7584146u:goto L73b992;
case 7584159u:goto L73b99f;
case 7584169u:goto L73b9a9;
case 7584177u:goto L73b9b1;
case 7584193u:goto L73b9c1;
case 7584201u:goto L73b9c9;
case 7584209u:goto L73b9d1;
case 7584218u:goto L73b9da;
case 7584233u:goto L73b9e9;
case 7584236u:goto L73b9ec;
case 7584241u:goto L73b9f1;
case 7584242u:goto L73b9f2;
case 7584247u:goto L73b9f7;
case 7584258u:goto L73ba02;
case 7584404u:goto L73ba94;
case 7584426u:goto L73baaa;
case 7584436u:goto L73bab4;
case 7584444u:goto L73babc;
case 7584472u:goto L73bad8;
case 7584486u:goto L73bae6;
case 7584491u:goto L73baeb;
case 7584494u:goto L73baee;
case 7584497u:goto L73baf1;
case 7584502u:goto L73baf6;
case 7584507u:goto L73bafb;
case 7584510u:goto L73bafe;
case 7584516u:goto L73bb04;
case 7584526u:goto L73bb0e;
case 7584531u:goto L73bb13;
case 7584542u:goto L73bb1e;
case 7584548u:goto L73bb24;
case 7584551u:goto L73bb27;
case 7584564u:goto L73bb34;
case 7584572u:goto L73bb3c;
case 7584602u:goto L73bb5a;
case 7584607u:goto L73bb5f;
case 7584616u:goto L73bb68;
case 7584620u:goto L73bb6c;
case 7584623u:goto L73bb6f;
case 7584626u:goto L73bb72;
case 7584631u:goto L73bb77;
case 7584636u:goto L73bb7c;
case 7584639u:goto L73bb7f;
case 7584645u:goto L73bb85;
case 7584655u:goto L73bb8f;
case 7584660u:goto L73bb94;
case 7584671u:goto L73bb9f;
case 7584676u:goto L73bba4;
case 7584680u:goto L73bba8;
case 7584689u:goto L73bbb1;
case 7584694u:goto L73bbb6;
case 7584702u:goto L73bbbe;
case 7584712u:goto L73bbc8;
case 7584719u:goto L73bbcf;
case 7584727u:goto L73bbd7;
case 7584753u:goto L73bbf1;
case 7584758u:goto L73bbf6;
case 7584765u:goto L73bbfd;
case 7584781u:goto L73bc0d;
case 7584789u:goto L73bc15;
case 7584793u:goto L73bc19;
case 7584805u:goto L73bc25;
case 7584842u:goto L73bc4a;
case 7584849u:goto L73bc51;
case 7584858u:goto L73bc5a;
case 7584872u:goto L73bc68;
case 7584878u:goto L73bc6e;
case 7584881u:goto L73bc71;
case 7584884u:goto L73bc74;
case 7584896u:goto L73bc80;
case 7584901u:goto L73bc85;
case 7584930u:goto L73bca2;
case 7584938u:goto L73bcaa;
case 7584939u:goto L73bcab;
case 7584944u:goto L73bcb0;
case 7584951u:goto L73bcb7;
case 7584953u:goto L73bcb9;
case 7584986u:goto L73bcda;
case 7584987u:goto L73bcdb;
case 7584999u:goto L73bce7;
case 7585015u:goto L73bcf7;
case 7585020u:goto L73bcfc;
case 7585028u:goto L73bd04;
case 7585035u:goto L73bd0b;
case 7585039u:goto L73bd0f;
case 7585051u:goto L73bd1b;
case 7585066u:goto L73bd2a;
case 7585089u:goto L73bd41;
case 7585095u:goto L73bd47;
case 7585101u:goto L73bd4d;
case 7585108u:goto L73bd54;
case 7585121u:goto L73bd61;
case 7585135u:goto L73bd6f;
case 7585141u:goto L73bd75;
case 7585146u:goto L73bd7a;
case 7585149u:goto L73bd7d;
case 7585158u:goto L73bd86;
case 7585164u:goto L73bd8c;
case 7585174u:goto L73bd96;
case 7585180u:goto L73bd9c;
case 7585187u:goto L73bda3;
case 7585192u:goto L73bda8;
case 7585198u:goto L73bdae;
case 7585205u:goto L73bdb5;
case 7585207u:goto L73bdb7;
case 7585213u:goto L73bdbd;
case 7585245u:goto L73bddd;
case 7585251u:goto L73bde3;
case 7585257u:goto L73bde9;
case 7585266u:goto L73bdf2;
case 7585275u:goto L73bdfb;
case 7585291u:goto L73be0b;
case 7585303u:goto L73be17;
case 7585326u:goto L73be2e;
case 7585363u:goto L73be53;
case 7585368u:goto L73be58;
case 7585372u:goto L73be5c;
case 7585384u:goto L73be68;
case 7585387u:goto L73be6b;
case 7585392u:goto L73be70;
case 7585393u:goto L73be71;
case 7585400u:goto L73be78;
case 7585402u:goto L73be7a;
case 7585414u:goto L73be86;
case 7585427u:goto L73be93;
case 7585430u:goto L73be96;
case 7585438u:goto L73be9e;
case 7585441u:goto L73bea1;
case 7585447u:goto L73bea7;
case 7585450u:goto L73beaa;
case 7585459u:goto L73beb3;
case 7585463u:goto L73beb7;
case 7585469u:goto L73bebd;
case 7585475u:goto L73bec3;
case 7585476u:goto L73bec4;
case 7585479u:goto L73bec7;
case 7585484u:goto L73becc;
case 7585485u:goto L73becd;
case 7585490u:goto L73bed2;
case 7585495u:goto L73bed7;
case 7585500u:goto L73bedc;
case 7585503u:goto L73bedf;
case 7585508u:goto L73bee4;
case 7585518u:goto L73beee;
case 7585523u:goto L73bef3;
case 7585534u:goto L73befe;
case 7585538u:goto L73bf02;
case 7585550u:goto L73bf0e;
case 7585618u:goto L73bf52;
case 7585627u:goto L73bf5b;
case 7585634u:goto L73bf62;
case 7585639u:goto L73bf67;
case 7585644u:goto L73bf6c;
case 7585671u:goto L73bf87;
case 7585677u:goto L73bf8d;
case 7585679u:goto L73bf8f;
case 7585691u:goto L73bf9b;
case 7585707u:goto L73bfab;
case 7585712u:goto L73bfb0;
case 7585718u:goto L73bfb6;
case 7585728u:goto L73bfc0;
case 7585731u:goto L73bfc3;
case 7585738u:goto L73bfca;
case 7585746u:goto L73bfd2;
case 7585751u:goto L73bfd7;
case 7585759u:goto L73bfdf;
case 7585763u:goto L73bfe3;
case 7585771u:goto L73bfeb;
case 7585776u:goto L73bff0;
case 7585784u:goto L73bff8;
case 7585814u:goto L73c016;
case 7585816u:goto L73c018;
case 7585817u:goto L73c019;
case 7585822u:goto L73c01e;
case 7585828u:goto L73c024;
case 7585832u:goto L73c028;
case 7585840u:goto L73c030;
case 7585843u:goto L73c033;
case 7585856u:goto L73c040;
case 7585860u:goto L73c044;
case 7585864u:goto L73c048;
case 7585872u:goto L73c050;
case 7585877u:goto L73c055;
case 7585882u:goto L73c05a;
case 7585885u:goto L73c05d;
case 7585890u:goto L73c062;
case 7585899u:goto L73c06b;
case 7585904u:goto L73c070;
case 7585913u:goto L73c079;
case 7585917u:goto L73c07d;
case 7585928u:goto L73c088;
case 7585932u:goto L73c08c;
case 7585943u:goto L73c097;
case 7585947u:goto L73c09b;
case 7585951u:goto L73c09f;
case 7585960u:goto L73c0a8;
case 7585967u:goto L73c0af;
case 7585969u:goto L73c0b1;
case 7585970u:goto L73c0b2;
case 7585975u:goto L73c0b7;
case 7585990u:goto L73c0c6;
case 7585995u:goto L73c0cb;
case 7586004u:goto L73c0d4;
case 7586009u:goto L73c0d9;
case 7586020u:goto L73c0e4;
case 7586050u:goto L73c102;
case 7586052u:goto L73c104;
case 7586057u:goto L73c109;
case 7586058u:goto L73c10a;
case 7586061u:goto L73c10d;
case 7586067u:goto L73c113;
case 7586069u:goto L73c115;
case 7586078u:goto L73c11e;
case 7586083u:goto L73c123;
case 7586087u:goto L73c127;
case 7586092u:goto L73c12c;
case 7586094u:goto L73c12e;
case 7586099u:goto L73c133;
case 7586104u:goto L73c138;
case 7586111u:goto L73c13f;
case 7586119u:goto L73c147;
case 7586126u:goto L73c14e;
case 7586137u:goto L73c159;
case 7586145u:goto L73c161;
case 7586154u:goto L73c16a;
case 7586161u:goto L73c171;
case 7586173u:goto L73c17d;
case 7586181u:goto L73c185;
case 7586188u:goto L73c18c;
case 7586198u:goto L73c196;
case 7586201u:goto L73c199;
case 7586203u:goto L73c19b;
case 7586204u:goto L73c19c;
case 7586302u:goto L73c1fe;
case 7586327u:goto L73c217;
case 7586334u:goto L73c21e;
case 7586336u:goto L73c220;
case 7586340u:goto L73c224;
case 7586345u:goto L73c229;
case 7586363u:goto L73c23b;
case 7586371u:goto L73c243;
case 7586378u:goto L73c24a;
case 7586385u:goto L73c251;
case 7586397u:goto L73c25d;
case 7586412u:goto L73c26c;
case 7586417u:goto L73c271;
case 7586433u:goto L73c281;
case 7586437u:goto L73c285;
case 7586440u:goto L73c288;
case 7586454u:goto L73c296;
case 7586466u:goto L73c2a2;
case 7586475u:goto L73c2ab;
case 7586482u:goto L73c2b2;
case 7586490u:goto L73c2ba;
case 7586499u:goto L73c2c3;
case 7586503u:goto L73c2c7;
case 7586507u:goto L73c2cb;
case 7586518u:goto L73c2d6;
case 7586522u:goto L73c2da;
case 7586528u:goto L73c2e0;
case 7586540u:goto L73c2ec;
case 7586548u:goto L73c2f4;
case 7586556u:goto L73c2fc;
case 7586558u:goto L73c2fe;
case 7586564u:goto L73c304;
case 7586570u:goto L73c30a;
case 7586577u:goto L73c311;
case 7586580u:goto L73c314;
case 7586585u:goto L73c319;
case 7586600u:goto L73c328;
case 7586608u:goto L73c330;
case 7586621u:goto L73c33d;
case 7586635u:goto L73c34b;
case 7586644u:goto L73c354;
case 7586652u:goto L73c35c;
case 7586676u:goto L73c374;
case 7586683u:goto L73c37b;
case 7586687u:goto L73c37f;
case 7586694u:goto L73c386;
case 7586701u:goto L73c38d;
case 7586706u:goto L73c392;
case 7586711u:goto L73c397;
case 7586716u:goto L73c39c;
case 7586719u:goto L73c39f;
case 7586731u:goto L73c3ab;
case 7586738u:goto L73c3b2;
case 7586740u:goto L73c3b4;
case 7586749u:goto L73c3bd;
case 7586759u:goto L73c3c7;
case 7586767u:goto L73c3cf;
case 7586774u:goto L73c3d6;
case 7586781u:goto L73c3dd;
case 7586795u:goto L73c3eb;
case 7586800u:goto L73c3f0;
case 7586802u:goto L73c3f2;
case 7586804u:goto L73c3f4;
case 7586810u:goto L73c3fa;
case 7586820u:goto L73c404;
case 7586830u:goto L73c40e;
case 7586856u:goto L73c428;
case 7586860u:goto L73c42c;
case 7586864u:goto L73c430;
case 7586872u:goto L73c438;
case 7586880u:goto L73c440;
case 7586890u:goto L73c44a;
case 7586906u:goto L73c45a;
case 7586917u:goto L73c465;
case 7586936u:goto L73c478;
case 7586948u:goto L73c484;
case 7586950u:goto L73c486;
case 7586954u:goto L73c48a;
case 7586959u:goto L73c48f;
case 7586975u:goto L73c49f;
case 7586984u:goto L73c4a8;
case 7586991u:goto L73c4af;
case 7586998u:goto L73c4b6;
case 7587003u:goto L73c4bb;
case 7587009u:goto L73c4c1;
case 7587015u:goto L73c4c7;
case 7587027u:goto L73c4d3;
case 7587036u:goto L73c4dc;
case 7587051u:goto L73c4eb;
case 7587059u:goto L73c4f3;
case 7587075u:goto L73c503;
case 7587079u:goto L73c507;
case 7587084u:goto L73c50c;
case 7587089u:goto L73c511;
case 7587095u:goto L73c517;
case 7587100u:goto L73c51c;
case 7587103u:goto L73c51f;
case 7587114u:goto L73c52a;
case 7587123u:goto L73c533;
case 7587132u:goto L73c53c;
case 7587136u:goto L73c540;
case 7587141u:goto L73c545;
case 7587150u:goto L73c54e;
case 7587156u:goto L73c554;
case 7587160u:goto L73c558;
case 7587169u:goto L73c561;
case 7587178u:goto L73c56a;
case 7587183u:goto L73c56f;
case 7587188u:goto L73c574;
case 7587194u:goto L73c57a;
case 7587198u:goto L73c57e;
case 7587202u:goto L73c582;
case 7587216u:goto L73c590;
case 7587228u:goto L73c59c;
case 7587236u:goto L73c5a4;
case 7587243u:goto L73c5ab;
case 7587256u:goto L73c5b8;
case 7587259u:goto L73c5bb;
case 7587262u:goto L73c5be;
case 7587267u:goto L73c5c3;
case 7587276u:goto L73c5cc;
case 7587278u:goto L73c5ce;
case 7587282u:goto L73c5d2;
case 7587292u:goto L73c5dc;
case 7587300u:goto L73c5e4;
case 7587306u:goto L73c5ea;
case 7587309u:goto L73c5ed;
case 7587315u:goto L73c5f3;
case 7587327u:goto L73c5ff;
case 7587332u:goto L73c604;
case 7587341u:goto L73c60d;
case 7587345u:goto L73c611;
case 7587350u:goto L73c616;
case 7587359u:goto L73c61f;
case 7587363u:goto L73c623;
case 7587368u:goto L73c628;
case 7587373u:goto L73c62d;
case 7587385u:goto L73c639;
case 7587391u:goto L73c63f;
case 7587407u:goto L73c64f;
case 7587414u:goto L73c656;
case 7587416u:goto L73c658;
case 7587422u:goto L73c65e;
case 7587425u:goto L73c661;
case 7587431u:goto L73c667;
case 7587438u:goto L73c66e;
case 7587443u:goto L73c673;
case 7587450u:goto L73c67a;
case 7587452u:goto L73c67c;
case 7587458u:goto L73c682;
case 7587465u:goto L73c689;
case 7587467u:goto L73c68b;
case 7587468u:goto L73c68c;
case 7587472u:goto L73c690;
case 7587495u:goto L73c6a7;
case 7587502u:goto L73c6ae;
case 7587503u:goto L73c6af;
case 7587508u:goto L73c6b4;
default:goto out_flags;}
L73afa7:steps+=2;
r0=8473952u;
{pc=LD(u32,4,r4,7581612u);r4+=4;goto out;}
L73afad:steps+=6;
r0=LD(u32,4,(8840128u),7581613u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7581620u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7581621u);r4=p;}
{u32 x=LD(u32,4,r4,7581623u);r4+=4;r6=x;}
if(!zf)goto L73afc1;
L73afba:steps+=2;
r0=512u;
goto L73afc7;
L73afc1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73afcc;
L73afc5:steps+=1;
r0=r6;
L73afc7:steps+=1;
ST(u32,4,(8840128u),r0,7581639u);
L73afcc:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7581644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581646u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7581652u,7581647u);r4=p;pc=t;goto out;}
L73afd4:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7581654u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7581655u);r4+=4;r1=x;}
ST(u32,4,(8836012u),r0,7581656u);
if(!zf)goto L73affd;
L73afdf:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7581663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7581665u);r4=p;}
ST(u32,4,(8840128u),r6,7581666u);
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7581677u,7581672u);r4=p;pc=t;goto out;}
L73afed:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7581679u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7581680u);r4+=4;r1=x;}
ST(u32,4,(8836012u),r0,7581681u);
if(!zf)goto L73affd;
L73aff8:steps+=4;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7581688u);r4=p;}
{u32 x=LD(u32,4,r4,7581690u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7581691u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7581692u);r4+=4;goto out;}
L73affd:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=8473952u;
goto L73b00b;
L73b006:steps+=1;
r0=LD(u32,4,(8836012u),7581702u);
L73b00b:steps+=5;
ST(u32,4,(0u+r2+(r0<<0)),r1,7581707u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8474592u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7581702u;goto out_flags;}goto L73b006;}
L73b01c:steps+=5;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7581724u);r4=p;}
{u32 x=LD(u32,4,r4,7581726u);r4+=4;r6=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=8473968u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7581734u);r4=p;}
L73b027:steps+=9;
r7=r2;
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7581748u);
r0=LD(u32,4,(0u+r7+(r0<<0)),7581755u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b04b;
L73b043:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b04b;
L73b047:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b04d;
L73b04b:steps+=1;
ST(u32,4,(0u+r1),r6,7581771u);
L73b04d:steps+=4;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8474064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7581735u;goto out_flags;}goto L73b027;}
L73b059:steps+=4;
{u32 x=LD(u32,4,r4,7581785u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7581788u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7581789u);r4+=4;goto out;}
L73b05e:steps+=1;
{u32 t=7571082u,p=r4-4;ST(u32,4,p,7581795u,7581790u);r4=p;pc=t;goto out;}
L73b063:steps+=2;
{u32 x=LD(u8,1,(8535992u),7581795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b071;
L73b06c:steps+=1;
{u32 t=7674692u,p=r4-4;ST(u32,4,p,7581809u,7581804u);r4=p;pc=t;goto out;}
L73b071:steps+=2;
{u32 x=LD(u32,4,(8836012u),7581809u),p=r4-4;ST(u32,4,p,x,7581809u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7581820u,7581815u);r4=p;pc=t;goto out;}
L73b07c:steps+=2;
{u32 x=LD(u32,4,r4,7581820u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7581821u);r4+=4;goto out;}
L73b07e:steps+=4;
r0=LD(u32,4,(4u+r4),7581822u);
r1=8473952u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73b0a2;
L73b08b:steps+=2;
{u32 x=r0,y=(8474560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73b0a2;
L73b092:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581850u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7581856u,7581851u);r4=p;pc=t;goto out;}
L73b0a0:steps+=2;
{u32 x=LD(u32,4,r4,7581856u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7581857u);r4+=4;goto out;}
L73b0a2:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581861u);r4=p;}
{u32 t=LD(u32,4,(7962788u),7581862u),p=r4-4;ST(u32,4,p,7581868u,7581862u);r4=p;pc=t;goto out;}
L73b0ac:steps+=1;
{pc=LD(u32,4,r4,7581868u);r4+=4;goto out;}
L73b0ad:steps+=3;
r0=LD(u32,4,(4u+r4),7581869u);
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73b0c1;
L73b0b6:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581881u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7581887u,7581882u);r4=p;pc=t;goto out;}
L73b0bf:steps+=2;
{u32 x=LD(u32,4,r4,7581887u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7581888u);r4+=4;goto out;}
L73b0c1:steps+=4;
r0=LD(u32,4,(8u+r4),7581889u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581896u);r4=p;}
{u32 t=LD(u32,4,(7962788u),7581897u),p=r4-4;ST(u32,4,p,7581903u,7581897u);r4=p;pc=t;goto out;}
L73b0cf:steps+=1;
{pc=LD(u32,4,r4,7581903u);r4+=4;goto out;}
L73b0d0:steps+=4;
r0=LD(u32,4,(4u+r4),7581904u);
r1=8473952u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73b0f4;
L73b0dd:steps+=2;
{u32 x=r0,y=(8474560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73b0f4;
L73b0e4:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581932u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7581938u,7581933u);r4=p;pc=t;goto out;}
L73b0f2:steps+=2;
{u32 x=LD(u32,4,r4,7581938u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7581939u);r4+=4;goto out;}
L73b0f4:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581943u);r4=p;}
{u32 t=LD(u32,4,(7962792u),7581944u),p=r4-4;ST(u32,4,p,7581950u,7581944u);r4=p;pc=t;goto out;}
L73b0fe:steps+=1;
{pc=LD(u32,4,r4,7581950u);r4+=4;goto out;}
L73b0ff:steps+=3;
r0=LD(u32,4,(4u+r4),7581951u);
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73b113;
L73b108:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581963u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7581969u,7581964u);r4=p;pc=t;goto out;}
L73b111:steps+=2;
{u32 x=LD(u32,4,r4,7581969u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7581970u);r4+=4;goto out;}
L73b113:steps+=4;
r0=LD(u32,4,(8u+r4),7581971u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7581978u);r4=p;}
{u32 t=LD(u32,4,(7962792u),7581979u),p=r4-4;ST(u32,4,p,7581985u,7581979u);r4=p;pc=t;goto out;}
L73b121:steps+=1;
{pc=LD(u32,4,r4,7581985u);r4+=4;goto out;}
L73b122:steps+=4;
{u32 x=LD(u32,4,(8840140u),7581986u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7581993u);r4=p;}
r6=LD(u32,4,(8535968u),7581994u);
if(!zf)goto L73b136;
L73b132:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7582004u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7582005u);r4+=4;goto out;}
L73b136:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7582008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7582009u);r4=p;}
if(!zf)goto L73b157;
L73b13c:steps+=2;
{u32 x=LD(u32,4,(8535976u),7582012u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b195;
L73b144:steps+=1;
{u32 t=7675110u,p=r4-4;ST(u32,4,p,7582025u,7582020u);r4=p;pc=t;goto out;}
L73b149:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b195;
L73b14d:steps+=3;
r6=LD(u32,4,(8535968u),7582029u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b195;
L73b157:steps+=3;
r3=LD(u32,4,(16u+r4),7582039u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b195;
L73b15f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7582047u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7582053u,7582048u);r4=p;pc=t;goto out;}
L73b165:steps+=3;
{u32 x=LD(u32,4,r4,7582053u);r4+=4;r1=x;}
r7=r0;
goto L73b18f;
L73b16a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7582058u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7582064u,7582059u);r4=p;pc=t;goto out;}
L73b170:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7582066u);r4+=4;r1=x;}
if((cf|zf))goto L73b18c;
L73b175:steps+=3;
r0=LD(u32,4,(0u+r6),7582069u);
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),7582071u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b18c;
L73b17d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7582077u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7582078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7582079u);r4=p;}
{u32 t=7675087u,p=r4-4;ST(u32,4,p,7582085u,7582080u);r4=p;pc=t;goto out;}
L73b185:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b19b;
L73b18c:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73b18f:steps+=3;
r0=LD(u32,4,(0u+r6),7582095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7582058u;goto out_flags;}goto L73b16a;}
L73b195:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73b197:steps+=4;
{u32 x=LD(u32,4,r4,7582103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7582104u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7582105u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7582106u);r4+=4;goto out;}
L73b19b:steps+=3;
r0=LD(u32,4,(0u+r6),7582107u);
r0=(1u+r0+(r7<<0));
{if(steps>=X->end){pc=7582103u;goto out_flags;}goto L73b197;}
L73b2d8:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7582424u);r4=p;}
{u32 x=8296064u,p=r4-4;ST(u32,4,p,x,7582426u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7582436u,7582431u);r4=p;pc=t;goto out;}
L73b2e4:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7582440u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b30e;
L73b2f2:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7582455u,7582450u);r4=p;pc=t;goto out;}
L73b2f7:steps+=7;
ST(u32,4,(0u+r0),22u,7582455u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582461u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582465u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7582471u,7582466u);r4=p;pc=t;goto out;}
L73b307:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73b34c;
L73b30e:steps+=4;
r7=32767u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7582483u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7582484u),p=r4-4;ST(u32,4,p,x,7582484u);r4=p;}
{u32 t=7675259u,p=r4-4;ST(u32,4,p,7582492u,7582487u);r4=p;pc=t;goto out;}
L73b31c:steps+=6;
{u32 x=LD(u32,4,r4,7582492u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7582493u);r4+=4;r1=x;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7582450u;goto out_flags;}goto L73b2f2;}
L73b326:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7582502u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7582509u,7582504u);r4=p;pc=t;goto out;}
L73b32d:steps+=4;
{u32 x=LD(u32,4,r4,7582509u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7582510u);
{u32 x=LD(u32,4,(8u+r5),7582513u),p=r4-4;ST(u32,4,p,x,7582513u);r4=p;}
{u32 t=7581986u,p=r4-4;ST(u32,4,p,7582521u,7582516u);r4=p;pc=t;goto out;}
L73b339:steps+=4;
{u32 x=LD(u32,4,r4,7582521u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7582522u);
ST(u32,4,(4294967292u+r5),4294967294u,7582525u);
{u32 t=7582546u,p=r4-4;ST(u32,4,p,7582537u,7582532u);r4=p;pc=t;goto out;}
L73b349:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7582537u);
L73b34c:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7582545u,7582540u);r4=p;pc=t;goto out;}
L73b351:steps+=1;
{pc=LD(u32,4,r4,7582545u);r4+=4;goto out;}
L73b352:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7582546u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7582553u,7582548u);r4=p;pc=t;goto out;}
L73b359:steps+=2;
{u32 x=LD(u32,4,r4,7582553u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7582554u);r4+=4;goto out;}
L73b42a:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7582762u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7582769u,7582764u);r4=p;pc=t;goto out;}
L73b431:steps+=2;
{u32 x=LD(u32,4,r4,7582769u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7582770u);r4+=4;goto out;}
L73b433:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7582771u);r4=p;}
{u32 x=8296128u,p=r4-4;ST(u32,4,p,x,7582773u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7582783u,7582778u);r4=p;pc=t;goto out;}
L73b43f:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7582783u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7582790u,7582785u);r4=p;pc=t;goto out;}
L73b446:steps+=9;
{u32 x=LD(u32,4,r4,7582790u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),r6,7582793u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(8u+r5),7582798u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b479;
L73b45a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7582815u,7582810u);r4=p;pc=t;goto out;}
L73b45f:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7582815u);r4=p;}
{u32 x=LD(u32,4,r4,7582817u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r7,7582818u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582821u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582824u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7582830u,7582825u);r4=p;pc=t;goto out;}
L73b46e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r7,7582833u);
goto L73b4fb;
L73b479:steps+=4;
ST(u32,4,(0u+r3),r6,7582841u);
r0=LD(u32,4,(12u+r5),7582843u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b484;
L73b482:steps+=1;
ST(u32,4,(0u+r0),r6,7582850u);
L73b484:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7582854u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7582810u;goto out_flags;}goto L73b45a;}
L73b490:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7582864u),p=r4-4;ST(u32,4,p,x,7582864u);r4=p;}
{u32 t=7581986u,p=r4-4;ST(u32,4,p,7582872u,7582867u);r4=p;pc=t;goto out;}
L73b498:steps+=4;
{u32 x=LD(u32,4,r4,7582872u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7582873u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b4f8;
L73b4a0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7582880u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7582886u,7582881u);r4=p;pc=t;goto out;}
L73b4a6:steps+=5;
r7=r0;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7582889u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7582891u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,7582897u,7582892u);r4=p;pc=t;goto out;}
L73b4b1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r3),r0,7582900u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b4d1;
L73b4ba:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7582911u,7582906u);r4=p;pc=t;goto out;}
L73b4bf:steps+=2;
ST(u32,4,(0u+r0),12u,7582911u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7582922u,7582917u);r4=p;pc=t;goto out;}
L73b4ca:steps+=3;
r0=LD(u32,4,(0u+r0),7582922u);
ST(u32,4,(4294967268u+r5),r0,7582924u);
goto L73b4fb;
L73b4d1:steps+=4;
{u32 x=LD(u32,4,(4294967264u+r5),7582929u),p=r4-4;ST(u32,4,p,x,7582929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7582932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7582933u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7582939u,7582934u);r4=p;pc=t;goto out;}
L73b4db:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b4ef;
L73b4e2:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7582950u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7582956u,7582951u);r4=p;pc=t;goto out;}
L73b4ec:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73b4ef:steps+=3;
r0=LD(u32,4,(12u+r5),7582959u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b4f8;
L73b4f6:steps+=1;
ST(u32,4,(0u+r0),r7,7582966u);
L73b4f8:steps+=1;
ST(u32,4,(4294967268u+r5),r6,7582968u);
L73b4fb:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7582971u);
{u32 t=7582992u,p=r4-4;ST(u32,4,p,7582983u,7582978u);r4=p;pc=t;goto out;}
L73b507:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7582983u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7582991u,7582986u);r4=p;pc=t;goto out;}
L73b50f:steps+=1;
{pc=LD(u32,4,r4,7582991u);r4+=4;goto out;}
L73b510:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7582992u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7582999u,7582994u);r4=p;pc=t;goto out;}
L73b517:steps+=2;
{u32 x=LD(u32,4,r4,7582999u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7583000u);r4+=4;goto out;}
L73b525:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583016u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7583017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583019u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7583020u);r4=p;}
{u32 x=3221225472u,p=r4-4;ST(u32,4,p,x,7583022u);r4=p;}
{u32 x=7967304u,p=r4-4;ST(u32,4,p,x,7583027u);r4=p;}
{u32 t=LD(u32,4,(7962928u),7583032u),p=r4-4;ST(u32,4,p,7583038u,7583032u);r4=p;pc=t;goto out;}
L73b53e:steps+=2;
ST(u32,4,(8474592u),r0,7583038u);
{pc=LD(u32,4,r4,7583043u);r4+=4;goto out;}
L73b544:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583047u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7583048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583050u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7583051u);r4=p;}
{u32 x=1073741824u,p=r4-4;ST(u32,4,p,x,7583053u);r4=p;}
{u32 x=7967312u,p=r4-4;ST(u32,4,p,x,7583058u);r4=p;}
{u32 t=LD(u32,4,(7962928u),7583063u),p=r4-4;ST(u32,4,p,7583069u,7583063u);r4=p;pc=t;goto out;}
L73b55d:steps+=2;
ST(u32,4,(8474596u),r0,7583069u);
{pc=LD(u32,4,r4,7583074u);r4+=4;goto out;}
L73b563:steps+=5;
r0=LD(u32,4,(8474596u),7583075u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583083u);r4=p;}
r6=LD(u32,4,(7962772u),7583084u);
if(zf)goto L73b57c;
L73b574:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b57c;
L73b579:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583097u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7583100u,7583098u);r4=p;pc=t;goto out;}
L73b57c:steps+=3;
r0=LD(u32,4,(8474592u),7583100u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b58e;
L73b586:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b58e;
L73b58b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583115u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7583118u,7583116u);r4=p;pc=t;goto out;}
L73b58e:steps+=2;
{u32 x=LD(u32,4,r4,7583118u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7583119u);r4+=4;goto out;}
L73b590:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7583120u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7583123u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7583124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583126u);r4=p;}
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7583132u,7583127u);r4=p;pc=t;goto out;}
L73b59c:steps+=6;
r6=r0;
{u32 x=LD(u16,2,(82u+r6),7583134u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7583139u)))<<0)&255u);
r7=(76u+r6);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(!zf)goto L73b5b2;
L73b5ad:steps+=2;
ST(u8,1,(1u+r7),((r0>>0)&255u),7583149u);
goto L73b5b4;
L73b5b2:steps+=1;
ST(u8,1,(0u+r7),((r0>>0)&255u),7583154u);
L73b5b4:steps+=2;
{u32 x=LD(u16,2,(82u+r6),7583156u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b5d1;
L73b5bb:steps+=3;
r0=LD(u8,1,(0u+r7),7583163u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583166u);r4=p;}
{u32 t=7578083u,p=r4-4;ST(u32,4,p,7583172u,7583167u);r4=p;pc=t;goto out;}
L73b5c4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7583174u);r4+=4;r1=x;}
if(zf)goto L73b5d1;
L73b5c9:steps+=2;
ST(u16,2,(82u+r6),1u,7583177u);
goto L73b600;
L73b5d1:steps+=7;
r0=LD(u16,2,(82u+r6),7583185u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583190u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583195u);r4=p;}
{u32 t=7675979u,p=r4-4;ST(u32,4,p,7583201u,7583196u);r4=p;pc=t;goto out;}
L73b5e1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b5f8;
L73b5e9:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7583209u),p=r4-4;ST(u32,4,p,x,7583209u);r4=p;}
{u32 t=7675285u,p=r4-4;ST(u32,4,p,7583217u,7583212u);r4=p;pc=t;goto out;}
L73b5f1:steps+=3;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7583221u);r4+=4;r1=x;}
if(!zf)goto L73b5fb;
L73b5f8:steps+=1;
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L73b5fb:steps+=1;
{u32 x=LD(u16,2,(82u+r6),7583227u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(82u+r6),z,7583227u);}
L73b600:steps+=6;
{u32 x=LD(u32,4,r4,7583232u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7583233u);r4+=4;r6=x;}
r0=((r3>>0)&255u);
{u32 x=LD(u32,4,r4,7583237u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7583238u);r4+=4;
{pc=LD(u32,4,r4,7583239u);r4+=4;goto out;}
L73b608:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7583240u);r4=p;}
{u32 x=8296160u,p=r4-4;ST(u32,4,p,x,7583242u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7583252u,7583247u);r4=p;pc=t;goto out;}
L73b614:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7583252u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7583259u,7583254u);r4=p;pc=t;goto out;}
L73b61b:steps+=4;
{u32 x=LD(u32,4,r4,7583259u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7583260u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7583260u);}
{u32 x=LD(u32,4,(8u+r5),7583264u),p=r4-4;ST(u32,4,p,x,7583264u);r4=p;}
{u32 t=7583120u,p=r4-4;ST(u32,4,p,7583272u,7583267u);r4=p;pc=t;goto out;}
L73b628:steps+=4;
{u32 x=LD(u32,4,r4,7583272u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7583273u);
ST(u32,4,(4294967292u+r5),4294967294u,7583276u);
{u32 t=7583297u,p=r4-4;ST(u32,4,p,7583288u,7583283u);r4=p;pc=t;goto out;}
L73b638:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7583288u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7583296u,7583291u);r4=p;pc=t;goto out;}
L73b640:steps+=1;
{pc=LD(u32,4,r4,7583296u);r4+=4;goto out;}
L73b641:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7583297u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7583304u,7583299u);r4=p;pc=t;goto out;}
L73b648:steps+=2;
{u32 x=LD(u32,4,r4,7583304u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7583305u);r4+=4;goto out;}
L73b64a:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7583306u);r4=p;}
{u32 x=8296192u,p=r4-4;ST(u32,4,p,x,7583308u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7583318u,7583313u);r4=p;pc=t;goto out;}
L73b656:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),7583322u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b684;
L73b664:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7583337u,7583332u);r4=p;pc=t;goto out;}
L73b669:steps+=7;
ST(u32,4,(0u+r0),22u,7583337u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7583343u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7583344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7583345u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7583346u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7583347u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7583353u,7583348u);r4=p;pc=t;goto out;}
L73b679:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73b77b;
L73b684:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(12u+r5),7583366u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7583332u;goto out_flags;}goto L73b664;}
L73b692:steps+=2;
{u32 x=LD(u8,1,(12u+r6),7583378u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b72a;
L73b69c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583388u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7583394u,7583389u);r4=p;pc=t;goto out;}
L73b6a2:steps+=3;
{u32 x=LD(u32,4,r4,7583394u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b6d6;
L73b6a8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583400u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7583406u,7583401u);r4=p;pc=t;goto out;}
L73b6ae:steps+=3;
{u32 x=LD(u32,4,r4,7583406u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b6d6;
L73b6b4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583412u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7583418u,7583413u);r4=p;pc=t;goto out;}
L73b6ba:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583428u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7583434u,7583429u);r4=p;pc=t;goto out;}
L73b6ca:steps+=6;
{u32 x=LD(u32,4,r4,7583434u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7583435u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7583442u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73b6db;
L73b6d6:steps+=1;
r0=8476656u;
L73b6db:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7583451u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7583332u;goto out_flags;}goto L73b664;}
L73b6e1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583457u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7583463u,7583458u);r4=p;pc=t;goto out;}
L73b6e7:steps+=3;
{u32 x=LD(u32,4,r4,7583463u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b71b;
L73b6ed:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583469u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7583475u,7583470u);r4=p;pc=t;goto out;}
L73b6f3:steps+=3;
{u32 x=LD(u32,4,r4,7583475u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b71b;
L73b6f9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583481u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7583487u,7583482u);r4=p;pc=t;goto out;}
L73b6ff:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583497u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7583503u,7583498u);r4=p;pc=t;goto out;}
L73b70f:steps+=6;
{u32 x=LD(u32,4,r4,7583503u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7583504u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7583511u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73b720;
L73b71b:steps+=1;
r0=8476656u;
L73b720:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7583520u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7583332u;goto out_flags;}goto L73b664;}
L73b72a:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7583530u),p=r4-4;ST(u32,4,p,x,7583530u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7583538u,7583533u);r4=p;pc=t;goto out;}
L73b732:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7583538u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583541u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7583547u,7583542u);r4=p;pc=t;goto out;}
L73b73b:steps+=5;
{u32 x=LD(u32,4,r4,7583547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7583548u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7583549u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583552u);r4=p;}
{u32 t=7641503u,p=r4-4;ST(u32,4,p,7583558u,7583553u);r4=p;pc=t;goto out;}
L73b746:steps+=6;
r7=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583560u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7583561u),p=r4-4;ST(u32,4,p,x,7583561u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7583564u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7583566u),p=r4-4;ST(u32,4,p,x,7583566u);r4=p;}
{u32 t=7572373u,p=r4-4;ST(u32,4,p,7583574u,7583569u);r4=p;pc=t;goto out;}
L73b756:steps+=4;
ST(u32,4,(4294967264u+r5),r0,7583574u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583578u);r4=p;}
{u32 t=7641653u,p=r4-4;ST(u32,4,p,7583584u,7583579u);r4=p;pc=t;goto out;}
L73b760:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),4294967294u,7583587u);
{u32 t=7583620u,p=r4-4;ST(u32,4,p,7583599u,7583594u);r4=p;pc=t;goto out;}
L73b76f:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967268u+r5),7583601u);
{u32 x=LD(u32,4,(4294967264u+r5),7583604u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73b77b:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7583616u,7583611u);r4=p;pc=t;goto out;}
L73b780:steps+=1;
{pc=LD(u32,4,r4,7583616u);r4+=4;goto out;}
L73b781:steps+=1;
r6=LD(u32,4,(12u+r5),7583617u);
L73b784:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583620u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7583626u,7583621u);r4=p;pc=t;goto out;}
L73b78a:steps+=2;
{u32 x=LD(u32,4,r4,7583626u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7583627u);r4+=4;goto out;}
L73b790:steps+=8;
r1=LD(u32,4,(8u+r4),7583632u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7583637u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583638u);r4=p;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7583639u)))<<0)&255u);
r7=LD(u32,4,(16u+r4),7583641u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b810;
L73b7a1:steps+=3;
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(1u+r1),7583649u)))<<8)&65280u);
{u32 x=((r2>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b7fd;
L73b7a8:steps+=6;
r6=r7;
r1=LD(u32,4,(20u+r4),7583658u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7583662u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b7ce;
L73b7b7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b7c8;
L73b7bb:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7583675u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73b7c0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b7ce;
L73b7c4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7583675u;goto out_flags;}goto L73b7bb;}
L73b7c8:steps+=5;
{u32 x=LD(u32,4,r4,7583688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7583689u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7583690u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7583693u);r4+=4;goto out;}
L73b7ce:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7583694u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r2>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7583680u;goto out_flags;}goto L73b7c0;}
L73b7d7:steps+=1;
r7=(4294967295u+r6);
L73b7da:steps+=3;
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(2u+r1),7583706u)))<<8)&65280u);
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b809;
L73b7e1:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7583713u)))<<0)&255u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7583656u;goto out_flags;}goto L73b7a8;}
L73b7ea:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r1),7583722u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b809;
L73b7f1:steps+=4;
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967295u+r6),7583729u)))<<8)&65280u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7583706u;goto out_flags;}goto L73b7da;}
L73b7fb:steps+=1;
{if(steps>=X->end){pc=7583656u;goto out_flags;}goto L73b7a8;}
L73b7fd:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7583743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7583744u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7583745u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=7573654u;goto out_flags;}
L73b809:steps+=5;
r0=(4294967295u+r7);
{u32 x=LD(u32,4,r4,7583756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7583757u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7583758u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7583759u);r4+=4;goto out;}
L73b810:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7583762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7583763u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7583764u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7583765u);r4+=4;goto out;}
L73b847:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7583815u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7583821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583822u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7967344u,p=r4-4;ST(u32,4,p,x,7583825u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583834u);r4=p;}
ST(u32,4,(4294967292u+r5),r7,7583835u);
ST(u32,4,(4294967288u+r5),r7,7583838u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7582771u,p=r4-4;ST(u32,4,p,7583848u,7583843u);r4=p;pc=t;goto out;}
L73b868:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b881;
L73b86f:steps+=2;
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b881;
L73b874:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583860u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583862u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583863u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583864u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7583870u,7583865u);r4=p;pc=t;goto out;}
L73b87e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73b881:steps+=5;
r0=LD(u32,4,(8u+r5),7583873u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967292u+r5),7583878u);
ST(u32,4,(4294967272u+r5),r1,7583881u);
if(!zf)goto L73b8ab;
L73b88e:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b947;
L73b896:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583894u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7583895u);r4=p;}
{u32 t=7677295u,p=r4-4;ST(u32,4,p,7583901u,7583896u);r4=p;pc=t;goto out;}
L73b89d:steps+=7;
r6=r0;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,7583905u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,7583908u);r4+=4;r1=x;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L73b947;
L73b8ab:steps+=6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7583917u);r4=p;}
ST(u32,4,(4294967276u+r5),7967340u,7583918u);
ST(u32,4,(4294967280u+r5),r0,7583925u);
ST(u32,4,(4294967284u+r5),r7,7583928u);
if(zf)goto L73b902;
L73b8bd:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7583938u,7583933u);r4=p;pc=t;goto out;}
L73b8c2:steps+=2;
r3=LD(u32,4,(0u+r0),7583938u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7583945u,7583940u);r4=p;pc=t;goto out;}
L73b8c9:steps+=7;
ST(u32,4,(0u+r0),r7,7583945u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583947u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7583951u);r4=p;}
{u32 x=LD(u32,4,(4294967272u+r5),7583952u),p=r4-4;ST(u32,4,p,x,7583952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7583955u);r4=p;}
{u32 t=7676752u,p=r4-4;ST(u32,4,p,7583961u,7583956u);r4=p;pc=t;goto out;}
L73b8d9:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7583971u,7583966u);r4=p;pc=t;goto out;}
L73b8e3:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b8ec;
L73b8e8:steps+=2;
ST(u32,4,(0u+r0),r3,7583976u);
goto L73b946;
L73b8ec:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7583980u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73b8fb;
L73b8f1:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7583990u,7583985u);r4=p;pc=t;goto out;}
L73b8f6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7583990u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b946;
L73b8fb:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7584000u,7583995u);r4=p;pc=t;goto out;}
L73b900:steps+=1;
ST(u32,4,(0u+r0),r3,7584000u);
L73b902:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584005u);r4=p;}
{u32 t=7561204u,p=r4-4;ST(u32,4,p,7584011u,7584006u);r4=p;pc=t;goto out;}
L73b90b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7584013u);r4+=4;r1=x;}
if(zf)goto L73b91d;
L73b910:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584020u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7584026u,7584021u);r4=p;pc=t;goto out;}
L73b91a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73b91d:steps+=3;
{u32 x=LD(u16,2,(4294967288u+r5),7584029u),y=(32768u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),7967328u,7584035u);
if(!zf)goto L73b933;
L73b92c:steps+=1;
ST(u32,4,(4294967272u+r5),7967320u,7584044u);
L73b933:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584051u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584055u);r4=p;}
{u32 x=LD(u32,4,(4294967272u+r5),7584056u),p=r4-4;ST(u32,4,p,x,7584056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584059u);r4=p;}
{u32 t=7676002u,p=r4-4;ST(u32,4,p,7584065u,7584060u);r4=p;pc=t;goto out;}
L73b941:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
L73b946:steps+=1;
{u32 x=LD(u32,4,r4,7584070u);r4+=4;r3=x;}
L73b947:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7584071u),p=r4-4;ST(u32,4,p,x,7584071u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7584079u,7584074u);r4=p;pc=t;goto out;}
L73b94f:steps+=6;
{u32 x=LD(u32,4,r4,7584079u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7584080u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7584083u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7584084u);r4+=4;
{pc=LD(u32,4,r4,7584085u);r4+=4;goto out;}
L73b956:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7584086u);r4=p;}
{u32 x=8296224u,p=r4-4;ST(u32,4,p,x,7584088u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7584098u,7584093u);r4=p;pc=t;goto out;}
L73b962:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7584102u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73b98d;
L73b970:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7584117u,7584112u);r4=p;pc=t;goto out;}
L73b975:steps+=7;
ST(u32,4,(0u+r0),22u,7584117u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584127u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7584133u,7584128u);r4=p;pc=t;goto out;}
L73b985:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73b9ec;
L73b98d:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7584146u,7584141u);r4=p;pc=t;goto out;}
L73b992:steps+=6;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7584146u);r4=p;}
{u32 x=LD(u32,4,r4,7584148u);r4+=4;r3=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584151u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7584152u);r4=p;}
{u32 t=7581869u,p=r4-4;ST(u32,4,p,7584159u,7584154u);r4=p;pc=t;goto out;}
L73b99f:steps+=4;
{u32 x=LD(u32,4,r4,7584159u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7584160u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7584161u);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7584169u,7584164u);r4=p;pc=t;goto out;}
L73b9a9:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584171u);r4=p;}
{u32 t=7641503u,p=r4-4;ST(u32,4,p,7584177u,7584172u);r4=p;pc=t;goto out;}
L73b9b1:steps+=7;
{u32 x=LD(u32,4,r4,7584177u);r4+=4;r1=x;}
r7=r0;
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584184u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7584185u),p=r4-4;ST(u32,4,p,x,7584185u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7584193u,7584188u);r4=p;pc=t;goto out;}
L73b9c1:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584195u);r4=p;}
{u32 t=7635382u,p=r4-4;ST(u32,4,p,7584201u,7584196u);r4=p;pc=t;goto out;}
L73b9c9:steps+=2;
ST(u32,4,(4294967268u+r5),r0,7584201u);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7584209u,7584204u);r4=p;pc=t;goto out;}
L73b9d1:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584212u);r4=p;}
{u32 t=7641653u,p=r4-4;ST(u32,4,p,7584218u,7584213u);r4=p;pc=t;goto out;}
L73b9da:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),4294967294u,7584221u);
{u32 t=7584242u,p=r4-4;ST(u32,4,p,7584233u,7584228u);r4=p;pc=t;goto out;}
L73b9e9:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7584233u);
L73b9ec:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7584241u,7584236u);r4=p;pc=t;goto out;}
L73b9f1:steps+=1;
{pc=LD(u32,4,r4,7584241u);r4+=4;goto out;}
L73b9f2:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7584247u,7584242u);r4=p;pc=t;goto out;}
L73b9f7:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584250u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7584251u);r4=p;}
{u32 t=7581951u,p=r4-4;ST(u32,4,p,7584258u,7584253u);r4=p;pc=t;goto out;}
L73ba02:steps+=3;
{u32 x=LD(u32,4,r4,7584258u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7584259u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7584260u);r4+=4;goto out;}
L73ba94:steps+=7;
r0=LD(u32,4,(8474856u),7584404u);
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8536060u),7584414u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7584425u);r4+=4;goto out;}
L73baaa:steps+=5;
r0=LD(u32,4,(4u+r4),7584426u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584433u);r4=p;}
if((sf^of))goto L73bb0e;
L73bab4:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7584436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73bb0e;
L73babc:steps+=9;
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(8835744u+(r1<<2));
r1=LD(u32,4,(0u+r7),7584464u);
{u32 x=LD(u32,4,(0u+r6+(r1<<0)),7584466u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bb0e;
L73bad8:steps+=4;
{u32 x=LD(u32,4,(8473512u),7584472u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7584479u);r4=p;}
r3=LD(u32,4,(20u+r4),7584480u);
if(!zf)goto L73bb04;
L73bae6:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73bafb;
L73baeb:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73baf6;
L73baee:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L73bb04;
L73baf1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7584497u);r4=p;}
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,7584498u);r4=p;}
goto L73bafe;
L73baf6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7584502u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7584503u);r4=p;}
goto L73bafe;
L73bafb:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7584507u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,7584508u);r4=p;}
L73bafe:steps+=1;
{u32 t=LD(u32,4,(7963216u),7584510u),p=r4-4;ST(u32,4,p,7584516u,7584510u);r4=p;pc=t;goto out;}
L73bb04:steps+=5;
r0=LD(u32,4,(0u+r7),7584516u);
ST(u32,4,(0u+r6+(r0<<0)),r3,7584518u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7584523u);r4+=4;r3=x;}
goto L73bb24;
L73bb0e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7584531u,7584526u);r4=p;pc=t;goto out;}
L73bb13:steps+=2;
ST(u32,4,(0u+r0),9u,7584531u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7584542u,7584537u);r4=p;pc=t;goto out;}
L73bb1e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7584542u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7584542u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73bb24:steps+=3;
{u32 x=LD(u32,4,r4,7584548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7584549u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7584550u);r4+=4;goto out;}
L73bb27:steps+=7;
r1=LD(u32,4,(4u+r4),7584551u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7584555u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7584561u);r4=p;}
if((sf^of))goto L73bb8f;
L73bb34:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8835732u),7584564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73bb8f;
L73bb3c:steps+=10;
r6=r1;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
r0=LD(u32,4,(0u+r7),7584592u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4u+r0),7584596u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73bb8f;
L73bb5a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7584602u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73bb8f;
L73bb5f:steps+=2;
{u32 x=LD(u32,4,(8473512u),7584607u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bb85;
L73bb68:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L73bb7c;
L73bb6c:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L73bb77;
L73bb6f:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L73bb85;
L73bb72:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7584626u);r4=p;}
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,7584627u);r4=p;}
goto L73bb7f;
L73bb77:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7584631u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7584632u);r4=p;}
goto L73bb7f;
L73bb7c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7584636u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,7584637u);r4=p;}
L73bb7f:steps+=1;
{u32 t=LD(u32,4,(7963216u),7584639u),p=r4-4;ST(u32,4,p,7584645u,7584639u);r4=p;pc=t;goto out;}
L73bb85:steps+=4;
r0=LD(u32,4,(0u+r7),7584645u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),7584647u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6+(r0<<0)),z,7584647u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73bba4;
L73bb8f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7584660u,7584655u);r4=p;pc=t;goto out;}
L73bb94:steps+=2;
ST(u32,4,(0u+r0),9u,7584660u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7584671u,7584666u);r4=p;pc=t;goto out;}
L73bb9f:steps+=2;
ST(u32,4,(0u+r0),r3,7584671u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73bba4:steps+=4;
{u32 x=LD(u32,4,r4,7584676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7584677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7584678u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7584679u);r4+=4;goto out;}
L73bba8:steps+=3;
r0=LD(u32,4,(4u+r4),7584680u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bbc8;
L73bbb1:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7584694u,7584689u);r4=p;pc=t;goto out;}
L73bbb6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7584694u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7584694u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7584702u,7584697u);r4=p;pc=t;goto out;}
L73bbbe:steps+=3;
ST(u32,4,(0u+r0),9u,7584702u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7584711u);r4+=4;goto out;}
L73bbc8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584712u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73bbf1;
L73bbcf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7584719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73bbf1;
L73bbd7:steps+=8;
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8835744u+(r1<<2)),7584738u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4u+r0),7584747u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bc15;
L73bbf1:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7584758u,7584753u);r4=p;pc=t;goto out;}
L73bbf6:steps+=2;
ST(u32,4,(0u+r0),r6,7584758u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7584765u,7584760u);r4=p;pc=t;goto out;}
L73bbfd:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584765u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584768u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7584769u);r4=p;}
ST(u32,4,(0u+r0),9u,7584770u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7584781u,7584776u);r4=p;pc=t;goto out;}
L73bc0d:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7584787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7584788u);r4+=4;goto out;}
L73bc15:steps+=3;
r0=LD(u32,4,(0u+r0),7584789u);
{u32 x=LD(u32,4,r4,7584791u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7584792u);r4+=4;goto out;}
L73bc19:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7584793u);r4=p;}
{u32 x=8296256u,p=r4-4;ST(u32,4,p,x,7584795u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7584805u,7584800u);r4=p;pc=t;goto out;}
L73bc25:steps+=11;
r7=LD(u32,4,(8u+r5),7584805u);
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r7;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(8835744u+(r0<<2)),7584821u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),1u,7584828u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r6),7584837u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bc80;
L73bc4a:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7584842u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7584849u,7584844u);r4=p;pc=t;goto out;}
L73bc51:steps+=4;
{u32 x=LD(u32,4,r4,7584849u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7584850u);
{u32 x=LD(u32,4,(8u+r6),7584853u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bc74;
L73bc5a:steps+=4;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,7584858u);r4=p;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584866u);r4=p;}
{u32 t=7645399u,p=r4-4;ST(u32,4,p,7584872u,7584867u);r4=p;pc=t;goto out;}
L73bc68:steps+=4;
{u32 x=LD(u32,4,r4,7584872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7584873u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bc71;
L73bc6e:steps+=1;
ST(u32,4,(4294967268u+r5),r3,7584878u);
L73bc71:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7584881u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7584881u);}
L73bc74:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7584884u);
{u32 t=7584944u,p=r4-4;ST(u32,4,p,7584896u,7584891u);r4=p;pc=t;goto out;}
L73bc80:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7584896u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73bca2;
L73bc85:steps+=8;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7584912u);
r0=(12u+r0+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584923u);r4=p;}
{u32 t=LD(u32,4,(7962788u),7584924u),p=r4-4;ST(u32,4,p,7584930u,7584924u);r4=p;pc=t;goto out;}
L73bca2:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7584930u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7584938u,7584933u);r4=p;pc=t;goto out;}
L73bcaa:steps+=1;
{pc=LD(u32,4,r4,7584938u);r4+=4;goto out;}
L73bcab:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(8u+r5),7584941u);
L73bcb0:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7584944u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7584951u,7584946u);r4=p;pc=t;goto out;}
L73bcb7:steps+=2;
{u32 x=LD(u32,4,r4,7584951u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7584952u);r4+=4;goto out;}
L73bcb9:steps+=9;
r0=LD(u32,4,(4u+r4),7584953u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8835744u+(r1<<2)),7584968u);
r0=(12u+r1+(r0<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7584979u);r4=p;}
{u32 t=LD(u32,4,(7962792u),7584980u),p=r4-4;ST(u32,4,p,7584986u,7584980u);r4=p;pc=t;goto out;}
L73bcda:steps+=1;
{pc=LD(u32,4,r4,7584986u);r4+=4;goto out;}
L73bcdb:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7584987u);r4=p;}
{u32 x=8296288u,p=r4-4;ST(u32,4,p,x,7584989u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7584999u,7584994u);r4=p;pc=t;goto out;}
L73bce7:steps+=5;
{u32 x=LD(u32,4,(4294967268u+r5),7584999u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7584999u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967260u+r5),r7,7585005u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,7585008u);r4=p;}
{u32 t=7642808u,p=r4-4;ST(u32,4,p,7585015u,7585010u);r4=p;pc=t;goto out;}
L73bcf7:steps+=3;
{u32 x=LD(u32,4,r4,7585015u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bd04;
L73bcfc:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73be6b;
L73bd04:steps+=2;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,7585028u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7585035u,7585030u);r4=p;pc=t;goto out;}
L73bd0b:steps+=2;
{u32 x=LD(u32,4,r4,7585035u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7585036u);
L73bd0f:steps+=3;
ST(u32,4,(4294967256u+r5),r7,7585039u);
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L73be5c;
L73bd1b:steps+=3;
r6=LD(u32,4,(8835744u+(r7<<2)),7585051u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73bde9;
L73bd2a:steps+=5;
ST(u32,4,(4294967264u+r5),r6,7585066u);
r0=LD(u32,4,(8835744u+(r7<<2)),7585069u);
{u32 x=r0,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73bddd;
L73bd41:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7585089u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bda3;
L73bd47:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7585095u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bd86;
L73bd4d:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7585101u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7585108u,7585103u);r4=p;pc=t;goto out;}
L73bd54:steps+=6;
{u32 x=LD(u32,4,r4,7585108u);r4+=4;r1=x;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7585112u);
{u32 x=LD(u32,4,(8u+r6),7585115u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bd7d;
L73bd61:steps+=4;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,7585121u);r4=p;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7585129u);r4=p;}
{u32 t=7645399u,p=r4-4;ST(u32,4,p,7585135u,7585130u);r4=p;pc=t;goto out;}
L73bd6f:steps+=4;
{u32 x=LD(u32,4,r4,7585135u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7585136u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bd7a;
L73bd75:steps+=2;
ST(u32,4,(4294967260u+r5),r3,7585141u);
goto L73bd7d;
L73bd7a:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7585146u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7585146u);}
L73bd7d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7585149u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7585149u);}
{u32 t=7585198u,p=r4-4;ST(u32,4,p,7585158u,7585153u);r4=p;pc=t;goto out;}
L73bd86:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7585158u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bda3;
L73bd8c:steps+=3;
r3=(12u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7585167u);r4=p;}
{u32 t=LD(u32,4,(7962788u),7585168u),p=r4-4;ST(u32,4,p,7585174u,7585168u);r4=p;pc=t;goto out;}
L73bd96:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7585174u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73bdb7;
L73bd9c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7585180u);r4=p;}
{u32 t=LD(u32,4,(7962792u),7585181u),p=r4-4;ST(u32,4,p,7585187u,7585181u);r4=p;pc=t;goto out;}
L73bda3:steps+=2;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7585066u;goto out_flags;}goto L73bd2a;}
L73bda8:steps+=2;
r7=LD(u32,4,(4294967256u+r5),7585192u);
r6=LD(u32,4,(4294967264u+r5),7585195u);
L73bdae:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7585198u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7585205u,7585200u);r4=p;pc=t;goto out;}
L73bdb5:steps+=2;
{u32 x=LD(u32,4,r4,7585205u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7585206u);r4+=4;goto out;}
L73bdb7:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7585207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7585187u;goto out_flags;}goto L73bda3;}
L73bdbd:steps+=12;
ST(u8,1,(4u+r6),1u,7585213u);
{u32 x=LD(u32,4,(0u+r6),7585217u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7585217u);}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(8835744u+(r7<<2)),7585222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7585230u);r4=p;}
{u32 x=LD(u32,4,r4,7585232u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7585233u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7585233u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,7585242u);
L73bddd:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7585245u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73be5c;
L73bde3:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7585039u;goto out_flags;}goto L73bd0f;}
L73bde9:steps+=3;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7585257u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7585259u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7585266u,7585261u);r4=p;pc=t;goto out;}
L73bdf2:steps+=5;
{u32 x=LD(u32,4,r4,7585266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7585267u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7585268u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73be5c;
L73bdfb:steps+=3;
r1=(8835744u+(r7<<2));
ST(u32,4,(0u+r1),r0,7585282u);
{u32 x=LD(u32,4,(8835732u),7585284u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835732u),z,7585284u);}
L73be0b:steps+=4;
r2=LD(u32,4,(0u+r1),7585291u);
{u32 x=r2,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73be2e;
L73be17:steps+=7;
ST(u8,1,(4u+r0),0u,7585303u);
{u32 x=LD(u32,4,(0u+r0),7585307u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7585307u);}
ST(u8,1,(5u+r0),10u,7585310u);
{u32 x=LD(u32,4,(8u+r0),7585314u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7585314u);}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,7585321u);
{if(steps>=X->end){pc=7585291u;goto out_flags;}goto L73be0b;}
L73be2e:steps+=11;
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967268u+r5),r7,7585329u);
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7585345u);
ST(u8,1,(4u+r0+(r1<<0)),1u,7585352u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7585357u);r4=p;}
{u32 t=7584793u,p=r4-4;ST(u32,4,p,7585363u,7585358u);r4=p;pc=t;goto out;}
L73be53:steps+=3;
{u32 x=LD(u32,4,r4,7585363u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73be5c;
L73be58:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),7585368u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7585368u);}
L73be5c:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7585372u);
{u32 t=7585393u,p=r4-4;ST(u32,4,p,7585384u,7585379u);r4=p;pc=t;goto out;}
L73be68:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7585384u);
L73be6b:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7585392u,7585387u);r4=p;pc=t;goto out;}
L73be70:steps+=1;
{pc=LD(u32,4,r4,7585392u);r4+=4;goto out;}
L73be71:steps+=2;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,7585393u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7585400u,7585395u);r4=p;pc=t;goto out;}
L73be78:steps+=2;
{u32 x=LD(u32,4,r4,7585400u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7585401u);r4+=4;goto out;}
L73be7a:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7585402u);r4=p;}
{u32 x=8296328u,p=r4-4;ST(u32,4,p,x,7585404u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7585414u,7585409u);r4=p;pc=t;goto out;}
L73be86:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7585416u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(12u+r5),7585421u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73be96;
L73be93:steps+=1;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L73be96:steps+=2;
{u32 x=LD(u16,2,(12u+r5),7585430u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73bea1;
L73be9e:steps+=1;
{u32 x=((r3>>0)&255u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L73bea1:steps+=2;
{u32 x=LD(u8,1,(12u+r5),7585441u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73beaa;
L73bea7:steps+=1;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L73beaa:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7585450u),p=r4-4;ST(u32,4,p,x,7585450u);r4=p;}
{u32 t=LD(u32,4,(7963220u),7585453u),p=r4-4;ST(u32,4,p,7585459u,7585453u);r4=p;pc=t;goto out;}
L73beb3:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73becd;
L73beb7:steps+=1;
{u32 t=LD(u32,4,(7962840u),7585463u),p=r4-4;ST(u32,4,p,7585469u,7585463u);r4=p;pc=t;goto out;}
L73bebd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7585469u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7585475u,7585470u);r4=p;pc=t;goto out;}
L73bec3:steps+=1;
{u32 x=LD(u32,4,r4,7585475u);r4+=4;r1=x;}
L73bec4:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73bec7:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7585484u,7585479u);r4=p;pc=t;goto out;}
L73becc:steps+=1;
{pc=LD(u32,4,r4,7585484u);r4+=4;goto out;}
L73becd:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bed7;
L73bed2:steps+=2;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
goto L73bedf;
L73bed7:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bedf;
L73bedc:steps+=1;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L73bedf:steps+=1;
{u32 t=7584987u,p=r4-4;ST(u32,4,p,7585508u,7585503u);r4=p;pc=t;goto out;}
L73bee4:steps+=4;
r6=r0;
ST(u32,4,(12u+r5),r6,7585510u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bf02;
L73beee:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7585523u,7585518u);r4=p;pc=t;goto out;}
L73bef3:steps+=2;
ST(u32,4,(0u+r0),24u,7585523u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7585534u,7585529u);r4=p;pc=t;goto out;}
L73befe:steps+=2;
ST(u32,4,(0u+r0),r7,7585534u);
{if(steps>=X->end){pc=7585476u;goto out_flags;}goto L73bec4;}
L73bf02:steps+=4;
ST(u32,4,(4294967292u+r5),r7,7585538u);
{u32 x=LD(u32,4,(8u+r5),7585541u),p=r4-4;ST(u32,4,p,x,7585541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7585544u);r4=p;}
{u32 t=7584426u,p=r4-4;ST(u32,4,p,7585550u,7585545u);r4=p;pc=t;goto out;}
L73bf0e:steps+=20;
{u32 x=LD(u32,4,r4,7585550u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7585551u);r4+=4;r1=x;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(8835744u+(r0<<2));
r0=r6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(0u+r1),7585575u);
ST(u8,1,(4u+r2+(r0<<0)),((r3>>0)&255u),7585577u);
r2=LD(u32,4,(0u+r1),7585581u);
r2=(36u+r2+(r0<<0));
{u32 x=LD(u8,1,(0u+r2),7585587u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,7585587u);}
r1=LD(u32,4,(0u+r1),7585590u);
r0=(36u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7585596u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7585596u);}
ST(u32,4,(4294967268u+r5),1u,7585599u);
ST(u32,4,(4294967292u+r5),4294967294u,7585606u);
{u32 t=7585639u,p=r4-4;ST(u32,4,p,7585618u,7585613u);r4=p;pc=t;goto out;}
L73bf52:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7585618u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7585476u;goto out_flags;}goto L73bec4;}
L73bf5b:steps+=2;
r0=r6;
{if(steps>=X->end){pc=7585479u;goto out_flags;}goto L73bec7;}
L73bf62:steps+=2;
r6=LD(u32,4,(12u+r5),7585634u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L73bf67:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7585639u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bf87;
L73bf6c:steps+=8;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7585657u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),7585668u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7585668u);}
L73bf87:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7585671u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7585677u,7585672u);r4=p;pc=t;goto out;}
L73bf8d:steps+=2;
{u32 x=LD(u32,4,r4,7585677u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7585678u);r4+=4;goto out;}
L73bf8f:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7585679u);r4=p;}
{u32 x=8296360u,p=r4-4;ST(u32,4,p,x,7585681u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7585691u,7585686u);r4=p;pc=t;goto out;}
L73bf9b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r5),7585693u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bfca;
L73bfab:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7585712u,7585707u);r4=p;pc=t;goto out;}
L73bfb0:steps+=1;
ST(u32,4,(0u+r0),22u,7585712u);
L73bfb6:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7585718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7585719u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7585720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7585721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7585722u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7585728u,7585723u);r4=p;pc=t;goto out;}
L73bfc0:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73bfc3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73c104;
L73bfca:steps+=3;
r0=LD(u32,4,(8u+r5),7585738u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73bfdf;
L73bfd2:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7585751u,7585746u);r4=p;pc=t;goto out;}
L73bfd7:steps+=2;
ST(u32,4,(0u+r0),9u,7585751u);
{if(steps>=X->end){pc=7585731u;goto out_flags;}goto L73bfc3;}
L73bfdf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73bfeb;
L73bfe3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7585763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73bff8;
L73bfeb:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7585776u,7585771u);r4=p;pc=t;goto out;}
L73bff0:steps+=2;
ST(u32,4,(0u+r0),9u,7585776u);
{if(steps>=X->end){pc=7585718u;goto out_flags;}goto L73bfb6;}
L73bff8:steps+=10;
r2=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(8835744u+(r2<<2)),7585795u);
r0=LD(u8,1,(4u+r2+(r0<<0)),7585802u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7585771u;goto out_flags;}goto L73bfeb;}
L73c016:steps+=1;
goto L73c019;
L73c018:steps+=1;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L73c019:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7585817u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7585816u;goto out_flags;}goto L73c018;}
L73c01e:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7585822u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c030;
L73c024:steps+=2;
{u32 x=((r0>>0)&255u),y=(114u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c040;
L73c028:steps+=2;
{u32 x=((r0>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7585707u;goto out_flags;}goto L73bfab;}
L73c030:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7585840u);r4=p;}
{u32 x=LD(u32,4,r4,7585842u);r4+=4;r3=x;}
L73c033:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r5),r7,7585845u);
{u32 x=r3,y=(LD(u32,4,(8538712u),7585848u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L73c0a8;
L73c040:steps+=2;
r3=r6;
{if(steps>=X->end){pc=7585843u;goto out_flags;}goto L73c033;}
L73c044:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c0b2;
L73c048:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73c0a8;
L73c050:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73c097;
L73c055:steps+=2;
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73c06b;
L73c05a:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73c088;
L73c05d:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73c079;
L73c062:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7585707u;goto out_flags;}goto L73bfab;}
L73c06b:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7585899u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c09b;
L73c070:steps+=2;
ST(u32,4,(12u+r5),1u,7585904u);
goto L73c0a8;
L73c079:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c09b;
L73c07d:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L73c0a8;
L73c088:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c09b;
L73c08c:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L73c0a8;
L73c097:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L73c09f;
L73c09b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L73c0a8;
L73c09f:steps+=2;
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L73c0a8:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7585961u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7585860u;goto out_flags;}goto L73c044;}
L73c0af:steps+=1;
goto L73c0b2;
L73c0b1:steps+=1;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L73c0b2:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7585970u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7585969u;goto out_flags;}goto L73c0b1;}
L73c0b7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r1),7585977u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7585707u;goto out_flags;}goto L73bfab;}
L73c0c6:steps+=1;
{u32 t=7640870u,p=r4-4;ST(u32,4,p,7585995u,7585990u);r4=p;pc=t;goto out;}
L73c0cb:steps+=4;
r6=r0;
ST(u32,4,(12u+r5),r6,7585997u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c0e4;
L73c0d4:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7586009u,7586004u);r4=p;pc=t;goto out;}
L73c0d9:steps+=2;
ST(u32,4,(0u+r0),24u,7586009u);
{if(steps>=X->end){pc=7585731u;goto out_flags;}goto L73bfc3;}
L73c0e4:steps+=7;
ST(u32,4,(4294967292u+r5),r7,7586020u);
{u32 x=LD(u32,4,(8536048u),7586023u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8536048u),z,7586023u);}
ST(u32,4,(12u+r6),r3,7586029u);
r0=LD(u32,4,(8u+r5),7586032u);
ST(u32,4,(16u+r6),r0,7586035u);
ST(u32,4,(4294967292u+r5),4294967294u,7586038u);
{u32 t=7586061u,p=r4-4;ST(u32,4,p,7586050u,7586045u);r4=p;pc=t;goto out;}
L73c102:steps+=1;
r0=r6;
L73c104:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7586057u,7586052u);r4=p;pc=t;goto out;}
L73c109:steps+=1;
{pc=LD(u32,4,r4,7586057u);r4+=4;goto out;}
L73c10a:steps+=1;
r6=LD(u32,4,(12u+r5),7586058u);
L73c10d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586061u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7586067u,7586062u);r4=p;pc=t;goto out;}
L73c113:steps+=2;
{u32 x=LD(u32,4,r4,7586067u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7586068u);r4+=4;goto out;}
L73c115:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586069u);r4=p;}
r6=LD(u32,4,(8u+r4),7586070u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73c127;
L73c11e:steps+=1;
{u32 t=7677744u,p=r4-4;ST(u32,4,p,7586083u,7586078u);r4=p;pc=t;goto out;}
L73c123:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r0),7586083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73c12e;
L73c127:steps+=1;
{u32 t=7677744u,p=r4-4;ST(u32,4,p,7586092u,7586087u);r4=p;pc=t;goto out;}
L73c12c:steps+=1;
r6=LD(u32,4,(0u+r0),7586092u);
L73c12e:steps+=1;
{u32 t=7677750u,p=r4-4;ST(u32,4,p,7586099u,7586094u);r4=p;pc=t;goto out;}
L73c133:steps+=3;
r0=LD(u32,4,(0u+r0+(r6<<2)),7586099u);
{u32 x=LD(u32,4,r4,7586102u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7586103u);r4+=4;goto out;}
L73c138:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7586104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586105u);r4=p;}
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7586111u,7586106u);r4=p;pc=t;goto out;}
L73c13f:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c14e;
L73c147:steps+=2;
r0=7967352u;
goto L73c19c;
L73c14e:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7586126u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586129u);r4=p;}
r7=134u;
if(!zf)goto L73c171;
L73c159:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7586137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586139u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7586145u,7586140u);r4=p;pc=t;goto out;}
L73c161:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7586147u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7586148u);r4+=4;r1=x;}
ST(u32,4,(36u+r6),r0,7586149u);
if(!zf)goto L73c171;
L73c16a:steps+=2;
r0=7967352u;
goto L73c19b;
L73c171:steps+=3;
{u32 x=LD(u32,4,(16u+r4),7586161u),p=r4-4;ST(u32,4,p,x,7586161u);r4=p;}
r6=LD(u32,4,(36u+r6),7586165u);
{u32 t=7586069u,p=r4-4;ST(u32,4,p,7586173u,7586168u);r4=p;pc=t;goto out;}
L73c17d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586175u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7586181u,7586176u);r4=p;pc=t;goto out;}
L73c185:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c199;
L73c18c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7586188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7586189u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7586190u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7586191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7586192u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7586198u,7586193u);r4=p;pc=t;goto out;}
L73c196:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73c199:steps+=1;
r0=r6;
L73c19b:steps+=1;
{u32 x=LD(u32,4,r4,7586203u);r4+=4;r7=x;}
L73c19c:steps+=3;
{u32 x=LD(u32,4,r4,7586204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7586205u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7586206u);r4+=4;goto out;}
L73c1fe:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7586302u);r4=p;}
r5=r4;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7586308u);r4=p;}
r3=LD(u32,4,(8u+r5),7586309u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586313u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7586314u),p=r4-4;ST(u32,4,p,x,7586314u);r4=p;}
r1=(4294967272u+r5);
r6=r3;
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7586327u,7586322u);r4=p;pc=t;goto out;}
L73c217:steps+=3;
r7=LD(u32,4,(12u+r5),7586327u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c220;
L73c21e:steps+=1;
ST(u32,4,(0u+r7),r3,7586334u);
L73c220:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c251;
L73c224:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7586345u,7586340u);r4=p;pc=t;goto out;}
L73c229:steps+=8;
ST(u32,4,(0u+r0),22u,7586345u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586357u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7586363u,7586358u);r4=p;pc=t;goto out;}
L73c23b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967284u+r5),7586366u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c24a;
L73c243:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7586371u);
{u32 x=LD(u32,4,(112u+r0),7586374u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7586374u);}
L73c24a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586378u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586378u;}LOAD_REGS;LOAD_FLAGS;
goto L73c314;
L73c251:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7586385u);
{u32 x=LD(u32,4,(172u+r0),7586388u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73c271;
L73c25d:steps+=6;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586400u);r4=p;}
r0=LD(u8,1,(0u+r6),7586401u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7586404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586406u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7586412u,7586407u);r4=p;pc=t;goto out;}
L73c26c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73c281;
L73c271:steps+=4;
r1=LD(u8,1,(0u+r6),7586417u);
r0=LD(u32,4,(200u+r0),7586420u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7586426u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73c281:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c288;
L73c285:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7586385u;goto out_flags;}goto L73c251;}
L73c288:steps+=6;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7586444u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7586446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586448u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7586454u,7586449u);r4=p;pc=t;goto out;}
L73c296:steps+=6;
{u32 x=LD(u32,4,r4,7586454u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586455u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7586460u);r4=p;}
{u32 t=7650096u,p=r4-4;ST(u32,4,p,7586466u,7586461u);r4=p;pc=t;goto out;}
L73c2a2:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(zf)goto L73c2b2;
L73c2ab:steps+=3;
r0=LD(u32,4,(4u+r1),7586475u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,7586480u);
L73c2b2:steps+=3;
r0=LD(u32,4,(0u+r1),7586482u);
{u32 x=((r0>>0)&65535u),y=(576u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c2c7;
L73c2ba:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7586492u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586494u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586494u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L73c304;
L73c2c3:steps+=2;
ST(u32,4,(0u+r7),r3,7586499u);
goto L73c304;
L73c2c7:steps+=2;
{u32 x=((r0>>0)&255u),y=(129u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c2da;
L73c2cb:steps+=3;
{u32 x=LD(u8,1,(0u+r6),7586507u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7586510u;if(X->exec(X->cpu,4,70239903636736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586510u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L73c2ec;
L73c2d6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586518u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586518u;}LOAD_REGS;LOAD_FLAGS;
goto L73c2ec;
L73c2da:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c2fe;
L73c2e0:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586528u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586528u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586530u;if(X->exec(X->cpu,36,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586530u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586533u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586533u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L73c2fc;
L73c2ec:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586540u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586540u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7586548u,7586543u);r4=p;pc=t;goto out;}
L73c2f4:steps+=2;
ST(u32,4,(0u+r0),34u,7586548u);
goto L73c304;
L73c2fc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586556u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586556u;}LOAD_REGS;LOAD_FLAGS;
L73c2fe:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586558u;if(X->exec(X->cpu,4,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586561u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586561u;}LOAD_REGS;LOAD_FLAGS;
L73c304:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),7586564u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c311;
L73c30a:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7586570u);
{u32 x=LD(u32,4,(112u+r0),7586573u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7586573u);}
L73c311:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7586577u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7586577u;}LOAD_REGS;LOAD_FLAGS;
L73c314:steps+=5;
{u32 x=LD(u32,4,r4,7586580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7586581u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7586582u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7586583u);r4+=4;
{pc=LD(u32,4,r4,7586584u);r4+=4;goto out;}
L73c319:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7586585u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7586587u),p=r4-4;ST(u32,4,p,x,7586587u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7586591u),p=r4-4;ST(u32,4,p,x,7586591u);r4=p;}
{u32 t=7586302u,p=r4-4;ST(u32,4,p,7586600u,7586595u);r4=p;pc=t;goto out;}
L73c328:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7586603u);r4+=4;goto out;}
L73c330:steps+=4;
r1=LD(u32,4,(12u+r4),7586608u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586612u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c3f4;
L73c33d:steps+=5;
r7=LD(u32,4,(8u+r4),7586621u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586625u);r4=p;}
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7586632u);r4=p;}
if(zf)goto L73c35c;
L73c34b:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7586635u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c38d;
L73c354:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7586635u;goto out_flags;}goto L73c34b;}
L73c35c:steps+=8;
r0=LD(u32,4,(0u+r7),7586652u);
r2=2130640639u;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7586652u;goto out_flags;}goto L73c35c;}
L73c374:steps+=3;
r0=LD(u32,4,(4294967292u+r7),7586676u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c39c;
L73c37b:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c397;
L73c37f:steps+=2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c392;
L73c386:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7586652u;goto out_flags;}goto L73c35c;}
L73c38d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L73c39f;
L73c392:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L73c39f;
L73c397:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L73c39f;
L73c39c:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L73c39f:steps+=3;
r6=LD(u32,4,(20u+r4),7586719u);
{u32 x=r6,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c3b4;
L73c3ab:steps+=3;
r3=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L73c40e;
L73c3b2:steps+=1;
goto L73c3d6;
L73c3b4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7586740u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c3fa;
L73c3bd:steps+=4;
ST(u8,1,(0u+r7),((r2>>0)&255u),7586749u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L73c3f0;
L73c3c7:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7586740u;goto out_flags;}goto L73c3b4;}
L73c3cf:steps+=3;
r3=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L73c40e;
L73c3d6:steps+=3;
r1=r3;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L73c3f0;
L73c3dd:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7586781u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r7),((r2>>0)&255u),7586786u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c3f2;
L73c3eb:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7586781u;goto out_flags;}goto L73c3dd;}
L73c3f0:steps+=1;
ST(u8,1,(0u+r7),((r1>>0)&255u),7586800u);
L73c3f2:steps+=2;
{u32 x=LD(u32,4,r4,7586802u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7586803u);r4+=4;r6=x;}
L73c3f4:steps+=3;
r0=LD(u32,4,(8u+r4),7586804u);
{u32 x=LD(u32,4,r4,7586808u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7586809u);r4+=4;goto out;}
L73c3fa:steps+=6;
ST(u8,1,(0u+r7),((r2>>0)&255u),7586810u);
r0=LD(u32,4,(16u+r4),7586812u);
{u32 x=LD(u32,4,r4,7586816u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7586817u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7586818u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7586819u);r4+=4;goto out;}
L73c404:steps+=4;
ST(u32,4,(0u+r7),r2,7586820u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7586774u;goto out_flags;}goto L73c3d6;}
L73c40e:steps+=9;
r2=2130640639u;
r0=LD(u32,4,(0u+r6),7586835u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),7586844u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7586820u;goto out_flags;}goto L73c404;}
L73c428:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7586810u;goto out_flags;}goto L73c3fa;}
L73c42c:steps+=2;
{u32 x=((r2>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c45a;
L73c430:steps+=2;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c44a;
L73c438:steps+=2;
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7586820u;goto out_flags;}goto L73c404;}
L73c440:steps+=6;
ST(u32,4,(0u+r7),r2,7586880u);
r0=LD(u32,4,(16u+r4),7586882u);
{u32 x=LD(u32,4,r4,7586886u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7586887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7586888u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7586889u);r4+=4;goto out;}
L73c44a:steps+=8;
ST(u16,2,(0u+r7),((r2>>0)&65535u),7586890u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r4),7586895u);
ST(u8,1,(2u+r7),((r2>>0)&255u),7586899u);
{u32 x=LD(u32,4,r4,7586902u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7586903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7586904u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7586905u);r4+=4;goto out;}
L73c45a:steps+=6;
ST(u16,2,(0u+r7),((r2>>0)&65535u),7586906u);
r0=LD(u32,4,(16u+r4),7586909u);
{u32 x=LD(u32,4,r4,7586913u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7586914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7586915u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7586916u);r4+=4;goto out;}
L73c465:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7586917u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7586923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586924u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7586925u),p=r4-4;ST(u32,4,p,x,7586925u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7586936u,7586931u);r4=p;pc=t;goto out;}
L73c478:steps+=5;
r0=LD(u32,4,(16u+r5),7586936u);
r6=LD(u32,4,(12u+r5),7586939u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c486;
L73c484:steps+=1;
ST(u32,4,(0u+r0),r6,7586948u);
L73c486:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c4b6;
L73c48a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7586959u,7586954u);r4=p;pc=t;goto out;}
L73c48f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7586963u);r4=p;}
ST(u32,4,(0u+r0),22u,7586964u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7586975u,7586970u);r4=p;pc=t;goto out;}
L73c49f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7586978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c4af;
L73c4a8:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7586984u);
{u32 x=LD(u32,4,(112u+r0),7586987u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7586987u);}
L73c4af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73c68c;
L73c4b6:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7586998u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c4c7;
L73c4bb:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7587003u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7586954u;goto out_flags;}goto L73c48a;}
L73c4c1:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7587009u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7586954u;goto out_flags;}goto L73c48a;}
L73c4c7:steps+=5;
r1=LD(u32,4,(4294967276u+r5),7587015u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7587018u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7587019u)))<<0)&255u);
ST(u32,4,(4294967292u+r5),r7,7587021u);
r7=(1u+r6);
L73c4d3:steps+=2;
{u32 x=LD(u32,4,(172u+r1),7587027u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73c4f3;
L73c4dc:steps+=6;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587039u);r4=p;}
r0=((r3>>0)&255u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7587043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587045u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7587051u,7587046u);r4=p;pc=t;goto out;}
L73c4eb:steps+=3;
r1=LD(u32,4,(4294967276u+r5),7587051u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73c503;
L73c4f3:steps+=4;
r2=LD(u32,4,(200u+r1),7587059u);
r0=((r3>>0)&255u);
r0=LD(u8,1,(0u+r2+(r0<<1)),7587068u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73c503:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c50c;
L73c507:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7587079u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7587027u;goto out_flags;}goto L73c4d3;}
L73c50c:steps+=2;
{u32 x=((r3>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c517;
L73c511:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7587089u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,7587089u);}
goto L73c51c;
L73c517:steps+=2;
{u32 x=((r3>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c51f;
L73c51c:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7587100u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L73c51f:steps+=3;
r0=LD(u32,4,(20u+r5),7587103u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L73c673;
L73c52a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c673;
L73c533:steps+=2;
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L73c673;
L73c53c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c56a;
L73c540:steps+=2;
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c54e;
L73c545:steps+=2;
ST(u32,4,(20u+r5),10u,7587141u);
goto L73c582;
L73c54e:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7587150u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c561;
L73c554:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c561;
L73c558:steps+=2;
ST(u32,4,(20u+r5),8u,7587160u);
goto L73c582;
L73c561:steps+=2;
ST(u32,4,(20u+r5),16u,7587169u);
goto L73c574;
L73c56a:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c582;
L73c56f:steps+=2;
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c582;
L73c574:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7587188u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c57e;
L73c57a:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c582;
L73c57e:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7587199u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L73c582:steps+=4;
r6=LD(u32,4,(200u+r1),7587202u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7587213u;if(X->exec(X->cpu,1,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7587213u;}LOAD_REGS;LOAD_FLAGS;
L73c590:steps+=4;
r1=((r3>>0)&255u);
r1=LD(u16,2,(0u+r6+(r1<<1)),7587219u);
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c5a4;
L73c59c:steps+=3;
r1=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L73c5be;
L73c5a4:steps+=2;
{u32 x=((r1>>0)&65535u),y=(259u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c5dc;
L73c5ab:steps+=5;
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(25u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(u32)(i32)(i8)(((r3>>0)&255u));
if(!(cf|zf))goto L73c5bb;
L73c5b8:steps+=1;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L73c5bb:steps+=1;
{u32 x=r1,y=(4294967241u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L73c5be:steps+=2;
{u32 x=r1,y=(LD(u32,4,(20u+r5),7587262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73c5dc;
L73c5c3:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7587267u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,7587267u);}
{u32 x=LD(u32,4,(4294967292u+r5),7587271u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73c5f3;
L73c5cc:steps+=1;
if(!zf)goto L73c5d2;
L73c5ce:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73c5f3;
L73c5d2:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7587282u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,7587282u);}
{u32 x=LD(u32,4,(16u+r5),7587286u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c5ff;
L73c5dc:steps+=4;
r0=LD(u32,4,(24u+r5),7587292u);
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c604;
L73c5e4:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7587300u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c5ed;
L73c5ea:steps+=1;
r7=LD(u32,4,(12u+r5),7587306u);
L73c5ed:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7587309u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7587309u);}
goto L73c64f;
L73c5f3:steps+=4;
r3=LD(u32,4,(4294967292u+r5),7587315u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(20u+r5),7587318u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7587324u);
L73c5ff:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7587327u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7587216u;goto out_flags;}goto L73c590;}
L73c604:steps+=3;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=2147483647u;
if(!zf)goto L73c628;
L73c60d:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c64f;
L73c611:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L73c61f;
L73c616:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7587350u),y=(2147483648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73c628;
L73c61f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73c64f;
L73c623:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7587363u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73c64f;
L73c628:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7587373u,7587368u);r4=p;pc=t;goto out;}
L73c62d:steps+=3;
{u32 x=LD(u8,1,(24u+r5),7587373u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),34u,7587377u);
if(zf)goto L73c63f;
L73c639:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7587385u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7587385u);}
goto L73c64f;
L73c63f:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r5),7587391u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7587404u);
L73c64f:steps+=3;
r0=LD(u32,4,(16u+r5),7587407u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c658;
L73c656:steps+=1;
ST(u32,4,(0u+r0),r7,7587414u);
L73c658:steps+=2;
{u32 x=LD(u8,1,(24u+r5),7587416u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c661;
L73c65e:steps+=1;
{u32 y=LD(u32,4,(4294967292u+r5),7587422u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7587422u);}
L73c661:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7587425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c66e;
L73c667:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7587431u);
{u32 x=LD(u32,4,(112u+r0),7587434u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7587434u);}
L73c66e:steps+=2;
r0=LD(u32,4,(4294967292u+r5),7587438u);
goto L73c68b;
L73c673:steps+=3;
r0=LD(u32,4,(16u+r5),7587443u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c67c;
L73c67a:steps+=1;
ST(u32,4,(0u+r0),r6,7587450u);
L73c67c:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7587452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73c689;
L73c682:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7587458u);
{u32 x=LD(u32,4,(112u+r0),7587461u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7587461u);}
L73c689:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73c68b:steps+=1;
{u32 x=LD(u32,4,r4,7587467u);r4+=4;r3=x;}
L73c68c:steps+=4;
{u32 x=LD(u32,4,r4,7587468u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7587469u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7587470u);r4+=4;
{pc=LD(u32,4,r4,7587471u);r4+=4;goto out;}
L73c690:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7587472u);r4=p;}
r5=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8536136u),7587477u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587483u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7587484u),p=r4-4;ST(u32,4,p,x,7587484u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7587487u),p=r4-4;ST(u32,4,p,x,7587487u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7587490u),p=r4-4;ST(u32,4,p,x,7587490u);r4=p;}
if(!zf)goto L73c6ae;
L73c6a7:steps+=2;
{u32 x=8476640u,p=r4-4;ST(u32,4,p,x,7587495u);r4=p;}
goto L73c6af;
L73c6ae:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7587502u);r4=p;}
L73c6af:steps+=1;
{u32 t=7586917u,p=r4-4;ST(u32,4,p,7587508u,7587503u);r4=p;pc=t;goto out;}
L73c6b4:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7587511u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7587512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
