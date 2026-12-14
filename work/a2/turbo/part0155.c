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
u32 a2_f69e67a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6940282u:goto L69e67a;
default:goto out_flags;}
L69e67a:steps+=2;
ST(u32,4,(0u+r1),7234620u,6940282u);
{pc=6897096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69e685(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6940293u:goto L69e685;
case 6940307u:goto L69e693;
case 6940314u:goto L69e69a;
case 6940320u:goto L69e6a0;
case 6940321u:goto L69e6a1;
case 6940327u:goto L69e6a7;
case 6940340u:goto L69e6b4;
case 6940348u:goto L69e6bc;
case 6940359u:goto L69e6c7;
case 6940369u:goto L69e6d1;
case 6940375u:goto L69e6d7;
case 6940379u:goto L69e6db;
case 6940384u:goto L69e6e0;
case 6940389u:goto L69e6e5;
case 6940399u:goto L69e6ef;
case 6940404u:goto L69e6f4;
case 6940408u:goto L69e6f8;
case 6940413u:goto L69e6fd;
case 6940416u:goto L69e700;
case 6940419u:goto L69e703;
case 6940434u:goto L69e712;
case 6940441u:goto L69e719;
case 6940446u:goto L69e71e;
case 6940458u:goto L69e72a;
case 6940463u:goto L69e72f;
case 6940472u:goto L69e738;
case 6940477u:goto L69e73d;
case 6940484u:goto L69e744;
case 6940487u:goto L69e747;
case 6940499u:goto L69e753;
case 6940514u:goto L69e762;
case 6940520u:goto L69e768;
case 6940523u:goto L69e76b;
case 6940531u:goto L69e773;
case 6940542u:goto L69e77e;
case 6940547u:goto L69e783;
case 6940552u:goto L69e788;
case 6940557u:goto L69e78d;
case 6940562u:goto L69e792;
case 6940590u:goto L69e7ae;
case 6940611u:goto L69e7c3;
case 6940617u:goto L69e7c9;
case 6940625u:goto L69e7d1;
case 6940627u:goto L69e7d3;
case 6940643u:goto L69e7e3;
case 6940648u:goto L69e7e8;
case 6940660u:goto L69e7f4;
case 6940665u:goto L69e7f9;
case 6940670u:goto L69e7fe;
case 6940678u:goto L69e806;
case 6940679u:goto L69e807;
case 6940685u:goto L69e80d;
case 6940690u:goto L69e812;
case 6940699u:goto L69e81b;
case 6940704u:goto L69e820;
case 6940711u:goto L69e827;
case 6940712u:goto L69e828;
case 6940722u:goto L69e832;
case 6940728u:goto L69e838;
case 6940739u:goto L69e843;
case 6940747u:goto L69e84b;
case 6940755u:goto L69e853;
case 6940761u:goto L69e859;
case 6940766u:goto L69e85e;
case 6940778u:goto L69e86a;
case 6940781u:goto L69e86d;
case 6940793u:goto L69e879;
case 6940800u:goto L69e880;
case 6940808u:goto L69e888;
case 6940815u:goto L69e88f;
case 6940822u:goto L69e896;
case 6940835u:goto L69e8a3;
case 6940842u:goto L69e8aa;
case 6940847u:goto L69e8af;
case 6940848u:goto L69e8b0;
case 6940857u:goto L69e8b9;
case 6940865u:goto L69e8c1;
case 6940884u:goto L69e8d4;
case 6940900u:goto L69e8e4;
case 6940902u:goto L69e8e6;
case 6940907u:goto L69e8eb;
case 6940921u:goto L69e8f9;
case 6940931u:goto L69e903;
case 6940936u:goto L69e908;
case 6940941u:goto L69e90d;
case 6940954u:goto L69e91a;
case 6940956u:goto L69e91c;
case 6940974u:goto L69e92e;
case 6940983u:goto L69e937;
case 6941004u:goto L69e94c;
case 6941011u:goto L69e953;
case 6941019u:goto L69e95b;
case 6941021u:goto L69e95d;
case 6941025u:goto L69e961;
case 6941035u:goto L69e96b;
case 6941037u:goto L69e96d;
case 6941042u:goto L69e972;
case 6941054u:goto L69e97e;
case 6941059u:goto L69e983;
case 6941068u:goto L69e98c;
case 6941073u:goto L69e991;
case 6941082u:goto L69e99a;
case 6941091u:goto L69e9a3;
case 6941096u:goto L69e9a8;
case 6941114u:goto L69e9ba;
case 6941115u:goto L69e9bb;
case 6941127u:goto L69e9c7;
case 6941160u:goto L69e9e8;
case 6941170u:goto L69e9f2;
case 6941184u:goto L69ea00;
case 6941198u:goto L69ea0e;
case 6941209u:goto L69ea19;
case 6941247u:goto L69ea3f;
case 6941259u:goto L69ea4b;
case 6941267u:goto L69ea53;
case 6941268u:goto L69ea54;
case 6941276u:goto L69ea5c;
case 6941298u:goto L69ea72;
case 6941304u:goto L69ea78;
case 6941307u:goto L69ea7b;
case 6941314u:goto L69ea82;
case 6941322u:goto L69ea8a;
case 6941334u:goto L69ea96;
case 6941339u:goto L69ea9b;
case 6941346u:goto L69eaa2;
case 6941356u:goto L69eaac;
case 6941370u:goto L69eaba;
case 6941389u:goto L69eacd;
case 6941397u:goto L69ead5;
case 6941398u:goto L69ead6;
case 6941403u:goto L69eadb;
case 6941409u:goto L69eae1;
case 6941423u:goto L69eaef;
case 6941429u:goto L69eaf5;
case 6941443u:goto L69eb03;
case 6941460u:goto L69eb14;
case 6941466u:goto L69eb1a;
case 6941476u:goto L69eb24;
case 6941483u:goto L69eb2b;
case 6941490u:goto L69eb32;
case 6941496u:goto L69eb38;
case 6941502u:goto L69eb3e;
case 6941510u:goto L69eb46;
case 6941515u:goto L69eb4b;
case 6941524u:goto L69eb54;
case 6941526u:goto L69eb56;
case 6941527u:goto L69eb57;
case 6941539u:goto L69eb63;
case 6941558u:goto L69eb76;
case 6941567u:goto L69eb7f;
case 6941574u:goto L69eb86;
case 6941586u:goto L69eb92;
case 6941595u:goto L69eb9b;
case 6941599u:goto L69eb9f;
case 6941610u:goto L69ebaa;
case 6941621u:goto L69ebb5;
case 6941631u:goto L69ebbf;
case 6941638u:goto L69ebc6;
case 6941648u:goto L69ebd0;
case 6941660u:goto L69ebdc;
case 6941666u:goto L69ebe2;
case 6941675u:goto L69ebeb;
case 6941688u:goto L69ebf8;
case 6941693u:goto L69ebfd;
case 6941703u:goto L69ec07;
case 6941710u:goto L69ec0e;
case 6941720u:goto L69ec18;
case 6941735u:goto L69ec27;
case 6941748u:goto L69ec34;
case 6941754u:goto L69ec3a;
case 6941760u:goto L69ec40;
case 6941765u:goto L69ec45;
case 6941770u:goto L69ec4a;
case 6941776u:goto L69ec50;
case 6941783u:goto L69ec57;
case 6941789u:goto L69ec5d;
case 6941807u:goto L69ec6f;
case 6941816u:goto L69ec78;
case 6941821u:goto L69ec7d;
case 6941826u:goto L69ec82;
case 6941832u:goto L69ec88;
case 6941839u:goto L69ec8f;
case 6941845u:goto L69ec95;
case 6941853u:goto L69ec9d;
case 6941858u:goto L69eca2;
case 6941873u:goto L69ecb1;
case 6941878u:goto L69ecb6;
case 6941890u:goto L69ecc2;
case 6941894u:goto L69ecc6;
case 6941902u:goto L69ecce;
case 6941904u:goto L69ecd0;
case 6941909u:goto L69ecd5;
case 6941910u:goto L69ecd6;
case 6941922u:goto L69ece2;
case 6941933u:goto L69eced;
case 6941938u:goto L69ecf2;
case 6941948u:goto L69ecfc;
case 6941969u:goto L69ed11;
case 6941975u:goto L69ed17;
case 6941978u:goto L69ed1a;
case 6941992u:goto L69ed28;
case 6942004u:goto L69ed34;
case 6942006u:goto L69ed36;
case 6942018u:goto L69ed42;
case 6942030u:goto L69ed4e;
case 6942042u:goto L69ed5a;
case 6942043u:goto L69ed5b;
case 6942047u:goto L69ed5f;
case 6942055u:goto L69ed67;
case 6942064u:goto L69ed70;
case 6942077u:goto L69ed7d;
case 6942080u:goto L69ed80;
case 6942089u:goto L69ed89;
case 6942092u:goto L69ed8c;
case 6942095u:goto L69ed8f;
case 6942100u:goto L69ed94;
case 6942114u:goto L69eda2;
case 6942147u:goto L69edc3;
case 6942154u:goto L69edca;
case 6942161u:goto L69edd1;
case 6942163u:goto L69edd3;
case 6942184u:goto L69ede8;
case 6942190u:goto L69edee;
case 6942199u:goto L69edf7;
case 6942204u:goto L69edfc;
case 6942215u:goto L69ee07;
case 6942219u:goto L69ee0b;
case 6942227u:goto L69ee13;
case 6942251u:goto L69ee2b;
case 6942262u:goto L69ee36;
case 6942271u:goto L69ee3f;
case 6942276u:goto L69ee44;
case 6942297u:goto L69ee59;
case 6942310u:goto L69ee66;
case 6942311u:goto L69ee67;
case 6942315u:goto L69ee6b;
case 6942320u:goto L69ee70;
case 6942338u:goto L69ee82;
case 6942344u:goto L69ee88;
case 6942352u:goto L69ee90;
case 6942380u:goto L69eeac;
case 6942386u:goto L69eeb2;
case 6942400u:goto L69eec0;
case 6942401u:goto L69eec1;
case 6942402u:goto L69eec2;
case 6942405u:goto L69eec5;
case 6942434u:goto L69eee2;
case 6942440u:goto L69eee8;
case 6942443u:goto L69eeeb;
case 6942451u:goto L69eef3;
case 6942455u:goto L69eef7;
case 6942460u:goto L69eefc;
case 6942476u:goto L69ef0c;
case 6942491u:goto L69ef1b;
case 6942498u:goto L69ef22;
case 6942505u:goto L69ef29;
case 6942516u:goto L69ef34;
case 6942526u:goto L69ef3e;
case 6942531u:goto L69ef43;
case 6942544u:goto L69ef50;
case 6942549u:goto L69ef55;
case 6942563u:goto L69ef63;
case 6942580u:goto L69ef74;
case 6942586u:goto L69ef7a;
case 6942591u:goto L69ef7f;
case 6942595u:goto L69ef83;
case 6942601u:goto L69ef89;
case 6942608u:goto L69ef90;
case 6942615u:goto L69ef97;
case 6942622u:goto L69ef9e;
case 6942628u:goto L69efa4;
case 6942633u:goto L69efa9;
case 6942638u:goto L69efae;
case 6942651u:goto L69efbb;
case 6942656u:goto L69efc0;
case 6942667u:goto L69efcb;
case 6942683u:goto L69efdb;
case 6942688u:goto L69efe0;
case 6942694u:goto L69efe6;
case 6942711u:goto L69eff7;
case 6942715u:goto L69effb;
case 6942723u:goto L69f003;
case 6942728u:goto L69f008;
case 6942738u:goto L69f012;
case 6942759u:goto L69f027;
case 6942780u:goto L69f03c;
case 6942788u:goto L69f044;
case 6942796u:goto L69f04c;
case 6942806u:goto L69f056;
case 6942813u:goto L69f05d;
case 6942820u:goto L69f064;
case 6942831u:goto L69f06f;
case 6942844u:goto L69f07c;
case 6942864u:goto L69f090;
case 6942869u:goto L69f095;
case 6942881u:goto L69f0a1;
case 6942892u:goto L69f0ac;
case 6942897u:goto L69f0b1;
case 6942913u:goto L69f0c1;
case 6942931u:goto L69f0d3;
case 6942948u:goto L69f0e4;
case 6942955u:goto L69f0eb;
case 6942966u:goto L69f0f6;
case 6942979u:goto L69f103;
case 6942981u:goto L69f105;
case 6943015u:goto L69f127;
case 6943021u:goto L69f12d;
case 6943032u:goto L69f138;
case 6943035u:goto L69f13b;
case 6943041u:goto L69f141;
case 6943049u:goto L69f149;
case 6943051u:goto L69f14b;
case 6943061u:goto L69f155;
case 6943079u:goto L69f167;
case 6943090u:goto L69f172;
case 6943096u:goto L69f178;
case 6943105u:goto L69f181;
case 6943110u:goto L69f186;
case 6943115u:goto L69f18b;
case 6943120u:goto L69f190;
case 6943131u:goto L69f19b;
case 6943147u:goto L69f1ab;
case 6943152u:goto L69f1b0;
case 6943155u:goto L69f1b3;
case 6943160u:goto L69f1b8;
case 6943177u:goto L69f1c9;
case 6943188u:goto L69f1d4;
case 6943191u:goto L69f1d7;
case 6943197u:goto L69f1dd;
case 6943207u:goto L69f1e7;
case 6943232u:goto L69f200;
case 6943235u:goto L69f203;
case 6943240u:goto L69f208;
case 6943249u:goto L69f211;
case 6943254u:goto L69f216;
default:goto out_flags;}
L69e685:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940293u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7234620u,6940296u);
{u32 t=6897096u,p=r4-4;ST(u32,4,p,6940307u,6940302u);r4=p;pc=t;goto out;}
L69e693:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6940307u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e6a1;
L69e69a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940314u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6940320u,6940315u);r4=p;pc=t;goto out;}
L69e6a0:steps+=1;
{u32 x=LD(u32,4,r4,6940320u);r4+=4;r1=x;}
L69e6a1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6940323u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6940324u);r4+=8;goto out;}
L69e6a7:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940327u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940328u);r4=p;}
r7=LD(u32,4,(12u+r4),6940329u);
r0=LD(u32,4,(4u+r7),6940333u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e6fd;
L69e6b4:steps+=3;
r2=(8u+r0);
{u32 x=LD(u8,1,(0u+r2),6940343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e6fd;
L69e6bc:steps+=4;
r6=LD(u32,4,(16u+r4),6940348u);
r1=LD(u32,4,(4u+r6),6940352u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e6db;
L69e6c7:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6940362u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6940363u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6940369u,6940364u);r4=p;pc=t;goto out;}
L69e6d1:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6940371u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6940372u);r4+=4;r1=x;}
if(zf)goto L69e6db;
L69e6d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69e700;
L69e6db:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6940379u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e6e5;
L69e6e0:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6940384u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6940375u;goto out_flags;}goto L69e6d7;}
L69e6e5:steps+=4;
r0=LD(u32,4,(20u+r4),6940389u);
r0=LD(u32,4,(0u+r0),6940393u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e6f4;
L69e6ef:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6940399u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6940375u;goto out_flags;}goto L69e6d7;}
L69e6f4:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e6fd;
L69e6f8:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6940408u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6940375u;goto out_flags;}goto L69e6d7;}
L69e6fd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69e700:steps+=3;
{u32 x=LD(u32,4,r4,6940416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6940417u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6940418u);r4+=4;goto out;}
L69e703:steps+=5;
r0=LD(u32,4,(4u+r4),6940419u);
r0=LD(u32,4,(0u+r0),6940423u);
r0=LD(u32,4,(0u+r0),6940425u);
{u32 x=r0,y=(3762507597u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e72a;
L69e712:steps+=2;
{u32 x=r0,y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e744;
L69e719:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6940446u,6940441u);r4=p;pc=t;goto out;}
L69e71e:steps+=2;
{u32 x=LD(u32,4,(144u+r0),6940446u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r0),z,6940446u);}
{pc=6961014u;goto out_flags;}
L69e72a:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6940463u,6940458u);r4=p;pc=t;goto out;}
L69e72f:steps+=2;
{u32 x=LD(u32,4,(144u+r0),6940463u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69e744;
L69e738:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6940477u,6940472u);r4=p;pc=t;goto out;}
L69e73d:steps+=2;
{u32 x=r0,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6940482u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6940482u);}
L69e744:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6940486u);r4+=4;goto out;}
L69e747:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6940487u);r4=p;}
{u32 x=7554624u,p=r4-4;ST(u32,4,p,x,6940489u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6940499u,6940494u);r4=p;pc=t;goto out;}
L69e753:steps+=4;
r7=LD(u32,4,(16u+r5),6940499u);
r3=LD(u32,4,(8u+r5),6940502u);
{u32 x=LD(u32,4,(4u+r7),6940505u),y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69e768;
L69e762:steps+=2;
r6=(u32)(i32)(i8)(LD(u8,1,(8u+r3),6940514u));
goto L69e76b;
L69e768:steps+=1;
r6=LD(u32,4,(8u+r3),6940520u);
L69e76b:steps+=2;
ST(u32,4,(4294967268u+r5),r6,6940523u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6940531u,6940526u);r4=p;pc=t;goto out;}
L69e773:steps+=3;
{u32 x=r0,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6940536u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6940536u);}
{u32 x=LD(u32,4,(4294967292u+r5),6940538u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6940538u);}
L69e77e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6940542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e7e8;
L69e783:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69e78d;
L69e788:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6940552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69e792;
L69e78d:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6940562u,6940557u);r4=p;pc=t;goto out;}
L69e792:steps+=9;
r0=r6;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r7),6940567u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(0u+r1),6940572u);
ST(u32,4,(4294967264u+r5),r6,6940574u);
ST(u32,4,(4294967292u+r5),1u,6940577u);
{u32 x=LD(u32,4,(4u+r1),6940584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e7c3;
L69e7ae:steps+=6;
ST(u32,4,(8u+r3),r6,6940590u);
{u32 x=259u,p=r4-4;ST(u32,4,p,x,6940593u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940598u);r4=p;}
r1=LD(u32,4,(8u+r7),6940599u);
{u32 x=LD(u32,4,(4u+r1+(r0<<0)),6940602u),p=r4-4;ST(u32,4,p,x,6940602u);r4=p;}
{u32 t=7006240u,p=r4-4;ST(u32,4,p,6940611u,6940606u);r4=p;pc=t;goto out;}
L69e7c3:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6940611u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6940611u);}
goto L69e7e3;
L69e7c9:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),6940617u),p=r4-4;ST(u32,4,p,x,6940617u);r4=p;}
{u32 t=6940419u,p=r4-4;ST(u32,4,p,6940625u,6940620u);r4=p;pc=t;goto out;}
L69e7d1:steps+=2;
{u32 x=LD(u32,4,r4,6940625u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6940626u);r4+=4;goto out;}
L69e7d3:steps+=5;
r4=LD(u32,4,(4294967272u+r5),6940627u);
{u32 x=LD(u32,4,(4294967292u+r5),6940630u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6940630u);}
r7=LD(u32,4,(16u+r5),6940634u);
r3=LD(u32,4,(8u+r5),6940637u);
r6=LD(u32,4,(4294967264u+r5),6940640u);
L69e7e3:steps+=2;
ST(u32,4,(4294967268u+r5),r6,6940643u);
{if(steps>=X->end){pc=6940542u;goto out_flags;}goto L69e77e;}
L69e7e8:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6940648u);
{u32 t=6940685u,p=r4-4;ST(u32,4,p,6940660u,6940655u);r4=p;pc=t;goto out;}
L69e7f4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6940660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e7fe;
L69e7f9:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6940670u,6940665u);r4=p;pc=t;goto out;}
L69e7fe:steps+=2;
ST(u32,4,(8u+r3),r6,6940670u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6940678u,6940673u);r4=p;pc=t;goto out;}
L69e806:steps+=1;
{pc=LD(u32,4,r4,6940678u);r4+=4;goto out;}
L69e807:steps+=2;
r3=LD(u32,4,(8u+r5),6940679u);
r6=LD(u32,4,(4294967268u+r5),6940682u);
L69e80d:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6940690u,6940685u);r4=p;pc=t;goto out;}
L69e812:steps+=2;
{u32 x=LD(u32,4,(144u+r0),6940690u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69e827;
L69e81b:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6940704u,6940699u);r4=p;pc=t;goto out;}
L69e820:steps+=2;
{u32 x=r0,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6940709u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6940709u);}
L69e827:steps+=1;
{pc=LD(u32,4,r4,6940711u);r4+=4;goto out;}
L69e828:steps+=3;
r0=LD(u32,4,(0u+r0),6940712u);
{u32 x=LD(u32,4,(0u+r0),6940714u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e86a;
L69e832:steps+=2;
{u32 x=LD(u32,4,(16u+r0),6940722u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e86a;
L69e838:steps+=3;
r1=LD(u32,4,(20u+r0),6940728u);
{u32 x=r1,y=(429065504u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e853;
L69e843:steps+=2;
{u32 x=r1,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e853;
L69e84b:steps+=2;
{u32 x=r1,y=(429065506u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e86a;
L69e853:steps+=2;
{u32 x=LD(u32,4,(28u+r0),6940755u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e86a;
L69e859:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6940766u,6940761u);r4=p;pc=t;goto out;}
L69e85e:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(524u+r0),r1,6940769u);
r0=r1;
{pc=LD(u32,4,r4,6940777u);r4+=4;goto out;}
L69e86a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6940780u);r4+=4;goto out;}
L69e86d:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6940781u);r4=p;}
{u32 x=7554664u,p=r4-4;ST(u32,4,p,x,6940783u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6940793u,6940788u);r4=p;pc=t;goto out;}
L69e879:steps+=3;
r1=LD(u32,4,(8u+r5),6940793u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e8aa;
L69e880:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6940800u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e8aa;
L69e888:steps+=3;
r0=LD(u32,4,(28u+r1),6940808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e8aa;
L69e88f:steps+=3;
r0=LD(u32,4,(4u+r0),6940815u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e8aa;
L69e896:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),6940822u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6940822u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940826u);r4=p;}
{u32 x=LD(u32,4,(24u+r1),6940827u),p=r4-4;ST(u32,4,p,x,6940827u);r4=p;}
{u32 t=6939045u,p=r4-4;ST(u32,4,p,6940835u,6940830u);r4=p;pc=t;goto out;}
L69e8a3:steps+=1;
ST(u32,4,(4294967292u+r5),4294967294u,6940835u);
L69e8aa:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6940847u,6940842u);r4=p;pc=t;goto out;}
L69e8af:steps+=1;
{pc=LD(u32,4,r4,6940847u);r4+=4;goto out;}
L69e8b0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(12u+r5),6940850u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,6940856u);r4+=4;goto out;}
L69e8b9:steps+=2;
r4=LD(u32,4,(4294967272u+r5),6940857u);
{pc=6961014u;goto out_flags;}
L69e8c1:steps+=7;
r1=LD(u32,4,(8u+r4),6940865u);
r0=LD(u32,4,(0u+r1),6940869u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940871u);r4=p;}
r6=LD(u32,4,(8u+r4),6940872u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),6940878u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69e8e4;
L69e8d4:steps+=6;
r2=LD(u32,4,(4u+r1),6940884u);
r1=LD(u32,4,(8u+r1),6940887u);
r6=LD(u32,4,(0u+r2+(r6<<0)),6940890u);
r1=LD(u32,4,(0u+r6+(r1<<0)),6940893u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69e8e4:steps+=2;
{u32 x=LD(u32,4,r4,6940900u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6940901u);r4+=4;goto out;}
L69e8e6:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6940907u,6940902u);r4=p;pc=t;goto out;}
L69e8eb:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(144u+r0),6940909u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6940920u);r4+=4;goto out;}
L69e8f9:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6940921u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e90d;
L69e903:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6940936u,6940931u);r4=p;pc=t;goto out;}
L69e908:steps+=1;
{pc=6961014u;goto out_flags;}
L69e90d:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),6940941u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6940941u);}
{u32 x=LD(u32,4,(0u+r7),6940945u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967295u+r5),0u,6940948u);
if(((sf^of)|zf))goto L69e96d;
L69e91a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940955u);r4=p;}
L69e91c:steps+=7;
r0=LD(u32,4,(8u+r5),6940956u);
r0=LD(u32,4,(28u+r0),6940959u);
r0=LD(u32,4,(12u+r0),6940962u);
r3=LD(u32,4,(0u+r0),6940965u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r0);
if(((sf^of)|zf))goto L69e961;
L69e92e:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6940974u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967284u+r5),r0,6940980u);
L69e937:steps+=8;
r1=LD(u32,4,(8u+r5),6940983u);
{u32 x=LD(u32,4,(28u+r1),6940986u),p=r4-4;ST(u32,4,p,x,6940986u);r4=p;}
r0=LD(u32,4,(0u+r6),6940989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940991u);r4=p;}
r0=LD(u32,4,(4u+r7),6940992u);
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),6940995u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940998u);r4=p;}
{u32 t=6940327u,p=r4-4;ST(u32,4,p,6941004u,6940999u);r4=p;pc=t;goto out;}
L69e94c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e95d;
L69e953:steps+=4;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6940983u;goto out_flags;}goto L69e937;}
L69e95b:steps+=1;
goto L69e961;
L69e95d:steps+=1;
ST(u8,1,(4294967295u+r5),1u,6941021u);
L69e961:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),6941025u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6941025u);}
r0=LD(u32,4,(4294967288u+r5),6941028u);
{u32 x=r0,y=(LD(u32,4,(0u+r7),6941031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6940956u;goto out_flags;}goto L69e91c;}
L69e96b:steps+=2;
{u32 x=LD(u32,4,r4,6941035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6941036u);r4+=4;r3=x;}
L69e96d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),6941037u)))<<0)&255u);
r4=r5;r5=LD(u32,4,r4,6941040u);r4+=4;
{pc=LD(u32,4,r4,6941041u);r4+=4;goto out;}
L69e972:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6941042u);r4=p;}
r0=7062017u;
{u32 t=6940015u,p=r4-4;ST(u32,4,p,6941054u,6941049u);r4=p;pc=t;goto out;}
L69e97e:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941059u,6941054u);r4=p;pc=t;goto out;}
L69e983:steps+=2;
{u32 x=LD(u32,4,(148u+r0),6941059u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e991;
L69e98c:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6941073u,6941068u);r4=p;pc=t;goto out;}
L69e991:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6941073u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6941073u);}
{u32 t=6961071u,p=r4-4;ST(u32,4,p,6941082u,6941077u);r4=p;pc=t;goto out;}
L69e99a:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6941082u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6941082u);}
{pc=6961014u;goto out_flags;}
L69e9a3:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941096u,6941091u);r4=p;pc=t;goto out;}
L69e9a8:steps+=5;
r1=LD(u32,4,(8u+r5),6941096u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6941099u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6941101u);r4=p;}
ST(u32,4,(148u+r0),r1,6941103u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6941114u,6941109u);r4=p;pc=t;goto out;}
L69e9ba:steps+=1;
X->fpc=6941114u;X->fault=2;goto fault;
L69e9bb:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6941115u);r4=p;}
{u32 x=7554784u,p=r4-4;ST(u32,4,p,x,6941117u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6941127u,6941122u);r4=p;pc=t;goto out;}
L69e9c7:steps+=11;
r3=r1;
r7=LD(u32,4,(12u+r5),6941129u);
r6=LD(u32,4,(8u+r5),6941132u);
ST(u32,4,(4294967268u+r5),r3,6941135u);
{u32 x=LD(u32,4,(4294967244u+r5),6941138u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6941138u);}
r0=LD(u32,4,(4294967292u+r7),6941142u);
ST(u32,4,(4294967260u+r5),r0,6941145u);
{u32 x=LD(u32,4,(24u+r6),6941148u),p=r4-4;ST(u32,4,p,x,6941148u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941154u);r4=p;}
{u32 t=6939721u,p=r4-4;ST(u32,4,p,6941160u,6941155u);r4=p;pc=t;goto out;}
L69e9e8:steps+=4;
{u32 x=LD(u32,4,r4,6941160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941161u);r4+=4;r1=x;}
ST(u32,4,(4294967256u+r5),r0,6941162u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941170u,6941165u);r4=p;pc=t;goto out;}
L69e9f2:steps+=3;
r0=LD(u32,4,(136u+r0),6941170u);
ST(u32,4,(4294967252u+r5),r0,6941176u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941184u,6941179u);r4=p;pc=t;goto out;}
L69ea00:steps+=3;
r0=LD(u32,4,(140u+r0),6941184u);
ST(u32,4,(4294967248u+r5),r0,6941190u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941198u,6941193u);r4=p;pc=t;goto out;}
L69ea0e:steps+=2;
ST(u32,4,(136u+r0),r6,6941198u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941209u,6941204u);r4=p;pc=t;goto out;}
L69ea19:steps+=13;
r1=LD(u32,4,(16u+r5),6941209u);
ST(u32,4,(140u+r0),r1,6941212u);
{u32 x=LD(u32,4,(4294967292u+r5),6941218u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6941218u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,6941225u);
ST(u32,4,(4294967292u+r5),r0,6941228u);
{u32 x=LD(u32,4,(28u+r5),6941231u),p=r4-4;ST(u32,4,p,x,6941231u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6941234u),p=r4-4;ST(u32,4,p,x,6941234u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941237u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6941238u),p=r4-4;ST(u32,4,p,x,6941238u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941241u);r4=p;}
{u32 t=6939870u,p=r4-4;ST(u32,4,p,6941247u,6941242u);r4=p;pc=t;goto out;}
L69ea3f:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6941250u);
{u32 x=LD(u32,4,(4294967292u+r5),6941253u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6941253u);}
goto L69eaba;
L69ea4b:steps+=2;
r0=LD(u32,4,(4294967276u+r5),6941259u);
{u32 t=6940712u,p=r4-4;ST(u32,4,p,6941267u,6941262u);r4=p;pc=t;goto out;}
L69ea53:steps+=1;
{pc=LD(u32,4,r4,6941267u);r4+=4;goto out;}
L69ea54:steps+=2;
r4=LD(u32,4,(4294967272u+r5),6941268u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941276u,6941271u);r4=p;pc=t;goto out;}
L69ea5c:steps+=5;
{u32 x=LD(u32,4,(524u+r0),6941276u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(524u+r0),z,6941276u);}
r6=LD(u32,4,(20u+r5),6941283u);
r7=LD(u32,4,(12u+r5),6941286u);
{u32 x=LD(u32,4,(4u+r6),6941289u),y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69ea78;
L69ea72:steps+=2;
r1=(u32)(i32)(i8)(LD(u8,1,(8u+r7),6941298u));
goto L69ea7b;
L69ea78:steps+=1;
r1=LD(u32,4,(8u+r7),6941304u);
L69ea7b:steps+=2;
r3=LD(u32,4,(16u+r6),6941307u);
{u32 x=LD(u32,4,(4294967264u+r5),6941310u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6941310u);}
L69ea82:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6941314u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6941317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69eaa2;
L69ea8a:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(4u+r0),6941327u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69ead6;
L69ea96:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6941334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69ead6;
L69ea9b:steps+=2;
r0=LD(u32,4,(8u+r6),6941339u);
r1=LD(u32,4,(8u+r0+(r2<<3)),6941342u);
L69eaa2:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6941346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941347u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6941348u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941350u);r4=p;}
{u32 t=6940487u,p=r4-4;ST(u32,4,p,6941356u,6941351u);r4=p;pc=t;goto out;}
L69eaac:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6941359u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6941359u);}
{u32 x=LD(u32,4,(4294967292u+r5),6941363u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6941363u);}
r6=LD(u32,4,(8u+r5),6941367u);
L69eaba:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,6941370u);
ST(u32,4,(16u+r5),0u,6941377u);
{u32 t=6941409u,p=r4-4;ST(u32,4,p,6941389u,6941384u);r4=p;pc=t;goto out;}
L69eacd:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6941389u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6941397u,6941392u);r4=p;pc=t;goto out;}
L69ead5:steps+=1;
{pc=LD(u32,4,r4,6941397u);r4+=4;goto out;}
L69ead6:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6941398u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6941398u);}
{if(steps>=X->end){pc=6941314u;goto out_flags;}goto L69ea82;}
L69eadb:steps+=2;
r7=LD(u32,4,(12u+r5),6941403u);
r6=LD(u32,4,(8u+r5),6941406u);
L69eae1:steps+=4;
r0=LD(u32,4,(4294967260u+r5),6941409u);
ST(u32,4,(4294967292u+r7),r0,6941412u);
{u32 x=LD(u32,4,(4294967256u+r5),6941415u),p=r4-4;ST(u32,4,p,x,6941415u);r4=p;}
{u32 t=6939794u,p=r4-4;ST(u32,4,p,6941423u,6941418u);r4=p;pc=t;goto out;}
L69eaef:steps+=2;
{u32 x=LD(u32,4,r4,6941423u);r4+=4;r1=x;}
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941429u,6941424u);r4=p;pc=t;goto out;}
L69eaf5:steps+=3;
r1=LD(u32,4,(4294967252u+r5),6941429u);
ST(u32,4,(136u+r0),r1,6941432u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6941443u,6941438u);r4=p;pc=t;goto out;}
L69eb03:steps+=4;
r1=LD(u32,4,(4294967248u+r5),6941443u);
ST(u32,4,(140u+r0),r1,6941446u);
{u32 x=LD(u32,4,(0u+r6),6941452u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eb56;
L69eb14:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6941460u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eb56;
L69eb1a:steps+=3;
r0=LD(u32,4,(20u+r6),6941466u);
{u32 x=r0,y=(429065504u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb32;
L69eb24:steps+=2;
{u32 x=r0,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb32;
L69eb2b:steps+=2;
{u32 x=r0,y=(429065506u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eb56;
L69eb32:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6941490u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eb56;
L69eb38:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6941496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb56;
L69eb3e:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6941502u),p=r4-4;ST(u32,4,p,x,6941502u);r4=p;}
{u32 t=6939761u,p=r4-4;ST(u32,4,p,6941510u,6941505u);r4=p;pc=t;goto out;}
L69eb46:steps+=3;
{u32 x=LD(u32,4,r4,6941510u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eb56;
L69eb4b:steps+=3;
{u32 x=LD(u32,4,(16u+r5),6941515u),p=r4-4;ST(u32,4,p,x,6941515u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941518u);r4=p;}
{u32 t=6940781u,p=r4-4;ST(u32,4,p,6941524u,6941519u);r4=p;pc=t;goto out;}
L69eb54:steps+=2;
{u32 x=LD(u32,4,r4,6941524u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941525u);r4+=4;r1=x;}
L69eb56:steps+=1;
{pc=LD(u32,4,r4,6941526u);r4+=4;goto out;}
L69eb57:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6941527u);r4=p;}
{u32 x=7554824u,p=r4-4;ST(u32,4,p,x,6941529u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6941539u,6941534u);r4=p;pc=t;goto out;}
L69eb63:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967268u+r5),r2,6941541u);
r0=LD(u32,4,(16u+r5),6941544u);
r1=LD(u32,4,(4u+r0),6941547u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecce;
L69eb76:steps+=2;
{u32 x=LD(u8,1,(8u+r1),6941558u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecce;
L69eb7f:steps+=3;
r1=LD(u32,4,(8u+r0),6941567u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eb92;
L69eb86:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6941574u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecce;
L69eb92:steps+=4;
r0=LD(u32,4,(0u+r0),6941586u);
r6=LD(u32,4,(12u+r5),6941588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L69eb9f;
L69eb9b:steps+=1;
r6=(12u+r1+(r6<<0));
L69eb9f:steps+=6;
ST(u32,4,(4294967292u+r5),r2,6941599u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941605u);r4=p;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ebeb;
L69ebaa:steps+=3;
r7=LD(u32,4,(8u+r5),6941610u);
{u32 x=LD(u32,4,(24u+r7),6941613u),p=r4-4;ST(u32,4,p,x,6941613u);r4=p;}
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941621u,6941616u);r4=p;pc=t;goto out;}
L69ebb5:steps+=4;
{u32 x=LD(u32,4,r4,6941621u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941622u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69ebbf:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941632u);r4=p;}
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941638u,6941633u);r4=p;pc=t;goto out;}
L69ebc6:steps+=4;
{u32 x=LD(u32,4,r4,6941638u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941639u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69ebd0:steps+=5;
r0=LD(u32,4,(24u+r7),6941648u);
ST(u32,4,(0u+r6),r0,6941651u);
r1=LD(u32,4,(20u+r5),6941653u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6941659u);r4=p;}
L69ebdc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941660u);r4=p;}
{u32 t=6940865u,p=r4-4;ST(u32,4,p,6941666u,6941661u);r4=p;pc=t;goto out;}
L69ebe2:steps+=4;
{u32 x=LD(u32,4,r4,6941666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941667u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,6941668u);
goto L69ecb6;
L69ebeb:steps+=5;
r7=LD(u32,4,(20u+r5),6941675u);
r0=LD(u32,4,(8u+r5),6941678u);
{u32 x=LD(u32,4,(24u+r0),6941681u),p=r4-4;ST(u32,4,p,x,6941681u);r4=p;}
{u32 x=LD(u8,1,(0u+r7),6941684u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ec40;
L69ebf8:steps+=1;
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941693u,6941688u);r4=p;pc=t;goto out;}
L69ebfd:steps+=4;
{u32 x=LD(u32,4,r4,6941693u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941694u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69ec07:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941704u);r4=p;}
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941710u,6941705u);r4=p;pc=t;goto out;}
L69ec0e:steps+=4;
{u32 x=LD(u32,4,r4,6941710u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941711u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69ec18:steps+=5;
{u32 x=LD(u32,4,(20u+r7),6941720u),p=r4-4;ST(u32,4,p,x,6941720u);r4=p;}
r0=LD(u32,4,(8u+r5),6941723u);
{u32 x=LD(u32,4,(24u+r0),6941726u),p=r4-4;ST(u32,4,p,x,6941726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941729u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,6941735u,6941730u);r4=p;pc=t;goto out;}
L69ec27:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r7),6941738u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ecb6;
L69ec34:steps+=3;
r0=LD(u32,4,(0u+r6),6941748u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb6;
L69ec3a:steps+=3;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941757u);r4=p;}
{if(steps>=X->end){pc=6941660u;goto out_flags;}goto L69ebdc;}
L69ec40:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6941760u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ec7d;
L69ec45:steps+=1;
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941770u,6941765u);r4=p;pc=t;goto out;}
L69ec4a:steps+=4;
{u32 x=LD(u32,4,r4,6941770u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941771u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69ec50:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941777u);r4=p;}
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941783u,6941778u);r4=p;pc=t;goto out;}
L69ec57:steps+=4;
{u32 x=LD(u32,4,r4,6941783u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941784u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69ec5d:steps+=6;
{u32 x=LD(u32,4,(20u+r7),6941789u),p=r4-4;ST(u32,4,p,x,6941789u);r4=p;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941795u);r4=p;}
r0=LD(u32,4,(8u+r5),6941796u);
{u32 x=LD(u32,4,(24u+r0),6941799u),p=r4-4;ST(u32,4,p,x,6941799u);r4=p;}
{u32 t=6940865u,p=r4-4;ST(u32,4,p,6941807u,6941802u);r4=p;pc=t;goto out;}
L69ec6f:steps+=5;
{u32 x=LD(u32,4,r4,6941807u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941808u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941810u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,6941816u,6941811u);r4=p;pc=t;goto out;}
L69ec78:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69ecb6;
L69ec7d:steps+=1;
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941826u,6941821u);r4=p;pc=t;goto out;}
L69ec82:steps+=4;
{u32 x=LD(u32,4,r4,6941826u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941827u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69ec88:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941833u);r4=p;}
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941839u,6941834u);r4=p;pc=t;goto out;}
L69ec8f:steps+=4;
{u32 x=LD(u32,4,r4,6941839u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941840u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69ec95:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6941845u),p=r4-4;ST(u32,4,p,x,6941845u);r4=p;}
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6941853u,6941848u);r4=p;pc=t;goto out;}
L69ec9d:steps+=3;
{u32 x=LD(u32,4,r4,6941853u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecb1;
L69eca2:steps+=7;
{u32 x=LD(u8,1,(0u+r7),6941858u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6941861u);r4=p;}
{u32 x=LD(u32,4,r4,6941863u);r4+=4;r0=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,6941868u);
goto L69ecb6;
L69ecb1:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6941878u,6941873u);r4=p;pc=t;goto out;}
L69ecb6:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,6941878u);
r0=LD(u32,4,(4294967268u+r5),6941885u);
goto L69ecd0;
L69ecc2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6941893u);r4+=4;goto out;}
L69ecc6:steps+=2;
r4=LD(u32,4,(4294967272u+r5),6941894u);
{pc=6961014u;goto out_flags;}
L69ecce:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69ecd0:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6941909u,6941904u);r4=p;pc=t;goto out;}
L69ecd5:steps+=1;
{pc=LD(u32,4,r4,6941909u);r4+=4;goto out;}
L69ecd6:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6941910u);r4=p;}
{u32 x=7554856u,p=r4-4;ST(u32,4,p,x,6941912u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6941922u,6941917u);r4=p;pc=t;goto out;}
L69ece2:steps+=3;
r0=LD(u32,4,(16u+r5),6941922u);
{u32 x=LD(u32,4,(0u+r0),6941925u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ecf2;
L69eced:steps+=2;
r3=LD(u32,4,(12u+r5),6941933u);
goto L69ecfc;
L69ecf2:steps+=3;
r1=LD(u32,4,(8u+r0),6941938u);
r2=LD(u32,4,(12u+r5),6941941u);
r3=(12u+r1+(r2<<0));
L69ecfc:steps+=8;
{u32 x=LD(u32,4,(4294967292u+r5),6941948u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6941948u);}
r6=LD(u32,4,(20u+r5),6941952u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6941955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941956u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6941957u),p=r4-4;ST(u32,4,p,x,6941957u);r4=p;}
r7=LD(u32,4,(8u+r5),6941960u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6941963u);r4=p;}
{u32 t=6941527u,p=r4-4;ST(u32,4,p,6941969u,6941964u);r4=p;pc=t;goto out;}
L69ed11:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69ed36;
L69ed17:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L69ed4e;
L69ed1a:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6941978u);r4=p;}
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941983u);r4=p;}
{u32 x=LD(u32,4,(24u+r7),6941984u),p=r4-4;ST(u32,4,p,x,6941984u);r4=p;}
{u32 t=6940865u,p=r4-4;ST(u32,4,p,6941992u,6941987u);r4=p;pc=t;goto out;}
L69ed28:steps+=6;
{u32 x=LD(u32,4,r4,6941992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6941993u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6941994u);r4=p;}
{u32 x=LD(u32,4,(24u+r6),6941995u),p=r4-4;ST(u32,4,p,x,6941995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6941998u);r4=p;}
{u32 t=6939045u,p=r4-4;ST(u32,4,p,6942004u,6941999u);r4=p;pc=t;goto out;}
L69ed34:steps+=1;
goto L69ed4e;
L69ed36:steps+=4;
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942009u);r4=p;}
{u32 x=LD(u32,4,(24u+r7),6942010u),p=r4-4;ST(u32,4,p,x,6942010u);r4=p;}
{u32 t=6940865u,p=r4-4;ST(u32,4,p,6942018u,6942013u);r4=p;pc=t;goto out;}
L69ed42:steps+=6;
{u32 x=LD(u32,4,r4,6942018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6942019u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942020u);r4=p;}
{u32 x=LD(u32,4,(24u+r6),6942021u),p=r4-4;ST(u32,4,p,x,6942021u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942024u);r4=p;}
{u32 t=6939045u,p=r4-4;ST(u32,4,p,6942030u,6942025u);r4=p;pc=t;goto out;}
L69ed4e:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6942030u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6942042u,6942037u);r4=p;pc=t;goto out;}
L69ed5a:steps+=1;
{pc=LD(u32,4,r4,6942042u);r4+=4;goto out;}
L69ed5b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6942046u);r4+=4;goto out;}
L69ed5f:steps+=2;
r4=LD(u32,4,(4294967272u+r5),6942047u);
{pc=6961014u;goto out_flags;}
L69ed67:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6942055u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(24u+r5),6942058u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ed80;
L69ed70:steps+=5;
{u32 x=LD(u32,4,(24u+r5),6942064u),p=r4-4;ST(u32,4,p,x,6942064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942068u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6942069u),p=r4-4;ST(u32,4,p,x,6942069u);r4=p;}
{u32 t=6941910u,p=r4-4;ST(u32,4,p,6942077u,6942072u);r4=p;pc=t;goto out;}
L69ed7d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ed80:steps+=3;
{u32 x=LD(u32,4,(32u+r5),6942080u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(8u+r5),6942084u),p=r4-4;ST(u32,4,p,x,6942084u);r4=p;}
if(!zf)goto L69ed8c;
L69ed89:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942089u);r4=p;}
goto L69ed8f;
L69ed8c:steps+=1;
{u32 x=LD(u32,4,(32u+r5),6942092u),p=r4-4;ST(u32,4,p,x,6942092u);r4=p;}
L69ed8f:steps+=1;
{u32 t=6939052u,p=r4-4;ST(u32,4,p,6942100u,6942095u);r4=p;pc=t;goto out;}
L69ed94:steps+=5;
{u32 x=LD(u32,4,(0u+r7),6942100u),p=r4-4;ST(u32,4,p,x,6942100u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6942102u),p=r4-4;ST(u32,4,p,x,6942102u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6942105u),p=r4-4;ST(u32,4,p,x,6942105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942108u);r4=p;}
{u32 t=6940487u,p=r4-4;ST(u32,4,p,6942114u,6942109u);r4=p;pc=t;goto out;}
L69eda2:steps+=11;
r0=LD(u32,4,(4u+r7),6942114u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6942117u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6942122u),p=r4-4;ST(u32,4,p,x,6942122u);r4=p;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r5),6942126u),p=r4-4;ST(u32,4,p,x,6942126u);r4=p;}
ST(u32,4,(8u+r6),r0,6942129u);
{u32 x=LD(u32,4,(12u+r5),6942132u),p=r4-4;ST(u32,4,p,x,6942132u);r4=p;}
r1=LD(u32,4,(12u+r3),6942135u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942138u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6942139u),p=r4-4;ST(u32,4,p,x,6942139u);r4=p;}
{u32 t=6941115u,p=r4-4;ST(u32,4,p,6942147u,6942142u);r4=p;pc=t;goto out;}
L69edc3:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69edd1;
L69edca:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942155u);r4=p;}
{u32 t=6938997u,p=r4-4;ST(u32,4,p,6942161u,6942156u);r4=p;pc=t;goto out;}
L69edd1:steps+=2;
{u32 x=LD(u32,4,r4,6942161u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6942162u);r4+=4;goto out;}
L69edd3:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6942163u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6942166u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6942167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942168u);r4=p;}
r6=LD(u32,4,(8u+r5),6942169u);
{u32 x=LD(u32,4,(0u+r6),6942172u),y=(2147483651u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69eec2;
L69ede8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6942184u);r4=p;}
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6942190u,6942185u);r4=p;pc=t;goto out;}
L69edee:steps+=2;
{u32 x=LD(u32,4,(128u+r0),6942190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee36;
L69edf7:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6942204u,6942199u);r4=p;pc=t;goto out;}
L69edfc:steps+=2;
r7=(128u+r0);
{u32 t=6958572u,p=r4-4;ST(u32,4,p,6942215u,6942210u);r4=p;pc=t;goto out;}
L69ee07:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6942215u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee36;
L69ee0b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6942219u),y=(3762507597u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee36;
L69ee13:steps+=8;
{u32 x=LD(u32,4,(36u+r5),6942227u),p=r4-4;ST(u32,4,p,x,6942227u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6942230u),p=r4-4;ST(u32,4,p,x,6942230u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6942233u),p=r4-4;ST(u32,4,p,x,6942233u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6942236u),p=r4-4;ST(u32,4,p,x,6942236u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6942239u),p=r4-4;ST(u32,4,p,x,6942239u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6942242u),p=r4-4;ST(u32,4,p,x,6942242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942245u);r4=p;}
{u32 t=6939236u,p=r4-4;ST(u32,4,p,6942251u,6942246u);r4=p;pc=t;goto out;}
L69ee2b:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eec1;
L69ee36:steps+=3;
r7=LD(u32,4,(24u+r5),6942262u);
{u32 x=LD(u32,4,(12u+r7),6942265u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ee44;
L69ee3f:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6942276u,6942271u);r4=p;pc=t;goto out;}
L69ee44:steps+=9;
r6=LD(u32,4,(28u+r5),6942276u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942282u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942287u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6942288u),p=r4-4;ST(u32,4,p,x,6942288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6942291u);r4=p;}
{u32 t=6939606u,p=r4-4;ST(u32,4,p,6942297u,6942292u);r4=p;pc=t;goto out;}
L69ee59:steps+=5;
r7=r0;
r0=LD(u32,4,(4294967292u+r5),6942299u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6942305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69eec1;
L69ee66:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942310u);r4=p;}
L69ee67:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r7),6942311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69eeb2;
L69ee6b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6942315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69eeb2;
L69ee70:steps+=7;
r0=LD(u32,4,(12u+r7),6942320u);
r1=LD(u32,4,(16u+r7),6942323u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967284u+r0),6942331u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ee88;
L69ee82:steps+=2;
{u32 x=LD(u8,1,(8u+r1),6942338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eeb2;
L69ee88:steps+=3;
r3=(4294967280u+r0);
{u32 x=LD(u8,1,(0u+r3),6942347u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69eeb2;
L69ee90:steps+=9;
{u32 x=LD(u32,4,(36u+r5),6942352u),p=r4-4;ST(u32,4,p,x,6942352u);r4=p;}
r6=LD(u32,4,(12u+r5),6942355u);
{u32 x=LD(u32,4,(32u+r5),6942358u),p=r4-4;ST(u32,4,p,x,6942358u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6942361u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6942363u),p=r4-4;ST(u32,4,p,x,6942363u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6942366u),p=r4-4;ST(u32,4,p,x,6942366u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6942369u),p=r4-4;ST(u32,4,p,x,6942369u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6942372u),p=r4-4;ST(u32,4,p,x,6942372u);r4=p;}
{u32 t=6942055u,p=r4-4;ST(u32,4,p,6942380u,6942375u);r4=p;pc=t;goto out;}
L69eeac:steps+=2;
r6=LD(u32,4,(28u+r5),6942380u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69eeb2:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),6942386u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6942386u);}
r0=LD(u32,4,(4294967292u+r5),6942389u);
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6942395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6942311u;goto out_flags;}goto L69ee67;}
L69eec0:steps+=1;
{u32 x=LD(u32,4,r4,6942400u);r4+=4;r3=x;}
L69eec1:steps+=1;
{u32 x=LD(u32,4,r4,6942401u);r4+=4;r7=x;}
L69eec2:steps+=3;
{u32 x=LD(u32,4,r4,6942402u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6942403u);r4+=4;
{pc=LD(u32,4,r4,6942404u);r4+=4;goto out;}
L69eec5:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6942405u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6942411u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6942414u);r4=p;}
r3=LD(u32,4,(24u+r5),6942415u);
r0=LD(u32,4,(4u+r3),6942418u);
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6942427u);r4=p;}
ST(u8,1,(4294967295u+r5),0u,6942428u);
if(!((sf^of)|zf))goto L69eee8;
L69eee2:steps+=2;
r1=(u32)(i32)(i8)(LD(u8,1,(8u+r1),6942434u));
goto L69eeeb;
L69eee8:steps+=1;
r1=LD(u32,4,(8u+r1),6942440u);
L69eeeb:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6942446u);
if((sf^of))goto L69eef7;
L69eef3:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69eefc;
L69eef7:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6942460u,6942455u);r4=p;pc=t;goto out;}
L69eefc:steps+=4;
r6=LD(u32,4,(8u+r5),6942460u);
r7=3765269347u;
{u32 x=LD(u32,4,(0u+r6),6942468u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f1d7;
L69ef0c:steps+=3;
{u32 x=LD(u32,4,(16u+r6),6942476u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=429065504u;
if(!zf)goto L69f044;
L69ef1b:steps+=3;
r0=LD(u32,4,(20u+r6),6942491u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ef34;
L69ef22:steps+=2;
{u32 x=r0,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ef34;
L69ef29:steps+=2;
{u32 x=r0,y=(429065506u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f044;
L69ef34:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6942516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f044;
L69ef3e:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6942531u,6942526u);r4=p;pc=t;goto out;}
L69ef43:steps+=2;
{u32 x=LD(u32,4,(136u+r0),6942531u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f216;
L69ef50:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6942549u,6942544u);r4=p;pc=t;goto out;}
L69ef55:steps+=3;
r6=LD(u32,4,(136u+r0),6942549u);
ST(u32,4,(8u+r5),r6,6942555u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6942563u,6942558u);r4=p;pc=t;goto out;}
L69ef63:steps+=5;
r0=LD(u32,4,(140u+r0),6942563u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6942569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6942571u);r4=p;}
ST(u32,4,(16u+r5),r0,6942572u);
{u32 t=7006546u,p=r4-4;ST(u32,4,p,6942580u,6942575u);r4=p;pc=t;goto out;}
L69ef74:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6942582u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6942583u);r4+=4;r1=x;}
if(!zf)goto L69ef7f;
L69ef7a:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6942591u,6942586u);r4=p;pc=t;goto out;}
L69ef7f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6942591u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69efa9;
L69ef83:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6942595u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69efa9;
L69ef89:steps+=3;
r0=LD(u32,4,(20u+r6),6942601u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ef9e;
L69ef90:steps+=2;
{u32 x=r0,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ef9e;
L69ef97:steps+=2;
{u32 x=r0,y=(429065506u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69efa9;
L69ef9e:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6942622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69efa9;
L69efa4:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6942633u,6942628u);r4=p;pc=t;goto out;}
L69efa9:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6942638u,6942633u);r4=p;pc=t;goto out;}
L69efae:steps+=2;
{u32 x=LD(u32,4,(148u+r0),6942638u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f044;
L69efbb:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6942656u,6942651u);r4=p;pc=t;goto out;}
L69efc0:steps+=2;
r7=LD(u32,4,(148u+r0),6942656u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6942667u,6942662u);r4=p;pc=t;goto out;}
L69efcb:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6942667u),p=r4-4;ST(u32,4,p,x,6942667u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(148u+r0),r6,6942672u);
{u32 t=6940921u,p=r4-4;ST(u32,4,p,6942683u,6942678u);r4=p;pc=t;goto out;}
L69efdb:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6942685u);r4+=4;r1=x;}
if(!zf)goto L69f03c;
L69efe0:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6942690u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69f003;
L69efe6:steps+=4;
r0=LD(u32,4,(4u+r7),6942694u);
r1=LD(u32,4,(4u+r3+(r0<<0)),6942697u);
{u32 x=7721108u,p=r4-4;ST(u32,4,p,x,6942701u);r4=p;}
{u32 t=6896633u,p=r4-4;ST(u32,4,p,6942711u,6942706u);r4=p;pc=t;goto out;}
L69eff7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f008;
L69effb:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r7),6942719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6942694u;goto out_flags;}goto L69efe6;}
L69f003:steps+=1;
{pc=6961014u;goto out_flags;}
L69f008:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6942728u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6942730u),p=r4-4;ST(u32,4,p,x,6942730u);r4=p;}
{u32 t=6940781u,p=r4-4;ST(u32,4,p,6942738u,6942733u);r4=p;pc=t;goto out;}
L69f012:steps+=7;
{u32 x=LD(u32,4,r4,6942738u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6942739u);r4+=4;r1=x;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942743u);r4=p;}
r1=(4294967252u+r5);
ST(u32,4,(8u+r5),7234628u,6942747u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6942759u,6942754u);r4=p;pc=t;goto out;}
L69f027:steps+=5;
{u32 x=7554884u,p=r4-4;ST(u32,4,p,x,6942759u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942767u);r4=p;}
ST(u32,4,(4294967252u+r5),7234620u,6942768u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6942780u,6942775u);r4=p;pc=t;goto out;}
L69f03c:steps+=2;
r6=LD(u32,4,(8u+r5),6942780u);
r7=3765269347u;
L69f044:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6942788u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f1d4;
L69f04c:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6942796u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f1d4;
L69f056:steps+=3;
r0=LD(u32,4,(20u+r6),6942806u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f06f;
L69f05d:steps+=2;
{u32 x=r0,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f06f;
L69f064:steps+=2;
{u32 x=r0,y=(429065506u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f1d4;
L69f06f:steps+=3;
r7=LD(u32,4,(24u+r5),6942831u);
{u32 x=LD(u32,4,(12u+r7),6942834u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69f13b;
L69f07c:steps+=8;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942847u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942851u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6942852u),p=r4-4;ST(u32,4,p,x,6942852u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6942855u),p=r4-4;ST(u32,4,p,x,6942855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6942858u);r4=p;}
{u32 t=6939606u,p=r4-4;ST(u32,4,p,6942864u,6942859u);r4=p;pc=t;goto out;}
L69f090:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
L69f095:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6942869u);
{u32 x=r0,y=(LD(u32,4,(4294967268u+r5),6942872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69f138;
L69f0a1:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6942881u);
{u32 x=LD(u32,4,(0u+r7),6942884u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69f12d;
L69f0ac:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r7),6942892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69f12d;
L69f0b1:steps+=6;
r0=LD(u32,4,(16u+r7),6942897u);
ST(u32,4,(4294967284u+r5),r0,6942900u);
r0=LD(u32,4,(12u+r7),6942903u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r0,6942908u);
if(((sf^of)|zf))goto L69f12d;
L69f0c1:steps+=7;
r0=LD(u32,4,(28u+r6),6942913u);
r0=LD(u32,4,(12u+r0),6942916u);
r3=(4u+r0);
r0=LD(u32,4,(0u+r0),6942922u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,6942926u);
if(((sf^of)|zf))goto L69f0f6;
L69f0d3:steps+=6;
{u32 x=LD(u32,4,(28u+r6),6942931u),p=r4-4;ST(u32,4,p,x,6942931u);r4=p;}
r0=LD(u32,4,(0u+r3),6942934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6942936u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6942937u),p=r4-4;ST(u32,4,p,x,6942937u);r4=p;}
ST(u32,4,(4294967264u+r5),r0,6942940u);
{u32 t=6940327u,p=r4-4;ST(u32,4,p,6942948u,6942943u);r4=p;pc=t;goto out;}
L69f0e4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f105;
L69f0eb:steps+=4;
{u32 x=LD(u32,4,(4294967276u+r5),6942955u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6942955u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967276u+r5),6942961u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6942931u;goto out_flags;}goto L69f0d3;}
L69f0f6:steps+=4;
{u32 x=LD(u32,4,(4294967272u+r5),6942966u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6942966u);}
{u32 x=LD(u32,4,(4294967284u+r5),6942969u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6942969u);}
{u32 x=LD(u32,4,(4294967272u+r5),6942973u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6942913u;goto out_flags;}goto L69f0c1;}
L69f103:steps+=1;
goto L69f12d;
L69f105:steps+=11;
{u32 x=LD(u32,4,(36u+r5),6942981u),p=r4-4;ST(u32,4,p,x,6942981u);r4=p;}
r3=LD(u32,4,(4294967284u+r5),6942984u);
{u32 x=LD(u32,4,(32u+r5),6942987u),p=r4-4;ST(u32,4,p,x,6942987u);r4=p;}
ST(u8,1,(4294967295u+r5),1u,6942990u);
{u32 x=LD(u32,4,(4294967264u+r5),6942994u),p=r4-4;ST(u32,4,p,x,6942994u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6942997u),p=r4-4;ST(u32,4,p,x,6942997u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6943000u),p=r4-4;ST(u32,4,p,x,6943000u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6943003u),p=r4-4;ST(u32,4,p,x,6943003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943006u);r4=p;}
r6=LD(u32,4,(12u+r5),6943007u);
{u32 t=6942055u,p=r4-4;ST(u32,4,p,6943015u,6943010u);r4=p;pc=t;goto out;}
L69f127:steps+=2;
r6=LD(u32,4,(8u+r5),6943015u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69f12d:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6943021u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6943021u);}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6942869u;goto out_flags;}goto L69f095;}
L69f138:steps+=1;
r7=LD(u32,4,(24u+r5),6943032u);
L69f13b:steps+=2;
{u32 x=LD(u8,1,(28u+r5),6943035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f14b;
L69f141:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6943041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943043u);r4=p;}
{u32 t=6940781u,p=r4-4;ST(u32,4,p,6943049u,6943044u);r4=p;pc=t;goto out;}
L69f149:steps+=2;
{u32 x=LD(u32,4,r4,6943049u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6943050u);r4+=4;r1=x;}
L69f14b:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6943051u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f203;
L69f155:steps+=4;
r0=LD(u32,4,(0u+r7),6943061u);
{u32 x=r0,y=(536870911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69f203;
L69f167:steps+=3;
r7=LD(u32,4,(28u+r7),6943079u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f203;
L69f172:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943090u);r4=p;}
{u32 t=6940921u,p=r4-4;ST(u32,4,p,6943096u,6943091u);r4=p;pc=t;goto out;}
L69f178:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6943098u);r4+=4;r1=x;}
if(!zf)goto L69f203;
L69f181:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6943110u,6943105u);r4=p;pc=t;goto out;}
L69f186:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6943115u,6943110u);r4=p;pc=t;goto out;}
L69f18b:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6943120u,6943115u);r4=p;pc=t;goto out;}
L69f190:steps+=2;
ST(u32,4,(136u+r0),r6,6943120u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6943131u,6943126u);r4=p;pc=t;goto out;}
L69f19b:steps+=5;
{u32 x=LD(u32,4,(36u+r5),6943131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r5),6943135u);
ST(u32,4,(140u+r0),r1,6943138u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943144u);r4=p;}
if(!zf)goto L69f1b0;
L69f1ab:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6943147u),p=r4-4;ST(u32,4,p,x,6943147u);r4=p;}
goto L69f1b3;
L69f1b0:steps+=1;
{u32 x=LD(u32,4,(36u+r5),6943152u),p=r4-4;ST(u32,4,p,x,6943152u);r4=p;}
L69f1b3:steps+=1;
{u32 t=6939052u,p=r4-4;ST(u32,4,p,6943160u,6943155u);r4=p;pc=t;goto out;}
L69f1b8:steps+=6;
r6=LD(u32,4,(24u+r5),6943160u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6943163u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943165u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6943166u),p=r4-4;ST(u32,4,p,x,6943166u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6943169u),p=r4-4;ST(u32,4,p,x,6943169u);r4=p;}
{u32 t=6940487u,p=r4-4;ST(u32,4,p,6943177u,6943172u);r4=p;pc=t;goto out;}
L69f1c9:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r6),6943180u),p=r4-4;ST(u32,4,p,x,6943180u);r4=p;}
{u32 t=6941042u,p=r4-4;ST(u32,4,p,6943188u,6943183u);r4=p;pc=t;goto out;}
L69f1d4:steps+=1;
r3=LD(u32,4,(24u+r5),6943188u);
L69f1d7:steps+=2;
{u32 x=LD(u32,4,(12u+r3),6943191u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69f203;
L69f1dd:steps+=2;
{u32 x=LD(u8,1,(28u+r5),6943197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6942723u;goto out_flags;}goto L69f003;}
L69f1e7:steps+=9;
{u32 x=LD(u32,4,(36u+r5),6943207u),p=r4-4;ST(u32,4,p,x,6943207u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6943210u),p=r4-4;ST(u32,4,p,x,6943210u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6943213u),p=r4-4;ST(u32,4,p,x,6943213u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943216u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6943217u),p=r4-4;ST(u32,4,p,x,6943217u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6943220u),p=r4-4;ST(u32,4,p,x,6943220u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6943223u),p=r4-4;ST(u32,4,p,x,6943223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943226u);r4=p;}
{u32 t=6942163u,p=r4-4;ST(u32,4,p,6943232u,6943227u);r4=p;pc=t;goto out;}
L69f200:steps+=1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69f203:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6943240u,6943235u);r4=p;pc=t;goto out;}
L69f208:steps+=2;
{u32 x=LD(u32,4,(148u+r0),6943240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f216;
L69f211:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6943254u,6943249u);r4=p;pc=t;goto out;}
L69f216:steps+=5;
{u32 x=LD(u32,4,r4,6943254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6943255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6943256u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6943257u);r4+=4;
{pc=LD(u32,4,r4,6943258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69f21b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6943259u:goto L69f21b;
case 6943271u:goto L69f227;
case 6943283u:goto L69f233;
case 6943294u:goto L69f23e;
case 6943324u:goto L69f25c;
case 6943330u:goto L69f262;
case 6943338u:goto L69f26a;
case 6943346u:goto L69f272;
case 6943356u:goto L69f27c;
case 6943362u:goto L69f282;
case 6943372u:goto L69f28c;
case 6943378u:goto L69f292;
case 6943392u:goto L69f2a0;
case 6943397u:goto L69f2a5;
case 6943403u:goto L69f2ab;
case 6943415u:goto L69f2b7;
case 6943421u:goto L69f2bd;
case 6943425u:goto L69f2c1;
case 6943431u:goto L69f2c7;
case 6943436u:goto L69f2cc;
case 6943446u:goto L69f2d6;
case 6943470u:goto L69f2ee;
case 6943475u:goto L69f2f3;
case 6943500u:goto L69f30c;
case 6943503u:goto L69f30f;
case 6943506u:goto L69f312;
case 6943511u:goto L69f317;
case 6943542u:goto L69f336;
case 6943565u:goto L69f34d;
case 6943569u:goto L69f351;
case 6943577u:goto L69f359;
case 6943583u:goto L69f35f;
case 6943588u:goto L69f364;
case 6943598u:goto L69f36e;
case 6943603u:goto L69f373;
case 6943609u:goto L69f379;
case 6943614u:goto L69f37e;
case 6943619u:goto L69f383;
case 6943622u:goto L69f386;
case 6943633u:goto L69f391;
case 6943634u:goto L69f392;
case 6943637u:goto L69f395;
case 6943651u:goto L69f3a3;
case 6943659u:goto L69f3ab;
case 6943668u:goto L69f3b4;
case 6943676u:goto L69f3bc;
case 6943684u:goto L69f3c4;
case 6943719u:goto L69f3e7;
case 6943729u:goto L69f3f1;
case 6943731u:goto L69f3f3;
case 6943743u:goto L69f3ff;
case 6943754u:goto L69f40a;
case 6943759u:goto L69f40f;
case 6943765u:goto L69f415;
case 6943773u:goto L69f41d;
case 6943779u:goto L69f423;
case 6943784u:goto L69f428;
case 6943790u:goto L69f42e;
case 6943793u:goto L69f431;
case 6943798u:goto L69f436;
case 6943801u:goto L69f439;
case 6943810u:goto L69f442;
case 6943827u:goto L69f453;
case 6943835u:goto L69f45b;
case 6943855u:goto L69f46f;
case 6943868u:goto L69f47c;
case 6943876u:goto L69f484;
case 6943885u:goto L69f48d;
case 6943894u:goto L69f496;
case 6943912u:goto L69f4a8;
case 6943917u:goto L69f4ad;
case 6943921u:goto L69f4b1;
case 6943933u:goto L69f4bd;
case 6943944u:goto L69f4c8;
case 6943949u:goto L69f4cd;
case 6943955u:goto L69f4d3;
case 6943966u:goto L69f4de;
case 6943972u:goto L69f4e4;
case 6943977u:goto L69f4e9;
case 6943986u:goto L69f4f2;
case 6943990u:goto L69f4f6;
case 6943992u:goto L69f4f8;
case 6943996u:goto L69f4fc;
case 6944016u:goto L69f510;
case 6944020u:goto L69f514;
case 6944027u:goto L69f51b;
case 6944031u:goto L69f51f;
case 6944037u:goto L69f525;
case 6944051u:goto L69f533;
case 6944054u:goto L69f536;
case 6944060u:goto L69f53c;
case 6944061u:goto L69f53d;
case 6944069u:goto L69f545;
case 6944078u:goto L69f54e;
case 6944089u:goto L69f559;
case 6944097u:goto L69f561;
case 6944102u:goto L69f566;
case 6944110u:goto L69f56e;
case 6944118u:goto L69f576;
case 6944127u:goto L69f57f;
case 6944134u:goto L69f586;
case 6944143u:goto L69f58f;
case 6944161u:goto L69f5a1;
case 6944171u:goto L69f5ab;
case 6944191u:goto L69f5bf;
case 6944198u:goto L69f5c6;
case 6944205u:goto L69f5cd;
case 6944207u:goto L69f5cf;
case 6944212u:goto L69f5d4;
case 6944222u:goto L69f5de;
case 6944227u:goto L69f5e3;
case 6944233u:goto L69f5e9;
case 6944244u:goto L69f5f4;
case 6944250u:goto L69f5fa;
case 6944255u:goto L69f5ff;
case 6944264u:goto L69f608;
case 6944268u:goto L69f60c;
case 6944270u:goto L69f60e;
case 6944274u:goto L69f612;
case 6944284u:goto L69f61c;
case 6944305u:goto L69f631;
case 6944312u:goto L69f638;
case 6944316u:goto L69f63c;
case 6944338u:goto L69f652;
case 6944353u:goto L69f661;
case 6944359u:goto L69f667;
case 6944362u:goto L69f66a;
case 6944386u:goto L69f682;
case 6944388u:goto L69f684;
case 6944393u:goto L69f689;
case 6944401u:goto L69f691;
case 6944402u:goto L69f692;
case 6944409u:goto L69f699;
case 6944414u:goto L69f69e;
case 6944420u:goto L69f6a4;
case 6944421u:goto L69f6a5;
case 6944423u:goto L69f6a7;
case 6944439u:goto L69f6b7;
case 6944441u:goto L69f6b9;
case 6944458u:goto L69f6ca;
case 6944490u:goto L69f6ea;
case 6944499u:goto L69f6f3;
case 6944506u:goto L69f6fa;
case 6944508u:goto L69f6fc;
case 6944513u:goto L69f701;
case 6944526u:goto L69f70e;
case 6944537u:goto L69f719;
case 6944542u:goto L69f71e;
case 6944549u:goto L69f725;
case 6944603u:goto L69f75b;
case 6944610u:goto L69f762;
case 6944631u:goto L69f777;
case 6944642u:goto L69f782;
case 6944649u:goto L69f789;
case 6944665u:goto L69f799;
case 6944676u:goto L69f7a4;
case 6944687u:goto L69f7af;
case 6944702u:goto L69f7be;
case 6944717u:goto L69f7cd;
case 6944726u:goto L69f7d6;
case 6944734u:goto L69f7de;
case 6944743u:goto L69f7e7;
case 6944752u:goto L69f7f0;
case 6944759u:goto L69f7f7;
case 6944773u:goto L69f805;
case 6944786u:goto L69f812;
case 6944794u:goto L69f81a;
case 6944804u:goto L69f824;
case 6944816u:goto L69f830;
case 6944821u:goto L69f835;
case 6944824u:goto L69f838;
case 6944830u:goto L69f83e;
case 6944839u:goto L69f847;
case 6944850u:goto L69f852;
case 6944854u:goto L69f856;
case 6944861u:goto L69f85d;
case 6944894u:goto L69f87e;
case 6944905u:goto L69f889;
case 6944945u:goto L69f8b1;
case 6944956u:goto L69f8bc;
case 6944990u:goto L69f8de;
case 6945001u:goto L69f8e9;
case 6945056u:goto L69f920;
case 6945061u:goto L69f925;
case 6945067u:goto L69f92b;
case 6945073u:goto L69f931;
case 6945084u:goto L69f93c;
case 6945093u:goto L69f945;
case 6945096u:goto L69f948;
case 6945117u:goto L69f95d;
case 6945130u:goto L69f96a;
case 6945148u:goto L69f97c;
case 6945163u:goto L69f98b;
case 6945181u:goto L69f99d;
case 6945194u:goto L69f9aa;
case 6945201u:goto L69f9b1;
case 6945205u:goto L69f9b5;
case 6945222u:goto L69f9c6;
case 6945241u:goto L69f9d9;
case 6945255u:goto L69f9e7;
case 6945266u:goto L69f9f2;
case 6945269u:goto L69f9f5;
case 6945329u:goto L69fa31;
case 6945337u:goto L69fa39;
case 6945342u:goto L69fa3e;
case 6945350u:goto L69fa46;
case 6945358u:goto L69fa4e;
case 6945366u:goto L69fa56;
case 6945374u:goto L69fa5e;
case 6945382u:goto L69fa66;
case 6945394u:goto L69fa72;
case 6945401u:goto L69fa79;
case 6945451u:goto L69faab;
case 6945464u:goto L69fab8;
case 6945466u:goto L69faba;
case 6945471u:goto L69fabf;
case 6945484u:goto L69facc;
case 6945495u:goto L69fad7;
case 6945500u:goto L69fadc;
case 6945507u:goto L69fae3;
case 6945515u:goto L69faeb;
case 6945520u:goto L69faf0;
case 6945529u:goto L69faf9;
case 6945534u:goto L69fafe;
case 6945547u:goto L69fb0b;
case 6945558u:goto L69fb16;
case 6945563u:goto L69fb1b;
case 6945567u:goto L69fb1f;
case 6945572u:goto L69fb24;
case 6945585u:goto L69fb31;
case 6945596u:goto L69fb3c;
case 6945601u:goto L69fb41;
case 6945605u:goto L69fb45;
case 6945610u:goto L69fb4a;
case 6945623u:goto L69fb57;
case 6945634u:goto L69fb62;
case 6945639u:goto L69fb67;
case 6945648u:goto L69fb70;
case 6945672u:goto L69fb88;
case 6945680u:goto L69fb90;
case 6945688u:goto L69fb98;
case 6945697u:goto L69fba1;
case 6945711u:goto L69fbaf;
case 6945719u:goto L69fbb7;
case 6945727u:goto L69fbbf;
case 6945738u:goto L69fbca;
case 6945748u:goto L69fbd4;
case 6945760u:goto L69fbe0;
case 6945772u:goto L69fbec;
case 6945780u:goto L69fbf4;
case 6945784u:goto L69fbf8;
case 6945800u:goto L69fc08;
case 6945832u:goto L69fc28;
case 6945844u:goto L69fc34;
case 6945870u:goto L69fc4e;
case 6945880u:goto L69fc58;
case 6945900u:goto L69fc6c;
case 6945944u:goto L69fc98;
case 6945952u:goto L69fca0;
case 6945960u:goto L69fca8;
case 6945968u:goto L69fcb0;
case 6945976u:goto L69fcb8;
case 6945984u:goto L69fcc0;
case 6945992u:goto L69fcc8;
case 6946011u:goto L69fcdb;
case 6946036u:goto L69fcf4;
case 6946044u:goto L69fcfc;
case 6946056u:goto L69fd08;
case 6946076u:goto L69fd1c;
case 6946100u:goto L69fd34;
case 6946116u:goto L69fd44;
case 6946127u:goto L69fd4f;
case 6946140u:goto L69fd5c;
case 6946152u:goto L69fd68;
case 6946164u:goto L69fd74;
case 6946176u:goto L69fd80;
case 6946196u:goto L69fd94;
case 6946218u:goto L69fdaa;
case 6946232u:goto L69fdb8;
case 6946260u:goto L69fdd4;
case 6946272u:goto L69fde0;
case 6946310u:goto L69fe06;
case 6946356u:goto L69fe34;
case 6946364u:goto L69fe3c;
case 6946372u:goto L69fe44;
case 6946380u:goto L69fe4c;
case 6946388u:goto L69fe54;
case 6946396u:goto L69fe5c;
case 6946404u:goto L69fe64;
case 6946423u:goto L69fe77;
case 6946448u:goto L69fe90;
case 6946456u:goto L69fe98;
case 6946472u:goto L69fea8;
case 6946492u:goto L69febc;
case 6946517u:goto L69fed5;
case 6946521u:goto L69fed9;
case 6946530u:goto L69fee2;
case 6946537u:goto L69fee9;
case 6946545u:goto L69fef1;
case 6946552u:goto L69fef8;
case 6946566u:goto L69ff06;
case 6946569u:goto L69ff09;
case 6946576u:goto L69ff10;
case 6946581u:goto L69ff15;
case 6946585u:goto L69ff19;
case 6946600u:goto L69ff28;
case 6946609u:goto L69ff31;
case 6946617u:goto L69ff39;
case 6946624u:goto L69ff40;
case 6946638u:goto L69ff4e;
case 6946641u:goto L69ff51;
case 6946648u:goto L69ff58;
case 6946653u:goto L69ff5d;
case 6946657u:goto L69ff61;
case 6946670u:goto L69ff6e;
case 6946678u:goto L69ff76;
case 6946684u:goto L69ff7c;
case 6946692u:goto L69ff84;
case 6946699u:goto L69ff8b;
case 6946713u:goto L69ff99;
case 6946716u:goto L69ff9c;
case 6946723u:goto L69ffa3;
case 6946728u:goto L69ffa8;
case 6946732u:goto L69ffac;
case 6946749u:goto L69ffbd;
case 6946758u:goto L69ffc6;
case 6946764u:goto L69ffcc;
case 6946772u:goto L69ffd4;
case 6946779u:goto L69ffdb;
case 6946793u:goto L69ffe9;
case 6946796u:goto L69ffec;
case 6946803u:goto L69fff3;
case 6946808u:goto L69fff8;
case 6946816u:goto L6a0000;
case 6946827u:goto L6a000b;
case 6946834u:goto L6a0012;
case 6946841u:goto L6a0019;
case 6946848u:goto L6a0020;
case 6946855u:goto L6a0027;
case 6946870u:goto L6a0036;
case 6946876u:goto L6a003c;
case 6946886u:goto L6a0046;
case 6946907u:goto L6a005b;
case 6946908u:goto L6a005c;
case 6946919u:goto L6a0067;
case 6946922u:goto L6a006a;
case 6946940u:goto L6a007c;
case 6946952u:goto L6a0088;
case 6946955u:goto L6a008b;
case 6946973u:goto L6a009d;
case 6946985u:goto L6a00a9;
case 6947000u:goto L6a00b8;
case 6947002u:goto L6a00ba;
case 6947010u:goto L6a00c2;
case 6947018u:goto L6a00ca;
case 6947030u:goto L6a00d6;
case 6947051u:goto L6a00eb;
case 6947063u:goto L6a00f7;
case 6947084u:goto L6a010c;
case 6947096u:goto L6a0118;
case 6947117u:goto L6a012d;
case 6947129u:goto L6a0139;
case 6947144u:goto L6a0148;
case 6947146u:goto L6a014a;
case 6947154u:goto L6a0152;
case 6947162u:goto L6a015a;
case 6947174u:goto L6a0166;
case 6947195u:goto L6a017b;
case 6947207u:goto L6a0187;
case 6947228u:goto L6a019c;
case 6947240u:goto L6a01a8;
case 6947261u:goto L6a01bd;
case 6947273u:goto L6a01c9;
case 6947288u:goto L6a01d8;
case 6947290u:goto L6a01da;
case 6947298u:goto L6a01e2;
case 6947306u:goto L6a01ea;
case 6947318u:goto L6a01f6;
case 6947339u:goto L6a020b;
case 6947351u:goto L6a0217;
case 6947372u:goto L6a022c;
case 6947384u:goto L6a0238;
case 6947405u:goto L6a024d;
case 6947417u:goto L6a0259;
case 6947432u:goto L6a0268;
case 6947434u:goto L6a026a;
case 6947442u:goto L6a0272;
case 6947450u:goto L6a027a;
case 6947462u:goto L6a0286;
case 6947483u:goto L6a029b;
case 6947495u:goto L6a02a7;
case 6947516u:goto L6a02bc;
case 6947528u:goto L6a02c8;
case 6947549u:goto L6a02dd;
case 6947561u:goto L6a02e9;
case 6947576u:goto L6a02f8;
case 6947578u:goto L6a02fa;
case 6947586u:goto L6a0302;
case 6947594u:goto L6a030a;
case 6947606u:goto L6a0316;
case 6947627u:goto L6a032b;
case 6947639u:goto L6a0337;
case 6947660u:goto L6a034c;
case 6947672u:goto L6a0358;
case 6947693u:goto L6a036d;
case 6947705u:goto L6a0379;
case 6947720u:goto L6a0388;
case 6947722u:goto L6a038a;
case 6947730u:goto L6a0392;
case 6947738u:goto L6a039a;
case 6947750u:goto L6a03a6;
case 6947771u:goto L6a03bb;
case 6947783u:goto L6a03c7;
case 6947804u:goto L6a03dc;
case 6947816u:goto L6a03e8;
case 6947837u:goto L6a03fd;
case 6947849u:goto L6a0409;
case 6947864u:goto L6a0418;
case 6947866u:goto L6a041a;
case 6947874u:goto L6a0422;
case 6947882u:goto L6a042a;
case 6947894u:goto L6a0436;
case 6947911u:goto L6a0447;
case 6947923u:goto L6a0453;
case 6947940u:goto L6a0464;
case 6947952u:goto L6a0470;
case 6947969u:goto L6a0481;
case 6947981u:goto L6a048d;
case 6947996u:goto L6a049c;
case 6947998u:goto L6a049e;
case 6948002u:goto L6a04a2;
case 6948008u:goto L6a04a8;
case 6948016u:goto L6a04b0;
case 6948029u:goto L6a04bd;
case 6948036u:goto L6a04c4;
case 6948043u:goto L6a04cb;
case 6948051u:goto L6a04d3;
case 6948062u:goto L6a04de;
case 6948079u:goto L6a04ef;
case 6948091u:goto L6a04fb;
case 6948108u:goto L6a050c;
case 6948120u:goto L6a0518;
case 6948137u:goto L6a0529;
case 6948149u:goto L6a0535;
case 6948164u:goto L6a0544;
case 6948166u:goto L6a0546;
case 6948174u:goto L6a054e;
case 6948182u:goto L6a0556;
case 6948193u:goto L6a0561;
case 6948214u:goto L6a0576;
case 6948226u:goto L6a0582;
case 6948247u:goto L6a0597;
case 6948259u:goto L6a05a3;
case 6948280u:goto L6a05b8;
case 6948292u:goto L6a05c4;
case 6948307u:goto L6a05d3;
case 6948309u:goto L6a05d5;
case 6948317u:goto L6a05dd;
case 6948325u:goto L6a05e5;
case 6948336u:goto L6a05f0;
case 6948357u:goto L6a0605;
case 6948369u:goto L6a0611;
case 6948390u:goto L6a0626;
case 6948402u:goto L6a0632;
case 6948423u:goto L6a0647;
case 6948435u:goto L6a0653;
case 6948450u:goto L6a0662;
case 6948452u:goto L6a0664;
case 6948460u:goto L6a066c;
case 6948468u:goto L6a0674;
case 6948479u:goto L6a067f;
case 6948500u:goto L6a0694;
case 6948512u:goto L6a06a0;
case 6948533u:goto L6a06b5;
case 6948545u:goto L6a06c1;
case 6948566u:goto L6a06d6;
case 6948578u:goto L6a06e2;
case 6948593u:goto L6a06f1;
case 6948595u:goto L6a06f3;
case 6948603u:goto L6a06fb;
case 6948611u:goto L6a0703;
case 6948623u:goto L6a070f;
case 6948644u:goto L6a0724;
case 6948656u:goto L6a0730;
case 6948677u:goto L6a0745;
case 6948689u:goto L6a0751;
case 6948710u:goto L6a0766;
case 6948722u:goto L6a0772;
case 6948737u:goto L6a0781;
case 6948739u:goto L6a0783;
case 6948747u:goto L6a078b;
case 6948755u:goto L6a0793;
case 6948766u:goto L6a079e;
case 6948787u:goto L6a07b3;
case 6948799u:goto L6a07bf;
case 6948820u:goto L6a07d4;
case 6948832u:goto L6a07e0;
case 6948853u:goto L6a07f5;
case 6948865u:goto L6a0801;
case 6948880u:goto L6a0810;
case 6948882u:goto L6a0812;
case 6948890u:goto L6a081a;
case 6948898u:goto L6a0822;
case 6948909u:goto L6a082d;
case 6948924u:goto L6a083c;
case 6948936u:goto L6a0848;
case 6948951u:goto L6a0857;
case 6948963u:goto L6a0863;
case 6948978u:goto L6a0872;
case 6948982u:goto L6a0876;
case 6948994u:goto L6a0882;
case 6949009u:goto L6a0891;
case 6949011u:goto L6a0893;
case 6949015u:goto L6a0897;
case 6949017u:goto L6a0899;
case 6949023u:goto L6a089f;
case 6949031u:goto L6a08a7;
case 6949042u:goto L6a08b2;
case 6949063u:goto L6a08c7;
case 6949075u:goto L6a08d3;
case 6949096u:goto L6a08e8;
case 6949108u:goto L6a08f4;
case 6949129u:goto L6a0909;
case 6949141u:goto L6a0915;
case 6949156u:goto L6a0924;
case 6949158u:goto L6a0926;
case 6949166u:goto L6a092e;
case 6949174u:goto L6a0936;
case 6949185u:goto L6a0941;
case 6949206u:goto L6a0956;
case 6949218u:goto L6a0962;
case 6949239u:goto L6a0977;
case 6949251u:goto L6a0983;
case 6949272u:goto L6a0998;
case 6949284u:goto L6a09a4;
case 6949299u:goto L6a09b3;
case 6949301u:goto L6a09b5;
case 6949309u:goto L6a09bd;
case 6949317u:goto L6a09c5;
case 6949328u:goto L6a09d0;
case 6949349u:goto L6a09e5;
case 6949361u:goto L6a09f1;
case 6949382u:goto L6a0a06;
case 6949394u:goto L6a0a12;
case 6949415u:goto L6a0a27;
case 6949427u:goto L6a0a33;
case 6949442u:goto L6a0a42;
case 6949444u:goto L6a0a44;
case 6949452u:goto L6a0a4c;
case 6949460u:goto L6a0a54;
case 6949471u:goto L6a0a5f;
case 6949492u:goto L6a0a74;
case 6949504u:goto L6a0a80;
case 6949525u:goto L6a0a95;
case 6949537u:goto L6a0aa1;
case 6949558u:goto L6a0ab6;
case 6949570u:goto L6a0ac2;
case 6949585u:goto L6a0ad1;
case 6949587u:goto L6a0ad3;
case 6949595u:goto L6a0adb;
case 6949603u:goto L6a0ae3;
case 6949614u:goto L6a0aee;
case 6949635u:goto L6a0b03;
case 6949647u:goto L6a0b0f;
case 6949668u:goto L6a0b24;
case 6949680u:goto L6a0b30;
case 6949701u:goto L6a0b45;
case 6949713u:goto L6a0b51;
case 6949728u:goto L6a0b60;
case 6949730u:goto L6a0b62;
case 6949738u:goto L6a0b6a;
case 6949746u:goto L6a0b72;
case 6949758u:goto L6a0b7e;
case 6949779u:goto L6a0b93;
case 6949791u:goto L6a0b9f;
case 6949812u:goto L6a0bb4;
case 6949824u:goto L6a0bc0;
case 6949845u:goto L6a0bd5;
case 6949857u:goto L6a0be1;
case 6949872u:goto L6a0bf0;
case 6949874u:goto L6a0bf2;
case 6949882u:goto L6a0bfa;
case 6949890u:goto L6a0c02;
case 6949901u:goto L6a0c0d;
case 6949922u:goto L6a0c22;
case 6949934u:goto L6a0c2e;
case 6949955u:goto L6a0c43;
case 6949967u:goto L6a0c4f;
case 6949988u:goto L6a0c64;
case 6950000u:goto L6a0c70;
case 6950015u:goto L6a0c7f;
case 6950017u:goto L6a0c81;
case 6950025u:goto L6a0c89;
case 6950041u:goto L6a0c99;
case 6950059u:goto L6a0cab;
case 6950067u:goto L6a0cb3;
case 6950078u:goto L6a0cbe;
case 6950099u:goto L6a0cd3;
case 6950111u:goto L6a0cdf;
case 6950132u:goto L6a0cf4;
case 6950144u:goto L6a0d00;
case 6950165u:goto L6a0d15;
case 6950177u:goto L6a0d21;
case 6950192u:goto L6a0d30;
case 6950194u:goto L6a0d32;
case 6950202u:goto L6a0d3a;
case 6950210u:goto L6a0d42;
case 6950221u:goto L6a0d4d;
case 6950242u:goto L6a0d62;
case 6950254u:goto L6a0d6e;
case 6950275u:goto L6a0d83;
case 6950287u:goto L6a0d8f;
case 6950308u:goto L6a0da4;
case 6950320u:goto L6a0db0;
case 6950335u:goto L6a0dbf;
case 6950337u:goto L6a0dc1;
case 6950345u:goto L6a0dc9;
case 6950353u:goto L6a0dd1;
case 6950364u:goto L6a0ddc;
case 6950385u:goto L6a0df1;
case 6950397u:goto L6a0dfd;
case 6950418u:goto L6a0e12;
case 6950430u:goto L6a0e1e;
case 6950451u:goto L6a0e33;
case 6950463u:goto L6a0e3f;
case 6950478u:goto L6a0e4e;
case 6950480u:goto L6a0e50;
case 6950488u:goto L6a0e58;
case 6950496u:goto L6a0e60;
case 6950507u:goto L6a0e6b;
case 6950528u:goto L6a0e80;
case 6950540u:goto L6a0e8c;
case 6950561u:goto L6a0ea1;
case 6950573u:goto L6a0ead;
case 6950594u:goto L6a0ec2;
case 6950606u:goto L6a0ece;
case 6950621u:goto L6a0edd;
case 6950623u:goto L6a0edf;
case 6950631u:goto L6a0ee7;
case 6950639u:goto L6a0eef;
case 6950650u:goto L6a0efa;
case 6950671u:goto L6a0f0f;
case 6950683u:goto L6a0f1b;
case 6950704u:goto L6a0f30;
case 6950716u:goto L6a0f3c;
case 6950737u:goto L6a0f51;
case 6950749u:goto L6a0f5d;
case 6950764u:goto L6a0f6c;
case 6950766u:goto L6a0f6e;
case 6950774u:goto L6a0f76;
case 6950782u:goto L6a0f7e;
case 6950794u:goto L6a0f8a;
case 6950815u:goto L6a0f9f;
case 6950827u:goto L6a0fab;
case 6950848u:goto L6a0fc0;
case 6950860u:goto L6a0fcc;
case 6950881u:goto L6a0fe1;
case 6950893u:goto L6a0fed;
case 6950908u:goto L6a0ffc;
case 6950910u:goto L6a0ffe;
case 6950918u:goto L6a1006;
case 6950926u:goto L6a100e;
case 6950937u:goto L6a1019;
case 6950958u:goto L6a102e;
case 6950970u:goto L6a103a;
case 6950991u:goto L6a104f;
case 6951003u:goto L6a105b;
case 6951024u:goto L6a1070;
case 6951036u:goto L6a107c;
case 6951051u:goto L6a108b;
case 6951053u:goto L6a108d;
case 6951061u:goto L6a1095;
case 6951075u:goto L6a10a3;
case 6951091u:goto L6a10b3;
case 6951110u:goto L6a10c6;
case 6951115u:goto L6a10cb;
case 6951123u:goto L6a10d3;
case 6951135u:goto L6a10df;
case 6951156u:goto L6a10f4;
case 6951168u:goto L6a1100;
case 6951189u:goto L6a1115;
case 6951201u:goto L6a1121;
case 6951222u:goto L6a1136;
case 6951234u:goto L6a1142;
case 6951249u:goto L6a1151;
case 6951251u:goto L6a1153;
case 6951259u:goto L6a115b;
case 6951267u:goto L6a1163;
case 6951278u:goto L6a116e;
case 6951284u:goto L6a1174;
case 6951299u:goto L6a1183;
case 6951311u:goto L6a118f;
case 6951332u:goto L6a11a4;
case 6951344u:goto L6a11b0;
case 6951365u:goto L6a11c5;
case 6951377u:goto L6a11d1;
case 6951392u:goto L6a11e0;
case 6951394u:goto L6a11e2;
case 6951402u:goto L6a11ea;
case 6951410u:goto L6a11f2;
case 6951421u:goto L6a11fd;
case 6951442u:goto L6a1212;
case 6951454u:goto L6a121e;
case 6951475u:goto L6a1233;
case 6951487u:goto L6a123f;
case 6951508u:goto L6a1254;
case 6951520u:goto L6a1260;
case 6951535u:goto L6a126f;
case 6951537u:goto L6a1271;
case 6951545u:goto L6a1279;
case 6951553u:goto L6a1281;
case 6951564u:goto L6a128c;
case 6951585u:goto L6a12a1;
case 6951597u:goto L6a12ad;
case 6951618u:goto L6a12c2;
case 6951630u:goto L6a12ce;
case 6951651u:goto L6a12e3;
case 6951663u:goto L6a12ef;
case 6951678u:goto L6a12fe;
case 6951680u:goto L6a1300;
case 6951688u:goto L6a1308;
case 6951696u:goto L6a1310;
case 6951708u:goto L6a131c;
case 6951729u:goto L6a1331;
case 6951741u:goto L6a133d;
case 6951762u:goto L6a1352;
case 6951774u:goto L6a135e;
case 6951795u:goto L6a1373;
case 6951807u:goto L6a137f;
case 6951822u:goto L6a138e;
case 6951824u:goto L6a1390;
case 6951832u:goto L6a1398;
case 6951840u:goto L6a13a0;
case 6951851u:goto L6a13ab;
case 6951872u:goto L6a13c0;
case 6951884u:goto L6a13cc;
case 6951905u:goto L6a13e1;
case 6951917u:goto L6a13ed;
case 6951938u:goto L6a1402;
case 6951950u:goto L6a140e;
case 6951965u:goto L6a141d;
case 6951967u:goto L6a141f;
case 6951975u:goto L6a1427;
case 6951983u:goto L6a142f;
case 6951994u:goto L6a143a;
case 6952015u:goto L6a144f;
case 6952027u:goto L6a145b;
case 6952048u:goto L6a1470;
case 6952060u:goto L6a147c;
case 6952081u:goto L6a1491;
case 6952093u:goto L6a149d;
case 6952108u:goto L6a14ac;
case 6952110u:goto L6a14ae;
case 6952118u:goto L6a14b6;
case 6952134u:goto L6a14c6;
case 6952153u:goto L6a14d9;
case 6952160u:goto L6a14e0;
case 6952176u:goto L6a14f0;
case 6952197u:goto L6a1505;
case 6952209u:goto L6a1511;
case 6952230u:goto L6a1526;
case 6952242u:goto L6a1532;
case 6952263u:goto L6a1547;
case 6952271u:goto L6a154f;
case 6952279u:goto L6a1557;
case 6952297u:goto L6a1569;
case 6952313u:goto L6a1579;
case 6952330u:goto L6a158a;
case 6952342u:goto L6a1596;
case 6952359u:goto L6a15a7;
case 6952369u:goto L6a15b1;
case 6952385u:goto L6a15c1;
case 6952402u:goto L6a15d2;
case 6952415u:goto L6a15df;
case 6952432u:goto L6a15f0;
case 6952434u:goto L6a15f2;
case 6952568u:goto L6a1678;
case 6952587u:goto L6a168b;
case 6952599u:goto L6a1697;
case 6952601u:goto L6a1699;
case 6952605u:goto L6a169d;
case 6952610u:goto L6a16a2;
case 6952626u:goto L6a16b2;
case 6952634u:goto L6a16ba;
case 6952641u:goto L6a16c1;
case 6952650u:goto L6a16ca;
case 6952655u:goto L6a16cf;
case 6952661u:goto L6a16d5;
case 6952667u:goto L6a16db;
case 6952677u:goto L6a16e5;
case 6952692u:goto L6a16f4;
case 6952708u:goto L6a1704;
case 6952716u:goto L6a170c;
case 6952733u:goto L6a171d;
case 6952737u:goto L6a1721;
case 6952746u:goto L6a172a;
case 6952752u:goto L6a1730;
case 6952758u:goto L6a1736;
case 6952767u:goto L6a173f;
case 6952775u:goto L6a1747;
case 6952781u:goto L6a174d;
case 6952790u:goto L6a1756;
case 6952796u:goto L6a175c;
case 6952800u:goto L6a1760;
case 6952809u:goto L6a1769;
case 6952812u:goto L6a176c;
case 6952817u:goto L6a1771;
case 6952823u:goto L6a1777;
case 6952829u:goto L6a177d;
case 6952833u:goto L6a1781;
case 6952843u:goto L6a178b;
case 6952863u:goto L6a179f;
case 6952881u:goto L6a17b1;
case 6952895u:goto L6a17bf;
case 6952903u:goto L6a17c7;
case 6952909u:goto L6a17cd;
case 6952920u:goto L6a17d8;
case 6952923u:goto L6a17db;
case 6952926u:goto L6a17de;
case 6952931u:goto L6a17e3;
case 6952943u:goto L6a17ef;
case 6952945u:goto L6a17f1;
case 6952953u:goto L6a17f9;
case 6952961u:goto L6a1801;
case 6952966u:goto L6a1806;
case 6952973u:goto L6a180d;
case 6952975u:goto L6a180f;
case 6952980u:goto L6a1814;
case 6952990u:goto L6a181e;
case 6953000u:goto L6a1828;
case 6953007u:goto L6a182f;
case 6953013u:goto L6a1835;
case 6953024u:goto L6a1840;
case 6953037u:goto L6a184d;
case 6953049u:goto L6a1859;
case 6953065u:goto L6a1869;
case 6953079u:goto L6a1877;
case 6953083u:goto L6a187b;
case 6953088u:goto L6a1880;
case 6953093u:goto L6a1885;
case 6953095u:goto L6a1887;
case 6953101u:goto L6a188d;
case 6953105u:goto L6a1891;
case 6953110u:goto L6a1896;
case 6953112u:goto L6a1898;
case 6953118u:goto L6a189e;
case 6953123u:goto L6a18a3;
case 6953135u:goto L6a18af;
case 6953145u:goto L6a18b9;
case 6953151u:goto L6a18bf;
case 6953160u:goto L6a18c8;
case 6953167u:goto L6a18cf;
case 6953175u:goto L6a18d7;
case 6953180u:goto L6a18dc;
case 6953186u:goto L6a18e2;
case 6953205u:goto L6a18f5;
case 6953211u:goto L6a18fb;
case 6953218u:goto L6a1902;
case 6953224u:goto L6a1908;
case 6953228u:goto L6a190c;
case 6953251u:goto L6a1923;
case 6953258u:goto L6a192a;
case 6953259u:goto L6a192b;
case 6953264u:goto L6a1930;
case 6953269u:goto L6a1935;
case 6953292u:goto L6a194c;
case 6953299u:goto L6a1953;
case 6953301u:goto L6a1955;
case 6953306u:goto L6a195a;
case 6953311u:goto L6a195f;
case 6953312u:goto L6a1960;
case 6953408u:goto L6a19c0;
case 6953413u:goto L6a19c5;
case 6953418u:goto L6a19ca;
case 6953430u:goto L6a19d6;
case 6953435u:goto L6a19db;
case 6953438u:goto L6a19de;
case 6953475u:goto L6a1a03;
case 6953482u:goto L6a1a0a;
case 6953483u:goto L6a1a0b;
case 6953488u:goto L6a1a10;
case 6953492u:goto L6a1a14;
case 6953499u:goto L6a1a1b;
case 6953500u:goto L6a1a1c;
case 6953513u:goto L6a1a29;
case 6953630u:goto L6a1a9e;
case 6953663u:goto L6a1abf;
case 6953673u:goto L6a1ac9;
case 6953680u:goto L6a1ad0;
case 6953681u:goto L6a1ad1;
case 6953711u:goto L6a1aef;
case 6953725u:goto L6a1afd;
case 6953730u:goto L6a1b02;
case 6953745u:goto L6a1b11;
case 6953755u:goto L6a1b1b;
case 6953761u:goto L6a1b21;
case 6953766u:goto L6a1b26;
case 6953768u:goto L6a1b28;
case 6953781u:goto L6a1b35;
case 6953791u:goto L6a1b3f;
case 6953807u:goto L6a1b4f;
case 6953812u:goto L6a1b54;
case 6953816u:goto L6a1b58;
case 6953827u:goto L6a1b63;
case 6953837u:goto L6a1b6d;
case 6953852u:goto L6a1b7c;
case 6953854u:goto L6a1b7e;
case 6953864u:goto L6a1b88;
case 6953869u:goto L6a1b8d;
case 6953872u:goto L6a1b90;
case 6953884u:goto L6a1b9c;
case 6953892u:goto L6a1ba4;
case 6953900u:goto L6a1bac;
case 6953904u:goto L6a1bb0;
case 6953907u:goto L6a1bb3;
case 6953921u:goto L6a1bc1;
case 6953923u:goto L6a1bc3;
case 6953924u:goto L6a1bc4;
case 6953930u:goto L6a1bca;
case 6953942u:goto L6a1bd6;
case 6953946u:goto L6a1bda;
case 6953952u:goto L6a1be0;
case 6953957u:goto L6a1be5;
case 6953968u:goto L6a1bf0;
case 6953970u:goto L6a1bf2;
case 6953993u:goto L6a1c09;
case 6953994u:goto L6a1c0a;
case 6954008u:goto L6a1c18;
case 6954013u:goto L6a1c1d;
case 6954015u:goto L6a1c1f;
case 6954018u:goto L6a1c22;
case 6954028u:goto L6a1c2c;
case 6954038u:goto L6a1c36;
case 6954043u:goto L6a1c3b;
case 6954059u:goto L6a1c4b;
case 6954064u:goto L6a1c50;
case 6954068u:goto L6a1c54;
case 6954079u:goto L6a1c5f;
case 6954095u:goto L6a1c6f;
case 6954114u:goto L6a1c82;
case 6954120u:goto L6a1c88;
case 6954133u:goto L6a1c95;
case 6954147u:goto L6a1ca3;
case 6954152u:goto L6a1ca8;
case 6954155u:goto L6a1cab;
case 6954169u:goto L6a1cb9;
case 6954173u:goto L6a1cbd;
case 6954178u:goto L6a1cc2;
case 6954181u:goto L6a1cc5;
case 6954186u:goto L6a1cca;
case 6954194u:goto L6a1cd2;
case 6954208u:goto L6a1ce0;
case 6954212u:goto L6a1ce4;
case 6954232u:goto L6a1cf8;
case 6954234u:goto L6a1cfa;
case 6954240u:goto L6a1d00;
case 6954266u:goto L6a1d1a;
case 6954269u:goto L6a1d1d;
case 6954273u:goto L6a1d21;
case 6954283u:goto L6a1d2b;
case 6954291u:goto L6a1d33;
case 6954333u:goto L6a1d5d;
case 6954352u:goto L6a1d70;
case 6954356u:goto L6a1d74;
case 6954368u:goto L6a1d80;
case 6954374u:goto L6a1d86;
case 6954379u:goto L6a1d8b;
case 6954389u:goto L6a1d95;
case 6954394u:goto L6a1d9a;
case 6954399u:goto L6a1d9f;
case 6954405u:goto L6a1da5;
case 6954410u:goto L6a1daa;
case 6954413u:goto L6a1dad;
case 6954421u:goto L6a1db5;
case 6954428u:goto L6a1dbc;
case 6954433u:goto L6a1dc1;
case 6954439u:goto L6a1dc7;
case 6954444u:goto L6a1dcc;
case 6954447u:goto L6a1dcf;
case 6954459u:goto L6a1ddb;
case 6954465u:goto L6a1de1;
case 6954472u:goto L6a1de8;
case 6954477u:goto L6a1ded;
case 6954492u:goto L6a1dfc;
case 6954500u:goto L6a1e04;
case 6954507u:goto L6a1e0b;
case 6954515u:goto L6a1e13;
case 6954523u:goto L6a1e1b;
case 6954528u:goto L6a1e20;
case 6954536u:goto L6a1e28;
case 6954541u:goto L6a1e2d;
case 6954543u:goto L6a1e2f;
case 6954549u:goto L6a1e35;
case 6954557u:goto L6a1e3d;
case 6954562u:goto L6a1e42;
case 6954566u:goto L6a1e46;
case 6954579u:goto L6a1e53;
case 6954583u:goto L6a1e57;
case 6954588u:goto L6a1e5c;
case 6954594u:goto L6a1e62;
case 6954603u:goto L6a1e6b;
case 6954610u:goto L6a1e72;
case 6954616u:goto L6a1e78;
case 6954620u:goto L6a1e7c;
case 6954627u:goto L6a1e83;
case 6954629u:goto L6a1e85;
case 6954634u:goto L6a1e8a;
case 6954640u:goto L6a1e90;
case 6954648u:goto L6a1e98;
case 6954657u:goto L6a1ea1;
case 6954664u:goto L6a1ea8;
case 6954673u:goto L6a1eb1;
case 6954681u:goto L6a1eb9;
case 6954688u:goto L6a1ec0;
case 6954690u:goto L6a1ec2;
case 6954709u:goto L6a1ed5;
case 6954722u:goto L6a1ee2;
case 6954731u:goto L6a1eeb;
case 6954743u:goto L6a1ef7;
case 6954751u:goto L6a1eff;
case 6954756u:goto L6a1f04;
case 6954762u:goto L6a1f0a;
case 6954770u:goto L6a1f12;
case 6954776u:goto L6a1f18;
case 6954781u:goto L6a1f1d;
case 6954787u:goto L6a1f23;
case 6954790u:goto L6a1f26;
case 6954795u:goto L6a1f2b;
case 6954799u:goto L6a1f2f;
case 6954809u:goto L6a1f39;
case 6954826u:goto L6a1f4a;
case 6954834u:goto L6a1f52;
case 6954851u:goto L6a1f63;
case 6954857u:goto L6a1f69;
case 6954859u:goto L6a1f6b;
case 6954871u:goto L6a1f77;
case 6954879u:goto L6a1f7f;
case 6954884u:goto L6a1f84;
case 6954890u:goto L6a1f8a;
case 6954901u:goto L6a1f95;
case 6954907u:goto L6a1f9b;
case 6954912u:goto L6a1fa0;
case 6954921u:goto L6a1fa9;
case 6954925u:goto L6a1fad;
case 6954927u:goto L6a1faf;
case 6954931u:goto L6a1fb3;
case 6954946u:goto L6a1fc2;
case 6954950u:goto L6a1fc6;
case 6954970u:goto L6a1fda;
case 6954973u:goto L6a1fdd;
case 6954979u:goto L6a1fe3;
case 6954980u:goto L6a1fe4;
case 6954988u:goto L6a1fec;
case 6954997u:goto L6a1ff5;
case 6955006u:goto L6a1ffe;
case 6955014u:goto L6a2006;
case 6955019u:goto L6a200b;
case 6955027u:goto L6a2013;
case 6955035u:goto L6a201b;
case 6955047u:goto L6a2027;
case 6955052u:goto L6a202c;
case 6955072u:goto L6a2040;
case 6955085u:goto L6a204d;
case 6955105u:goto L6a2061;
case 6955114u:goto L6a206a;
case 6955120u:goto L6a2070;
case 6955126u:goto L6a2076;
case 6955132u:goto L6a207c;
case 6955156u:goto L6a2094;
case 6955162u:goto L6a209a;
case 6955168u:goto L6a20a0;
case 6955174u:goto L6a20a6;
case 6955176u:goto L6a20a8;
case 6955178u:goto L6a20aa;
case 6955194u:goto L6a20ba;
case 6955196u:goto L6a20bc;
case 6955213u:goto L6a20cd;
case 6955242u:goto L6a20ea;
case 6955251u:goto L6a20f3;
case 6955258u:goto L6a20fa;
case 6955260u:goto L6a20fc;
case 6955285u:goto L6a2115;
case 6955292u:goto L6a211c;
case 6955312u:goto L6a2130;
case 6955325u:goto L6a213d;
case 6955329u:goto L6a2141;
case 6955337u:goto L6a2149;
case 6955343u:goto L6a214f;
case 6955348u:goto L6a2154;
case 6955358u:goto L6a215e;
case 6955363u:goto L6a2163;
case 6955367u:goto L6a2167;
case 6955381u:goto L6a2175;
case 6955386u:goto L6a217a;
case 6955391u:goto L6a217f;
case 6955395u:goto L6a2183;
case 6955403u:goto L6a218b;
case 6955414u:goto L6a2196;
case 6955419u:goto L6a219b;
case 6955430u:goto L6a21a6;
case 6955438u:goto L6a21ae;
case 6955444u:goto L6a21b4;
case 6955449u:goto L6a21b9;
case 6955452u:goto L6a21bc;
case 6955474u:goto L6a21d2;
case 6955487u:goto L6a21df;
case 6955489u:goto L6a21e1;
case 6955494u:goto L6a21e6;
case 6955504u:goto L6a21f0;
case 6955509u:goto L6a21f5;
case 6955515u:goto L6a21fb;
case 6955523u:goto L6a2203;
case 6955529u:goto L6a2209;
case 6955534u:goto L6a220e;
case 6955540u:goto L6a2214;
case 6955543u:goto L6a2217;
case 6955548u:goto L6a221c;
case 6955551u:goto L6a221f;
case 6955560u:goto L6a2228;
case 6955570u:goto L6a2232;
case 6955591u:goto L6a2247;
case 6955599u:goto L6a224f;
case 6955606u:goto L6a2256;
case 6955613u:goto L6a225d;
case 6955624u:goto L6a2268;
case 6955629u:goto L6a226d;
case 6955639u:goto L6a2277;
case 6955650u:goto L6a2282;
case 6955656u:goto L6a2288;
case 6955661u:goto L6a228d;
case 6955670u:goto L6a2296;
case 6955674u:goto L6a229a;
case 6955676u:goto L6a229c;
case 6955680u:goto L6a22a0;
case 6955685u:goto L6a22a5;
case 6955696u:goto L6a22b0;
case 6955734u:goto L6a22d6;
case 6955745u:goto L6a22e1;
case 6955752u:goto L6a22e8;
case 6955762u:goto L6a22f2;
case 6955767u:goto L6a22f7;
case 6955771u:goto L6a22fb;
case 6955777u:goto L6a2301;
case 6955778u:goto L6a2302;
case 6955786u:goto L6a230a;
case 6955790u:goto L6a230e;
case 6955806u:goto L6a231e;
case 6955808u:goto L6a2320;
case 6955825u:goto L6a2331;
case 6955852u:goto L6a234c;
case 6955861u:goto L6a2355;
case 6955868u:goto L6a235c;
case 6955870u:goto L6a235e;
case 6955907u:goto L6a2383;
case 6955924u:goto L6a2394;
case 6955928u:goto L6a2398;
case 6955940u:goto L6a23a4;
case 6955946u:goto L6a23aa;
case 6955951u:goto L6a23af;
case 6955961u:goto L6a23b9;
case 6955966u:goto L6a23be;
case 6955972u:goto L6a23c4;
case 6955978u:goto L6a23ca;
case 6955984u:goto L6a23d0;
case 6955987u:goto L6a23d3;
case 6955995u:goto L6a23db;
case 6956005u:goto L6a23e5;
case 6956025u:goto L6a23f9;
case 6956030u:goto L6a23fe;
case 6956035u:goto L6a2403;
case 6956039u:goto L6a2407;
case 6956047u:goto L6a240f;
case 6956055u:goto L6a2417;
case 6956060u:goto L6a241c;
case 6956068u:goto L6a2424;
case 6956076u:goto L6a242c;
case 6956082u:goto L6a2432;
case 6956087u:goto L6a2437;
case 6956090u:goto L6a243a;
case 6956112u:goto L6a2450;
case 6956121u:goto L6a2459;
case 6956128u:goto L6a2460;
case 6956130u:goto L6a2462;
case 6956142u:goto L6a246e;
case 6956152u:goto L6a2478;
case 6956157u:goto L6a247d;
case 6956163u:goto L6a2483;
case 6956171u:goto L6a248b;
case 6956177u:goto L6a2491;
case 6956182u:goto L6a2496;
case 6956188u:goto L6a249c;
case 6956191u:goto L6a249f;
case 6956196u:goto L6a24a4;
case 6956199u:goto L6a24a7;
case 6956204u:goto L6a24ac;
case 6956222u:goto L6a24be;
case 6956230u:goto L6a24c6;
case 6956250u:goto L6a24da;
case 6956260u:goto L6a24e4;
case 6956262u:goto L6a24e6;
case 6956274u:goto L6a24f2;
case 6956284u:goto L6a24fc;
case 6956289u:goto L6a2501;
case 6956295u:goto L6a2507;
case 6956303u:goto L6a250f;
case 6956309u:goto L6a2515;
case 6956314u:goto L6a251a;
case 6956320u:goto L6a2520;
case 6956323u:goto L6a2523;
case 6956325u:goto L6a2525;
case 6956329u:goto L6a2529;
case 6956345u:goto L6a2539;
case 6956349u:goto L6a253d;
case 6956357u:goto L6a2545;
case 6956369u:goto L6a2551;
case 6956373u:goto L6a2555;
case 6956376u:goto L6a2558;
case 6956387u:goto L6a2563;
case 6956394u:goto L6a256a;
case 6956404u:goto L6a2574;
case 6956409u:goto L6a2579;
case 6956416u:goto L6a2580;
case 6956420u:goto L6a2584;
case 6956426u:goto L6a258a;
case 6956439u:goto L6a2597;
case 6956442u:goto L6a259a;
case 6956448u:goto L6a25a0;
case 6956449u:goto L6a25a1;
case 6956457u:goto L6a25a9;
case 6956461u:goto L6a25ad;
case 6956477u:goto L6a25bd;
case 6956479u:goto L6a25bf;
case 6956496u:goto L6a25d0;
case 6956525u:goto L6a25ed;
case 6956534u:goto L6a25f6;
case 6956541u:goto L6a25fd;
case 6956543u:goto L6a25ff;
case 6956549u:goto L6a2605;
case 6956556u:goto L6a260c;
case 6956558u:goto L6a260e;
case 6956562u:goto L6a2612;
case 6956563u:goto L6a2613;
case 6956571u:goto L6a261b;
case 6956608u:goto L6a2640;
case 6956623u:goto L6a264f;
case 6956627u:goto L6a2653;
case 6956639u:goto L6a265f;
case 6956645u:goto L6a2665;
case 6956650u:goto L6a266a;
case 6956660u:goto L6a2674;
case 6956665u:goto L6a2679;
case 6956676u:goto L6a2684;
case 6956680u:goto L6a2688;
case 6956685u:goto L6a268d;
case 6956696u:goto L6a2698;
case 6956700u:goto L6a269c;
case 6956709u:goto L6a26a5;
case 6956718u:goto L6a26ae;
case 6956728u:goto L6a26b8;
case 6956748u:goto L6a26cc;
case 6956753u:goto L6a26d1;
case 6956758u:goto L6a26d6;
case 6956762u:goto L6a26da;
case 6956770u:goto L6a26e2;
case 6956778u:goto L6a26ea;
case 6956783u:goto L6a26ef;
case 6956791u:goto L6a26f7;
case 6956799u:goto L6a26ff;
case 6956805u:goto L6a2705;
case 6956810u:goto L6a270a;
case 6956813u:goto L6a270d;
case 6956835u:goto L6a2723;
case 6956844u:goto L6a272c;
case 6956851u:goto L6a2733;
case 6956853u:goto L6a2735;
case 6956865u:goto L6a2741;
case 6956875u:goto L6a274b;
case 6956880u:goto L6a2750;
case 6956886u:goto L6a2756;
case 6956894u:goto L6a275e;
case 6956900u:goto L6a2764;
case 6956905u:goto L6a2769;
case 6956911u:goto L6a276f;
case 6956914u:goto L6a2772;
case 6956919u:goto L6a2777;
case 6956922u:goto L6a277a;
case 6956927u:goto L6a277f;
case 6956945u:goto L6a2791;
case 6956953u:goto L6a2799;
case 6956969u:goto L6a27a9;
case 6956978u:goto L6a27b2;
case 6956980u:goto L6a27b4;
case 6956992u:goto L6a27c0;
case 6957002u:goto L6a27ca;
case 6957007u:goto L6a27cf;
case 6957013u:goto L6a27d5;
case 6957021u:goto L6a27dd;
case 6957027u:goto L6a27e3;
case 6957032u:goto L6a27e8;
case 6957038u:goto L6a27ee;
case 6957041u:goto L6a27f1;
case 6957045u:goto L6a27f5;
case 6957047u:goto L6a27f7;
case 6957051u:goto L6a27fb;
case 6957069u:goto L6a280d;
case 6957073u:goto L6a2811;
case 6957095u:goto L6a2827;
case 6957098u:goto L6a282a;
case 6957104u:goto L6a2830;
case 6957105u:goto L6a2831;
case 6957113u:goto L6a2839;
case 6957119u:goto L6a283f;
case 6957127u:goto L6a2847;
case 6957132u:goto L6a284c;
case 6957145u:goto L6a2859;
case 6957161u:goto L6a2869;
case 6957163u:goto L6a286b;
case 6957180u:goto L6a287c;
case 6957209u:goto L6a2899;
case 6957218u:goto L6a28a2;
case 6957225u:goto L6a28a9;
case 6957227u:goto L6a28ab;
case 6957418u:goto L6a296a;
case 6957430u:goto L6a2976;
case 6957439u:goto L6a297f;
case 6957450u:goto L6a298a;
case 6957459u:goto L6a2993;
case 6957466u:goto L6a299a;
case 6957467u:goto L6a299b;
case 6957478u:goto L6a29a6;
case 6957485u:goto L6a29ad;
case 6957487u:goto L6a29af;
case 6957499u:goto L6a29bb;
case 6957506u:goto L6a29c2;
case 6957521u:goto L6a29d1;
case 6957531u:goto L6a29db;
case 6957538u:goto L6a29e2;
case 6957542u:goto L6a29e6;
case 6957554u:goto L6a29f2;
case 6957555u:goto L6a29f3;
case 6957563u:goto L6a29fb;
case 6957568u:goto L6a2a00;
case 6957580u:goto L6a2a0c;
case 6957585u:goto L6a2a11;
case 6957586u:goto L6a2a12;
case 6957590u:goto L6a2a16;
case 6957597u:goto L6a2a1d;
case 6957600u:goto L6a2a20;
case 6957616u:goto L6a2a30;
case 6957622u:goto L6a2a36;
case 6957626u:goto L6a2a3a;
case 6957631u:goto L6a2a3f;
case 6957635u:goto L6a2a43;
case 6957643u:goto L6a2a4b;
case 6957647u:goto L6a2a4f;
case 6957652u:goto L6a2a54;
case 6957662u:goto L6a2a5e;
case 6957664u:goto L6a2a60;
case 6957668u:goto L6a2a64;
case 6957676u:goto L6a2a6c;
case 6957684u:goto L6a2a74;
case 6957693u:goto L6a2a7d;
case 6957700u:goto L6a2a84;
case 6957708u:goto L6a2a8c;
case 6957718u:goto L6a2a96;
case 6957722u:goto L6a2a9a;
case 6957727u:goto L6a2a9f;
case 6957731u:goto L6a2aa3;
default:goto out_flags;}
L69f21b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943259u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6943260u),p=r4-4;ST(u32,4,p,x,6943260u);r4=p;}
r6=r1;
{u32 t=6897008u,p=r4-4;ST(u32,4,p,6943271u,6943266u);r4=p;pc=t;goto out;}
L69f227:steps+=4;
ST(u32,4,(0u+r6),7234620u,6943271u);
r0=r6;
{u32 x=LD(u32,4,r4,6943279u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6943280u);r4+=8;goto out;}
L69f233:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6943283u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943287u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943288u);r4=p;}
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6943294u,6943289u);r4=p;pc=t;goto out;}
L69f23e:steps+=7;
{u32 x=LD(u32,4,(524u+r0),6943294u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r5),6943301u);
r1=LD(u32,4,(8u+r5),6943304u);
r7=3765269347u;
r6=536870911u;
r3=429065506u;
if(!zf)goto L69f27c;
L69f25c:steps+=3;
r2=LD(u32,4,(0u+r1),6943324u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f27c;
L69f262:steps+=2;
{u32 x=r2,y=(2147483686u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f27c;
L69f26a:steps+=4;
r2=LD(u32,4,(0u+r0),6943338u);
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69f27c;
L69f272:steps+=2;
{u32 x=LD(u8,1,(32u+r0),6943346u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f30f;
L69f27c:steps+=2;
{u32 x=LD(u8,1,(4u+r1),6943356u),y=(102u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f2a5;
L69f282:steps+=2;
{u32 x=LD(u32,4,(4u+r0),6943362u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f30f;
L69f28c:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6943372u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f30f;
L69f292:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6943378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943380u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6943381u),p=r4-4;ST(u32,4,p,x,6943381u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6943384u),p=r4-4;ST(u32,4,p,x,6943384u);r4=p;}
{u32 t=6940487u,p=r4-4;ST(u32,4,p,6943392u,6943387u);r4=p;pc=t;goto out;}
L69f2a0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69f30f;
L69f2a5:steps+=2;
{u32 x=LD(u32,4,(12u+r0),6943397u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f2bd;
L69f2ab:steps+=4;
r2=LD(u32,4,(0u+r0),6943403u);
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69f30f;
L69f2b7:steps+=2;
{u32 x=LD(u32,4,(28u+r0),6943415u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f30f;
L69f2bd:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6943421u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f2f3;
L69f2c1:steps+=2;
{u32 x=LD(u32,4,(16u+r1),6943425u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69f2f3;
L69f2c7:steps+=2;
{u32 x=LD(u32,4,(20u+r1),6943431u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69f2f3;
L69f2cc:steps+=4;
r2=LD(u32,4,(28u+r1),6943436u);
r2=LD(u32,4,(8u+r2),6943439u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f2f3;
L69f2d6:steps+=10;
r6=LD(u8,1,(36u+r5),6943446u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943450u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6943451u),p=r4-4;ST(u32,4,p,x,6943451u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6943454u),p=r4-4;ST(u32,4,p,x,6943454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943457u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6943458u),p=r4-4;ST(u32,4,p,x,6943458u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6943461u),p=r4-4;ST(u32,4,p,x,6943461u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6943464u),p=r4-4;ST(u32,4,p,x,6943464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943467u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6943470u,6943468u);r4=p;pc=t;goto out;}
L69f2ee:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69f312;
L69f2f3:steps+=9;
{u32 x=LD(u32,4,(32u+r5),6943475u),p=r4-4;ST(u32,4,p,x,6943475u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6943478u),p=r4-4;ST(u32,4,p,x,6943478u);r4=p;}
{u32 x=LD(u32,4,(36u+r5),6943481u),p=r4-4;ST(u32,4,p,x,6943481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943484u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6943485u),p=r4-4;ST(u32,4,p,x,6943485u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6943488u),p=r4-4;ST(u32,4,p,x,6943488u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6943491u),p=r4-4;ST(u32,4,p,x,6943491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6943494u);r4=p;}
{u32 t=6942405u,p=r4-4;ST(u32,4,p,6943500u,6943495u);r4=p;pc=t;goto out;}
L69f30c:steps+=1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69f30f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f312:steps+=5;
{u32 x=LD(u32,4,r4,6943506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6943507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6943508u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6943509u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6943510u);r4+=4;goto out;}
L69f317:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6943511u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6943517u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6943524u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943528u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(7782788u),6943531u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943537u);r4=p;}
r6=r1;
if(!zf)goto L69f36e;
L69f336:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943543u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943547u);r4=p;}
{u32 x=7234644u,p=r4-4;ST(u32,4,p,x,6943548u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6943553u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943558u);r4=p;}
{u32 t=LD(u32,4,(7229668u),6943559u),p=r4-4;ST(u32,4,p,6943565u,6943559u);r4=p;pc=t;goto out;}
L69f34d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f359;
L69f351:steps+=2;
ST(u32,4,(7782788u),r7,6943569u);
goto L69f36e;
L69f359:steps+=1;
{u32 t=LD(u32,4,(7229648u),6943577u),p=r4-4;ST(u32,4,p,6943583u,6943577u);r4=p;pc=t;goto out;}
L69f35f:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f36e;
L69f364:steps+=1;
ST(u32,4,(7782788u),2u,6943588u);
L69f36e:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6943598u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69f395;
L69f373:steps+=2;
r1=LD(u32,4,(20u+r5),6943603u);
r0=LD(u32,4,(16u+r5),6943606u);
L69f379:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),6943610u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f386;
L69f37e:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6943609u;goto out_flags;}goto L69f379;}
L69f383:steps+=1;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L69f386:steps+=5;
r0=LD(u32,4,(20u+r5),6943622u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),6943628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69f392;
L69f391:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f392:steps+=1;
ST(u32,4,(20u+r5),r0,6943634u);
L69f395:steps+=3;
r0=LD(u32,4,(7782788u),6943637u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f54e;
L69f3a3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f54e;
L69f3ab:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f57f;
L69f3b4:steps+=3;
{u32 x=LD(u32,4,(32u+r5),6943668u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,6943671u);
if(!zf)goto L69f3c4;
L69f3bc:steps+=3;
r0=LD(u32,4,(0u+r6),6943676u);
r0=LD(u32,4,(4u+r0),6943678u);
ST(u32,4,(32u+r5),r0,6943681u);
L69f3c4:steps+=12;
r6=LD(u32,4,(7229884u),6943684u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r5),6943692u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943696u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6943697u),p=r4-4;ST(u32,4,p,x,6943697u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(16u+r5),6943703u),p=r4-4;ST(u32,4,p,x,6943703u);r4=p;}
r0=(1u+(r0<<3));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943713u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6943714u),p=r4-4;ST(u32,4,p,x,6943714u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6943719u,6943717u);r4=p;pc=t;goto out;}
L69f3e7:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f57f;
L69f3f1:steps+=1;
if(((sf^of)|zf))goto L69f436;
L69f3f3:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6943731u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6943735u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6943736u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6943736u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69f436;
L69f3ff:steps+=3;
r0=(8u+r7+(r7<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69f41d;
L69f40a:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6943759u,6943754u);r4=p;pc=t;goto out;}
L69f40f:steps+=3;
r0=r4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f431;
L69f415:steps+=2;
ST(u32,4,(0u+r0),52428u,6943765u);
goto L69f42e;
L69f41d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943773u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6943779u,6943774u);r4=p;pc=t;goto out;}
L69f423:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6943781u);r4+=4;r1=x;}
if(zf)goto L69f431;
L69f428:steps+=1;
ST(u32,4,(0u+r0),56797u,6943784u);
L69f42e:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f431:steps+=2;
ST(u32,4,(4294967284u+r5),r0,6943793u);
goto L69f439;
L69f436:steps+=1;
ST(u32,4,(4294967284u+r5),r3,6943798u);
L69f439:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6943801u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f57f;
L69f442:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943810u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6943811u),p=r4-4;ST(u32,4,p,x,6943811u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6943814u),p=r4-4;ST(u32,4,p,x,6943814u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6943817u),p=r4-4;ST(u32,4,p,x,6943817u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6943820u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6943822u),p=r4-4;ST(u32,4,p,x,6943822u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6943827u,6943825u);r4=p;pc=t;goto out;}
L69f453:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f53d;
L69f45b:steps+=8;
r6=LD(u32,4,(7229668u),6943835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943841u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6943842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943843u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6943844u),p=r4-4;ST(u32,4,p,x,6943844u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6943847u),p=r4-4;ST(u32,4,p,x,6943847u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6943850u),p=r4-4;ST(u32,4,p,x,6943850u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6943855u,6943853u);r4=p;pc=t;goto out;}
L69f46f:steps+=4;
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6943859u);
if(zf)goto L69f53d;
L69f47c:steps+=2;
{u32 x=LD(u16,2,(12u+r5),6943868u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f4ad;
L69f484:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6943876u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f53d;
L69f48d:steps+=2;
{u32 x=r1,y=(LD(u32,4,(28u+r5),6943885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69f53d;
L69f496:steps+=7;
{u32 x=LD(u32,4,(28u+r5),6943894u),p=r4-4;ST(u32,4,p,x,6943894u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6943897u),p=r4-4;ST(u32,4,p,x,6943897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6943900u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6943901u),p=r4-4;ST(u32,4,p,x,6943901u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6943904u),p=r4-4;ST(u32,4,p,x,6943904u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6943907u),p=r4-4;ST(u32,4,p,x,6943907u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6943912u,6943910u);r4=p;pc=t;goto out;}
L69f4a8:steps+=1;
goto L69f53d;
L69f4ad:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69f4f6;
L69f4b1:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6943921u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6943925u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6943926u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6943926u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69f4f6;
L69f4bd:steps+=3;
r0=(8u+r1+(r1<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69f4de;
L69f4c8:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6943949u,6943944u);r4=p;pc=t;goto out;}
L69f4cd:steps+=3;
r6=r4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f53d;
L69f4d3:steps+=3;
ST(u32,4,(0u+r6),52428u,6943955u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69f4f8;
L69f4de:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6943966u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6943972u,6943967u);r4=p;pc=t;goto out;}
L69f4e4:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6943974u);r4+=4;r1=x;}
if(zf)goto L69f4f2;
L69f4e9:steps+=2;
ST(u32,4,(0u+r0),56797u,6943977u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f4f2:steps+=2;
r6=r0;
goto L69f4f8;
L69f4f6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69f4f8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f53d;
L69f4fc:steps+=7;
{u32 x=LD(u32,4,(4294967288u+r5),6943996u),p=r4-4;ST(u32,4,p,x,6943996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6943999u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944000u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6944001u),p=r4-4;ST(u32,4,p,x,6944001u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6944004u),p=r4-4;ST(u32,4,p,x,6944004u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6944007u),p=r4-4;ST(u32,4,p,x,6944007u);r4=p;}
{u32 t=LD(u32,4,(7229668u),6944010u),p=r4-4;ST(u32,4,p,6944016u,6944010u);r4=p;pc=t;goto out;}
L69f510:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f536;
L69f514:steps+=4;
{u32 x=LD(u32,4,(28u+r5),6944020u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944024u);r4=p;}
if(!zf)goto L69f51f;
L69f51b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944028u);r4=p;}
goto L69f525;
L69f51f:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6944031u),p=r4-4;ST(u32,4,p,x,6944031u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6944034u),p=r4-4;ST(u32,4,p,x,6944034u);r4=p;}
L69f525:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),6944037u),p=r4-4;ST(u32,4,p,x,6944037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944040u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944041u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6944042u),p=r4-4;ST(u32,4,p,x,6944042u);r4=p;}
{u32 t=LD(u32,4,(7229764u),6944045u),p=r4-4;ST(u32,4,p,6944051u,6944045u);r4=p;pc=t;goto out;}
L69f533:steps+=1;
ST(u32,4,(4294967288u+r5),r0,6944051u);
L69f536:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944054u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6944060u,6944055u);r4=p;pc=t;goto out;}
L69f53c:steps+=1;
{u32 x=LD(u32,4,r4,6944060u);r4+=4;r1=x;}
L69f53d:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6944061u),p=r4-4;ST(u32,4,p,x,6944061u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6944069u,6944064u);r4=p;pc=t;goto out;}
L69f545:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6944069u);
{u32 x=LD(u32,4,r4,6944072u);r4+=4;r1=x;}
goto L69f6a7;
L69f54e:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6944078u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r3,6944081u);
ST(u32,4,(4294967280u+r5),r3,6944084u);
if(!zf)goto L69f561;
L69f559:steps+=3;
r0=LD(u32,4,(0u+r6),6944089u);
r0=LD(u32,4,(20u+r0),6944091u);
ST(u32,4,(8u+r5),r0,6944094u);
L69f561:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6944097u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f56e;
L69f566:steps+=3;
r0=LD(u32,4,(0u+r6),6944102u);
r0=LD(u32,4,(4u+r0),6944104u);
ST(u32,4,(32u+r5),r0,6944107u);
L69f56e:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6944110u),p=r4-4;ST(u32,4,p,x,6944110u);r4=p;}
{u32 t=7006559u,p=r4-4;ST(u32,4,p,6944118u,6944113u);r4=p;pc=t;goto out;}
L69f576:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6944121u);r4+=4;r1=x;}
ST(u32,4,(4294967276u+r5),r0,6944122u);
if(!zf)goto L69f586;
L69f57f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69f6a7;
L69f586:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r5),6944134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f66a;
L69f58f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944143u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944144u);r4=p;}
r1=(20u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6944148u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6944149u),p=r4-4;ST(u32,4,p,x,6944149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944152u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6944153u),p=r4-4;ST(u32,4,p,x,6944153u);r4=p;}
{u32 t=7006630u,p=r4-4;ST(u32,4,p,6944161u,6944156u);r4=p;pc=t;goto out;}
L69f5a1:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,6944166u);
if(zf){if(steps>=X->end){pc=6944127u;goto out_flags;}goto L69f57f;}
L69f5ab:steps+=8;
r6=LD(u32,4,(7230100u),6944171u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944177u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944178u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6944179u),p=r4-4;ST(u32,4,p,x,6944179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944182u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6944183u),p=r4-4;ST(u32,4,p,x,6944183u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6944186u),p=r4-4;ST(u32,4,p,x,6944186u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6944191u,6944189u);r4=p;pc=t;goto out;}
L69f5bf:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6944193u);
if(!zf)goto L69f5cd;
L69f5c6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69f684;
L69f5cd:steps+=1;
if(((sf^of)|zf))goto L69f60c;
L69f5cf:steps+=2;
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69f60c;
L69f5d4:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69f5f4;
L69f5de:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6944227u,6944222u);r4=p;pc=t;goto out;}
L69f5e3:steps+=3;
r7=r4;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6944198u;goto out_flags;}goto L69f5c6;}
L69f5e9:steps+=3;
ST(u32,4,(0u+r7),52428u,6944233u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L69f60e;
L69f5f4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944244u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6944250u,6944245u);r4=p;pc=t;goto out;}
L69f5fa:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6944252u);r4+=4;r1=x;}
if(zf)goto L69f608;
L69f5ff:steps+=2;
ST(u32,4,(0u+r0),56797u,6944255u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f608:steps+=2;
r7=r0;
goto L69f60e;
L69f60c:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69f60e:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6944198u;goto out_flags;}goto L69f5c6;}
L69f612:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),6944274u),p=r4-4;ST(u32,4,p,x,6944274u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944278u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6944284u,6944279u);r4=p;pc=t;goto out;}
L69f61c:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967288u+r5),6944287u),p=r4-4;ST(u32,4,p,x,6944287u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944290u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6944291u),p=r4-4;ST(u32,4,p,x,6944291u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6944294u),p=r4-4;ST(u32,4,p,x,6944294u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6944297u),p=r4-4;ST(u32,4,p,x,6944297u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6944300u),p=r4-4;ST(u32,4,p,x,6944300u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6944305u,6944303u);r4=p;pc=t;goto out;}
L69f631:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6944307u);
if(!zf)goto L69f63c;
L69f638:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69f661;
L69f63c:steps+=8;
{u32 x=LD(u32,4,(28u+r5),6944316u),p=r4-4;ST(u32,4,p,x,6944316u);r4=p;}
r0=(4294967288u+r5);
{u32 x=LD(u32,4,(24u+r5),6944322u),p=r4-4;ST(u32,4,p,x,6944322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944326u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6944327u),p=r4-4;ST(u32,4,p,x,6944327u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),6944330u),p=r4-4;ST(u32,4,p,x,6944330u);r4=p;}
{u32 t=7006630u,p=r4-4;ST(u32,4,p,6944338u,6944333u);r4=p;pc=t;goto out;}
L69f652:steps+=6;
r6=r0;
ST(u32,4,(4294967280u+r5),r6,6944340u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4294967288u+r5),6944350u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69f661:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944353u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6944359u,6944354u);r4=p;pc=t;goto out;}
L69f667:steps+=2;
{u32 x=LD(u32,4,r4,6944359u);r4+=4;r1=x;}
goto L69f684;
L69f66a:steps+=7;
{u32 x=LD(u32,4,(28u+r5),6944362u),p=r4-4;ST(u32,4,p,x,6944362u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6944365u),p=r4-4;ST(u32,4,p,x,6944365u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6944368u),p=r4-4;ST(u32,4,p,x,6944368u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6944371u),p=r4-4;ST(u32,4,p,x,6944371u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6944374u),p=r4-4;ST(u32,4,p,x,6944374u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6944377u),p=r4-4;ST(u32,4,p,x,6944377u);r4=p;}
{u32 t=LD(u32,4,(7230100u),6944380u),p=r4-4;ST(u32,4,p,6944386u,6944380u);r4=p;pc=t;goto out;}
L69f682:steps+=1;
r6=r0;
L69f684:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6944388u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f692;
L69f689:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6944393u),p=r4-4;ST(u32,4,p,x,6944393u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6944401u,6944396u);r4=p;pc=t;goto out;}
L69f691:steps+=1;
{u32 x=LD(u32,4,r4,6944401u);r4+=4;r1=x;}
L69f692:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6944402u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f6a5;
L69f699:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6944409u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f6a5;
L69f69e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944414u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6944420u,6944415u);r4=p;pc=t;goto out;}
L69f6a4:steps+=1;
{u32 x=LD(u32,4,r4,6944420u);r4+=4;r1=x;}
L69f6a5:steps+=1;
r0=r6;
L69f6a7:steps+=7;
r4=(4294967264u+r5);
{u32 x=LD(u32,4,r4,6944426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6944427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6944428u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6944429u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6944439u,6944434u);r4=p;pc=t;goto out;}
L69f6b7:steps+=2;
r4=r5;r5=LD(u32,4,r4,6944439u);r4+=4;
{pc=LD(u32,4,r4,6944440u);r4+=4;goto out;}
L69f6b9:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6944441u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),6944447u),p=r4-4;ST(u32,4,p,x,6944447u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6944458u,6944453u);r4=p;pc=t;goto out;}
L69f6ca:steps+=10;
{u32 x=LD(u32,4,(40u+r5),6944458u),p=r4-4;ST(u32,4,p,x,6944458u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(36u+r5),6944464u),p=r4-4;ST(u32,4,p,x,6944464u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6944467u),p=r4-4;ST(u32,4,p,x,6944467u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6944470u),p=r4-4;ST(u32,4,p,x,6944470u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6944473u),p=r4-4;ST(u32,4,p,x,6944473u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6944476u),p=r4-4;ST(u32,4,p,x,6944476u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6944479u),p=r4-4;ST(u32,4,p,x,6944479u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6944482u),p=r4-4;ST(u32,4,p,x,6944482u);r4=p;}
{u32 t=6943511u,p=r4-4;ST(u32,4,p,6944490u,6944485u);r4=p;pc=t;goto out;}
L69f6ea:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6944493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f6fa;
L69f6f3:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6944499u);
{u32 x=LD(u32,4,(112u+r1),6944502u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6944502u);}
L69f6fa:steps+=2;
r4=r5;r5=LD(u32,4,r4,6944506u);r4+=4;
{pc=LD(u32,4,r4,6944507u);r4+=4;goto out;}
L69f6fc:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6944513u,6944508u);r4=p;pc=t;goto out;}
L69f701:steps+=4;
r1=r0;
r0=LD(u32,4,(108u+r1),6944515u);
{u32 x=r0,y=(LD(u32,4,(7722920u),6944518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f71e;
L69f70e:steps+=3;
r2=LD(u32,4,(7722688u),6944526u);
{u32 x=LD(u32,4,(112u+r1),6944532u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f71e;
L69f719:steps+=1;
{u32 t=6932312u,p=r4-4;ST(u32,4,p,6944542u,6944537u);r4=p;pc=t;goto out;}
L69f71e:steps+=2;
r0=LD(u32,4,(200u+r0),6944542u);
{pc=LD(u32,4,r4,6944548u);r4+=4;goto out;}
L69f725:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6944549u);r4=p;}
r5=r4;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6944555u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6944562u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944565u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6944568u);r4=p;}
r6=LD(u32,4,(8u+r5),6944569u);
{u32 x=LD(u32,4,(20u+r6),6944572u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944575u);r4=p;}
ST(u32,4,(4294967252u+r5),r3,6944576u);
ST(u32,4,(4294967260u+r5),r3,6944579u);
ST(u32,4,(4294967268u+r5),r3,6944582u);
ST(u32,4,(4294967256u+r5),r3,6944585u);
ST(u32,4,(4294967264u+r5),r3,6944588u);
ST(u32,4,(4294967224u+r5),r6,6944591u);
ST(u32,4,(4294967228u+r5),r3,6944594u);
if(zf)goto L69fa66;
L69f75b:steps+=3;
r0=(4u+r6);
{u32 x=LD(u32,4,(0u+r0),6944606u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f782;
L69f762:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944610u);r4=p;}
r0=LD(u16,2,(48u+r6),6944611u);
{u32 x=4100u,p=r4-4;ST(u32,4,p,x,6944615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944620u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944624u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944625u);r4=p;}
{u32 t=6959979u,p=r4-4;ST(u32,4,p,6944631u,6944626u);r4=p;pc=t;goto out;}
L69f777:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fa3e;
L69f782:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6944642u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6944649u,6944644u);r4=p;pc=t;goto out;}
L69f789:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6944649u);r4=p;}
r7=384u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944656u);r4=p;}
ST(u32,4,(4294967252u+r5),r0,6944657u);
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6944665u,6944660u);r4=p;pc=t;goto out;}
L69f799:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944667u);r4=p;}
ST(u32,4,(4294967260u+r5),r0,6944668u);
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6944676u,6944671u);r4=p;pc=t;goto out;}
L69f7a4:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944678u);r4=p;}
ST(u32,4,(4294967268u+r5),r0,6944679u);
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6944687u,6944682u);r4=p;pc=t;goto out;}
L69f7af:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944687u);r4=p;}
{u32 x=257u,p=r4-4;ST(u32,4,p,x,6944689u);r4=p;}
ST(u32,4,(4294967256u+r5),r0,6944694u);
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6944702u,6944697u);r4=p;pc=t;goto out;}
L69f7be:steps+=4;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967252u+r5),6944705u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r0,6944708u);
if(zf)goto L69fa3e;
L69f7cd:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6944717u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa3e;
L69f7d6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa3e;
L69f7de:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6944734u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa3e;
L69f7e7:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),6944743u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa3e;
L69f7f0:steps+=3;
r0=LD(u32,4,(4294967252u+r5),6944752u);
ST(u32,4,(0u+r0),r3,6944755u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69f7f7:steps+=5;
r1=LD(u32,4,(4294967264u+r5),6944759u);
ST(u8,1,(0u+r0+(r1<<0)),((r0>>0)&255u),6944762u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6944759u;goto out_flags;}goto L69f7f7;}
L69f805:steps+=4;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944776u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6944777u),p=r4-4;ST(u32,4,p,x,6944777u);r4=p;}
{u32 t=LD(u32,4,(7230108u),6944780u),p=r4-4;ST(u32,4,p,6944786u,6944780u);r4=p;pc=t;goto out;}
L69f812:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa3e;
L69f81a:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6944794u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69fa3e;
L69f824:steps+=4;
r0=LD(u16,2,(4294967272u+r5),6944804u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967248u+r5),r0,6944811u);
if(((sf^of)|zf))goto L69f85d;
L69f830:steps+=2;
{u32 x=LD(u8,1,(4294967278u+r5),6944816u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f85d;
L69f835:steps+=1;
r0=(4294967279u+r5);
L69f838:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6944824u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f85d;
L69f83e:steps+=3;
r7=LD(u8,1,(4294967295u+r0),6944830u);
r1=((r1>>0)&255u);
goto L69f852;
L69f847:steps+=4;
r1=LD(u32,4,(4294967264u+r5),6944839u);
ST(u8,1,(0u+r7+(r1<<0)),32u,6944842u);
r1=LD(u8,1,(0u+r0),6944846u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69f852:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6944839u;goto out_flags;}goto L69f847;}
L69f856:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967295u+r0),6944856u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6944824u;goto out_flags;}goto L69f838;}
L69f85d:steps+=12;
r0=LD(u32,4,(4294967260u+r5),6944861u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944865u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6944866u),p=r4-4;ST(u32,4,p,x,6944866u);r4=p;}
{u32 x=r0,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944874u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6944875u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),6944880u),p=r4-4;ST(u32,4,p,x,6944880u);r4=p;}
ST(u32,4,(4294967236u+r5),r0,6944883u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6944886u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944888u);r4=p;}
{u32 t=7000994u,p=r4-4;ST(u32,4,p,6944894u,6944889u);r4=p;pc=t;goto out;}
L69f87e:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa3e;
L69f889:steps+=15;
r1=LD(u32,4,(4294967268u+r5),6944905u);
r0=LD(u32,4,(4294967264u+r5),6944908u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944911u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6944912u),p=r4-4;ST(u32,4,p,x,6944912u);r4=p;}
r7=255u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944920u);r4=p;}
{u32 x=r1,y=(129u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6944927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944928u);r4=p;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944930u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6944931u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6944936u),p=r4-4;ST(u32,4,p,x,6944936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944939u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6944945u,6944940u);r4=p;pc=t;goto out;}
L69f8b1:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa3e;
L69f8bc:steps+=14;
r0=LD(u32,4,(4294967256u+r5),6944956u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944959u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6944960u),p=r4-4;ST(u32,4,p,x,6944960u);r4=p;}
{u32 x=r0,y=(129u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944969u);r4=p;}
r0=LD(u32,4,(4294967264u+r5),6944970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6944973u);r4=p;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6944975u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6944976u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6944981u),p=r4-4;ST(u32,4,p,x,6944981u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6944984u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6944990u,6944985u);r4=p;pc=t;goto out;}
L69f8de:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa3e;
L69f8e9:steps+=16;
{u32 x=LD(u32,4,(4294967248u+r5),6945001u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967260u+r5),6945005u);
r7=LD(u32,4,(4294967268u+r5),6945008u);
r2=LD(u32,4,(4294967256u+r5),6945011u);
r1=(254u+r0);
ST(u16,2,(0u+r1),((r3>>0)&65535u),6945020u);
ST(u32,4,(4294967240u+r5),r1,6945023u);
r1=(128u+r7);
ST(u8,1,(127u+r7),((r3>>0)&255u),6945032u);
ST(u8,1,(127u+r2),((r3>>0)&255u),6945035u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6945038u);
ST(u32,4,(4294967232u+r5),r1,6945040u);
r1=(128u+r2);
ST(u32,4,(4294967244u+r5),r1,6945049u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6945052u);
if(((sf^of)|zf))goto L69f96a;
L69f920:steps+=2;
{u32 x=LD(u8,1,(4294967278u+r5),6945056u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f96a;
L69f925:steps+=2;
r1=(4294967279u+r5);
ST(u32,4,(4294967268u+r5),r1,6945064u);
L69f92b:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6945067u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f96a;
L69f931:steps+=4;
r1=LD(u8,1,(4294967295u+r1),6945073u);
r2=((r2>>0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69f95d;
L69f93c:steps+=2;
r2=(256u+r0+(r1<<1));
goto L69f948;
L69f945:steps+=1;
r2=LD(u32,4,(4294967260u+r5),6945093u);
L69f948:steps+=9;
ST(u16,2,(0u+r2),32768u,6945096u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967260u+r5),r2,6945104u);
r2=LD(u32,4,(4294967268u+r5),6945107u);
r2=LD(u8,1,(0u+r2),6945110u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6945093u;goto out_flags;}goto L69f945;}
L69f95d:steps+=6;
r1=LD(u32,4,(4294967268u+r5),6945117u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(4294967295u+r1),6945122u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r1,6945125u);
if(!zf){if(steps>=X->end){pc=6945067u;goto out_flags;}goto L69f92b;}
L69f96a:steps+=5;
{u32 x=254u,p=r4-4;ST(u32,4,p,x,6945130u);r4=p;}
r1=(512u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945142u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6945148u,6945143u);r4=p;pc=t;goto out;}
L69f97c:steps+=5;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6945148u);r4=p;}
r0=(256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6945157u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6945163u,6945158u);r4=p;pc=t;goto out;}
L69f98b:steps+=6;
r0=LD(u32,4,(4294967256u+r5),6945163u);
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6945166u);r4=p;}
r1=(256u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6945174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945175u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6945181u,6945176u);r4=p;pc=t;goto out;}
L69f99d:steps+=4;
r0=LD(u32,4,(192u+r6),6945181u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69f9f5;
L69f9aa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945194u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6945195u),p=r4-4;ST(u32,4,p,6945201u,6945195u);r4=p;pc=t;goto out;}
L69f9b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69f9f5;
L69f9b5:steps+=4;
r0=LD(u32,4,(196u+r6),6945205u);
{u32 x=r0,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945216u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945222u,6945217u);r4=p;pc=t;goto out;}
L69f9c6:steps+=5;
r0=LD(u32,4,(204u+r6),6945222u);
r7=128u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945235u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945241u,6945236u);r4=p;pc=t;goto out;}
L69f9d9:steps+=4;
r0=LD(u32,4,(208u+r6),6945241u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945249u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945255u,6945250u);r4=p;pc=t;goto out;}
L69f9e7:steps+=2;
{u32 x=LD(u32,4,(192u+r6),6945255u),p=r4-4;ST(u32,4,p,x,6945255u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945266u,6945261u);r4=p;pc=t;goto out;}
L69f9f2:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69f9f5:steps+=13;
r0=LD(u32,4,(4294967252u+r5),6945269u);
ST(u32,4,(0u+r0),1u,6945272u);
ST(u32,4,(192u+r6),r0,6945278u);
r0=LD(u32,4,(4294967236u+r5),6945284u);
ST(u32,4,(200u+r6),r0,6945287u);
r0=LD(u32,4,(4294967240u+r5),6945293u);
ST(u32,4,(196u+r6),r0,6945296u);
r0=LD(u32,4,(4294967232u+r5),6945302u);
ST(u32,4,(204u+r6),r0,6945305u);
r0=LD(u32,4,(4294967244u+r5),6945311u);
ST(u32,4,(208u+r6),r0,6945314u);
r0=LD(u32,4,(4294967248u+r5),6945320u);
ST(u32,4,(172u+r6),r0,6945323u);
L69fa31:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6945329u),p=r4-4;ST(u32,4,p,x,6945329u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945337u,6945332u);r4=p;pc=t;goto out;}
L69fa39:steps+=3;
{u32 x=LD(u32,4,r4,6945337u);r4+=4;r1=x;}
r0=r3;
goto L69faab;
L69fa3e:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),6945342u),p=r4-4;ST(u32,4,p,x,6945342u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945350u,6945345u);r4=p;pc=t;goto out;}
L69fa46:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6945350u),p=r4-4;ST(u32,4,p,x,6945350u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945358u,6945353u);r4=p;pc=t;goto out;}
L69fa4e:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6945358u),p=r4-4;ST(u32,4,p,x,6945358u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945366u,6945361u);r4=p;pc=t;goto out;}
L69fa56:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),6945366u),p=r4-4;ST(u32,4,p,x,6945366u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6945374u,6945369u);r4=p;pc=t;goto out;}
L69fa5e:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6945329u;goto out_flags;}goto L69fa31;}
L69fa66:steps+=4;
r7=(192u+r6);
r0=LD(u32,4,(0u+r7),6945388u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fa79;
L69fa72:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6945394u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6945395u),p=r4-4;ST(u32,4,p,6945401u,6945395u);r4=p;pc=t;goto out;}
L69fa79:steps+=7;
ST(u32,4,(0u+r7),r3,6945401u);
ST(u32,4,(196u+r6),r3,6945403u);
ST(u32,4,(200u+r6),7234904u,6945409u);
ST(u32,4,(204u+r6),7236064u,6945419u);
ST(u32,4,(208u+r6),7236448u,6945429u);
ST(u32,4,(172u+r6),1u,6945439u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69faab:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6945451u);
{u32 x=LD(u32,4,r4,6945454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6945455u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6945458u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6945464u,6945459u);r4=p;pc=t;goto out;}
L69fab8:steps+=2;
r4=r5;r5=LD(u32,4,r4,6945464u);r4+=4;
{pc=LD(u32,4,r4,6945465u);r4+=4;goto out;}
L69faba:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6945471u,6945466u);r4=p;pc=t;goto out;}
L69fabf:steps+=4;
r1=r0;
r0=LD(u32,4,(108u+r1),6945473u);
{u32 x=r0,y=(LD(u32,4,(7722920u),6945476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fadc;
L69facc:steps+=3;
r2=LD(u32,4,(7722688u),6945484u);
{u32 x=LD(u32,4,(112u+r1),6945490u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fadc;
L69fad7:steps+=1;
{u32 t=6932312u,p=r4-4;ST(u32,4,p,6945500u,6945495u);r4=p;pc=t;goto out;}
L69fadc:steps+=2;
r0=LD(u32,4,(172u+r0),6945500u);
{pc=LD(u32,4,r4,6945506u);r4+=4;goto out;}
L69fae3:steps+=3;
r0=LD(u32,4,(4u+r4),6945507u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69faf0;
L69faeb:steps+=1;
{if(steps>=X->end){pc=6945466u;goto out_flags;}goto L69faba;}
L69faf0:steps+=3;
r0=LD(u32,4,(0u+r0),6945520u);
r0=LD(u32,4,(172u+r0),6945522u);
{pc=LD(u32,4,r4,6945528u);r4+=4;goto out;}
L69faf9:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6945534u,6945529u);r4=p;pc=t;goto out;}
L69fafe:steps+=4;
r1=r0;
r0=LD(u32,4,(108u+r1),6945536u);
{u32 x=r0,y=(LD(u32,4,(7722920u),6945539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb1b;
L69fb0b:steps+=3;
r2=LD(u32,4,(7722688u),6945547u);
{u32 x=LD(u32,4,(112u+r1),6945553u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fb1b;
L69fb16:steps+=1;
{u32 t=6932312u,p=r4-4;ST(u32,4,p,6945563u,6945558u);r4=p;pc=t;goto out;}
L69fb1b:steps+=2;
r0=LD(u32,4,(4u+r0),6945563u);
{pc=LD(u32,4,r4,6945566u);r4+=4;goto out;}
L69fb1f:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6945572u,6945567u);r4=p;pc=t;goto out;}
L69fb24:steps+=4;
r1=r0;
r0=LD(u32,4,(108u+r1),6945574u);
{u32 x=r0,y=(LD(u32,4,(7722920u),6945577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb41;
L69fb31:steps+=3;
r2=LD(u32,4,(7722688u),6945585u);
{u32 x=LD(u32,4,(112u+r1),6945591u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fb41;
L69fb3c:steps+=1;
{u32 t=6932312u,p=r4-4;ST(u32,4,p,6945601u,6945596u);r4=p;pc=t;goto out;}
L69fb41:steps+=2;
r0=LD(u32,4,(8u+r0),6945601u);
{pc=LD(u32,4,r4,6945604u);r4+=4;goto out;}
L69fb45:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6945610u,6945605u);r4=p;pc=t;goto out;}
L69fb4a:steps+=4;
r1=r0;
r0=LD(u32,4,(108u+r1),6945612u);
{u32 x=r0,y=(LD(u32,4,(7722920u),6945615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fb67;
L69fb57:steps+=3;
r2=LD(u32,4,(7722688u),6945623u);
{u32 x=LD(u32,4,(112u+r1),6945629u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fb67;
L69fb62:steps+=1;
{u32 t=6932312u,p=r4-4;ST(u32,4,p,6945639u,6945634u);r4=p;pc=t;goto out;}
L69fb67:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6945642u);r4+=4;goto out;}
L69fb70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6945648u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6945651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945652u);r4=p;}
r6=LD(u32,4,(12u+r5),6945653u);
r1=LD(u32,4,(16u+r5),6945656u);
r7=LD(u32,4,(8u+r5),6945659u);
r0=r1;
r2=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69fb90;
L69fb88:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69fd34;
L69fb90:steps+=2;
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69fbb7;
L69fb98:steps+=2;
{u32 x=LD(u32,4,(8198212u),6945688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fbb7;
L69fba1:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6945697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6945698u);r4=p;}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6945707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6945708u);r4+=4;r7=x;}
if(!zf)goto L69fbb7;
L69fbaf:steps+=4;
{u32 x=LD(u32,4,r4,6945711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6945712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6945713u);r4+=4;r5=x;}
{pc=6983021u;goto out_flags;}
L69fbb7:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fbd4;
L69fbbf:steps+=4;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69fbf4;
L69fbca:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6945738u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6945738u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6946020u+(r2<<2)),6945740u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fbd4:steps+=4;
r0=r7;
r2=3u;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(cf)goto L69fbec;
L69fbe0:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(6945784u+(r0<<2)),6945765u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fbec:steps+=1;
{pc=LD(u32,4,(6946036u+(r1<<2)),6945772u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fbf4:steps+=1;
{pc=LD(u32,4,(6945912u+(r1<<2)),6945780u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fbf8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6945784u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6945784u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(LD(u32,4,(0u+r0),6945785u))*(i64)(i32)(1778124944u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u8,1,(0u+r4+(r7<<3)),6945791u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r4+(r7<<3)),z,6945791u);}
{i64 p=(i64)(i32)(LD(u32,4,(0u+r0),6945794u))*(i64)(i32)(6945880u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
L69fc08:steps+=12;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6945802u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6945804u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6945806u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6945809u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6945812u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(2u+r7),((r0>>0)&255u),6945818u);
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6945780u;goto out_flags;}goto L69fbf4;}
L69fc28:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6945832u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6945832u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6946020u+(r2<<2)),6945834u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fc34:steps+=10;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6945846u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6945848u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6945850u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(1u+r7),((r0>>0)&255u),6945856u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6945780u;goto out_flags;}goto L69fbf4;}
L69fc4e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6945870u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6945870u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6946020u+(r2<<2)),6945872u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fc58:steps+=8;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6945882u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6945884u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6945780u;goto out_flags;}goto L69fbf4;}
L69fc6c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6945900u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6945900u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6946020u+(r2<<2)),6945902u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fc98:steps+=2;
r0=LD(u32,4,(4294967268u+r6+(r1<<2)),6945944u);
ST(u32,4,(4294967268u+r7+(r1<<2)),r0,6945948u);
L69fca0:steps+=2;
r0=LD(u32,4,(4294967272u+r6+(r1<<2)),6945952u);
ST(u32,4,(4294967272u+r7+(r1<<2)),r0,6945956u);
L69fca8:steps+=2;
r0=LD(u32,4,(4294967276u+r6+(r1<<2)),6945960u);
ST(u32,4,(4294967276u+r7+(r1<<2)),r0,6945964u);
L69fcb0:steps+=2;
r0=LD(u32,4,(4294967280u+r6+(r1<<2)),6945968u);
ST(u32,4,(4294967280u+r7+(r1<<2)),r0,6945972u);
L69fcb8:steps+=2;
r0=LD(u32,4,(4294967284u+r6+(r1<<2)),6945976u);
ST(u32,4,(4294967284u+r7+(r1<<2)),r0,6945980u);
L69fcc0:steps+=2;
r0=LD(u32,4,(4294967288u+r6+(r1<<2)),6945984u);
ST(u32,4,(4294967288u+r7+(r1<<2)),r0,6945988u);
L69fcc8:steps+=5;
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),6945992u);
ST(u32,4,(4294967292u+r7+(r1<<2)),r0,6945996u);
r0=(0u+(r1<<2));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69fcdb:steps+=1;
{pc=LD(u32,4,(6946020u+(r2<<2)),6946011u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fcf4:steps+=5;
r0=LD(u32,4,(8u+r5),6946036u);
{u32 x=LD(u32,4,r4,6946039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6946040u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6946041u);r4+=4;
{pc=LD(u32,4,r4,6946042u);r4+=4;goto out;}
L69fcfc:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6946044u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6946046u);
r0=LD(u32,4,(8u+r5),6946048u);
{u32 x=LD(u32,4,r4,6946051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6946052u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6946053u);r4+=4;
{pc=LD(u32,4,r4,6946054u);r4+=4;goto out;}
L69fd08:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6946056u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6946058u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6946060u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6946063u);
r0=LD(u32,4,(8u+r5),6946066u);
{u32 x=LD(u32,4,r4,6946069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6946070u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6946071u);r4+=4;
{pc=LD(u32,4,r4,6946072u);r4+=4;goto out;}
L69fd1c:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6946076u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6946078u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6946080u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6946083u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6946086u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),6946089u);
r0=LD(u32,4,(8u+r5),6946092u);
{u32 x=LD(u32,4,r4,6946095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6946096u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6946097u);r4+=4;
{pc=LD(u32,4,r4,6946098u);r4+=4;goto out;}
L69fd34:steps+=4;
r6=(4294967292u+r1+(r6<<0));
r7=(4294967292u+r1+(r7<<0));
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fd68;
L69fd44:steps+=4;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69fd5c;
L69fd4f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946127u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6946127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946128u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6946128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946130u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6946130u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6946432u+(r2<<2)),6946131u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fd5c:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(6946352u+(r1<<2)),6946142u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fd68:steps+=4;
r0=r7;
r2=3u;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69fd80;
L69fd74:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(6946180u+(r0<<2)),6946169u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fd80:steps+=1;
{pc=LD(u32,4,(6946432u+(r1<<2)),6946176u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fd94:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6946196u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),6946201u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6946140u;goto out_flags;}goto L69fd5c;}
L69fdaa:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946218u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6946218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946219u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6946219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946221u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6946221u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6946432u+(r2<<2)),6946222u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fdb8:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6946232u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),6946237u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6946240u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(2u+r7),((r0>>0)&255u),6946246u);
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6946140u;goto out_flags;}goto L69fd5c;}
L69fdd4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946260u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6946260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946261u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6946261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946263u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6946263u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6946432u+(r2<<2)),6946264u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fde0:steps+=12;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6946272u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),6946277u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6946280u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),6946283u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6946286u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(1u+r7),((r0>>0)&255u),6946292u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6946140u;goto out_flags;}goto L69fd5c;}
L69fe06:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946310u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6946310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946311u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6946311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6946313u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6946313u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6946432u+(r2<<2)),6946314u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fe34:steps+=2;
r0=LD(u32,4,(28u+r6+(r1<<2)),6946356u);
ST(u32,4,(28u+r7+(r1<<2)),r0,6946360u);
L69fe3c:steps+=2;
r0=LD(u32,4,(24u+r6+(r1<<2)),6946364u);
ST(u32,4,(24u+r7+(r1<<2)),r0,6946368u);
L69fe44:steps+=2;
r0=LD(u32,4,(20u+r6+(r1<<2)),6946372u);
ST(u32,4,(20u+r7+(r1<<2)),r0,6946376u);
L69fe4c:steps+=2;
r0=LD(u32,4,(16u+r6+(r1<<2)),6946380u);
ST(u32,4,(16u+r7+(r1<<2)),r0,6946384u);
L69fe54:steps+=2;
r0=LD(u32,4,(12u+r6+(r1<<2)),6946388u);
ST(u32,4,(12u+r7+(r1<<2)),r0,6946392u);
L69fe5c:steps+=2;
r0=LD(u32,4,(8u+r6+(r1<<2)),6946396u);
ST(u32,4,(8u+r7+(r1<<2)),r0,6946400u);
L69fe64:steps+=5;
r0=LD(u32,4,(4u+r6+(r1<<2)),6946404u);
ST(u32,4,(4u+r7+(r1<<2)),r0,6946408u);
r0=(0u+(r1<<2));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69fe77:steps+=1;
{pc=LD(u32,4,(6946432u+(r2<<2)),6946423u);if(steps>=X->end)goto out_flags;goto dispatch;}
L69fe90:steps+=5;
r0=LD(u32,4,(8u+r5),6946448u);
{u32 x=LD(u32,4,r4,6946451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6946452u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6946453u);r4+=4;
{pc=LD(u32,4,r4,6946454u);r4+=4;goto out;}
L69fe98:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6946456u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),6946459u);
r0=LD(u32,4,(8u+r5),6946462u);
{u32 x=LD(u32,4,r4,6946465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6946466u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6946467u);r4+=4;
{pc=LD(u32,4,r4,6946468u);r4+=4;goto out;}
L69fea8:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6946472u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),6946475u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6946478u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),6946481u);
r0=LD(u32,4,(8u+r5),6946484u);
{u32 x=LD(u32,4,r4,6946487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6946488u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6946489u);r4+=4;
{pc=LD(u32,4,r4,6946490u);r4+=4;goto out;}
L69febc:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6946492u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),6946495u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6946498u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),6946501u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6946504u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6946507u);
r0=LD(u32,4,(8u+r5),6946510u);
{u32 x=LD(u32,4,r4,6946513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6946514u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6946515u);r4+=4;
{pc=LD(u32,4,r4,6946516u);r4+=4;goto out;}
L69fed5:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6946518u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69fed9:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6946521u),p=r4-4;ST(u32,4,p,x,6946521u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6946530u,6946525u);r4=p;pc=t;goto out;}
L69fee2:steps+=4;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6946534u);r4+=4;r1=x;}
if(!zf)goto L69ff10;
L69fee9:steps+=2;
{u32 x=LD(u32,4,(7782792u),6946537u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69ff10;
L69fef1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946545u);r4=p;}
{u32 t=LD(u32,4,(7229816u),6946546u),p=r4-4;ST(u32,4,p,6946552u,6946546u);r4=p;pc=t;goto out;}
L69fef8:steps+=3;
r0=(1000u+r6);
{u32 x=r0,y=(LD(u32,4,(7782792u),6946558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69ff09;
L69ff06:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69ff09:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf){if(steps>=X->end){pc=6946521u;goto out_flags;}goto L69fed9;}
L69ff10:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6946578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6946579u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6946580u);r4+=4;goto out;}
L69ff15:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6946582u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69ff19:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6946585u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6946587u),p=r4-4;ST(u32,4,p,x,6946587u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6946591u),p=r4-4;ST(u32,4,p,x,6946591u);r4=p;}
{u32 t=6917905u,p=r4-4;ST(u32,4,p,6946600u,6946595u);r4=p;pc=t;goto out;}
L69ff28:steps+=4;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ff58;
L69ff31:steps+=2;
{u32 x=LD(u32,4,(7782792u),6946609u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69ff58;
L69ff39:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946617u);r4=p;}
{u32 t=LD(u32,4,(7229816u),6946618u),p=r4-4;ST(u32,4,p,6946624u,6946618u);r4=p;pc=t;goto out;}
L69ff40:steps+=3;
r0=(1000u+r6);
{u32 x=r0,y=(LD(u32,4,(7782792u),6946630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69ff51;
L69ff4e:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69ff51:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf){if(steps>=X->end){pc=6946585u;goto out_flags;}goto L69ff19;}
L69ff58:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6946650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6946651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6946652u);r4+=4;goto out;}
L69ff5d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6946654u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69ff61:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6946657u),p=r4-4;ST(u32,4,p,x,6946657u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6946661u),p=r4-4;ST(u32,4,p,x,6946661u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6946670u,6946665u);r4=p;pc=t;goto out;}
L69ff6e:steps+=5;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6946674u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6946675u);r4+=4;r1=x;}
if(!zf)goto L69ffa3;
L69ff76:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6946678u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ffa3;
L69ff7c:steps+=2;
{u32 x=LD(u32,4,(7782792u),6946684u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69ffa3;
L69ff84:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946692u);r4=p;}
{u32 t=LD(u32,4,(7229816u),6946693u),p=r4-4;ST(u32,4,p,6946699u,6946693u);r4=p;pc=t;goto out;}
L69ff8b:steps+=3;
r0=(1000u+r6);
{u32 x=r0,y=(LD(u32,4,(7782792u),6946705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69ff9c;
L69ff99:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69ff9c:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf){if(steps>=X->end){pc=6946657u;goto out_flags;}goto L69ff61;}
L69ffa3:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6946725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6946726u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6946727u);r4+=4;goto out;}
L69ffa8:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6946729u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69ffac:steps+=4;
{u32 x=LD(u32,4,(20u+r4),6946732u),p=r4-4;ST(u32,4,p,x,6946732u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6946736u),p=r4-4;ST(u32,4,p,x,6946736u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6946740u),p=r4-4;ST(u32,4,p,x,6946740u);r4=p;}
{u32 t=6903567u,p=r4-4;ST(u32,4,p,6946749u,6946744u);r4=p;pc=t;goto out;}
L69ffbd:steps+=4;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69fff3;
L69ffc6:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6946758u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69fff3;
L69ffcc:steps+=2;
{u32 x=LD(u32,4,(7782792u),6946764u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69fff3;
L69ffd4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946772u);r4=p;}
{u32 t=LD(u32,4,(7229816u),6946773u),p=r4-4;ST(u32,4,p,6946779u,6946773u);r4=p;pc=t;goto out;}
L69ffdb:steps+=3;
r0=(1000u+r6);
{u32 x=r0,y=(LD(u32,4,(7782792u),6946785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69ffec;
L69ffe9:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69ffec:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf){if(steps>=X->end){pc=6946732u;goto out_flags;}goto L69ffac;}
L69fff3:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6946805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6946806u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6946807u);r4+=4;goto out;}
L69fff8:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6946808u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6946811u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6946812u);r4=p;}
r7=LD(u32,4,(16u+r5),6946813u);
L6a0000:steps+=3;
r0=r7;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a15f0;
L6a000b:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a15df;
L6a0012:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a15b1;
L6a0019:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a1569;
L6a0020:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a14e0;
L6a0027:steps+=6;
r1=LD(u32,4,(12u+r5),6946855u);
r0=LD(u32,4,(8u+r5),6946858u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6946861u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6946862u);r4=p;}
{u32 x=LD(u32,4,r4,6946864u);r4+=4;r2=x;}
goto L6a04a8;
L6a0036:steps+=3;
r6=LD(u32,4,(0u+r0),6946870u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6946872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a00b8;
L6a003c:steps+=4;
r6=LD(u8,1,(0u+r0),6946876u);
r3=LD(u8,1,(0u+r1),6946879u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a005b;
L6a0046:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a005b:steps+=4;
r6=LD(u8,1,(1u+r0),6946907u);
r3=LD(u8,1,(1u+r1),6946911u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a007c;
goto L6a0067;
L6a005c:steps+=5;
r2=(r2&4294902015u)|((((u32)(112u))<<8)&65280u);
{u32 x=LD(u32,4,(0u+r7),6946910u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6946910u);}
r2=(r2&4294902015u)|((((u32)(89u))<<8)&65280u);
{u32 x=LD(u32,4,(0u+r3),6946914u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6946914u);}
if(zf)goto L6a007c;
L6a0067:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
goto L6a007c;
L6a006a:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6946922u),y=(159u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{pc=LD(u32,4,r4,6946925u);r4+=4;goto out;}
L6a007c:steps+=4;
r6=LD(u8,1,(2u+r0),6946940u);
r3=LD(u8,1,(2u+r1),6946944u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a009d;
L6a0088:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
goto L6a009d;
L6a008b:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6946955u),y=(159u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{pc=LD(u32,4,r4,6946958u);r4+=4;goto out;}
L6a009d:steps+=4;
r6=LD(u8,1,(3u+r0),6946973u);
r3=LD(u8,1,(3u+r1),6946977u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a00ba;
L6a00a9:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
goto L6a00ba;
L6a00b8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a00ba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a00c2:steps+=3;
r6=LD(u32,4,(4u+r0),6947010u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),6947013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0148;
L6a00ca:steps+=4;
r6=LD(u8,1,(4u+r0),6947018u);
r3=LD(u8,1,(4u+r1),6947022u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a00eb;
L6a00d6:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a00eb:steps+=4;
r6=LD(u8,1,(5u+r0),6947051u);
r3=LD(u8,1,(5u+r1),6947055u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a010c;
L6a00f7:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a010c:steps+=4;
r6=LD(u8,1,(6u+r0),6947084u);
r3=LD(u8,1,(6u+r1),6947088u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a012d;
L6a0118:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a012d:steps+=4;
r6=LD(u8,1,(7u+r0),6947117u);
r3=LD(u8,1,(7u+r1),6947121u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a014a;
L6a0139:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
goto L6a014a;
L6a0148:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a014a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a0152:steps+=3;
r6=LD(u32,4,(8u+r0),6947154u);
{u32 x=r6,y=(LD(u32,4,(8u+r1),6947157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a01d8;
L6a015a:steps+=4;
r6=LD(u8,1,(8u+r0),6947162u);
r3=LD(u8,1,(8u+r1),6947166u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a017b;
L6a0166:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a017b:steps+=4;
r6=LD(u8,1,(9u+r0),6947195u);
r3=LD(u8,1,(9u+r1),6947199u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a019c;
L6a0187:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a019c:steps+=4;
r6=LD(u8,1,(10u+r0),6947228u);
r3=LD(u8,1,(10u+r1),6947232u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a01bd;
L6a01a8:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a01bd:steps+=4;
r6=LD(u8,1,(11u+r0),6947261u);
r3=LD(u8,1,(11u+r1),6947265u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a01da;
L6a01c9:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
goto L6a01da;
L6a01d8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a01da:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a01e2:steps+=3;
r6=LD(u32,4,(12u+r0),6947298u);
{u32 x=r6,y=(LD(u32,4,(12u+r1),6947301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0268;
L6a01ea:steps+=4;
r6=LD(u8,1,(12u+r0),6947306u);
r3=LD(u8,1,(12u+r1),6947310u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a020b;
L6a01f6:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a020b:steps+=4;
r6=LD(u8,1,(13u+r0),6947339u);
r3=LD(u8,1,(13u+r1),6947343u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a022c;
L6a0217:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a022c:steps+=4;
r6=LD(u8,1,(14u+r0),6947372u);
r3=LD(u8,1,(14u+r1),6947376u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a024d;
L6a0238:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a024d:steps+=4;
r6=LD(u8,1,(15u+r0),6947405u);
r3=LD(u8,1,(15u+r1),6947409u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a026a;
L6a0259:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
goto L6a026a;
L6a0268:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a026a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a0272:steps+=3;
r6=LD(u32,4,(16u+r0),6947442u);
{u32 x=r6,y=(LD(u32,4,(16u+r1),6947445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a02f8;
L6a027a:steps+=4;
r3=LD(u8,1,(16u+r1),6947450u);
r6=LD(u8,1,(16u+r0),6947454u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a029b;
L6a0286:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a029b:steps+=4;
r6=LD(u8,1,(17u+r0),6947483u);
r3=LD(u8,1,(17u+r1),6947487u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a02bc;
L6a02a7:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a02bc:steps+=4;
r6=LD(u8,1,(18u+r0),6947516u);
r3=LD(u8,1,(18u+r1),6947520u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a02dd;
L6a02c8:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a02dd:steps+=4;
r6=LD(u8,1,(19u+r0),6947549u);
r3=LD(u8,1,(19u+r1),6947553u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a02fa;
L6a02e9:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
goto L6a02fa;
L6a02f8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a02fa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a0302:steps+=3;
r6=LD(u32,4,(20u+r0),6947586u);
{u32 x=r6,y=(LD(u32,4,(20u+r1),6947589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0388;
L6a030a:steps+=4;
r6=LD(u8,1,(20u+r0),6947594u);
r3=LD(u8,1,(20u+r1),6947598u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a032b;
L6a0316:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a032b:steps+=4;
r6=LD(u8,1,(21u+r0),6947627u);
r3=LD(u8,1,(21u+r1),6947631u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a034c;
L6a0337:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a034c:steps+=4;
r6=LD(u8,1,(22u+r0),6947660u);
r3=LD(u8,1,(22u+r1),6947664u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a036d;
L6a0358:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a036d:steps+=4;
r6=LD(u8,1,(23u+r0),6947693u);
r3=LD(u8,1,(23u+r1),6947697u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a038a;
L6a0379:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
goto L6a038a;
L6a0388:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a038a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a0392:steps+=3;
r6=LD(u32,4,(24u+r0),6947730u);
{u32 x=r6,y=(LD(u32,4,(24u+r1),6947733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0418;
L6a039a:steps+=4;
r6=LD(u8,1,(24u+r0),6947738u);
r3=LD(u8,1,(24u+r1),6947742u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a03bb;
L6a03a6:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a03bb:steps+=4;
r6=LD(u8,1,(25u+r0),6947771u);
r3=LD(u8,1,(25u+r1),6947775u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a03dc;
L6a03c7:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a03dc:steps+=4;
r6=LD(u8,1,(26u+r0),6947804u);
r3=LD(u8,1,(26u+r1),6947808u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a03fd;
L6a03e8:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a03fd:steps+=4;
r6=LD(u8,1,(27u+r0),6947837u);
r3=LD(u8,1,(27u+r1),6947841u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a041a;
L6a0409:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
goto L6a041a;
L6a0418:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a041a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a0422:steps+=3;
r6=LD(u32,4,(28u+r0),6947874u);
{u32 x=r6,y=(LD(u32,4,(28u+r1),6947877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a049c;
L6a042a:steps+=4;
r6=LD(u8,1,(28u+r0),6947882u);
r3=LD(u8,1,(28u+r1),6947886u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0447;
L6a0436:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a0447:steps+=4;
r6=LD(u8,1,(29u+r0),6947911u);
r3=LD(u8,1,(29u+r1),6947915u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0464;
L6a0453:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a0464:steps+=4;
r6=LD(u8,1,(30u+r0),6947940u);
r3=LD(u8,1,(30u+r1),6947944u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0481;
L6a0470:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a0481:steps+=4;
r6=LD(u8,1,(31u+r0),6947969u);
r3=LD(u8,1,(31u+r1),6947973u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a049e;
L6a048d:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r6=r3;
goto L6a049e;
L6a049c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a049e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a04c4;
L6a04a2:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a04a8:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6946870u;goto out_flags;}goto L6a0036;}
L6a04b0:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a0897;
L6a04bd:steps+=1;
{pc=LD(u32,4,(6952440u+(r7<<2)),6948029u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6a04c4:steps+=2;
r0=r6;
goto L6a0899;
L6a04cb:steps+=3;
r2=LD(u32,4,(4294967268u+r0),6948043u);
{u32 x=r2,y=(LD(u32,4,(4294967268u+r1),6948046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0544;
L6a04d3:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967268u+r1),6948054u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a04ef;
L6a04de:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a04ef:steps+=4;
r6=LD(u8,1,(4294967269u+r0),6948079u);
r2=LD(u8,1,(4294967269u+r1),6948083u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a050c;
L6a04fb:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a050c:steps+=4;
r6=LD(u8,1,(4294967270u+r0),6948108u);
r2=LD(u8,1,(4294967270u+r1),6948112u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0529;
L6a0518:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0529:steps+=4;
r6=LD(u8,1,(4294967271u+r0),6948137u);
r2=LD(u8,1,(4294967271u+r1),6948141u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0546;
L6a0535:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0546;
L6a0544:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0546:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a054e:steps+=3;
r2=LD(u32,4,(4294967272u+r0),6948174u);
{u32 x=r2,y=(LD(u32,4,(4294967272u+r1),6948177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a05d3;
L6a0556:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967272u+r1),6948185u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0576;
L6a0561:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0576:steps+=4;
r6=LD(u8,1,(4294967273u+r0),6948214u);
r2=LD(u8,1,(4294967273u+r1),6948218u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0597;
L6a0582:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0597:steps+=4;
r6=LD(u8,1,(4294967274u+r0),6948247u);
r2=LD(u8,1,(4294967274u+r1),6948251u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a05b8;
L6a05a3:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a05b8:steps+=4;
r6=LD(u8,1,(4294967275u+r0),6948280u);
r2=LD(u8,1,(4294967275u+r1),6948284u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a05d5;
L6a05c4:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a05d5;
L6a05d3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a05d5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a05dd:steps+=3;
r2=LD(u32,4,(4294967276u+r0),6948317u);
{u32 x=r2,y=(LD(u32,4,(4294967276u+r1),6948320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0662;
L6a05e5:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967276u+r1),6948328u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0605;
L6a05f0:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0605:steps+=4;
r6=LD(u8,1,(4294967277u+r0),6948357u);
r2=LD(u8,1,(4294967277u+r1),6948361u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0626;
L6a0611:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0626:steps+=4;
r6=LD(u8,1,(4294967278u+r0),6948390u);
r2=LD(u8,1,(4294967278u+r1),6948394u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0647;
L6a0632:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0647:steps+=4;
r6=LD(u8,1,(4294967279u+r0),6948423u);
r2=LD(u8,1,(4294967279u+r1),6948427u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0664;
L6a0653:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0664;
L6a0662:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0664:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a066c:steps+=3;
r2=LD(u32,4,(4294967280u+r0),6948460u);
{u32 x=r2,y=(LD(u32,4,(4294967280u+r1),6948463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a06f1;
L6a0674:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967280u+r1),6948471u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0694;
L6a067f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0694:steps+=4;
r6=LD(u8,1,(4294967281u+r0),6948500u);
r2=LD(u8,1,(4294967281u+r1),6948504u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a06b5;
L6a06a0:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a06b5:steps+=4;
r6=LD(u8,1,(4294967282u+r0),6948533u);
r2=LD(u8,1,(4294967282u+r1),6948537u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a06d6;
L6a06c1:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a06d6:steps+=4;
r6=LD(u8,1,(4294967283u+r0),6948566u);
r2=LD(u8,1,(4294967283u+r1),6948570u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a06f3;
L6a06e2:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a06f3;
L6a06f1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a06f3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a06fb:steps+=3;
r2=LD(u32,4,(4294967284u+r0),6948603u);
{u32 x=r2,y=(LD(u32,4,(4294967284u+r1),6948606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0781;
L6a0703:steps+=4;
r2=LD(u8,1,(4294967284u+r1),6948611u);
r6=LD(u8,1,(4294967284u+r0),6948615u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0724;
L6a070f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0724:steps+=4;
r6=LD(u8,1,(4294967285u+r0),6948644u);
r2=LD(u8,1,(4294967285u+r1),6948648u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0745;
L6a0730:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0745:steps+=4;
r6=LD(u8,1,(4294967286u+r0),6948677u);
r2=LD(u8,1,(4294967286u+r1),6948681u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0766;
L6a0751:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0766:steps+=4;
r6=LD(u8,1,(4294967287u+r0),6948710u);
r2=LD(u8,1,(4294967287u+r1),6948714u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0783;
L6a0772:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0783;
L6a0781:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0783:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a078b:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6948747u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r1),6948750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0810;
L6a0793:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967288u+r1),6948758u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a07b3;
L6a079e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a07b3:steps+=4;
r6=LD(u8,1,(4294967289u+r0),6948787u);
r2=LD(u8,1,(4294967289u+r1),6948791u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a07d4;
L6a07bf:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a07d4:steps+=4;
r6=LD(u8,1,(4294967290u+r0),6948820u);
r2=LD(u8,1,(4294967290u+r1),6948824u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a07f5;
L6a07e0:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a07f5:steps+=4;
r6=LD(u8,1,(4294967291u+r0),6948853u);
r2=LD(u8,1,(4294967291u+r1),6948857u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0812;
L6a0801:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0812;
L6a0810:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0812:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a081a:steps+=3;
r2=LD(u32,4,(4294967292u+r0),6948890u);
{u32 x=r2,y=(LD(u32,4,(4294967292u+r1),6948893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0891;
L6a0822:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967292u+r1),6948901u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a083c;
L6a082d:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0872;
L6a083c:steps+=4;
r6=LD(u8,1,(4294967293u+r0),6948924u);
r2=LD(u8,1,(4294967293u+r1),6948928u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0857;
L6a0848:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0872;
L6a0857:steps+=4;
r6=LD(u8,1,(4294967294u+r0),6948951u);
r2=LD(u8,1,(4294967294u+r1),6948955u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0876;
L6a0863:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0876;
L6a0872:steps+=2;
r0=r2;
goto L6a0893;
L6a0876:steps+=4;
r0=LD(u8,1,(4294967295u+r0),6948982u);
r1=LD(u8,1,(4294967295u+r1),6948986u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a0893;
L6a0882:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r1=(4294967295u+r1+(r1<<0));
r0=r1;
goto L6a0893;
L6a0891:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a0893:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a0899;
L6a0897:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a0899:steps+=2;
{u32 x=LD(u32,4,r4,6949017u);r4+=4;r3=x;}
goto L6a15f2;
L6a089f:steps+=3;
r2=LD(u32,4,(4294967267u+r0),6949023u);
{u32 x=r2,y=(LD(u32,4,(4294967267u+r1),6949026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0924;
L6a08a7:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967267u+r1),6949034u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a08c7;
L6a08b2:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a08c7:steps+=4;
r6=LD(u8,1,(4294967268u+r0),6949063u);
r2=LD(u8,1,(4294967268u+r1),6949067u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a08e8;
L6a08d3:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a08e8:steps+=4;
r6=LD(u8,1,(4294967269u+r0),6949096u);
r2=LD(u8,1,(4294967269u+r1),6949100u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0909;
L6a08f4:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0909:steps+=4;
r6=LD(u8,1,(4294967270u+r0),6949129u);
r2=LD(u8,1,(4294967270u+r1),6949133u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0926;
L6a0915:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0926;
L6a0924:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0926:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a092e:steps+=3;
r2=LD(u32,4,(4294967271u+r0),6949166u);
{u32 x=r2,y=(LD(u32,4,(4294967271u+r1),6949169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a09b3;
L6a0936:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967271u+r1),6949177u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0956;
L6a0941:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0956:steps+=4;
r6=LD(u8,1,(4294967272u+r0),6949206u);
r2=LD(u8,1,(4294967272u+r1),6949210u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0977;
L6a0962:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0977:steps+=4;
r6=LD(u8,1,(4294967273u+r0),6949239u);
r2=LD(u8,1,(4294967273u+r1),6949243u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0998;
L6a0983:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0998:steps+=4;
r6=LD(u8,1,(4294967274u+r0),6949272u);
r2=LD(u8,1,(4294967274u+r1),6949276u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a09b5;
L6a09a4:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a09b5;
L6a09b3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a09b5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a09bd:steps+=3;
r2=LD(u32,4,(4294967275u+r0),6949309u);
{u32 x=r2,y=(LD(u32,4,(4294967275u+r1),6949312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0a42;
L6a09c5:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967275u+r1),6949320u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a09e5;
L6a09d0:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a09e5:steps+=4;
r6=LD(u8,1,(4294967276u+r0),6949349u);
r2=LD(u8,1,(4294967276u+r1),6949353u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0a06;
L6a09f1:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0a06:steps+=4;
r6=LD(u8,1,(4294967277u+r0),6949382u);
r2=LD(u8,1,(4294967277u+r1),6949386u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0a27;
L6a0a12:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0a27:steps+=4;
r6=LD(u8,1,(4294967278u+r0),6949415u);
r2=LD(u8,1,(4294967278u+r1),6949419u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0a44;
L6a0a33:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0a44;
L6a0a42:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0a44:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0a4c:steps+=3;
r2=LD(u32,4,(4294967279u+r0),6949452u);
{u32 x=r2,y=(LD(u32,4,(4294967279u+r1),6949455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0ad1;
L6a0a54:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967279u+r1),6949463u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0a74;
L6a0a5f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0a74:steps+=4;
r6=LD(u8,1,(4294967280u+r0),6949492u);
r2=LD(u8,1,(4294967280u+r1),6949496u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0a95;
L6a0a80:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0a95:steps+=4;
r6=LD(u8,1,(4294967281u+r0),6949525u);
r2=LD(u8,1,(4294967281u+r1),6949529u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0ab6;
L6a0aa1:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0ab6:steps+=4;
r6=LD(u8,1,(4294967282u+r0),6949558u);
r2=LD(u8,1,(4294967282u+r1),6949562u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0ad3;
L6a0ac2:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0ad3;
L6a0ad1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0ad3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0adb:steps+=3;
r2=LD(u32,4,(4294967283u+r0),6949595u);
{u32 x=r2,y=(LD(u32,4,(4294967283u+r1),6949598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0b60;
L6a0ae3:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967283u+r1),6949606u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0b03;
L6a0aee:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0b03:steps+=4;
r6=LD(u8,1,(4294967284u+r0),6949635u);
r2=LD(u8,1,(4294967284u+r1),6949639u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0b24;
L6a0b0f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0b24:steps+=4;
r6=LD(u8,1,(4294967285u+r0),6949668u);
r2=LD(u8,1,(4294967285u+r1),6949672u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0b45;
L6a0b30:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0b45:steps+=4;
r6=LD(u8,1,(4294967286u+r0),6949701u);
r2=LD(u8,1,(4294967286u+r1),6949705u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0b62;
L6a0b51:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0b62;
L6a0b60:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0b62:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0b6a:steps+=3;
r2=LD(u32,4,(4294967287u+r0),6949738u);
{u32 x=r2,y=(LD(u32,4,(4294967287u+r1),6949741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0bf0;
L6a0b72:steps+=4;
r2=LD(u8,1,(4294967287u+r1),6949746u);
r6=LD(u8,1,(4294967287u+r0),6949750u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0b93;
L6a0b7e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0b93:steps+=4;
r6=LD(u8,1,(4294967288u+r0),6949779u);
r2=LD(u8,1,(4294967288u+r1),6949783u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0bb4;
L6a0b9f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0bb4:steps+=4;
r6=LD(u8,1,(4294967289u+r0),6949812u);
r2=LD(u8,1,(4294967289u+r1),6949816u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0bd5;
L6a0bc0:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0bd5:steps+=4;
r6=LD(u8,1,(4294967290u+r0),6949845u);
r2=LD(u8,1,(4294967290u+r1),6949849u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0bf2;
L6a0be1:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0bf2;
L6a0bf0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0bf2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0bfa:steps+=3;
r2=LD(u32,4,(4294967291u+r0),6949882u);
{u32 x=r2,y=(LD(u32,4,(4294967291u+r1),6949885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0c7f;
L6a0c02:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967291u+r1),6949893u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0c22;
L6a0c0d:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0c22:steps+=4;
r6=LD(u8,1,(4294967292u+r0),6949922u);
r2=LD(u8,1,(4294967292u+r1),6949926u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0c43;
L6a0c2e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0c43:steps+=4;
r6=LD(u8,1,(4294967293u+r0),6949955u);
r2=LD(u8,1,(4294967293u+r1),6949959u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0c64;
L6a0c4f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0c64:steps+=4;
r6=LD(u8,1,(4294967294u+r0),6949988u);
r2=LD(u8,1,(4294967294u+r1),6949992u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0c81;
L6a0c70:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0c81;
L6a0c7f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0c81:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0c89:steps+=4;
r1=LD(u8,1,(4294967295u+r1),6950025u);
r0=LD(u8,1,(4294967295u+r0),6950029u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6949017u;goto out_flags;}goto L6a0899;}
L6a0c99:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r1=(4294967295u+r1+(r1<<0));
r0=r1;
{if(steps>=X->end){pc=6949017u;goto out_flags;}goto L6a0899;}
L6a0cab:steps+=3;
r2=LD(u32,4,(4294967266u+r0),6950059u);
{u32 x=r2,y=(LD(u32,4,(4294967266u+r1),6950062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0d30;
L6a0cb3:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967266u+r1),6950070u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0cd3;
L6a0cbe:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0cd3:steps+=4;
r6=LD(u8,1,(4294967267u+r0),6950099u);
r2=LD(u8,1,(4294967267u+r1),6950103u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0cf4;
L6a0cdf:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0cf4:steps+=4;
r6=LD(u8,1,(4294967268u+r0),6950132u);
r2=LD(u8,1,(4294967268u+r1),6950136u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0d15;
L6a0d00:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0d15:steps+=4;
r6=LD(u8,1,(4294967269u+r0),6950165u);
r2=LD(u8,1,(4294967269u+r1),6950169u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0d32;
L6a0d21:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0d32;
L6a0d30:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0d32:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0d3a:steps+=3;
r2=LD(u32,4,(4294967270u+r0),6950202u);
{u32 x=r2,y=(LD(u32,4,(4294967270u+r1),6950205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0dbf;
L6a0d42:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967270u+r1),6950213u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0d62;
L6a0d4d:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0d62:steps+=4;
r6=LD(u8,1,(4294967271u+r0),6950242u);
r2=LD(u8,1,(4294967271u+r1),6950246u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0d83;
L6a0d6e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0d83:steps+=4;
r6=LD(u8,1,(4294967272u+r0),6950275u);
r2=LD(u8,1,(4294967272u+r1),6950279u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0da4;
L6a0d8f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0da4:steps+=4;
r6=LD(u8,1,(4294967273u+r0),6950308u);
r2=LD(u8,1,(4294967273u+r1),6950312u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0dc1;
L6a0db0:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0dc1;
L6a0dbf:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0dc1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0dc9:steps+=3;
r2=LD(u32,4,(4294967274u+r0),6950345u);
{u32 x=r2,y=(LD(u32,4,(4294967274u+r1),6950348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0e4e;
L6a0dd1:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967274u+r1),6950356u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0df1;
L6a0ddc:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0df1:steps+=4;
r6=LD(u8,1,(4294967275u+r0),6950385u);
r2=LD(u8,1,(4294967275u+r1),6950389u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0e12;
L6a0dfd:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0e12:steps+=4;
r6=LD(u8,1,(4294967276u+r0),6950418u);
r2=LD(u8,1,(4294967276u+r1),6950422u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0e33;
L6a0e1e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0e33:steps+=4;
r6=LD(u8,1,(4294967277u+r0),6950451u);
r2=LD(u8,1,(4294967277u+r1),6950455u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0e50;
L6a0e3f:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0e50;
L6a0e4e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0e50:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0e58:steps+=3;
r2=LD(u32,4,(4294967278u+r0),6950488u);
{u32 x=r2,y=(LD(u32,4,(4294967278u+r1),6950491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0edd;
L6a0e60:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967278u+r1),6950499u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0e80;
L6a0e6b:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0e80:steps+=4;
r6=LD(u8,1,(4294967279u+r0),6950528u);
r2=LD(u8,1,(4294967279u+r1),6950532u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0ea1;
L6a0e8c:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0ea1:steps+=4;
r6=LD(u8,1,(4294967280u+r0),6950561u);
r2=LD(u8,1,(4294967280u+r1),6950565u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0ec2;
L6a0ead:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0ec2:steps+=4;
r6=LD(u8,1,(4294967281u+r0),6950594u);
r2=LD(u8,1,(4294967281u+r1),6950598u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0edf;
L6a0ece:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0edf;
L6a0edd:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0edf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0ee7:steps+=3;
r2=LD(u32,4,(4294967282u+r0),6950631u);
{u32 x=r2,y=(LD(u32,4,(4294967282u+r1),6950634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0f6c;
L6a0eef:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967282u+r1),6950642u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0f0f;
L6a0efa:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0f0f:steps+=4;
r6=LD(u8,1,(4294967283u+r0),6950671u);
r2=LD(u8,1,(4294967283u+r1),6950675u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0f30;
L6a0f1b:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0f30:steps+=4;
r6=LD(u8,1,(4294967284u+r0),6950704u);
r2=LD(u8,1,(4294967284u+r1),6950708u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0f51;
L6a0f3c:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0f51:steps+=4;
r6=LD(u8,1,(4294967285u+r0),6950737u);
r2=LD(u8,1,(4294967285u+r1),6950741u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0f6e;
L6a0f5d:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0f6e;
L6a0f6c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0f6e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0f76:steps+=3;
r2=LD(u32,4,(4294967286u+r0),6950774u);
{u32 x=r2,y=(LD(u32,4,(4294967286u+r1),6950777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a0ffc;
L6a0f7e:steps+=4;
r2=LD(u8,1,(4294967286u+r1),6950782u);
r6=LD(u8,1,(4294967286u+r0),6950786u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0f9f;
L6a0f8a:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0f9f:steps+=4;
r2=LD(u8,1,(4294967287u+r1),6950815u);
r6=LD(u8,1,(4294967287u+r0),6950819u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0fc0;
L6a0fab:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0fc0:steps+=4;
r2=LD(u8,1,(4294967288u+r1),6950848u);
r6=LD(u8,1,(4294967288u+r0),6950852u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0fe1;
L6a0fcc:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a0fe1:steps+=4;
r2=LD(u8,1,(4294967289u+r1),6950881u);
r6=LD(u8,1,(4294967289u+r0),6950885u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a0ffe;
L6a0fed:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a0ffe;
L6a0ffc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a0ffe:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1006:steps+=3;
r2=LD(u32,4,(4294967290u+r0),6950918u);
{u32 x=r2,y=(LD(u32,4,(4294967290u+r1),6950921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a108b;
L6a100e:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967290u+r1),6950929u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a102e;
L6a1019:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a102e:steps+=4;
r6=LD(u8,1,(4294967291u+r0),6950958u);
r2=LD(u8,1,(4294967291u+r1),6950962u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a104f;
L6a103a:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a104f:steps+=4;
r6=LD(u8,1,(4294967292u+r0),6950991u);
r2=LD(u8,1,(4294967292u+r1),6950995u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1070;
L6a105b:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1070:steps+=4;
r6=LD(u8,1,(4294967293u+r0),6951024u);
r2=LD(u8,1,(4294967293u+r1),6951028u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a108d;
L6a107c:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a108d;
L6a108b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a108d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1095:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r0),6951061u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(4294967294u+r1),6951065u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6949015u;goto out_flags;}goto L6a0897;}
L6a10a3:steps+=4;
r2=LD(u8,1,(4294967294u+r1),6951075u);
r6=LD(u8,1,(4294967294u+r0),6951079u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf){if(steps>=X->end){pc=6950025u;goto out_flags;}goto L6a0c89;}
L6a10b3:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a14d9;
L6a10c6:steps+=1;
{if(steps>=X->end){pc=6950025u;goto out_flags;}goto L6a0c89;}
L6a10cb:steps+=3;
r2=LD(u32,4,(4294967265u+r0),6951115u);
{u32 x=r2,y=(LD(u32,4,(4294967265u+r1),6951118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1151;
L6a10d3:steps+=4;
r2=LD(u8,1,(4294967265u+r1),6951123u);
r6=LD(u8,1,(4294967265u+r0),6951127u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a10f4;
L6a10df:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a10f4:steps+=4;
r6=LD(u8,1,(4294967266u+r0),6951156u);
r2=LD(u8,1,(4294967266u+r1),6951160u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1115;
L6a1100:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1115:steps+=4;
r6=LD(u8,1,(4294967267u+r0),6951189u);
r2=LD(u8,1,(4294967267u+r1),6951193u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1136;
L6a1121:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1136:steps+=4;
r6=LD(u8,1,(4294967268u+r0),6951222u);
r2=LD(u8,1,(4294967268u+r1),6951226u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1153;
L6a1142:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a1153;
L6a1151:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a1153:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a115b:steps+=3;
r2=LD(u32,4,(4294967269u+r0),6951259u);
{u32 x=r2,y=(LD(u32,4,(4294967269u+r1),6951262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a11e0;
L6a1163:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967269u+r1),6951270u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1183;
L6a116e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
goto L6a1183;
L6a1174:steps+=1;
{pc=LD(u32,4,r4,6951284u);r4+=21649;goto out;}
L6a1183:steps+=4;
r6=LD(u8,1,(4294967270u+r0),6951299u);
r2=LD(u8,1,(4294967270u+r1),6951303u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a11a4;
L6a118f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a11a4:steps+=4;
r6=LD(u8,1,(4294967271u+r0),6951332u);
r2=LD(u8,1,(4294967271u+r1),6951336u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a11c5;
L6a11b0:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a11c5:steps+=4;
r6=LD(u8,1,(4294967272u+r0),6951365u);
r2=LD(u8,1,(4294967272u+r1),6951369u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a11e2;
L6a11d1:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a11e2;
L6a11e0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a11e2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a11ea:steps+=3;
r2=LD(u32,4,(4294967273u+r0),6951402u);
{u32 x=r2,y=(LD(u32,4,(4294967273u+r1),6951405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a126f;
L6a11f2:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967273u+r1),6951413u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1212;
L6a11fd:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1212:steps+=4;
r6=LD(u8,1,(4294967274u+r0),6951442u);
r2=LD(u8,1,(4294967274u+r1),6951446u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1233;
L6a121e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1233:steps+=4;
r6=LD(u8,1,(4294967275u+r0),6951475u);
r2=LD(u8,1,(4294967275u+r1),6951479u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1254;
L6a123f:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1254:steps+=4;
r6=LD(u8,1,(4294967276u+r0),6951508u);
r2=LD(u8,1,(4294967276u+r1),6951512u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1271;
L6a1260:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a1271;
L6a126f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a1271:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1279:steps+=3;
r2=LD(u32,4,(4294967277u+r0),6951545u);
{u32 x=r2,y=(LD(u32,4,(4294967277u+r1),6951548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a12fe;
L6a1281:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967277u+r1),6951556u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a12a1;
L6a128c:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a12a1:steps+=4;
r6=LD(u8,1,(4294967278u+r0),6951585u);
r2=LD(u8,1,(4294967278u+r1),6951589u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a12c2;
L6a12ad:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a12c2:steps+=4;
r6=LD(u8,1,(4294967279u+r0),6951618u);
r2=LD(u8,1,(4294967279u+r1),6951622u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a12e3;
L6a12ce:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a12e3:steps+=4;
r6=LD(u8,1,(4294967280u+r0),6951651u);
r2=LD(u8,1,(4294967280u+r1),6951655u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1300;
L6a12ef:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a1300;
L6a12fe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a1300:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1308:steps+=3;
r2=LD(u32,4,(4294967281u+r0),6951688u);
{u32 x=r2,y=(LD(u32,4,(4294967281u+r1),6951691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a138e;
L6a1310:steps+=4;
r2=LD(u8,1,(4294967281u+r1),6951696u);
r6=LD(u8,1,(4294967281u+r0),6951700u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1331;
L6a131c:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1331:steps+=4;
r6=LD(u8,1,(4294967282u+r0),6951729u);
r2=LD(u8,1,(4294967282u+r1),6951733u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1352;
L6a133d:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1352:steps+=4;
r6=LD(u8,1,(4294967283u+r0),6951762u);
r2=LD(u8,1,(4294967283u+r1),6951766u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1373;
L6a135e:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1373:steps+=4;
r6=LD(u8,1,(4294967284u+r0),6951795u);
r2=LD(u8,1,(4294967284u+r1),6951799u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1390;
L6a137f:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a1390;
L6a138e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a1390:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1398:steps+=3;
r2=LD(u32,4,(4294967285u+r0),6951832u);
{u32 x=r2,y=(LD(u32,4,(4294967285u+r1),6951835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a141d;
L6a13a0:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967285u+r1),6951843u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a13c0;
L6a13ab:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a13c0:steps+=4;
r6=LD(u8,1,(4294967286u+r0),6951872u);
r2=LD(u8,1,(4294967286u+r1),6951876u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a13e1;
L6a13cc:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a13e1:steps+=4;
r6=LD(u8,1,(4294967287u+r0),6951905u);
r2=LD(u8,1,(4294967287u+r1),6951909u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1402;
L6a13ed:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1402:steps+=4;
r6=LD(u8,1,(4294967288u+r0),6951938u);
r2=LD(u8,1,(4294967288u+r1),6951942u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a141f;
L6a140e:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a141f;
L6a141d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a141f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1427:steps+=3;
r2=LD(u32,4,(4294967289u+r0),6951975u);
{u32 x=r2,y=(LD(u32,4,(4294967289u+r1),6951978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a14ac;
L6a142f:steps+=4;
r6=((r2>>0)&255u);
r2=LD(u8,1,(4294967289u+r1),6951986u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a144f;
L6a143a:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a144f:steps+=4;
r6=LD(u8,1,(4294967290u+r0),6952015u);
r2=LD(u8,1,(4294967290u+r1),6952019u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1470;
L6a145b:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1470:steps+=4;
r6=LD(u8,1,(4294967291u+r0),6952048u);
r2=LD(u8,1,(4294967291u+r1),6952052u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a1491;
L6a147c:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a1491:steps+=4;
r6=LD(u8,1,(4294967292u+r0),6952081u);
r2=LD(u8,1,(4294967292u+r1),6952085u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6a14ae;
L6a149d:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r6=r2;
goto L6a14ae;
L6a14ac:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a14ae:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6948036u;goto out_flags;}goto L6a04c4;}
L6a14b6:steps+=4;
r6=LD(u8,1,(4294967293u+r0),6952118u);
r2=LD(u8,1,(4294967293u+r1),6952122u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf){if(steps>=X->end){pc=6951075u;goto out_flags;}goto L6a10a3;}
L6a14c6:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6951075u;goto out_flags;}goto L6a10a3;}
L6a14d9:steps+=2;
r0=r2;
{if(steps>=X->end){pc=6949017u;goto out_flags;}goto L6a0899;}
L6a14e0:steps+=6;
r1=LD(u32,4,(8u+r5),6952160u);
r6=LD(u32,4,(12u+r5),6952163u);
r0=LD(u8,1,(0u+r1),6952166u);
r2=LD(u8,1,(0u+r6),6952169u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a1505;
L6a14f0:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a15f2;
L6a1505:steps+=4;
r0=LD(u8,1,(1u+r1),6952197u);
r2=LD(u8,1,(1u+r6),6952201u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a1526;
L6a1511:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a15f2;
L6a1526:steps+=4;
r0=LD(u8,1,(2u+r1),6952230u);
r2=LD(u8,1,(2u+r6),6952234u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a1547;
L6a1532:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a15f2;
L6a1547:steps+=2;
r0=LD(u8,1,(3u+r1),6952263u);
r1=LD(u8,1,(3u+r6),6952267u);
L6a154f:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a15f2;
L6a1557:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r1=(4294967295u+r1+(r1<<0));
r0=r1;
goto L6a15f2;
L6a1569:steps+=6;
r1=LD(u32,4,(8u+r5),6952297u);
r6=LD(u32,4,(12u+r5),6952300u);
r0=LD(u8,1,(0u+r1),6952303u);
r2=LD(u8,1,(0u+r6),6952306u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a158a;
L6a1579:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a15f2;
L6a158a:steps+=4;
r0=LD(u8,1,(1u+r1),6952330u);
r2=LD(u8,1,(1u+r6),6952334u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a15a7;
L6a1596:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a15f2;
L6a15a7:steps+=3;
r0=LD(u8,1,(2u+r1),6952359u);
r1=LD(u8,1,(2u+r6),6952363u);
{if(steps>=X->end){pc=6952271u;goto out_flags;}goto L6a154f;}
L6a15b1:steps+=6;
r1=LD(u32,4,(8u+r5),6952369u);
r6=LD(u32,4,(12u+r5),6952372u);
r0=LD(u8,1,(0u+r1),6952375u);
r2=LD(u8,1,(0u+r6),6952378u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a15d2;
L6a15c1:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r2=(4294967295u+r2+(r2<<0));
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a15f2;
L6a15d2:steps+=3;
r0=LD(u8,1,(1u+r1),6952402u);
r1=LD(u8,1,(1u+r6),6952406u);
{if(steps>=X->end){pc=6952271u;goto out_flags;}goto L6a154f;}
L6a15df:steps+=5;
r0=LD(u32,4,(8u+r5),6952415u);
r1=LD(u32,4,(12u+r5),6952418u);
r0=LD(u8,1,(0u+r0),6952421u);
r1=LD(u8,1,(0u+r1),6952424u);
{if(steps>=X->end){pc=6952271u;goto out_flags;}goto L6a154f;}
L6a15f0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a15f2:steps+=4;
{u32 x=LD(u32,4,r4,6952434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6952435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6952436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6952437u);r4+=4;goto out;}
L6a1678:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6952568u);r4=p;}
r5=r4;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6952575u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6952576u),p=r4-4;ST(u32,4,p,x,6952576u);r4=p;}
r1=(4294967240u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6952587u,6952582u);r4=p;pc=t;goto out;}
L6a168b:steps+=5;
r0=LD(u32,4,(16u+r5),6952587u);
r7=LD(u32,4,(12u+r5),6952590u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1699;
L6a1697:steps+=1;
ST(u32,4,(0u+r0),r7,6952599u);
L6a1699:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a16ca;
L6a169d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6952610u,6952605u);r4=p;pc=t;goto out;}
L6a16a2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952613u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6952614u);r4=p;}
ST(u32,4,(0u+r0),22u,6952615u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6952626u,6952621u);r4=p;pc=t;goto out;}
L6a16b2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967252u+r5),6952629u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a16c1;
L6a16ba:steps+=2;
r0=LD(u32,4,(4294967248u+r5),6952634u);
{u32 x=LD(u32,4,(112u+r0),6952637u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6952637u);}
L6a16c1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6a1908;
L6a16ca:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6952650u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a16db;
L6a16cf:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6952655u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6952605u;goto out_flags;}goto L6a169d;}
L6a16d5:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6952661u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6952605u;goto out_flags;}goto L6a169d;}
L6a16db:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6952667u);r4=p;}
r6=LD(u32,4,(4294967240u+r5),6952668u);
ST(u32,4,(4294967280u+r5),r3,6952671u);
ST(u32,4,(4294967284u+r5),r3,6952674u);
L6a16e5:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6952677u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(172u+r6),6952680u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),6952687u);
if(((sf^of)|zf))goto L6a170c;
L6a16f4:steps+=6;
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952695u);r4=p;}
r0=LD(u8,1,(4294967295u+r5),6952696u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6952700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6952702u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6952708u,6952703u);r4=p;pc=t;goto out;}
L6a1704:steps+=3;
r6=LD(u32,4,(4294967240u+r5),6952708u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a171d;
L6a170c:steps+=4;
r0=LD(u8,1,(4294967295u+r5),6952716u);
r1=LD(u32,4,(200u+r6),6952720u);
r0=LD(u8,1,(0u+r1+(r0<<1)),6952726u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a171d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6952677u;goto out_flags;}goto L6a16e5;}
L6a1721:steps+=3;
{u32 x=LD(u8,1,(4294967295u+r5),6952737u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r7,6952741u);
if(!zf)goto L6a1730;
L6a172a:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6952746u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,6952746u);}
goto L6a1736;
L6a1730:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6952752u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a173f;
L6a1736:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6952758u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967288u+r5),r7,6952761u);
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),6952764u);
L6a173f:steps+=4;
{u32 x=LD(u32,4,(20u+r5),6952767u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6952770u);r4=p;}
{u32 x=LD(u32,4,r4,6952772u);r4+=4;r1=x;}
if(!zf)goto L6a176c;
L6a1747:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6952775u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1756;
L6a174d:steps+=2;
ST(u32,4,(20u+r5),10u,6952781u);
goto L6a178b;
L6a1756:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6952790u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1769;
L6a175c:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1769;
L6a1760:steps+=2;
ST(u32,4,(20u+r5),8u,6952800u);
goto L6a178b;
L6a1769:steps+=1;
ST(u32,4,(20u+r5),r1,6952809u);
L6a176c:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6952812u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a178b;
L6a1771:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6952817u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a178b;
L6a1777:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6952823u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1781;
L6a177d:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a178b;
L6a1781:steps+=5;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6952834u)))<<0)&255u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),6952837u);
ST(u32,4,(4294967288u+r5),r7,6952840u);
L6a178b:steps+=9;
r0=LD(u32,4,(20u+r5),6952843u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6952847u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6952850u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6952851u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6952853u);r4=p;}
ST(u32,4,(4294967260u+r5),r2,6952855u);
{u32 t=7007072u,p=r4-4;ST(u32,4,p,6952863u,6952858u);r4=p;pc=t;goto out;}
L6a179f:steps+=5;
ST(u32,4,(4294967268u+r5),r3,6952863u);
r3=LD(u32,4,(200u+r6),6952866u);
ST(u32,4,(4294967264u+r5),r1,6952872u);
ST(u32,4,(4294967272u+r5),r0,6952875u);
ST(u32,4,(4294967276u+r5),r2,6952878u);
L6a17b1:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),6952881u)))<<0)&255u);
r0=((r1>>0)&255u);
r0=LD(u16,2,(0u+r3+(r0<<1)),6952887u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a17c7;
L6a17bf:steps+=3;
r6=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r6,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a17de;
L6a17c7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(259u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a181e;
L6a17cd:steps+=5;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(25u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i8)(((r1>>0)&255u));
if(!(cf|zf))goto L6a17db;
L6a17d8:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a17db:steps+=1;
r6=(4294967241u+r0);
L6a17de:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),6952926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a181e;
L6a17e3:steps+=4;
r1=LD(u32,4,(4294967284u+r5),6952931u);
{u32 x=LD(u32,4,(24u+r5),6952934u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,6952934u);}
{u32 x=r1,y=(LD(u32,4,(4294967276u+r5),6952938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1840;
L6a17ef:steps+=1;
if(!(cf|zf))goto L6a17f9;
L6a17f1:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6952945u);
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6952948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1840;
L6a17f9:steps+=3;
r0=LD(u32,4,(4294967272u+r5),6952953u);
{u32 x=LD(u32,4,(4294967280u+r5),6952956u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1814;
L6a1801:steps+=2;
{u32 x=r1,y=(LD(u32,4,(4294967276u+r5),6952961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1814;
L6a1806:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967268u+r5),6952968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1840;
L6a180d:steps+=1;
if(!(cf|zf))goto L6a1814;
L6a180f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4294967264u+r5),6952975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a1840;
L6a1814:steps+=3;
{u32 x=LD(u32,4,(24u+r5),6952980u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r5),z,6952980u);}
{u32 x=LD(u32,4,(16u+r5),6952984u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1859;
L6a181e:steps+=4;
r0=LD(u32,4,(24u+r5),6952990u);
{u32 x=LD(u32,4,(4294967288u+r5),6952993u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6952993u);}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1869;
L6a1828:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6953002u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1835;
L6a182f:steps+=2;
r1=LD(u32,4,(12u+r5),6953007u);
ST(u32,4,(4294967288u+r5),r1,6953010u);
L6a1835:steps+=3;
ST(u32,4,(4294967280u+r5),r0,6953013u);
ST(u32,4,(4294967284u+r5),r0,6953016u);
goto L6a18cf;
L6a1840:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953024u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6953025u),p=r4-4;ST(u32,4,p,x,6953025u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),6953028u),p=r4-4;ST(u32,4,p,x,6953028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6953031u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6953037u,6953032u);r4=p;pc=t;goto out;}
L6a184d:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967280u+r5),r0,6953043u);
ST(u32,4,(4294967284u+r5),r2,6953046u);
L6a1859:steps+=5;
r0=LD(u32,4,(4294967288u+r5),6953049u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6953052u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967288u+r5),6953054u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6953054u);}
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),6953057u);
{if(steps>=X->end){pc=6952881u;goto out_flags;}goto L6a17b1;}
L6a1869:steps+=4;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=2147483647u;
r3=2147483648u;
if(!zf)goto L6a189e;
L6a1877:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a18cf;
L6a187b:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a188d;
L6a1880:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6953088u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a189e;
L6a1885:steps+=1;
if(cf)goto L6a188d;
L6a1887:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6953095u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a189e;
L6a188d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a18cf;
L6a1891:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6953105u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a18cf;
L6a1896:steps+=1;
if(!(cf|zf))goto L6a189e;
L6a1898:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6953112u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a18cf;
L6a189e:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6953123u,6953118u);r4=p;pc=t;goto out;}
L6a18a3:steps+=3;
{u32 x=LD(u8,1,(24u+r5),6953123u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),34u,6953127u);
if(zf)goto L6a18b9;
L6a18af:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6953135u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6953135u);}
{u32 x=LD(u32,4,(4294967284u+r5),6953139u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6953139u);}
goto L6a18cf;
L6a18b9:steps+=2;
{u32 x=LD(u8,1,(24u+r5),6953145u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a18c8;
L6a18bf:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6953151u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6953151u);}
ST(u32,4,(4294967284u+r5),r3,6953155u);
goto L6a18cf;
L6a18c8:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6953160u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6953160u);}
ST(u32,4,(4294967284u+r5),r6,6953164u);
L6a18cf:steps+=4;
r0=LD(u32,4,(16u+r5),6953167u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6953172u);r4+=4;r6=x;}
if(zf)goto L6a18dc;
L6a18d7:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6953175u);
ST(u32,4,(0u+r0),r1,6953178u);
L6a18dc:steps+=2;
{u32 x=LD(u8,1,(24u+r5),6953180u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a18f5;
L6a18e2:steps+=7;
r0=LD(u32,4,(4294967280u+r5),6953186u);
r1=LD(u32,4,(4294967284u+r5),6953189u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r0,6953199u);
ST(u32,4,(4294967284u+r5),r1,6953202u);
L6a18f5:steps+=2;
{u32 x=LD(u8,1,(4294967252u+r5),6953205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1902;
L6a18fb:steps+=2;
r0=LD(u32,4,(4294967248u+r5),6953211u);
{u32 x=LD(u32,4,(112u+r0),6953214u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6953214u);}
L6a1902:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6953218u);
r2=LD(u32,4,(4294967284u+r5),6953221u);
L6a1908:steps+=4;
{u32 x=LD(u32,4,r4,6953224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6953225u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6953226u);r4+=4;
{pc=LD(u32,4,r4,6953227u);r4+=4;goto out;}
L6a190c:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6953228u);r4=p;}
r5=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(7782728u),6953233u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6953239u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6953240u),p=r4-4;ST(u32,4,p,x,6953240u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6953243u),p=r4-4;ST(u32,4,p,x,6953243u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6953246u),p=r4-4;ST(u32,4,p,x,6953246u);r4=p;}
if(!zf)goto L6a192a;
L6a1923:steps+=2;
{u32 x=7722928u,p=r4-4;ST(u32,4,p,x,6953251u);r4=p;}
goto L6a192b;
L6a192a:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6953258u);r4=p;}
L6a192b:steps+=1;
{u32 t=6952568u,p=r4-4;ST(u32,4,p,6953264u,6953259u);r4=p;pc=t;goto out;}
L6a1930:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6953267u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6953268u);r4+=4;goto out;}
L6a1935:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6953269u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(7782728u),6953272u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6953279u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6953281u),p=r4-4;ST(u32,4,p,x,6953281u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6953284u),p=r4-4;ST(u32,4,p,x,6953284u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6953287u),p=r4-4;ST(u32,4,p,x,6953287u);r4=p;}
if(!zf)goto L6a1953;
L6a194c:steps+=2;
{u32 x=7722928u,p=r4-4;ST(u32,4,p,x,6953292u);r4=p;}
goto L6a1955;
L6a1953:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6953299u);r4=p;}
L6a1955:steps+=1;
{u32 t=6952568u,p=r4-4;ST(u32,4,p,6953306u,6953301u);r4=p;pc=t;goto out;}
L6a195a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6953309u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6953310u);r4+=4;goto out;}
L6a195f:steps+=1;
{pc=LD(u32,4,r4,6953311u);r4+=4;goto out;}
L6a1960:steps+=12;
r0=7009922u;
ST(u32,4,(7723232u),r0,6953317u);
ST(u32,4,(7723236u),7007614u,6953322u);
ST(u32,4,(7723240u),7007548u,6953332u);
ST(u32,4,(7723244u),7007600u,6953342u);
ST(u32,4,(7723248u),7007462u,6953352u);
ST(u32,4,(7723252u),r0,6953362u);
ST(u32,4,(7723256u),7009788u,6953367u);
ST(u32,4,(7723260u),7007484u,6953377u);
ST(u32,4,(7723264u),7007334u,6953387u);
ST(u32,4,(7723268u),7007221u,6953397u);
{pc=LD(u32,4,r4,6953407u);r4+=4;goto out;}
L6a19c0:steps+=1;
{u32 t=6953312u,p=r4-4;ST(u32,4,p,6953413u,6953408u);r4=p;pc=t;goto out;}
L6a19c5:steps+=1;
{u32 t=7010056u,p=r4-4;ST(u32,4,p,6953418u,6953413u);r4=p;pc=t;goto out;}
L6a19ca:steps+=3;
{u32 x=LD(u32,4,(4u+r4),6953418u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7782800u),r0,6953423u);
if(zf)goto L6a19db;
L6a19d6:steps+=1;
{u32 t=7009955u,p=r4-4;ST(u32,4,p,6953435u,6953430u);r4=p;pc=t;goto out;}
L6a19db:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6953435u;if(X->exec(X->cpu,102,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6953435u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6953437u);r4+=4;goto out;}
L6a19de:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6953438u);r4=p;}
r5=(4294966616u+r4);
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6953452u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(676u+r5),r0,6953459u);
{u32 x=LD(u8,1,(7721168u),6953465u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953472u);r4=p;}
if(zf)goto L6a1a0b;
L6a1a03:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6953475u);r4=p;}
{u32 t=6957881u,p=r4-4;ST(u32,4,p,6953482u,6953477u);r4=p;pc=t;goto out;}
L6a1a0a:steps+=1;
{u32 x=LD(u32,4,r4,6953482u);r4+=4;r1=x;}
L6a1a0b:steps+=1;
{u32 t=6967382u,p=r4-4;ST(u32,4,p,6953488u,6953483u);r4=p;pc=t;goto out;}
L6a1a10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1a1c;
L6a1a14:steps+=2;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6953492u);r4=p;}
{u32 t=6967395u,p=r4-4;ST(u32,4,p,6953499u,6953494u);r4=p;pc=t;goto out;}
L6a1a1b:steps+=1;
{u32 x=LD(u32,4,r4,6953499u);r4+=4;r1=x;}
L6a1a1c:steps+=2;
{u32 x=LD(u8,1,(7721168u),6953500u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ac9;
L6a1a29:steps+=26;
ST(u32,4,(136u+r5),r0,6953513u);
ST(u32,4,(132u+r5),r1,6953519u);
ST(u32,4,(128u+r5),r2,6953525u);
ST(u32,4,(124u+r5),r3,6953531u);
ST(u32,4,(120u+r5),r6,6953534u);
ST(u32,4,(116u+r5),r7,6953537u);
ST(u16,2,(160u+r5),43u,6953540u);
ST(u16,2,(148u+r5),35u,6953547u);
ST(u16,2,(112u+r5),43u,6953554u);
ST(u16,2,(108u+r5),43u,6953558u);
ST(u16,2,(104u+r5),83u,6953562u);
ST(u16,2,(100u+r5),0u,6953566u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6953570u;if(X->exec(X->cpu,88,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6953570u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6953571u);r4+=4;ST(u32,4,(152u+r5),x,6953571u);}
r6=LD(u32,4,(684u+r5),6953577u);
r0=(684u+r5);
ST(u32,4,(156u+r5),r0,6953589u);
ST(u32,4,(4294967256u+r5),65537u,6953595u);
ST(u32,4,(144u+r5),r6,6953602u);
r0=LD(u32,4,(4294967292u+r0),6953608u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6953611u);r4=p;}
ST(u32,4,(140u+r5),r0,6953613u);
r0=(4294967168u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6953622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6953624u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6953630u,6953625u);r4=p;pc=t;goto out;}
L6a1a9e:steps+=9;
r0=(4294967168u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967248u+r5),r0,6953636u);
r0=(4294967256u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6953642u);r4=p;}
ST(u32,4,(4294967168u+r5),1073741845u,6953644u);
ST(u32,4,(4294967180u+r5),r6,6953651u);
ST(u32,4,(4294967252u+r5),r0,6953654u);
{u32 t=LD(u32,4,(7229836u),6953657u),p=r4-4;ST(u32,4,p,6953663u,6953657u);r4=p;pc=t;goto out;}
L6a1abf:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6953666u);r4=p;}
{u32 t=LD(u32,4,(7229996u),6953667u),p=r4-4;ST(u32,4,p,6953673u,6953667u);r4=p;pc=t;goto out;}
L6a1ac9:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6953673u);r4=p;}
{u32 t=6900838u,p=r4-4;ST(u32,4,p,6953680u,6953675u);r4=p;pc=t;goto out;}
L6a1ad0:steps+=1;
X->fpc=6953680u;X->fault=2;goto fault;
L6a1ad1:steps+=9;
r1=LD(u32,4,(8u+r4),6953681u);
r0=LD(u32,4,(7721168u),6953685u);
r2=LD(u32,4,(4u+r4),6953690u);
{u32 x=r2,y=(LD(u32,4,(8u+r4),6953694u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=~(r1);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(7721168u),r1,6953704u);
{pc=LD(u32,4,r4,6953710u);r4+=4;goto out;}
L6a1aef:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6953711u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6953714u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6953716u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1b1b;
L6a1afd:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6953730u,6953725u);r4=p;pc=t;goto out;}
L6a1b02:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6953730u);r4=p;}
{u32 x=LD(u32,4,r4,6953732u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953733u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953735u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953737u);r4=p;}
ST(u32,4,(0u+r0),r6,6953738u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6953745u,6953740u);r4=p;pc=t;goto out;}
L6a1b11:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6a1bc4;
L6a1b1b:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6953755u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6953758u);r4=p;}
if(!(cf|zf))goto L6a1b3f;
L6a1b21:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6953766u,6953761u);r4=p;pc=t;goto out;}
L6a1b26:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6953766u);r4=p;}
L6a1b28:steps+=8;
{u32 x=LD(u32,4,r4,6953768u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6953773u);r4=p;}
ST(u32,4,(0u+r0),r6,6953774u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6953781u,6953776u);r4=p;pc=t;goto out;}
L6a1b35:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6a1bc3;
L6a1b3f:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r5),6953793u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6953796u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r5),6953802u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a1b58;
L6a1b4f:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6953812u,6953807u);r4=p;pc=t;goto out;}
L6a1b54:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6953812u);r4=p;}
{if(steps>=X->end){pc=6953768u;goto out_flags;}goto L6a1b28;}
L6a1b58:steps+=4;
r1=LD(u32,4,(12u+r5),6953816u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6953761u;goto out_flags;}goto L6a1b21;}
L6a1b63:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6953827u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6953830u);
r1=r6;
if(zf)goto L6a1b7c;
L6a1b6d:steps+=4;
ST(u8,1,(0u+r6),45u,6953837u);
r1=(1u+r6);
ST(u32,4,(4294967292u+r5),1u,6953843u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a1b7c:steps+=1;
r7=r1;
L6a1b7e:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6953856u;if(X->exec(X->cpu,1,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6953856u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a1b8d;
L6a1b88:steps+=2;
{u32 x=((r2>>0)&255u),y=(87u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6a1b90;
L6a1b8d:steps+=1;
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L6a1b90:steps+=6;
ST(u8,1,(0u+r1),((r2>>0)&255u),6953872u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6953875u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6953875u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a1ba4;
L6a1b9c:steps+=3;
r2=LD(u32,4,(8u+r5),6953884u);
{u32 x=LD(u32,4,(4294967292u+r5),6953887u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6953854u;goto out_flags;}goto L6a1b7e;}
L6a1ba4:steps+=3;
r0=LD(u32,4,(4294967292u+r5),6953892u);
{u32 x=r0,y=(LD(u32,4,(8u+r5),6953895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1bb0;
L6a1bac:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),6953900u);
{if(steps>=X->end){pc=6953807u;goto out_flags;}goto L6a1b4f;}
L6a1bb0:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),6953904u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a1bb3:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6953907u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6953909u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6953911u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),6953914u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6953907u;goto out_flags;}goto L6a1bb3;}
L6a1bc1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a1bc3:steps+=1;
{u32 x=LD(u32,4,r4,6953923u);r4+=4;r7=x;}
L6a1bc4:steps+=4;
{u32 x=LD(u32,4,r4,6953924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6953925u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6953926u);r4+=4;
{pc=LD(u32,4,r4,6953927u);r4+=16;goto out;}
L6a1bca:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6953930u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(20u+r5),6953933u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),6953937u);
if(!zf)goto L6a1be0;
L6a1bd6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a1be0;
L6a1bda:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6953946u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6953948u);r4=p;}
goto L6a1be5;
L6a1be0:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6953952u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6953954u),p=r4-4;ST(u32,4,p,x,6953954u);r4=p;}
L6a1be5:steps+=3;
{u32 x=LD(u32,4,(16u+r5),6953957u),p=r4-4;ST(u32,4,p,x,6953957u);r4=p;}
r1=LD(u32,4,(12u+r5),6953960u);
{u32 t=6953711u,p=r4-4;ST(u32,4,p,6953968u,6953963u);r4=p;pc=t;goto out;}
L6a1bf0:steps+=2;
{u32 x=LD(u32,4,r4,6953968u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6953969u);r4+=4;goto out;}
L6a1bf2:steps+=6;
r1=LD(u32,4,(8u+r4),6953970u);
r0=LD(u32,4,(4u+r4),6953974u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6953978u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6953980u),p=r4-4;ST(u32,4,p,x,6953980u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6953984u),p=r4-4;ST(u32,4,p,x,6953984u);r4=p;}
{u32 t=6953711u,p=r4-4;ST(u32,4,p,6953993u,6953988u);r4=p;pc=t;goto out;}
L6a1c09:steps+=1;
{pc=LD(u32,4,r4,6953993u);r4+=4;goto out;}
L6a1c0a:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6953994u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954000u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954005u);r4=p;}
if(!zf)goto L6a1c36;
L6a1c18:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6954013u,6954008u);r4=p;pc=t;goto out;}
L6a1c1d:steps+=1;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6954013u);r4=p;}
L6a1c1f:steps+=2;
{u32 x=LD(u32,4,r4,6954015u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6954016u);
L6a1c22:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954018u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954019u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954020u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954021u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954022u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6954028u,6954023u);r4=p;pc=t;goto out;}
L6a1c2c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6a1cfa;
L6a1c36:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6954038u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6954008u;goto out_flags;}goto L6a1c18;}
L6a1c3b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r5),6954045u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6954048u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6954054u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a1c54;
L6a1c4b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6954064u,6954059u);r4=p;pc=t;goto out;}
L6a1c50:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6954064u);r4=p;}
{if(steps>=X->end){pc=6954015u;goto out_flags;}goto L6a1c1f;}
L6a1c54:steps+=4;
r0=LD(u32,4,(20u+r5),6954068u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6954008u;goto out_flags;}goto L6a1c18;}
L6a1c5f:steps+=6;
{u32 x=LD(u32,4,(24u+r5),6954079u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r5),6954082u);
r0=LD(u32,4,(12u+r5),6954085u);
ST(u32,4,(4294967292u+r5),r3,6954088u);
r6=r7;
if(zf)goto L6a1c82;
L6a1c6f:steps+=6;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r7),45u,6954099u);
r6=(1u+r7);
ST(u32,4,(4294967292u+r5),1u,6954105u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a1c82:steps+=2;
ST(u32,4,(24u+r5),r6,6954114u);
ST(u32,4,(12u+r5),r3,6954117u);
L6a1c88:steps+=5;
{u32 x=LD(u32,4,(12u+r5),6954120u),p=r4-4;ST(u32,4,p,x,6954120u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6954123u),p=r4-4;ST(u32,4,p,x,6954123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954126u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6954127u);r4=p;}
{u32 t=7007072u,p=r4-4;ST(u32,4,p,6954133u,6954128u);r4=p;pc=t;goto out;}
L6a1c95:steps+=6;
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,6954136u);
r3=r2;
r2=r0;
r0=r3;
if((cf|zf))goto L6a1ca8;
L6a1ca3:steps+=2;
{u32 x=((r1>>0)&255u),y=(87u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6a1cab;
L6a1ca8:steps+=1;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
L6a1cab:steps+=7;
ST(u8,1,(0u+r6),((r1>>0)&255u),6954155u);
r1=LD(u32,4,(4294967292u+r5),6954157u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,6954164u);
if(!(cf|zf))goto L6a1cbd;
L6a1cb9:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a1cc5;
L6a1cbd:steps+=2;
{u32 x=r1,y=(LD(u32,4,(16u+r5),6954173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6954120u;goto out_flags;}goto L6a1c88;}
L6a1cc2:steps+=1;
r1=LD(u32,4,(4294967292u+r5),6954178u);
L6a1cc5:steps+=2;
{u32 x=r1,y=(LD(u32,4,(16u+r5),6954181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1ce0;
L6a1cca:steps+=2;
ST(u8,1,(0u+r7),0u,6954186u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6954194u,6954189u);r4=p;pc=t;goto out;}
L6a1cd2:steps+=6;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6954194u);r4=p;}
{u32 x=LD(u32,4,r4,6954196u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,6954197u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6954018u;goto out_flags;}goto L6a1c22;}
L6a1ce0:steps+=2;
ST(u8,1,(0u+r6),0u,6954208u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a1ce4:steps+=10;
r0=LD(u32,4,(24u+r5),6954212u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6954215u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6954217u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6954219u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6954222u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r5),r0,6954227u);
if(cf){if(steps>=X->end){pc=6954212u;goto out_flags;}goto L6a1ce4;}
L6a1cf8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a1cfa:steps+=4;
{u32 x=LD(u32,4,r4,6954234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6954235u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6954236u);r4+=4;
{pc=LD(u32,4,r4,6954237u);r4+=24;goto out;}
L6a1d00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6954240u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954243u);r4=p;}
r7=LD(u32,4,(16u+r5),6954244u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6954247u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6954249u),p=r4-4;ST(u32,4,p,x,6954249u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6954252u),p=r4-4;ST(u32,4,p,x,6954252u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6954255u),p=r4-4;ST(u32,4,p,x,6954255u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6954258u),p=r4-4;ST(u32,4,p,x,6954258u);r4=p;}
{u32 t=6953994u,p=r4-4;ST(u32,4,p,6954266u,6954261u);r4=p;pc=t;goto out;}
L6a1d1a:steps+=3;
{u32 x=LD(u32,4,r4,6954266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6954267u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6954268u);r4+=4;goto out;}
L6a1d1d:steps+=1;
r0=LD(u32,4,(4u+r4),6954269u);
L6a1d21:steps+=5;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6954273u)))<<0)&65535u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6954273u;goto out_flags;}goto L6a1d21;}
L6a1d2b:steps+=4;
{u32 x=r0,y=(LD(u32,4,(4u+r4),6954283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6954290u);r4+=4;goto out;}
L6a1d33:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6954291u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6954297u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6954304u);
r0=LD(u32,4,(20u+r5),6954307u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6954311u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954312u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(7782804u),6954315u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
r6=r1;
ST(u32,4,(4294967260u+r5),r3,6954325u);
ST(u32,4,(4294967268u+r5),r0,6954328u);
if(!zf)goto L6a1d95;
L6a1d5d:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6954333u);r4=p;}
r0=7234644u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954340u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6954341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954343u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954345u);r4=p;}
{u32 t=LD(u32,4,(7230116u),6954346u),p=r4-4;ST(u32,4,p,6954352u,6954346u);r4=p;pc=t;goto out;}
L6a1d70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1d80;
L6a1d74:steps+=2;
ST(u32,4,(7782804u),1u,6954356u);
goto L6a1d95;
L6a1d80:steps+=1;
{u32 t=LD(u32,4,(7229648u),6954368u),p=r4-4;ST(u32,4,p,6954374u,6954368u);r4=p;pc=t;goto out;}
L6a1d86:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1d95;
L6a1d8b:steps+=1;
ST(u32,4,(7782804u),2u,6954379u);
L6a1d95:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6954389u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a1ddb;
L6a1d9a:steps+=2;
r1=LD(u32,4,(16u+r5),6954394u);
r0=r3;
L6a1d9f:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),6954400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1dad;
L6a1da5:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6954399u;goto out_flags;}goto L6a1d9f;}
L6a1daa:steps+=1;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a1dad:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6954418u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6954418u);}
L6a1db5:steps+=3;
r2=LD(u32,4,(24u+r5),6954421u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a1de8;
L6a1dbc:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6954428u);
r1=r2;
L6a1dc1:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),6954434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1dcf;
L6a1dc7:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6954433u;goto out_flags;}goto L6a1dc1;}
L6a1dcc:steps+=1;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a1dcf:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r5),r2,6954454u);
goto L6a1ded;
L6a1ddb:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6954459u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6954421u;goto out_flags;}goto L6a1db5;}
L6a1de1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a20aa;
L6a1de8:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6954465u;goto out_flags;}goto L6a1de1;}
L6a1ded:steps+=3;
r1=LD(u32,4,(7782804u),6954477u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ff5;
L6a1dfc:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1ff5;
L6a1e04:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6954465u;goto out_flags;}goto L6a1de1;}
L6a1e0b:steps+=3;
{u32 x=LD(u32,4,(28u+r5),6954507u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r7,6954510u);
if(!zf)goto L6a1e1b;
L6a1e13:steps+=3;
r1=LD(u32,4,(0u+r6),6954515u);
r1=LD(u32,4,(4u+r1),6954517u);
ST(u32,4,(28u+r5),r1,6954520u);
L6a1e1b:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6954523u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1e28;
L6a1e20:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1ec2;
L6a1e28:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6954536u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a1e35;
L6a1e2d:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6954541u);r4=p;}
L6a1e2f:steps+=2;
{u32 x=LD(u32,4,r4,6954543u);r4+=4;r0=x;}
goto L6a20aa;
L6a1e35:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a20aa;
L6a1e3d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6954557u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a1e46;
L6a1e42:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6954562u);r4=p;}
{if(steps>=X->end){pc=6954543u;goto out_flags;}goto L6a1e2f;}
L6a1e46:steps+=4;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954569u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6954570u),p=r4-4;ST(u32,4,p,x,6954570u);r4=p;}
{u32 t=LD(u32,4,(7230108u),6954573u),p=r4-4;ST(u32,4,p,6954579u,6954573u);r4=p;pc=t;goto out;}
L6a1e53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6954465u;goto out_flags;}goto L6a1de1;}
L6a1e57:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6954583u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a1e85;
L6a1e5c:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6954588u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6954562u;goto out_flags;}goto L6a1e42;}
L6a1e62:steps+=3;
{u32 x=LD(u8,1,(4294967278u+r5),6954594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967278u+r5);
if(zf){if(steps>=X->end){pc=6954562u;goto out_flags;}goto L6a1e42;}
L6a1e6b:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6954603u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6954562u;goto out_flags;}goto L6a1e42;}
L6a1e72:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6954610u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6954612u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1e7c;
L6a1e78:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6954541u;goto out_flags;}goto L6a1e2d;}
L6a1e7c:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6954622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6954603u;goto out_flags;}goto L6a1e6b;}
L6a1e83:steps+=1;
{if(steps>=X->end){pc=6954562u;goto out_flags;}goto L6a1e42;}
L6a1e85:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6954629u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a1ec2;
L6a1e8a:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6954634u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a1e98;
L6a1e90:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a20aa;
L6a1e98:steps+=3;
{u32 x=LD(u8,1,(4294967278u+r5),6954648u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4294967278u+r5);
if(zf){if(steps>=X->end){pc=6954640u;goto out_flags;}goto L6a1e90;}
L6a1ea1:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6954657u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6954640u;goto out_flags;}goto L6a1e90;}
L6a1ea8:steps+=4;
r1=LD(u32,4,(4294967268u+r5),6954664u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6954667u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),6954669u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1eb9;
L6a1eb1:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6954541u;goto out_flags;}goto L6a1e2d;}
L6a1eb9:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6954683u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6954657u;goto out_flags;}goto L6a1ea1;}
L6a1ec0:steps+=1;
{if(steps>=X->end){pc=6954640u;goto out_flags;}goto L6a1e90;}
L6a1ec2:steps+=8;
r6=LD(u32,4,(7229884u),6954690u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954697u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6954698u),p=r4-4;ST(u32,4,p,x,6954698u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954701u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6954702u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6954704u),p=r4-4;ST(u32,4,p,x,6954704u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6954709u,6954707u);r4=p;pc=t;goto out;}
L6a1ed5:steps+=4;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r3,6954713u);
if(zf){if(steps>=X->end){pc=6954465u;goto out_flags;}goto L6a1de1;}
L6a1ee2:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=1024u;
if(((sf^of)|zf))goto L6a1f2b;
L6a1eeb:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6954731u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6954735u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6954736u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6954736u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1f2b;
L6a1ef7:steps+=3;
r0=(8u+r3+(r3<<0));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a1f12;
L6a1eff:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6954756u,6954751u);r4=p;pc=t;goto out;}
L6a1f04:steps+=3;
r0=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1f26;
L6a1f0a:steps+=2;
ST(u32,4,(0u+r0),52428u,6954762u);
goto L6a1f23;
L6a1f12:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954770u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6954776u,6954771u);r4=p;pc=t;goto out;}
L6a1f18:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6954778u);r4+=4;r1=x;}
if(zf)goto L6a1f26;
L6a1f1d:steps+=1;
ST(u32,4,(0u+r0),56797u,6954781u);
L6a1f23:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a1f26:steps+=2;
ST(u32,4,(4294967264u+r5),r0,6954790u);
goto L6a1f2f;
L6a1f2b:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),6954795u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6954795u);}
L6a1f2f:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6954799u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6954465u;goto out_flags;}goto L6a1de1;}
L6a1f39:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954809u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),6954810u),p=r4-4;ST(u32,4,p,x,6954810u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6954813u),p=r4-4;ST(u32,4,p,x,6954813u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),6954816u),p=r4-4;ST(u32,4,p,x,6954816u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6954819u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6954821u),p=r4-4;ST(u32,4,p,x,6954821u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6954826u,6954824u);r4=p;pc=t;goto out;}
L6a1f4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1fe4;
L6a1f52:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6954834u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6954836u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6954838u),p=r4-4;ST(u32,4,p,x,6954838u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6954841u),p=r4-4;ST(u32,4,p,x,6954841u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6954844u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6954846u),p=r4-4;ST(u32,4,p,x,6954846u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6954851u,6954849u);r4=p;pc=t;goto out;}
L6a1f63:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1fe4;
L6a1f69:steps+=1;
if(((sf^of)|zf))goto L6a1fad;
L6a1f6b:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6954859u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6954863u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6954864u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6954864u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a1fad;
L6a1f77:steps+=3;
r0=(8u+r3+(r3<<0));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a1f95;
L6a1f7f:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6954884u,6954879u);r4=p;pc=t;goto out;}
L6a1f84:steps+=3;
r7=r4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1fe4;
L6a1f8a:steps+=3;
ST(u32,4,(0u+r7),52428u,6954890u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6a1faf;
L6a1f95:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6954901u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6954907u,6954902u);r4=p;pc=t;goto out;}
L6a1f9b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6954909u);r4+=4;r1=x;}
if(zf)goto L6a1fa9;
L6a1fa0:steps+=2;
ST(u32,4,(0u+r0),56797u,6954912u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a1fa9:steps+=2;
r7=r0;
goto L6a1faf;
L6a1fad:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a1faf:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1fe4;
L6a1fb3:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954932u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6954933u),p=r4-4;ST(u32,4,p,x,6954933u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6954936u),p=r4-4;ST(u32,4,p,x,6954936u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6954939u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6954941u),p=r4-4;ST(u32,4,p,x,6954941u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6954946u,6954944u);r4=p;pc=t;goto out;}
L6a1fc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a1fdd;
L6a1fc6:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6954950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954951u);r4=p;}
{u32 x=LD(u32,4,(4294967252u+r5),6954952u),p=r4-4;ST(u32,4,p,x,6954952u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),6954955u),p=r4-4;ST(u32,4,p,x,6954955u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6954958u),p=r4-4;ST(u32,4,p,x,6954958u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6954961u),p=r4-4;ST(u32,4,p,x,6954961u);r4=p;}
{u32 t=LD(u32,4,(7230116u),6954964u),p=r4-4;ST(u32,4,p,6954970u,6954964u);r4=p;pc=t;goto out;}
L6a1fda:steps+=1;
ST(u32,4,(4294967256u+r5),r0,6954970u);
L6a1fdd:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6954973u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6954979u,6954974u);r4=p;pc=t;goto out;}
L6a1fe3:steps+=1;
{u32 x=LD(u32,4,r4,6954979u);r4+=4;r1=x;}
L6a1fe4:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6954980u),p=r4-4;ST(u32,4,p,x,6954980u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6954988u,6954983u);r4=p;pc=t;goto out;}
L6a1fec:steps+=3;
r0=LD(u32,4,(4294967256u+r5),6954988u);
{u32 x=LD(u32,4,r4,6954991u);r4+=4;r1=x;}
goto L6a20aa;
L6a1ff5:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),6955001u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2006;
L6a1ffe:steps+=3;
r0=LD(u32,4,(0u+r6),6955006u);
r0=LD(u32,4,(20u+r0),6955008u);
ST(u32,4,(8u+r5),r0,6955011u);
L6a2006:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6955014u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2013;
L6a200b:steps+=3;
r0=LD(u32,4,(0u+r6),6955019u);
r0=LD(u32,4,(4u+r0),6955021u);
ST(u32,4,(28u+r5),r0,6955024u);
L6a2013:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6955027u),p=r4-4;ST(u32,4,p,x,6955027u);r4=p;}
{u32 t=7006559u,p=r4-4;ST(u32,4,p,6955035u,6955030u);r4=p;pc=t;goto out;}
L6a201b:steps+=4;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6955040u);r4+=4;r1=x;}
if(zf){if(steps>=X->end){pc=6954465u;goto out_flags;}goto L6a1de1;}
L6a2027:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r5),6955047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a207c;
L6a202c:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6955052u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6955054u);r4=p;}
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955059u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),6955060u),p=r4-4;ST(u32,4,p,x,6955060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955063u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6955064u),p=r4-4;ST(u32,4,p,x,6955064u);r4=p;}
{u32 t=7006630u,p=r4-4;ST(u32,4,p,6955072u,6955067u);r4=p;pc=t;goto out;}
L6a2040:steps+=4;
r3=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6954465u;goto out_flags;}goto L6a1de1;}
L6a204d:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6955085u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6955087u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955092u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6955093u),p=r4-4;ST(u32,4,p,x,6955093u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955096u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6955097u),p=r4-4;ST(u32,4,p,x,6955097u);r4=p;}
{u32 t=7006630u,p=r4-4;ST(u32,4,p,6955105u,6955100u);r4=p;pc=t;goto out;}
L6a2061:steps+=4;
r7=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2076;
L6a206a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955114u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6955120u,6955115u);r4=p;pc=t;goto out;}
L6a2070:steps+=2;
{u32 x=LD(u32,4,r4,6955120u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6954465u;goto out_flags;}goto L6a1de1;}
L6a2076:steps+=2;
ST(u32,4,(4294967260u+r5),r3,6955126u);
ST(u32,4,(4294967268u+r5),r7,6955129u);
L6a207c:steps+=7;
{u32 x=LD(u32,4,(24u+r5),6955132u),p=r4-4;ST(u32,4,p,x,6955132u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6955135u),p=r4-4;ST(u32,4,p,x,6955135u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6955138u),p=r4-4;ST(u32,4,p,x,6955138u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),6955141u),p=r4-4;ST(u32,4,p,x,6955141u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6955144u),p=r4-4;ST(u32,4,p,x,6955144u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6955147u),p=r4-4;ST(u32,4,p,x,6955147u);r4=p;}
{u32 t=LD(u32,4,(7230112u),6955150u),p=r4-4;ST(u32,4,p,6955156u,6955150u);r4=p;pc=t;goto out;}
L6a2094:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6a20a8;
L6a209a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955162u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6955168u,6955163u);r4=p;pc=t;goto out;}
L6a20a0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955168u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6955174u,6955169u);r4=p;pc=t;goto out;}
L6a20a6:steps+=2;
{u32 x=LD(u32,4,r4,6955174u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6955175u);r4+=4;r1=x;}
L6a20a8:steps+=1;
r0=r6;
L6a20aa:steps+=7;
r4=(4294967240u+r5);
{u32 x=LD(u32,4,r4,6955181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6955182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6955183u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6955184u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6955194u,6955189u);r4=p;pc=t;goto out;}
L6a20ba:steps+=2;
r4=r5;r5=LD(u32,4,r4,6955194u);r4+=4;
{pc=LD(u32,4,r4,6955195u);r4+=4;goto out;}
L6a20bc:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6955196u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),6955202u),p=r4-4;ST(u32,4,p,x,6955202u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6955213u,6955208u);r4=p;pc=t;goto out;}
L6a20cd:steps+=9;
{u32 x=LD(u32,4,(36u+r5),6955213u),p=r4-4;ST(u32,4,p,x,6955213u);r4=p;}
r2=LD(u32,4,(20u+r5),6955216u);
{u32 x=LD(u32,4,(32u+r5),6955219u),p=r4-4;ST(u32,4,p,x,6955219u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(28u+r5),6955225u),p=r4-4;ST(u32,4,p,x,6955225u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6955228u),p=r4-4;ST(u32,4,p,x,6955228u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6955231u),p=r4-4;ST(u32,4,p,x,6955231u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6955234u),p=r4-4;ST(u32,4,p,x,6955234u);r4=p;}
{u32 t=6954291u,p=r4-4;ST(u32,4,p,6955242u,6955237u);r4=p;pc=t;goto out;}
L6a20ea:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6955245u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a20fa;
L6a20f3:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6955251u);
{u32 x=LD(u32,4,(112u+r1),6955254u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6955254u);}
L6a20fa:steps+=2;
r4=r5;r5=LD(u32,4,r4,6955258u);r4+=4;
{pc=LD(u32,4,r4,6955259u);r4+=4;goto out;}
L6a20fc:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6955260u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6955266u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6955273u);
{u32 x=LD(u32,4,(20u+r5),6955276u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955282u);r4=p;}
if(!(sf^of))goto L6a211c;
L6a2115:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a230e;
L6a211c:steps+=7;
r0=LD(u32,4,(7782808u),6955292u);
r6=LD(u32,4,(7230124u),6955297u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2163;
L6a2130:steps+=6;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955316u);r4=p;}
{u32 x=7234644u,p=r4-4;ST(u32,4,p,x,6955317u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955322u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6955325u,6955323u);r4=p;pc=t;goto out;}
L6a213d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2149;
L6a2141:steps+=2;
ST(u32,4,(7782808u),r3,6955329u);
goto L6a2167;
L6a2149:steps+=1;
{u32 t=LD(u32,4,(7229648u),6955337u),p=r4-4;ST(u32,4,p,6955343u,6955337u);r4=p;pc=t;goto out;}
L6a214f:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a215e;
L6a2154:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6955348u);r4=p;}
{u32 x=LD(u32,4,r4,6955350u);r4+=4;r0=x;}
ST(u32,4,(7782808u),r0,6955351u);
goto L6a2163;
L6a215e:steps+=1;
r0=LD(u32,4,(7782808u),6955358u);
L6a2163:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a217a;
L6a2167:steps+=5;
{u32 x=LD(u32,4,(24u+r5),6955367u),p=r4-4;ST(u32,4,p,x,6955367u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6955370u),p=r4-4;ST(u32,4,p,x,6955370u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6955373u),p=r4-4;ST(u32,4,p,x,6955373u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6955376u),p=r4-4;ST(u32,4,p,x,6955376u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6955381u,6955379u);r4=p;pc=t;goto out;}
L6a2175:steps+=1;
goto L6a230e;
L6a217a:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2183;
L6a217f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6955285u;goto out_flags;}goto L6a2115;}
L6a2183:steps+=3;
{u32 x=LD(u32,4,(32u+r5),6955395u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,6955398u);
if(!zf)goto L6a2196;
L6a218b:steps+=4;
r0=LD(u32,4,(8u+r5),6955403u);
r0=LD(u32,4,(0u+r0),6955406u);
r0=LD(u32,4,(20u+r0),6955408u);
ST(u32,4,(32u+r5),r0,6955411u);
L6a2196:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6955414u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a21a6;
L6a219b:steps+=4;
r0=LD(u32,4,(8u+r5),6955419u);
r0=LD(u32,4,(0u+r0),6955422u);
r0=LD(u32,4,(4u+r0),6955424u);
ST(u32,4,(28u+r5),r0,6955427u);
L6a21a6:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6955430u),p=r4-4;ST(u32,4,p,x,6955430u);r4=p;}
{u32 t=7006559u,p=r4-4;ST(u32,4,p,6955438u,6955433u);r4=p;pc=t;goto out;}
L6a21ae:steps+=3;
{u32 x=LD(u32,4,(28u+r5),6955438u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6955441u);r4+=4;r1=x;}
if(zf)goto L6a21bc;
L6a21b4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a21bc;
L6a21b9:steps+=1;
ST(u32,4,(28u+r5),r0,6955449u);
L6a21bc:steps+=10;
r3=LD(u32,4,(7229764u),6955452u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955461u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6955462u),p=r4-4;ST(u32,4,p,x,6955462u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6955465u),p=r4-4;ST(u32,4,p,x,6955465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955468u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6955469u),p=r4-4;ST(u32,4,p,x,6955469u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6955474u,6955472u);r4=p;pc=t;goto out;}
L6a21d2:steps+=4;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r6,6955478u);
if(zf){if(steps>=X->end){pc=6955285u;goto out_flags;}goto L6a2115;}
L6a21df:steps+=1;
if(((sf^of)|zf))goto L6a221c;
L6a21e1:steps+=2;
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a221c;
L6a21e6:steps+=3;
r0=(8u+r6);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a2203;
L6a21f0:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6955509u,6955504u);r4=p;pc=t;goto out;}
L6a21f5:steps+=3;
r0=r4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2217;
L6a21fb:steps+=2;
ST(u32,4,(0u+r0),52428u,6955515u);
goto L6a2214;
L6a2203:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955523u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6955529u,6955524u);r4=p;pc=t;goto out;}
L6a2209:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6955531u);r4+=4;r1=x;}
if(zf)goto L6a2217;
L6a220e:steps+=1;
ST(u32,4,(0u+r0),56797u,6955534u);
L6a2214:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a2217:steps+=2;
ST(u32,4,(4294967288u+r5),r0,6955543u);
goto L6a221f;
L6a221c:steps+=1;
ST(u32,4,(4294967288u+r5),r7,6955548u);
L6a221f:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6955551u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6955285u;goto out_flags;}goto L6a2115;}
L6a2228:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955561u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6955562u),p=r4-4;ST(u32,4,p,x,6955562u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6955570u,6955565u);r4=p;pc=t;goto out;}
L6a2232:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955575u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6955576u),p=r4-4;ST(u32,4,p,x,6955576u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6955579u),p=r4-4;ST(u32,4,p,x,6955579u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6955582u),p=r4-4;ST(u32,4,p,x,6955582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955585u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6955586u),p=r4-4;ST(u32,4,p,x,6955586u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6955591u,6955589u);r4=p;pc=t;goto out;}
L6a2247:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2302;
L6a224f:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a229a;
L6a2256:steps+=2;
{u32 x=r0,y=(2147483632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a229a;
L6a225d:steps+=3;
r0=(10u+r6+(r6<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a2282;
L6a2268:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6955629u,6955624u);r4=p;pc=t;goto out;}
L6a226d:steps+=3;
r3=r4;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2302;
L6a2277:steps+=3;
ST(u32,4,(0u+r3),52428u,6955639u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6a229c;
L6a2282:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955650u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6955656u,6955651u);r4=p;pc=t;goto out;}
L6a2288:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6955658u);r4+=4;r1=x;}
if(zf)goto L6a2296;
L6a228d:steps+=2;
ST(u32,4,(0u+r0),56797u,6955661u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a2296:steps+=2;
r3=r0;
goto L6a229c;
L6a229a:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a229c:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2302;
L6a22a0:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6955680u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a22b0;
L6a22a5:steps+=4;
r0=LD(u32,4,(8u+r5),6955685u);
r0=LD(u32,4,(0u+r0),6955688u);
r0=LD(u32,4,(20u+r0),6955690u);
ST(u32,4,(32u+r5),r0,6955693u);
L6a22b0:steps+=11;
r7=LD(u32,4,(20u+r5),6955696u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955699u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6955700u),p=r4-4;ST(u32,4,p,x,6955700u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967288u+r5),6955705u),p=r4-4;ST(u32,4,p,x,6955705u);r4=p;}
r6=(0u+r7+(r3<<0));
{u32 x=LD(u32,4,(12u+r5),6955711u),p=r4-4;ST(u32,4,p,x,6955711u);r4=p;}
{u32 x=LD(u16,2,(0u+r6),6955714u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r6),z,6955714u);}
{u32 x=LD(u32,4,(32u+r5),6955719u),p=r4-4;ST(u32,4,p,x,6955719u);r4=p;}
{u32 x=LD(u16,2,(4294967294u+r6),6955722u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967294u+r6),z,6955722u);}
{u32 t=LD(u32,4,(7230120u),6955728u),p=r4-4;ST(u32,4,p,6955734u,6955728u);r4=p;pc=t;goto out;}
L6a22d6:steps+=3;
{u32 x=LD(u16,2,(4294967294u+r6),6955734u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,6955740u);
if(zf)goto L6a22f7;
L6a22e1:steps+=2;
{u32 x=LD(u16,2,(0u+r6),6955745u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a22f7;
L6a22e8:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955753u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6955754u),p=r4-4;ST(u32,4,p,x,6955754u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,6955762u,6955757u);r4=p;pc=t;goto out;}
L6a22f2:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a22fb;
L6a22f7:steps+=1;
{u32 x=LD(u32,4,(4294967284u+r5),6955767u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6955767u);}
L6a22fb:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955771u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6955777u,6955772u);r4=p;pc=t;goto out;}
L6a2301:steps+=1;
{u32 x=LD(u32,4,r4,6955777u);r4+=4;r1=x;}
L6a2302:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6955778u),p=r4-4;ST(u32,4,p,x,6955778u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6955786u,6955781u);r4=p;pc=t;goto out;}
L6a230a:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6955786u);
{u32 x=LD(u32,4,r4,6955789u);r4+=4;r1=x;}
L6a230e:steps+=7;
r4=(4294967268u+r5);
{u32 x=LD(u32,4,r4,6955793u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6955794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6955795u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6955796u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6955806u,6955801u);r4=p;pc=t;goto out;}
L6a231e:steps+=2;
r4=r5;r5=LD(u32,4,r4,6955806u);r4+=4;
{pc=LD(u32,4,r4,6955807u);r4+=4;goto out;}
L6a2320:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6955808u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),6955814u),p=r4-4;ST(u32,4,p,x,6955814u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6955825u,6955820u);r4=p;pc=t;goto out;}
L6a2331:steps+=9;
{u32 x=LD(u32,4,(32u+r5),6955825u),p=r4-4;ST(u32,4,p,x,6955825u);r4=p;}
r0=(4294967280u+r5);
{u32 x=LD(u32,4,(28u+r5),6955831u),p=r4-4;ST(u32,4,p,x,6955831u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6955834u),p=r4-4;ST(u32,4,p,x,6955834u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6955837u),p=r4-4;ST(u32,4,p,x,6955837u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6955840u),p=r4-4;ST(u32,4,p,x,6955840u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6955843u),p=r4-4;ST(u32,4,p,x,6955843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6955846u);r4=p;}
{u32 t=6955260u,p=r4-4;ST(u32,4,p,6955852u,6955847u);r4=p;pc=t;goto out;}
L6a234c:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6955855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a235c;
L6a2355:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6955861u);
{u32 x=LD(u32,4,(112u+r1),6955864u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6955864u);}
L6a235c:steps+=2;
r4=r5;r5=LD(u32,4,r4,6955868u);r4+=4;
{pc=LD(u32,4,r4,6955869u);r4+=4;goto out;}
L6a235e:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6955870u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6955876u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6955883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6955887u);r4=p;}
r6=LD(u32,4,(7229668u),6955888u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(7782812u),6955896u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6955902u);r4=p;}
r7=r1;
if(!zf)goto L6a23b9;
L6a2383:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955908u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6955909u);r4=p;}
{u32 x=7234644u,p=r4-4;ST(u32,4,p,x,6955911u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6955916u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6955921u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6955924u,6955922u);r4=p;pc=t;goto out;}
L6a2394:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a23a4;
L6a2398:steps+=2;
ST(u32,4,(7782812u),1u,6955928u);
goto L6a23b9;
L6a23a4:steps+=1;
{u32 t=LD(u32,4,(7229648u),6955940u),p=r4-4;ST(u32,4,p,6955946u,6955940u);r4=p;pc=t;goto out;}
L6a23aa:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a23b9;
L6a23af:steps+=1;
ST(u32,4,(7782812u),2u,6955951u);
L6a23b9:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6955961u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a23db;
L6a23be:steps+=2;
r1=LD(u32,4,(20u+r5),6955966u);
r0=LD(u32,4,(16u+r5),6955969u);
L6a23c4:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),6955973u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a23d3;
L6a23ca:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6955972u;goto out_flags;}goto L6a23c4;}
L6a23d0:steps+=1;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a23d3:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r5),6955992u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,6955992u);}
L6a23db:steps+=3;
r0=LD(u32,4,(7782812u),6955995u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a23fe;
L6a23e5:steps+=7;
{u32 x=LD(u32,4,(28u+r5),6956005u),p=r4-4;ST(u32,4,p,x,6956005u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6956008u),p=r4-4;ST(u32,4,p,x,6956008u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6956011u),p=r4-4;ST(u32,4,p,x,6956011u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6956014u),p=r4-4;ST(u32,4,p,x,6956014u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6956017u),p=r4-4;ST(u32,4,p,x,6956017u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6956020u),p=r4-4;ST(u32,4,p,x,6956020u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6956025u,6956023u);r4=p;pc=t;goto out;}
L6a23f9:steps+=1;
goto L6a25ad;
L6a23fe:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2407;
L6a2403:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2459;
L6a2407:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6956039u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r3,6956042u);
if(!zf)goto L6a2417;
L6a240f:steps+=3;
r0=LD(u32,4,(0u+r7),6956047u);
r0=LD(u32,4,(20u+r0),6956049u);
ST(u32,4,(8u+r5),r0,6956052u);
L6a2417:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6956055u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2424;
L6a241c:steps+=3;
r0=LD(u32,4,(0u+r7),6956060u);
r0=LD(u32,4,(4u+r0),6956062u);
ST(u32,4,(32u+r5),r0,6956065u);
L6a2424:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6956068u),p=r4-4;ST(u32,4,p,x,6956068u);r4=p;}
{u32 t=7006559u,p=r4-4;ST(u32,4,p,6956076u,6956071u);r4=p;pc=t;goto out;}
L6a242c:steps+=3;
{u32 x=LD(u32,4,(32u+r5),6956076u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6956079u);r4+=4;r1=x;}
if(zf)goto L6a243a;
L6a2432:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a243a;
L6a2437:steps+=1;
ST(u32,4,(32u+r5),r0,6956087u);
L6a243a:steps+=10;
r6=LD(u32,4,(7229764u),6956090u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956097u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956099u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6956100u),p=r4-4;ST(u32,4,p,x,6956100u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6956103u),p=r4-4;ST(u32,4,p,x,6956103u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956106u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6956107u),p=r4-4;ST(u32,4,p,x,6956107u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6956112u,6956110u);r4=p;pc=t;goto out;}
L6a2450:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r7,6956116u);
if(!zf)goto L6a2460;
L6a2459:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a25ad;
L6a2460:steps+=1;
if(((sf^of)|zf))goto L6a24a4;
L6a2462:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6956130u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6956134u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6956135u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6956135u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a24a4;
L6a246e:steps+=3;
r0=(8u+r7);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a248b;
L6a2478:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6956157u,6956152u);r4=p;pc=t;goto out;}
L6a247d:steps+=3;
r0=r4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a249f;
L6a2483:steps+=2;
ST(u32,4,(0u+r0),52428u,6956163u);
goto L6a249c;
L6a248b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956171u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6956177u,6956172u);r4=p;pc=t;goto out;}
L6a2491:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6956179u);r4+=4;r1=x;}
if(zf)goto L6a249f;
L6a2496:steps+=1;
ST(u32,4,(0u+r0),56797u,6956182u);
L6a249c:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a249f:steps+=2;
ST(u32,4,(4294967288u+r5),r0,6956191u);
goto L6a24a7;
L6a24a4:steps+=1;
ST(u32,4,(4294967288u+r5),r3,6956196u);
L6a24a7:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6956199u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6956121u;goto out_flags;}goto L6a2459;}
L6a24ac:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956206u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6956207u),p=r4-4;ST(u32,4,p,x,6956207u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6956210u),p=r4-4;ST(u32,4,p,x,6956210u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6956213u),p=r4-4;ST(u32,4,p,x,6956213u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956216u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6956217u),p=r4-4;ST(u32,4,p,x,6956217u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6956222u,6956220u);r4=p;pc=t;goto out;}
L6a24be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a25a1;
L6a24c6:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956230u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956232u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6956233u),p=r4-4;ST(u32,4,p,x,6956233u);r4=p;}
r7=LD(u32,4,(7230100u),6956236u);
{u32 x=LD(u32,4,(12u+r5),6956242u),p=r4-4;ST(u32,4,p,x,6956242u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6956245u),p=r4-4;ST(u32,4,p,x,6956245u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6956250u,6956248u);r4=p;pc=t;goto out;}
L6a24da:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a25a1;
L6a24e4:steps+=1;
if(((sf^of)|zf))goto L6a2525;
L6a24e6:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6956262u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6956266u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6956267u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6956267u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2525;
L6a24f2:steps+=3;
r0=(8u+r6);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a250f;
L6a24fc:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6956289u,6956284u);r4=p;pc=t;goto out;}
L6a2501:steps+=3;
r0=r4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2523;
L6a2507:steps+=2;
ST(u32,4,(0u+r0),52428u,6956295u);
goto L6a2520;
L6a250f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956303u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6956309u,6956304u);r4=p;pc=t;goto out;}
L6a2515:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6956311u);r4+=4;r1=x;}
if(zf)goto L6a2523;
L6a251a:steps+=1;
ST(u32,4,(0u+r0),56797u,6956314u);
L6a2520:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a2523:steps+=1;
r3=r0;
L6a2525:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a25a1;
L6a2529:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956329u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956330u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6956331u),p=r4-4;ST(u32,4,p,x,6956331u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6956334u),p=r4-4;ST(u32,4,p,x,6956334u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6956337u),p=r4-4;ST(u32,4,p,x,6956337u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6956340u),p=r4-4;ST(u32,4,p,x,6956340u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6956345u,6956343u);r4=p;pc=t;goto out;}
L6a2539:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a259a;
L6a253d:steps+=2;
{u32 x=LD(u16,2,(12u+r5),6956349u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2579;
L6a2545:steps+=5;
r0=LD(u32,4,(28u+r5),6956357u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,6956364u);
if(zf)goto L6a259a;
L6a2551:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a2558;
L6a2555:steps+=1;
r6=(4294967295u+r0);
L6a2558:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956377u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956378u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6956379u),p=r4-4;ST(u32,4,p,x,6956379u);r4=p;}
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6956387u,6956382u);r4=p;pc=t;goto out;}
L6a2563:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a259a;
L6a256a:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956396u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956398u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6956404u,6956399u);r4=p;pc=t;goto out;}
L6a2574:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a259a;
L6a2579:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r5),6956411u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2584;
L6a2580:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956417u);r4=p;}
goto L6a258a;
L6a2584:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6956420u),p=r4-4;ST(u32,4,p,x,6956420u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6956423u),p=r4-4;ST(u32,4,p,x,6956423u);r4=p;}
L6a258a:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956426u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956427u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6956428u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6956430u),p=r4-4;ST(u32,4,p,x,6956430u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6956433u),p=r4-4;ST(u32,4,p,6956439u,6956433u);r4=p;pc=t;goto out;}
L6a2597:steps+=1;
ST(u32,4,(4294967284u+r5),r0,6956439u);
L6a259a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956442u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6956448u,6956443u);r4=p;pc=t;goto out;}
L6a25a0:steps+=1;
{u32 x=LD(u32,4,r4,6956448u);r4+=4;r1=x;}
L6a25a1:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6956449u),p=r4-4;ST(u32,4,p,x,6956449u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6956457u,6956452u);r4=p;pc=t;goto out;}
L6a25a9:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6956457u);
{u32 x=LD(u32,4,r4,6956460u);r4+=4;r1=x;}
L6a25ad:steps+=7;
r4=(4294967268u+r5);
{u32 x=LD(u32,4,r4,6956464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6956465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6956466u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6956467u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6956477u,6956472u);r4=p;pc=t;goto out;}
L6a25bd:steps+=2;
r4=r5;r5=LD(u32,4,r4,6956477u);r4+=4;
{pc=LD(u32,4,r4,6956478u);r4+=4;goto out;}
L6a25bf:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6956479u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),6956485u),p=r4-4;ST(u32,4,p,x,6956485u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6956496u,6956491u);r4=p;pc=t;goto out;}
L6a25d0:steps+=9;
{u32 x=LD(u32,4,(36u+r5),6956496u),p=r4-4;ST(u32,4,p,x,6956496u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(32u+r5),6956502u),p=r4-4;ST(u32,4,p,x,6956502u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6956505u),p=r4-4;ST(u32,4,p,x,6956505u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6956508u),p=r4-4;ST(u32,4,p,x,6956508u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6956511u),p=r4-4;ST(u32,4,p,x,6956511u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6956514u),p=r4-4;ST(u32,4,p,x,6956514u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6956517u),p=r4-4;ST(u32,4,p,x,6956517u);r4=p;}
{u32 t=6955870u,p=r4-4;ST(u32,4,p,6956525u,6956520u);r4=p;pc=t;goto out;}
L6a25ed:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6956528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a25fd;
L6a25f6:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6956534u);
{u32 x=LD(u32,4,(112u+r1),6956537u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6956537u);}
L6a25fd:steps+=2;
r4=r5;r5=LD(u32,4,r4,6956541u);r4+=4;
{pc=LD(u32,4,r4,6956542u);r4+=4;goto out;}
L6a25ff:steps+=2;
r1=LD(u32,4,(4u+r4),6956543u);
goto L6a260e;
L6a2605:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),6956550u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2613;
L6a260c:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a260e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6956549u;goto out_flags;}goto L6a2605;}
L6a2612:steps+=1;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a2613:steps+=4;
r0=LD(u32,4,(4u+r4),6956563u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6956570u);r4+=4;goto out;}
L6a261b:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6956571u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6956577u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6956584u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956587u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956588u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(7782816u),6956591u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6956597u);r4=p;}
r7=LD(u32,4,(7230116u),6956598u);
r3=r1;
if(!zf)goto L6a2674;
L6a2640:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6956608u);r4=p;}
r0=7234644u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956615u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6956616u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956620u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6956623u,6956621u);r4=p;pc=t;goto out;}
L6a264f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a265f;
L6a2653:steps+=2;
ST(u32,4,(7782816u),1u,6956627u);
goto L6a2674;
L6a265f:steps+=1;
{u32 t=LD(u32,4,(7229648u),6956639u),p=r4-4;ST(u32,4,p,6956645u,6956639u);r4=p;pc=t;goto out;}
L6a2665:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2674;
L6a266a:steps+=1;
ST(u32,4,(7782816u),2u,6956650u);
L6a2674:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6956660u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a2688;
L6a2679:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6956665u),p=r4-4;ST(u32,4,p,x,6956665u);r4=p;}
r0=LD(u32,4,(16u+r5),6956668u);
{u32 t=6956543u,p=r4-4;ST(u32,4,p,6956676u,6956671u);r4=p;pc=t;goto out;}
L6a2684:steps+=2;
{u32 x=LD(u32,4,r4,6956676u);r4+=4;r1=x;}
ST(u32,4,(20u+r5),r0,6956677u);
L6a2688:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6956680u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a269c;
L6a268d:steps+=3;
{u32 x=LD(u32,4,(28u+r5),6956685u),p=r4-4;ST(u32,4,p,x,6956685u);r4=p;}
r0=LD(u32,4,(24u+r5),6956688u);
{u32 t=6956543u,p=r4-4;ST(u32,4,p,6956696u,6956691u);r4=p;pc=t;goto out;}
L6a2698:steps+=2;
{u32 x=LD(u32,4,r4,6956696u);r4+=4;r1=x;}
ST(u32,4,(28u+r5),r0,6956697u);
L6a269c:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6956700u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a283f;
L6a26a5:steps+=2;
{u32 x=LD(u32,4,(28u+r5),6956709u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a283f;
L6a26ae:steps+=3;
r0=LD(u32,4,(7782816u),6956718u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a26d1;
L6a26b8:steps+=7;
{u32 x=LD(u32,4,(28u+r5),6956728u),p=r4-4;ST(u32,4,p,x,6956728u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6956731u),p=r4-4;ST(u32,4,p,x,6956731u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6956734u),p=r4-4;ST(u32,4,p,x,6956734u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6956737u),p=r4-4;ST(u32,4,p,x,6956737u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6956740u),p=r4-4;ST(u32,4,p,x,6956740u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6956743u),p=r4-4;ST(u32,4,p,x,6956743u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6956748u,6956746u);r4=p;pc=t;goto out;}
L6a26cc:steps+=1;
goto L6a2859;
L6a26d1:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a26da;
L6a26d6:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a272c;
L6a26da:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6956762u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r6,6956765u);
if(!zf)goto L6a26ea;
L6a26e2:steps+=3;
r0=LD(u32,4,(0u+r3),6956770u);
r0=LD(u32,4,(20u+r0),6956772u);
ST(u32,4,(8u+r5),r0,6956775u);
L6a26ea:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6956778u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a26f7;
L6a26ef:steps+=3;
r0=LD(u32,4,(0u+r3),6956783u);
r0=LD(u32,4,(4u+r0),6956785u);
ST(u32,4,(32u+r5),r0,6956788u);
L6a26f7:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6956791u),p=r4-4;ST(u32,4,p,x,6956791u);r4=p;}
{u32 t=7006559u,p=r4-4;ST(u32,4,p,6956799u,6956794u);r4=p;pc=t;goto out;}
L6a26ff:steps+=3;
{u32 x=LD(u32,4,(32u+r5),6956799u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6956802u);r4+=4;r1=x;}
if(zf)goto L6a270d;
L6a2705:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a270d;
L6a270a:steps+=1;
ST(u32,4,(32u+r5),r0,6956810u);
L6a270d:steps+=10;
r7=LD(u32,4,(7229764u),6956813u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956821u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956822u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6956823u),p=r4-4;ST(u32,4,p,x,6956823u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6956826u),p=r4-4;ST(u32,4,p,x,6956826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956829u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6956830u),p=r4-4;ST(u32,4,p,x,6956830u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6956835u,6956833u);r4=p;pc=t;goto out;}
L6a2723:steps+=4;
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r3,6956839u);
if(!zf)goto L6a2733;
L6a272c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a2859;
L6a2733:steps+=1;
if(((sf^of)|zf))goto L6a2777;
L6a2735:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6956853u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6956857u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6956858u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6956858u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2777;
L6a2741:steps+=3;
r0=(8u+r3);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a275e;
L6a274b:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6956880u,6956875u);r4=p;pc=t;goto out;}
L6a2750:steps+=3;
r0=r4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2772;
L6a2756:steps+=2;
ST(u32,4,(0u+r0),52428u,6956886u);
goto L6a276f;
L6a275e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6956894u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6956900u,6956895u);r4=p;pc=t;goto out;}
L6a2764:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6956902u);r4+=4;r1=x;}
if(zf)goto L6a2772;
L6a2769:steps+=1;
ST(u32,4,(0u+r0),56797u,6956905u);
L6a276f:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a2772:steps+=2;
ST(u32,4,(4294967288u+r5),r0,6956914u);
goto L6a277a;
L6a2777:steps+=1;
ST(u32,4,(4294967288u+r5),r6,6956919u);
L6a277a:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6956922u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6956844u;goto out_flags;}goto L6a272c;}
L6a277f:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956928u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6956929u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6956930u),p=r4-4;ST(u32,4,p,x,6956930u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6956933u),p=r4-4;ST(u32,4,p,x,6956933u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6956936u),p=r4-4;ST(u32,4,p,x,6956936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956939u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6956940u),p=r4-4;ST(u32,4,p,x,6956940u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6956945u,6956943u);r4=p;pc=t;goto out;}
L6a2791:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2831;
L6a2799:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956956u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6956957u),p=r4-4;ST(u32,4,p,x,6956957u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6956960u),p=r4-4;ST(u32,4,p,x,6956960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6956963u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6956964u),p=r4-4;ST(u32,4,p,x,6956964u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6956969u,6956967u);r4=p;pc=t;goto out;}
L6a27a9:steps+=4;
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r1,6956973u);
if(zf)goto L6a2831;
L6a27b2:steps+=1;
if(((sf^of)|zf))goto L6a27f5;
L6a27b4:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6956980u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6956984u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6956985u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6956985u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a27f5;
L6a27c0:steps+=3;
r0=(8u+r1);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a27dd;
L6a27ca:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6957007u,6957002u);r4=p;pc=t;goto out;}
L6a27cf:steps+=3;
r0=r4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a27f1;
L6a27d5:steps+=2;
ST(u32,4,(0u+r0),52428u,6957013u);
goto L6a27ee;
L6a27dd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6957021u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6957027u,6957022u);r4=p;pc=t;goto out;}
L6a27e3:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6957029u);r4+=4;r1=x;}
if(zf)goto L6a27f1;
L6a27e8:steps+=1;
ST(u32,4,(0u+r0),56797u,6957032u);
L6a27ee:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a27f1:steps+=2;
r3=r0;
goto L6a27f7;
L6a27f5:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a27f7:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2831;
L6a27fb:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957052u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6957053u),p=r4-4;ST(u32,4,p,x,6957053u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957056u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6957057u),p=r4-4;ST(u32,4,p,x,6957057u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6957060u),p=r4-4;ST(u32,4,p,x,6957060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957063u);r4=p;}
{u32 x=LD(u32,4,(32u+r5),6957064u),p=r4-4;ST(u32,4,p,x,6957064u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6957069u,6957067u);r4=p;pc=t;goto out;}
L6a280d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a282a;
L6a2811:steps+=7;
{u32 x=LD(u32,4,(4294967284u+r5),6957073u),p=r4-4;ST(u32,4,p,x,6957073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957076u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),6957077u),p=r4-4;ST(u32,4,p,x,6957077u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6957080u),p=r4-4;ST(u32,4,p,x,6957080u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6957083u),p=r4-4;ST(u32,4,p,x,6957083u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6957086u),p=r4-4;ST(u32,4,p,x,6957086u);r4=p;}
{u32 t=LD(u32,4,(7230112u),6957089u),p=r4-4;ST(u32,4,p,6957095u,6957089u);r4=p;pc=t;goto out;}
L6a2827:steps+=1;
ST(u32,4,(4294967280u+r5),r0,6957095u);
L6a282a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957098u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6957104u,6957099u);r4=p;pc=t;goto out;}
L6a2830:steps+=1;
{u32 x=LD(u32,4,r4,6957104u);r4+=4;r1=x;}
L6a2831:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6957105u),p=r4-4;ST(u32,4,p,x,6957105u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6957113u,6957108u);r4=p;pc=t;goto out;}
L6a2839:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6957113u);
{u32 x=LD(u32,4,r4,6957116u);r4+=4;r1=x;}
goto L6a2859;
L6a283f:steps+=3;
r0=LD(u32,4,(20u+r5),6957119u);
{u32 x=r0,y=(LD(u32,4,(28u+r5),6957122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a284c;
L6a2847:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6957127u);r4=p;}
{u32 x=LD(u32,4,r4,6957129u);r4+=4;r0=x;}
goto L6a2859;
L6a284c:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r1=(1u+r1+(r1<<0));
r0=r1;
L6a2859:steps+=7;
r4=(4294967264u+r5);
{u32 x=LD(u32,4,r4,6957148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6957149u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6957150u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6957151u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6957161u,6957156u);r4=p;pc=t;goto out;}
L6a2869:steps+=2;
r4=r5;r5=LD(u32,4,r4,6957161u);r4+=4;
{pc=LD(u32,4,r4,6957162u);r4+=4;goto out;}
L6a286b:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6957163u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),6957169u),p=r4-4;ST(u32,4,p,x,6957169u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6957180u,6957175u);r4=p;pc=t;goto out;}
L6a287c:steps+=9;
{u32 x=LD(u32,4,(36u+r5),6957180u),p=r4-4;ST(u32,4,p,x,6957180u);r4=p;}
r1=(4294967280u+r5);
{u32 x=LD(u32,4,(32u+r5),6957186u),p=r4-4;ST(u32,4,p,x,6957186u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6957189u),p=r4-4;ST(u32,4,p,x,6957189u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6957192u),p=r4-4;ST(u32,4,p,x,6957192u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6957195u),p=r4-4;ST(u32,4,p,x,6957195u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6957198u),p=r4-4;ST(u32,4,p,x,6957198u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6957201u),p=r4-4;ST(u32,4,p,x,6957201u);r4=p;}
{u32 t=6956571u,p=r4-4;ST(u32,4,p,6957209u,6957204u);r4=p;pc=t;goto out;}
L6a2899:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6957212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a28a9;
L6a28a2:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6957218u);
{u32 x=LD(u32,4,(112u+r1),6957221u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6957221u);}
L6a28a9:steps+=2;
r4=r5;r5=LD(u32,4,r4,6957225u);r4+=4;
{pc=LD(u32,4,r4,6957226u);r4+=4;goto out;}
L6a28ab:steps+=34;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6957227u);r4=p;}
r5=r4;
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(7783088u),r0,6957236u);
ST(u32,4,(7783084u),r1,6957241u);
ST(u32,4,(7783080u),r2,6957247u);
ST(u32,4,(7783076u),r3,6957253u);
ST(u32,4,(7783072u),r6,6957259u);
ST(u32,4,(7783068u),r7,6957265u);
ST(u16,2,(7783112u),43u,6957271u);
ST(u16,2,(7783100u),35u,6957278u);
ST(u16,2,(7783064u),43u,6957285u);
ST(u16,2,(7783060u),43u,6957292u);
ST(u16,2,(7783056u),83u,6957299u);
ST(u16,2,(7783052u),0u,6957306u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6957313u;if(X->exec(X->cpu,88,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6957313u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6957314u);r4+=4;ST(u32,4,(7783104u),x,6957314u);}
r0=LD(u32,4,(0u+r5),6957320u);
ST(u32,4,(7783092u),r0,6957323u);
r0=LD(u32,4,(4u+r5),6957328u);
ST(u32,4,(7783096u),r0,6957331u);
r0=(8u+r5);
ST(u32,4,(7783108u),r0,6957339u);
r0=LD(u32,4,(4294966496u+r5),6957344u);
ST(u32,4,(7782912u),65537u,6957350u);
r0=LD(u32,4,(7783096u),6957360u);
ST(u32,4,(7782836u),r0,6957365u);
ST(u32,4,(7782824u),3221226505u,6957370u);
ST(u32,4,(7782828u),1u,6957380u);
r0=LD(u32,4,(7721152u),6957390u);
ST(u32,4,(4294966488u+r5),r0,6957395u);
r0=LD(u32,4,(7721156u),6957401u);
ST(u32,4,(4294966492u+r5),r0,6957406u);
{u32 t=LD(u32,4,(7230000u),6957412u),p=r4-4;ST(u32,4,p,6957418u,6957412u);r4=p;pc=t;goto out;}
L6a296a:steps+=3;
ST(u32,4,(7782904u),r0,6957418u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6957423u);r4=p;}
{u32 t=6960335u,p=r4-4;ST(u32,4,p,6957430u,6957425u);r4=p;pc=t;goto out;}
L6a2976:steps+=3;
{u32 x=LD(u32,4,r4,6957430u);r4+=4;r1=x;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6957431u);r4=p;}
{u32 t=LD(u32,4,(7229836u),6957433u),p=r4-4;ST(u32,4,p,6957439u,6957433u);r4=p;pc=t;goto out;}
L6a297f:steps+=2;
{u32 x=7236716u,p=r4-4;ST(u32,4,p,x,6957439u);r4=p;}
{u32 t=LD(u32,4,(7229996u),6957444u),p=r4-4;ST(u32,4,p,6957450u,6957444u);r4=p;pc=t;goto out;}
L6a298a:steps+=2;
{u32 x=LD(u32,4,(7782904u),6957450u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a299b;
L6a2993:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6957459u);r4=p;}
{u32 t=6960335u,p=r4-4;ST(u32,4,p,6957466u,6957461u);r4=p;pc=t;goto out;}
L6a299a:steps+=1;
{u32 x=LD(u32,4,r4,6957466u);r4+=4;r1=x;}
L6a299b:steps+=2;
{u32 x=3221226505u,p=r4-4;ST(u32,4,p,x,6957467u);r4=p;}
{u32 t=LD(u32,4,(7229852u),6957472u),p=r4-4;ST(u32,4,p,6957478u,6957472u);r4=p;pc=t;goto out;}
L6a29a6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6957478u);r4=p;}
{u32 t=LD(u32,4,(7229992u),6957479u),p=r4-4;ST(u32,4,p,6957485u,6957479u);r4=p;pc=t;goto out;}
L6a29ad:steps+=2;
r4=r5;r5=LD(u32,4,r4,6957485u);r4+=4;
{pc=LD(u32,4,r4,6957486u);r4+=4;goto out;}
L6a29af:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6957487u);r4=p;}
{u32 x=7554944u,p=r4-4;ST(u32,4,p,x,6957489u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6957499u,6957494u);r4=p;pc=t;goto out;}
L6a29bb:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6957499u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6957506u,6957501u);r4=p;pc=t;goto out;}
L6a29c2:steps+=6;
{u32 x=LD(u32,4,r4,6957506u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6957507u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6957507u);}
r6=LD(u32,4,(8u+r5),6957511u);
r1=LD(u32,4,(4u+r6),6957514u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a00;
L6a29d1:steps+=2;
r0=LD(u32,4,(7783632u),6957521u);
r2=7783628u;
L6a29db:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6957531u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a29f3;
L6a29e2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6957538u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2a12;
L6a29e6:steps+=4;
r1=LD(u32,4,(4u+r0),6957542u);
ST(u32,4,(4u+r2),r1,6957545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6957548u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6957554u,6957549u);r4=p;pc=t;goto out;}
L6a29f2:steps+=1;
{u32 x=LD(u32,4,r4,6957554u);r4+=4;r1=x;}
L6a29f3:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6957555u),p=r4-4;ST(u32,4,p,x,6957555u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6957563u,6957558u);r4=p;pc=t;goto out;}
L6a29fb:steps+=2;
{u32 x=LD(u32,4,r4,6957563u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4u+r6),6957564u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6957564u);}
L6a2a00:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6957568u);
{u32 t=6957590u,p=r4-4;ST(u32,4,p,6957580u,6957575u);r4=p;pc=t;goto out;}
L6a2a0c:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6957585u,6957580u);r4=p;pc=t;goto out;}
L6a2a11:steps+=1;
{pc=LD(u32,4,r4,6957585u);r4+=4;goto out;}
L6a2a12:steps+=2;
r2=r0;
{if(steps>=X->end){pc=6957531u;goto out_flags;}goto L6a29db;}
L6a2a16:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6957590u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6957597u,6957592u);r4=p;pc=t;goto out;}
L6a2a1d:steps+=2;
{u32 x=LD(u32,4,r4,6957597u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6957598u);r4+=4;goto out;}
L6a2a20:steps+=4;
r2=LD(u32,4,(4u+r4),6957600u);
r1=LD(u32,4,(8u+r4),6957604u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2a6c;
L6a2a30:steps+=3;
r0=LD(u32,4,(0u+r2),6957616u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),6957618u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2a64;
L6a2a36:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L6a2a60;
L6a2a3a:steps+=2;
{u32 x=((r0>>8)&255u),y=(LD(u8,1,(1u+r1),6957626u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2a64;
L6a2a3f:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
if(zf)goto L6a2a60;
L6a2a43:steps+=3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(2u+r1),6957638u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2a64;
L6a2a4b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L6a2a60;
L6a2a4f:steps+=2;
{u32 x=((r0>>8)&255u),y=(LD(u8,1,(3u+r1),6957647u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2a64;
L6a2a54:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
if(!zf){if(steps>=X->end){pc=6957616u;goto out_flags;}goto L6a2a30;}
L6a2a5e:steps+=1;
r7=r7;
L6a2a60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6957666u);r4+=4;goto out;}
L6a2a64:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6957675u);r4+=4;goto out;}
L6a2a6c:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2a8c;
L6a2a74:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6957684u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),6957689u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6957668u;goto out_flags;}goto L6a2a64;}
L6a2a7d:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf){if(steps>=X->end){pc=6957664u;goto out_flags;}goto L6a2a60;}
L6a2a84:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6957616u;goto out_flags;}goto L6a2a30;}
L6a2a8c:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2),6957708u)))<<0)&65535u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),6957714u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6957668u;goto out_flags;}goto L6a2a64;}
L6a2a96:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf){if(steps>=X->end){pc=6957664u;goto out_flags;}goto L6a2a60;}
L6a2a9a:steps+=2;
{u32 x=((r0>>8)&255u),y=(LD(u8,1,(1u+r1),6957722u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6957668u;goto out_flags;}goto L6a2a64;}
L6a2a9f:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
if(zf){if(steps>=X->end){pc=6957664u;goto out_flags;}goto L6a2a60;}
L6a2aa3:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6957616u;goto out_flags;}goto L6a2a30;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
