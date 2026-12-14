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
u32 a1_f748c36(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7638070u:goto L748c36;
case 7638090u:goto L748c4a;
default:goto out_flags;}
L748c36:steps+=5;
{u32 x=LD(u32,4,(8u+r4),7638070u),p=r4-4;ST(u32,4,p,x,7638070u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7638074u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7638076u),p=r4-4;ST(u32,4,p,x,7638076u);r4=p;}
{u32 x=7635382u,p=r4-4;ST(u32,4,p,x,7638080u);r4=p;}
{u32 t=7637985u,p=r4-4;ST(u32,4,p,7638090u,7638085u);r4=p;pc=t;goto out;}
L748c4a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7638093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f748c4e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7638094u:goto L748c4e;
case 7638116u:goto L748c64;
default:goto out_flags;}
L748c4e:steps+=5;
{u32 x=LD(u32,4,(12u+r4),7638094u),p=r4-4;ST(u32,4,p,x,7638094u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7638098u),p=r4-4;ST(u32,4,p,x,7638098u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7638102u),p=r4-4;ST(u32,4,p,x,7638102u);r4=p;}
{u32 x=7635382u,p=r4-4;ST(u32,4,p,x,7638106u);r4=p;}
{u32 t=7637985u,p=r4-4;ST(u32,4,p,7638116u,7638111u);r4=p;pc=t;goto out;}
L748c64:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7638119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f748c68(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7638120u:goto L748c68;
case 7638140u:goto L748c7c;
default:goto out_flags;}
L748c68:steps+=5;
{u32 x=LD(u32,4,(8u+r4),7638120u),p=r4-4;ST(u32,4,p,x,7638120u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7638124u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7638126u),p=r4-4;ST(u32,4,p,x,7638126u);r4=p;}
{u32 x=7720923u,p=r4-4;ST(u32,4,p,x,7638130u);r4=p;}
{u32 t=7637985u,p=r4-4;ST(u32,4,p,7638140u,7638135u);r4=p;pc=t;goto out;}
L748c7c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7638143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f748c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7638144u:goto L748c80;
case 7638166u:goto L748c96;
case 7638170u:goto L748c9a;
case 7638184u:goto L748ca8;
case 7638189u:goto L748cad;
case 7638205u:goto L748cbd;
case 7638216u:goto L748cc8;
case 7638228u:goto L748cd4;
case 7638232u:goto L748cd8;
case 7638237u:goto L748cdd;
case 7638253u:goto L748ced;
case 7638261u:goto L748cf5;
case 7638273u:goto L748d01;
case 7638276u:goto L748d04;
case 7638305u:goto L748d21;
case 7638315u:goto L748d2b;
case 7638319u:goto L748d2f;
case 7638324u:goto L748d34;
case 7638331u:goto L748d3b;
case 7638341u:goto L748d45;
case 7638348u:goto L748d4c;
case 7638353u:goto L748d51;
case 7638367u:goto L748d5f;
case 7638369u:goto L748d61;
case 7638410u:goto L748d8a;
case 7638451u:goto L748db3;
case 7638462u:goto L748dbe;
case 7638467u:goto L748dc3;
case 7638483u:goto L748dd3;
case 7638491u:goto L748ddb;
case 7638499u:goto L748de3;
case 7638504u:goto L748de8;
case 7638509u:goto L748ded;
case 7638517u:goto L748df5;
case 7638540u:goto L748e0c;
case 7638547u:goto L748e13;
case 7638549u:goto L748e15;
case 7638554u:goto L748e1a;
case 7638559u:goto L748e1f;
case 7638565u:goto L748e25;
case 7638575u:goto L748e2f;
case 7638581u:goto L748e35;
case 7638582u:goto L748e36;
case 7638941u:goto L748f9d;
case 7638982u:goto L748fc6;
case 7639000u:goto L748fd8;
case 7639013u:goto L748fe5;
case 7639028u:goto L748ff4;
case 7639053u:goto L74900d;
case 7639059u:goto L749013;
case 7639077u:goto L749025;
case 7639087u:goto L74902f;
case 7639118u:goto L74904e;
case 7639125u:goto L749055;
case 7639130u:goto L74905a;
case 7639137u:goto L749061;
case 7639141u:goto L749065;
case 7639145u:goto L749069;
case 7639154u:goto L749072;
case 7639161u:goto L749079;
case 7639211u:goto L7490ab;
case 7639223u:goto L7490b7;
case 7639228u:goto L7490bc;
case 7639244u:goto L7490cc;
case 7639252u:goto L7490d4;
case 7639263u:goto L7490df;
case 7639271u:goto L7490e7;
case 7639275u:goto L7490eb;
case 7639286u:goto L7490f6;
case 7639298u:goto L749102;
case 7639304u:goto L749108;
case 7639307u:goto L74910b;
case 7639312u:goto L749110;
case 7639324u:goto L74911c;
case 7639331u:goto L749123;
case 7639345u:goto L749131;
case 7639350u:goto L749136;
case 7639356u:goto L74913c;
case 7639362u:goto L749142;
case 7639368u:goto L749148;
case 7639374u:goto L74914e;
case 7639380u:goto L749154;
case 7639386u:goto L74915a;
case 7639402u:goto L74916a;
case 7639414u:goto L749176;
case 7639419u:goto L74917b;
case 7639428u:goto L749184;
case 7639435u:goto L74918b;
case 7639444u:goto L749194;
case 7639451u:goto L74919b;
case 7639457u:goto L7491a1;
case 7639464u:goto L7491a8;
case 7639477u:goto L7491b5;
case 7639493u:goto L7491c5;
case 7639496u:goto L7491c8;
case 7639499u:goto L7491cb;
case 7639511u:goto L7491d7;
case 7639526u:goto L7491e6;
case 7639544u:goto L7491f8;
case 7639554u:goto L749202;
case 7639573u:goto L749215;
case 7639614u:goto L74923e;
case 7639618u:goto L749242;
case 7639628u:goto L74924c;
case 7639639u:goto L749257;
case 7639659u:goto L74926b;
case 7639661u:goto L74926d;
case 7639666u:goto L749272;
case 7639675u:goto L74927b;
case 7639681u:goto L749281;
case 7639705u:goto L749299;
case 7639743u:goto L7492bf;
case 7639747u:goto L7492c3;
case 7639748u:goto L7492c4;
case 7639756u:goto L7492cc;
case 7639758u:goto L7492ce;
case 7639764u:goto L7492d4;
case 7639772u:goto L7492dc;
case 7639782u:goto L7492e6;
case 7639787u:goto L7492eb;
case 7639793u:goto L7492f1;
case 7639797u:goto L7492f5;
case 7639804u:goto L7492fc;
case 7639808u:goto L749300;
case 7639855u:goto L74932f;
case 7639865u:goto L749339;
case 7639868u:goto L74933c;
case 7639881u:goto L749349;
case 7639883u:goto L74934b;
case 7639901u:goto L74935d;
case 7639906u:goto L749362;
case 7639912u:goto L749368;
case 7639920u:goto L749370;
case 7639925u:goto L749375;
case 7639935u:goto L74937f;
case 7639942u:goto L749386;
case 7639949u:goto L74938d;
case 7639953u:goto L749391;
case 7639960u:goto L749398;
case 7639964u:goto L74939c;
case 7639976u:goto L7493a8;
case 7639982u:goto L7493ae;
case 7639987u:goto L7493b3;
case 7639991u:goto L7493b7;
case 7640005u:goto L7493c5;
case 7640011u:goto L7493cb;
case 7640016u:goto L7493d0;
case 7640026u:goto L7493da;
case 7640036u:goto L7493e4;
case 7640048u:goto L7493f0;
case 7640052u:goto L7493f4;
case 7640056u:goto L7493f8;
case 7640066u:goto L749402;
case 7640069u:goto L749405;
case 7640074u:goto L74940a;
case 7640082u:goto L749412;
case 7640088u:goto L749418;
case 7640096u:goto L749420;
case 7640102u:goto L749426;
case 7640112u:goto L749430;
case 7640122u:goto L74943a;
case 7640126u:goto L74943e;
case 7640133u:goto L749445;
case 7640137u:goto L749449;
case 7640148u:goto L749454;
case 7640151u:goto L749457;
case 7640162u:goto L749462;
case 7640167u:goto L749467;
case 7640183u:goto L749477;
case 7640191u:goto L74947f;
case 7640196u:goto L749484;
case 7640228u:goto L7494a4;
case 7640229u:goto L7494a5;
case 7640234u:goto L7494aa;
case 7640240u:goto L7494b0;
case 7640244u:goto L7494b4;
case 7640248u:goto L7494b8;
case 7640253u:goto L7494bd;
case 7640269u:goto L7494cd;
case 7640279u:goto L7494d7;
case 7640288u:goto L7494e0;
case 7640297u:goto L7494e9;
case 7640304u:goto L7494f0;
case 7640308u:goto L7494f4;
case 7640323u:goto L749503;
case 7640333u:goto L74950d;
case 7640341u:goto L749515;
case 7640353u:goto L749521;
case 7640359u:goto L749527;
case 7640368u:goto L749530;
case 7640373u:goto L749535;
case 7640376u:goto L749538;
case 7640381u:goto L74953d;
case 7640386u:goto L749542;
case 7640395u:goto L74954b;
case 7640404u:goto L749554;
case 7640420u:goto L749564;
case 7640428u:goto L74956c;
case 7640438u:goto L749576;
case 7640447u:goto L74957f;
case 7640459u:goto L74958b;
case 7640469u:goto L749595;
case 7640497u:goto L7495b1;
case 7640502u:goto L7495b6;
case 7640515u:goto L7495c3;
case 7640520u:goto L7495c8;
case 7640525u:goto L7495cd;
case 7640528u:goto L7495d0;
case 7640533u:goto L7495d5;
case 7640542u:goto L7495de;
case 7640550u:goto L7495e6;
case 7640555u:goto L7495eb;
case 7640560u:goto L7495f0;
case 7640576u:goto L749600;
case 7640581u:goto L749605;
case 7640593u:goto L749611;
case 7640601u:goto L749619;
case 7640610u:goto L749622;
case 7640618u:goto L74962a;
case 7640622u:goto L74962e;
case 7640629u:goto L749635;
case 7640640u:goto L749640;
case 7640645u:goto L749645;
case 7640647u:goto L749647;
case 7640648u:goto L749648;
case 7640653u:goto L74964d;
case 7640666u:goto L74965a;
case 7640673u:goto L749661;
case 7640687u:goto L74966f;
case 7640693u:goto L749675;
case 7640705u:goto L749681;
case 7640716u:goto L74968c;
case 7640722u:goto L749692;
case 7640734u:goto L74969e;
case 7640745u:goto L7496a9;
case 7640751u:goto L7496af;
case 7640763u:goto L7496bb;
case 7640764u:goto L7496bc;
case 7640769u:goto L7496c1;
case 7640773u:goto L7496c5;
case 7640778u:goto L7496ca;
case 7640794u:goto L7496da;
case 7640799u:goto L7496df;
case 7640822u:goto L7496f6;
case 7640829u:goto L7496fd;
case 7640833u:goto L749701;
case 7640865u:goto L749721;
case 7640866u:goto L749722;
case 7640870u:goto L749726;
case 7640882u:goto L749732;
case 7640896u:goto L749740;
case 7640902u:goto L749746;
case 7640917u:goto L749755;
case 7640929u:goto L749761;
case 7640937u:goto L749769;
case 7640945u:goto L749771;
case 7640954u:goto L74977a;
case 7640963u:goto L749783;
case 7640977u:goto L749791;
case 7640993u:goto L7497a1;
case 7641000u:goto L7497a8;
case 7641002u:goto L7497aa;
case 7641005u:goto L7497ad;
case 7641009u:goto L7497b1;
case 7641019u:goto L7497bb;
case 7641040u:goto L7497d0;
case 7641056u:goto L7497e0;
case 7641067u:goto L7497eb;
case 7641075u:goto L7497f3;
case 7641086u:goto L7497fe;
case 7641099u:goto L74980b;
case 7641107u:goto L749813;
case 7641110u:goto L749816;
case 7641114u:goto L74981a;
case 7641132u:goto L74982c;
case 7641144u:goto L749838;
case 7641151u:goto L74983f;
case 7641152u:goto L749840;
case 7641155u:goto L749843;
case 7641162u:goto L74984a;
case 7641164u:goto L74984c;
case 7641214u:goto L74987e;
case 7641235u:goto L749893;
case 7641244u:goto L74989c;
case 7641248u:goto L7498a0;
case 7641266u:goto L7498b2;
case 7641279u:goto L7498bf;
case 7641292u:goto L7498cc;
case 7641294u:goto L7498ce;
case 7641308u:goto L7498dc;
case 7641326u:goto L7498ee;
case 7641340u:goto L7498fc;
case 7641358u:goto L74990e;
case 7641377u:goto L749921;
case 7641406u:goto L74993e;
case 7641424u:goto L749950;
case 7641429u:goto L749955;
case 7641442u:goto L749962;
case 7641454u:goto L74996e;
case 7641475u:goto L749983;
case 7641480u:goto L749988;
case 7641496u:goto L749998;
case 7641503u:goto L74999f;
case 7641514u:goto L7499aa;
case 7641520u:goto L7499b0;
case 7641526u:goto L7499b6;
case 7641531u:goto L7499bb;
case 7641538u:goto L7499c2;
case 7641542u:goto L7499c6;
case 7641547u:goto L7499cb;
case 7641554u:goto L7499d2;
case 7641557u:goto L7499d5;
case 7641571u:goto L7499e3;
case 7641590u:goto L7499f6;
case 7641596u:goto L7499fc;
case 7641603u:goto L749a03;
case 7641622u:goto L749a16;
case 7641635u:goto L749a23;
case 7641649u:goto L749a31;
case 7641653u:goto L749a35;
case 7641660u:goto L749a3c;
case 7641673u:goto L749a49;
case 7641679u:goto L749a4f;
case 7641698u:goto L749a62;
case 7641699u:goto L749a63;
case 7641700u:goto L749a64;
case 7641712u:goto L749a70;
case 7641731u:goto L749a83;
case 7641736u:goto L749a88;
case 7641752u:goto L749a98;
case 7641763u:goto L749aa3;
case 7641775u:goto L749aaf;
case 7641784u:goto L749ab8;
case 7641798u:goto L749ac6;
case 7641804u:goto L749acc;
case 7641810u:goto L749ad2;
case 7641816u:goto L749ad8;
case 7641822u:goto L749ade;
case 7641828u:goto L749ae4;
case 7641844u:goto L749af4;
case 7641856u:goto L749b00;
case 7641861u:goto L749b05;
case 7641867u:goto L749b0b;
case 7641873u:goto L749b11;
case 7641879u:goto L749b17;
case 7641885u:goto L749b1d;
case 7641891u:goto L749b23;
case 7641897u:goto L749b29;
case 7641913u:goto L749b39;
case 7641925u:goto L749b45;
case 7641930u:goto L749b4a;
case 7641936u:goto L749b50;
case 7641941u:goto L749b55;
case 7641957u:goto L749b65;
case 7641964u:goto L749b6c;
case 7641969u:goto L749b71;
case 7641975u:goto L749b77;
case 7641990u:goto L749b86;
case 7642000u:goto L749b90;
case 7642003u:goto L749b93;
case 7642015u:goto L749b9f;
case 7642018u:goto L749ba2;
case 7642023u:goto L749ba7;
case 7642024u:goto L749ba8;
case 7642032u:goto L749bb0;
default:goto out_flags;}
L748c80:steps+=5;
{u32 x=LD(u32,4,(12u+r4),7638144u),p=r4-4;ST(u32,4,p,x,7638144u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7638148u),p=r4-4;ST(u32,4,p,x,7638148u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7638152u),p=r4-4;ST(u32,4,p,x,7638152u);r4=p;}
{u32 x=7720923u,p=r4-4;ST(u32,4,p,x,7638156u);r4=p;}
{u32 t=7637985u,p=r4-4;ST(u32,4,p,7638166u,7638161u);r4=p;pc=t;goto out;}
L748c96:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7638169u);r4+=4;goto out;}
L748c9a:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7638170u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638176u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r5),7638179u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748cc8;
L748ca8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7638189u,7638184u);r4=p;pc=t;goto out;}
L748cad:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638189u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638190u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638192u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638193u);r4=p;}
ST(u32,4,(0u+r0),22u,7638194u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7638205u,7638200u);r4=p;pc=t;goto out;}
L748cbd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L748d61;
L748cc8:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7638216u);r4=p;}
r6=LD(u32,4,(12u+r5),7638217u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7638220u);r4=p;}
r7=LD(u32,4,(16u+r5),7638221u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748cf5;
L748cd4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748cf5;
L748cd8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7638237u,7638232u);r4=p;pc=t;goto out;}
L748cdd:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638237u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638238u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638239u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638241u);r4=p;}
ST(u32,4,(0u+r0),22u,7638242u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7638253u,7638248u);r4=p;pc=t;goto out;}
L748ced:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L748d5f;
L748cf5:steps+=4;
r0=2147483647u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,7638268u);
if(!(cf|zf))goto L748d04;
L748d01:steps+=1;
ST(u32,4,(4294967268u+r5),r7,7638273u);
L748d04:steps+=9;
{u32 x=LD(u32,4,(28u+r5),7638276u),p=r4-4;ST(u32,4,p,x,7638276u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(24u+r5),7638282u),p=r4-4;ST(u32,4,p,x,7638282u);r4=p;}
ST(u32,4,(4294967276u+r5),66u,7638285u);
{u32 x=LD(u32,4,(20u+r5),7638292u),p=r4-4;ST(u32,4,p,x,7638292u);r4=p;}
ST(u32,4,(4294967272u+r5),r6,7638295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7638298u);r4=p;}
ST(u32,4,(4294967264u+r5),r6,7638299u);
{u32 t=LD(u32,4,(8u+r5),7638302u),p=r4-4;ST(u32,4,p,7638305u,7638302u);r4=p;pc=t;goto out;}
L748d21:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r5),r0,7638310u);
if(zf)goto L748d5f;
L748d2b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L748d51;
L748d2f:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7638319u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7638319u);}
if(sf)goto L748d3b;
L748d34:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7638324u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7638327u);
goto L748d4c;
L748d3b:steps+=4;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7638334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638335u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7638341u,7638336u);r4=p;pc=t;goto out;}
L748d45:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7638344u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7638345u);r4+=4;r1=x;}
if(zf)goto L748d51;
L748d4c:steps+=2;
r0=LD(u32,4,(20u+r5),7638348u);
goto L748d5f;
L748d51:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7638355u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967295u+r6+(r7<<0)),((r3>>0)&255u),7638358u);
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L748d5f:steps+=2;
{u32 x=LD(u32,4,r4,7638367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7638368u);r4+=4;r6=x;}
L748d61:steps+=3;
{u32 x=LD(u32,4,r4,7638369u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7638370u);r4+=4;
{pc=LD(u32,4,r4,7638371u);r4+=4;goto out;}
L748d8a:steps+=1;
{pc=LD(u32,4,r4,7638410u);r4+=4;goto out;}
L748db3:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7638451u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638454u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),7638457u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748ddb;
L748dbe:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7638467u,7638462u);r4=p;pc=t;goto out;}
L748dc3:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638467u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638468u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638469u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638470u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638471u);r4=p;}
ST(u32,4,(0u+r0),22u,7638472u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7638483u,7638478u);r4=p;pc=t;goto out;}
L748dd3:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L748e36;
L748ddb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7638491u);r4=p;}
r6=LD(u32,4,(8u+r5),7638492u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L748de8;
L748de3:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7638499u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L748df5;
L748de8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7638509u,7638504u);r4=p;pc=t;goto out;}
L748ded:steps+=2;
ST(u32,4,(0u+r0),22u,7638509u);
goto L748e25;
L748df5:steps+=7;
{u32 x=LD(u32,4,(24u+r5),7638517u),p=r4-4;ST(u32,4,p,x,7638517u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7638520u),p=r4-4;ST(u32,4,p,x,7638520u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7638523u),p=r4-4;ST(u32,4,p,x,7638523u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7638526u),p=r4-4;ST(u32,4,p,x,7638526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7638529u);r4=p;}
{u32 x=7725064u,p=r4-4;ST(u32,4,p,x,7638530u);r4=p;}
{u32 t=7638170u,p=r4-4;ST(u32,4,p,7638540u,7638535u);r4=p;pc=t;goto out;}
L748e0c:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L748e15;
L748e13:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),7638547u);
L748e15:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L748e35;
L748e1a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7638559u,7638554u);r4=p;pc=t;goto out;}
L748e1f:steps+=1;
ST(u32,4,(0u+r0),34u,7638559u);
L748e25:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638565u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638566u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638567u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638569u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7638575u,7638570u);r4=p;pc=t;goto out;}
L748e2f:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L748e35:steps+=1;
{u32 x=LD(u32,4,r4,7638581u);r4+=4;r6=x;}
L748e36:steps+=3;
{u32 x=LD(u32,4,r4,7638582u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7638583u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7638584u);r4+=4;goto out;}
L748f9d:steps+=1;
{pc=LD(u32,4,r4,7638941u);r4+=4;goto out;}
L748fc6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7638982u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7638988u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7638989u),p=r4-4;ST(u32,4,p,x,7638989u);r4=p;}
r1=(4294967272u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7639000u,7638995u);r4=p;pc=t;goto out;}
L748fd8:steps+=4;
r3=LD(u32,4,(8u+r5),7639000u);
r0=(1u+r3);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L748ff4;
L748fe5:steps+=4;
r0=LD(u32,4,(4294967272u+r5),7639013u);
r0=LD(u32,4,(200u+r0),7639016u);
r0=LD(u16,2,(0u+r0+(r3<<1)),7639022u);
goto L749069;
L748ff4:steps+=8;
ST(u32,4,(8u+r5),r3,7639028u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(8u+r5),7639031u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7639031u);}}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639038u);r4=p;}
r0=LD(u32,4,(8u+r5),7639039u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639047u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7639053u,7639048u);r4=p;pc=t;goto out;}
L74900d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7639055u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7639056u);r4+=4;r1=x;}
if(zf)goto L749025;
L749013:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7639059u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7639062u);r4=p;}
ST(u8,1,(4294967288u+r5),((r0>>0)&255u),7639064u);
ST(u8,1,(4294967289u+r5),((r3>>0)&255u),7639067u);
ST(u8,1,(4294967290u+r5),0u,7639070u);
{u32 x=LD(u32,4,r4,7639074u);r4+=4;r1=x;}
goto L74902f;
L749025:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967288u+r5),((r3>>0)&255u),7639079u);
ST(u8,1,(4294967289u+r5),0u,7639082u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L74902f:steps+=13;
r0=LD(u32,4,(4294967272u+r5),7639087u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7639090u);r4=p;}
{u32 x=LD(u32,4,(20u+r0),7639092u),p=r4-4;ST(u32,4,p,x,7639092u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7639095u),p=r4-4;ST(u32,4,p,x,7639095u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7639102u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639106u);r4=p;}
r0=(4294967272u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7639110u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639112u);r4=p;}
{u32 t=7691371u,p=r4-4;ST(u32,4,p,7639118u,7639113u);r4=p;pc=t;goto out;}
L74904e:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749065;
L749055:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),7639125u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749061;
L74905a:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7639130u);
{u32 x=LD(u32,4,(112u+r0),7639133u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7639133u);}
L749061:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749079;
L749065:steps+=1;
r0=LD(u16,2,(4294967292u+r5),7639141u);
L749069:steps+=3;
{u32 x=r0,y=(LD(u32,4,(12u+r5),7639145u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967284u+r5),7639148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749079;
L749072:steps+=2;
r1=LD(u32,4,(4294967280u+r5),7639154u);
{u32 x=LD(u32,4,(112u+r1),7639157u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7639157u);}
L749079:steps+=3;
{u32 x=LD(u32,4,r4,7639161u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7639162u);r4+=4;
{pc=LD(u32,4,r4,7639163u);r4+=4;goto out;}
L7490ab:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7639211u);r4=p;}
r6=LD(u32,4,(8u+r4),7639212u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7639216u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7490d4;
L7490b7:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7639228u,7639223u);r4=p;pc=t;goto out;}
L7490bc:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7639228u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7639229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7639230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7639231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7639232u);r4=p;}
ST(u32,4,(0u+r0),22u,7639233u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7639244u,7639239u);r4=p;pc=t;goto out;}
L7490cc:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7491c5;
L7490d4:steps+=3;
r0=LD(u32,4,(12u+r6),7639252u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7491c5;
L7490df:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7491c5;
L7490e7:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7490f6;
L7490eb:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7639278u);
goto L7491c5;
L7490f6:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7639293u);
if(!zf)goto L74910b;
L749102:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7639298u);r4=p;}
{u32 t=7663217u,p=r4-4;ST(u32,4,p,7639304u,7639299u);r4=p;pc=t;goto out;}
L749108:steps+=2;
{u32 x=LD(u32,4,r4,7639304u);r4+=4;r1=x;}
goto L749110;
L74910b:steps+=2;
r0=LD(u32,4,(8u+r6),7639307u);
ST(u32,4,(0u+r6),r0,7639310u);
L749110:steps+=4;
{u32 x=LD(u32,4,(24u+r6),7639312u),p=r4-4;ST(u32,4,p,x,7639312u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),7639315u),p=r4-4;ST(u32,4,p,x,7639315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7639318u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7639324u,7639319u);r4=p;pc=t;goto out;}
L74911c:steps+=3;
{u32 x=LD(u32,4,r4,7639324u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639325u);r4=p;}
{u32 t=7667392u,p=r4-4;ST(u32,4,p,7639331u,7639326u);r4=p;pc=t;goto out;}
L749123:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,7639336u);
if(zf)goto L7491b5;
L749131:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7491b5;
L749136:steps+=2;
{u32 x=LD(u8,1,(12u+r6),7639350u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74918b;
L74913c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7639356u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7639362u,7639357u);r4=p;pc=t;goto out;}
L749142:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7639365u);r4+=4;r1=x;}
if(zf)goto L749176;
L749148:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7639368u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7639374u,7639369u);r4=p;pc=t;goto out;}
L74914e:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7639377u);r4+=4;r1=x;}
if(zf)goto L749176;
L749154:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7639380u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7639386u,7639381u);r4=p;pc=t;goto out;}
L74915a:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7639389u);r4=p;}
r7=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7639402u,7639397u);r4=p;pc=t;goto out;}
L74916a:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7639408u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7639410u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7639411u);r4+=4;r1=x;}
goto L74917b;
L749176:steps+=1;
r0=8476656u;
L74917b:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r0),7639419u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74918b;
L749184:steps+=1;
{u32 x=LD(u32,4,(12u+r6),7639428u),y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7639428u);}
L74918b:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7639435u),y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7491a8;
L749194:steps+=3;
r0=LD(u32,4,(12u+r6),7639444u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7491a8;
L74919b:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7491a8;
L7491a1:steps+=1;
ST(u32,4,(24u+r6),4096u,7639457u);
L7491a8:steps+=6;
r1=LD(u32,4,(0u+r6),7639464u);
{u32 x=LD(u32,4,(4u+r6),7639466u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7639466u);}
r0=LD(u8,1,(0u+r1),7639469u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7639473u);
goto L7491c8;
L7491b5:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r6),7639487u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7639487u);}
ST(u32,4,(4u+r6),r7,7639490u);
L7491c5:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7491c8:steps+=3;
{u32 x=LD(u32,4,r4,7639496u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7639497u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7639498u);r4+=4;goto out;}
L7491cb:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,7639499u);r4=p;}
{u32 x=8297608u,p=r4-4;ST(u32,4,p,x,7639501u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7639511u,7639506u);r4=p;pc=t;goto out;}
L7491d7:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,7639513u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639519u);r4=p;}
{u32 t=LD(u32,4,(7963184u),7639520u),p=r4-4;ST(u32,4,p,7639526u,7639520u);r4=p;pc=t;goto out;}
L7491e6:steps+=6;
ST(u32,4,(4294967292u+r5),4294967294u,7639526u);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7639533u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7639535u);r4=p;}
{u32 x=LD(u32,4,r4,7639537u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7639538u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7639544u,7639539u);r4=p;pc=t;goto out;}
L7491f8:steps+=4;
{u32 x=LD(u32,4,r4,7639544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7639545u);r4+=4;r1=x;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749402;
L749202:steps+=4;
ST(u32,4,(8835744u),r0,7639554u);
ST(u32,4,(8835732u),r6,7639559u);
r1=(1280u+r0);
goto L74923e;
L749215:steps+=10;
ST(u8,1,(4u+r0),0u,7639573u);
{u32 x=LD(u32,4,(0u+r0),7639577u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7639577u);}
ST(u8,1,(5u+r0),10u,7639580u);
ST(u32,4,(8u+r0),r7,7639584u);
ST(u8,1,(36u+r0),0u,7639587u);
ST(u8,1,(37u+r0),10u,7639591u);
ST(u8,1,(38u+r0),10u,7639595u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8835744u),7639602u);
{u32 x=r1,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L74923e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7639573u;goto out_flags;}goto L749215;}
L749242:steps+=2;
{u32 x=LD(u16,2,(4294967246u+r5),7639618u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749349;
L74924c:steps+=3;
r0=LD(u32,4,(4294967248u+r5),7639628u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749349;
L749257:steps+=7;
r7=LD(u32,4,(0u+r0),7639639u);
r3=(4u+r0);
r0=(0u+r3+(r7<<0));
ST(u32,4,(4294967268u+r5),r0,7639647u);
r0=2048u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74926d;
L74926b:steps+=1;
r7=r0;
L74926d:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7492c4;
L749272:steps+=3;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7639666u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7639668u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7639675u,7639670u);r4=p;pc=t;goto out;}
L74927b:steps+=4;
{u32 x=LD(u32,4,r4,7639675u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7639676u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7492ce;
L749281:steps+=5;
r1=(8835744u+(r6<<2));
ST(u32,4,(0u+r1),r0,7639688u);
{u32 x=LD(u32,4,(8835732u),7639690u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835732u),z,7639690u);}
r2=(1280u+r0);
goto L7492bf;
L749299:steps+=10;
ST(u8,1,(4u+r0),0u,7639705u);
{u32 x=LD(u32,4,(0u+r0),7639709u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7639709u);}
ST(u8,1,(5u+r0),10u,7639712u);
{u32 x=LD(u32,4,(8u+r0),7639716u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7639716u);}
{u32 x=LD(u8,1,(36u+r0),7639720u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(36u+r0),z,7639720u);}
ST(u8,1,(37u+r0),10u,7639724u);
ST(u8,1,(38u+r0),10u,7639728u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),7639735u);
{u32 x=r2,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7492bf:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7639705u;goto out_flags;}goto L749299;}
L7492c3:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7492c4:steps+=2;
{u32 x=LD(u32,4,(8835732u),7639748u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7639666u;goto out_flags;}goto L749272;}
L7492cc:steps+=1;
goto L7492d4;
L7492ce:steps+=1;
r7=LD(u32,4,(8835732u),7639758u);
L7492d4:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),7639764u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7639764u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L749349;
L7492dc:steps+=4;
r0=LD(u32,4,(4294967268u+r5),7639772u);
r1=LD(u32,4,(0u+r0),7639775u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74933c;
L7492e6:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74933c;
L7492eb:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7639787u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74933c;
L7492f1:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749300;
L7492f5:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7639797u);r4=p;}
{u32 t=LD(u32,4,(7963220u),7639798u),p=r4-4;ST(u32,4,p,7639804u,7639798u);r4=p;pc=t;goto out;}
L7492fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74933c;
L749300:steps+=15;
r6=LD(u32,4,(4294967264u+r5),7639808u);
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(8835744u+(r0<<2)),7639822u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967268u+r5),7639829u);
r0=LD(u32,4,(0u+r0),7639832u);
ST(u32,4,(0u+r6),r0,7639834u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7639836u)))<<0)&255u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7639838u);
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,7639841u);r4=p;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639849u);r4=p;}
{u32 t=7645399u,p=r4-4;ST(u32,4,p,7639855u,7639850u);r4=p;pc=t;goto out;}
L74932f:steps+=4;
{u32 x=LD(u32,4,r4,7639855u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7639856u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749402;
L749339:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7639865u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7639865u);}
L74933c:steps+=5;
{u32 x=LD(u32,4,(4294967264u+r5),7639868u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7639868u);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7639872u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7639872u);}
{u32 x=LD(u32,4,(4294967264u+r5),7639876u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7639772u;goto out_flags;}goto L7492dc;}
L749349:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L74934b:steps+=6;
r6=r3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(8835744u),7639888u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r6),7639894u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749368;
L74935d:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749368;
L749362:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7639906u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r6),z,7639906u);}
goto L7493da;
L749368:steps+=3;
ST(u8,1,(4u+r6),129u,7639912u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749375;
L749370:steps+=3;
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,7639920u);r4=p;}
{u32 x=LD(u32,4,r4,7639922u);r4+=4;r0=x;}
goto L74937f;
L749375:steps+=5;
r0=r3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74937f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639935u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7639936u),p=r4-4;ST(u32,4,p,7639942u,7639936u);r4=p;pc=t;goto out;}
L749386:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7493d0;
L74938d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7493d0;
L749391:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7639953u);r4=p;}
{u32 t=LD(u32,4,(7963220u),7639954u),p=r4-4;ST(u32,4,p,7639960u,7639954u);r4=p;pc=t;goto out;}
L749398:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7493d0;
L74939c:steps+=4;
ST(u32,4,(0u+r6),r7,7639964u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7493ae;
L7493a8:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7639976u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r6),z,7639976u);}
goto L7493b7;
L7493ae:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7493b7;
L7493b3:steps+=1;
{u32 x=LD(u8,1,(4u+r6),7639987u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r6),z,7639987u);}
L7493b7:steps+=4;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,7639991u);r4=p;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7639999u);r4=p;}
{u32 t=7645399u,p=r4-4;ST(u32,4,p,7640005u,7640000u);r4=p;pc=t;goto out;}
L7493c5:steps+=4;
{u32 x=LD(u32,4,r4,7640005u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7640006u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749402;
L7493cb:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7640011u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7640011u);}
goto L7493da;
L7493d0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7640016u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r6),z,7640016u);}
ST(u32,4,(0u+r6),4294967294u,7640020u);
L7493da:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7639883u;goto out_flags;}goto L74934b;}
L7493e4:steps+=2;
{u32 x=LD(u32,4,(8835732u),7640036u),p=r4-4;ST(u32,4,p,x,7640036u);r4=p;}
{u32 t=LD(u32,4,(7963320u),7640042u),p=r4-4;ST(u32,4,p,7640048u,7640042u);r4=p;pc=t;goto out;}
L7493f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749405;
L7493f4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7640055u);r4+=4;goto out;}
L7493f8:steps+=2;
r4=LD(u32,4,(4294967272u+r5),7640056u);
ST(u32,4,(4294967292u+r5),4294967294u,7640059u);
L749402:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L749405:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7640074u,7640069u);r4=p;pc=t;goto out;}
L74940a:steps+=1;
{pc=LD(u32,4,r4,7640074u);r4+=4;goto out;}
L749412:steps+=3;
r7=LD(u32,4,(0u+r6),7640082u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749449;
L749418:steps+=2;
r0=(1280u+r7);
goto L74943a;
L749420:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7640096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749430;
L749426:steps+=3;
r0=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7640105u);r4=p;}
{u32 t=LD(u32,4,(7962780u),7640106u),p=r4-4;ST(u32,4,p,7640112u,7640106u);r4=p;pc=t;goto out;}
L749430:steps+=3;
r0=LD(u32,4,(0u+r6),7640112u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74943a:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7640096u;goto out_flags;}goto L749420;}
L74943e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7640126u),p=r4-4;ST(u32,4,p,x,7640126u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7640133u,7640128u);r4=p;pc=t;goto out;}
L749445:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7640133u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7640133u);}
{u32 x=LD(u32,4,r4,7640136u);r4+=4;r1=x;}
L749449:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8836000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7640082u;goto out_flags;}goto L749412;}
L749454:steps+=3;
{u32 x=LD(u32,4,r4,7640148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7640149u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7640150u);r4+=4;goto out;}
L749457:steps+=5;
r0=LD(u32,4,(4u+r4),7640151u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640155u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74947f;
L749462:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7640167u,7640162u);r4=p;pc=t;goto out;}
L749467:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640171u);r4=p;}
ST(u32,4,(0u+r0),22u,7640172u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7640183u,7640178u);r4=p;pc=t;goto out;}
L749477:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7640189u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7640190u);r4+=4;goto out;}
L74947f:steps+=3;
r0=LD(u32,4,(16u+r0),7640191u);
{u32 x=LD(u32,4,r4,7640194u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7640195u);r4+=4;goto out;}
L749484:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7640196u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8538712u),7640202u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640207u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640210u);r4=p;}
r6=LD(u32,4,(12u+r5),7640211u);
ST(u32,4,(4294967292u+r5),r0,7640214u);
ST(u32,4,(4294967284u+r5),r3,7640217u);
ST(u32,4,(4294967288u+r5),r3,7640220u);
ST(u32,4,(4294967280u+r5),r3,7640223u);
goto L7494a5;
L7494a4:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7494a5:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7640229u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7640228u;goto out_flags;}goto L7494a4;}
L7494aa:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7640234u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7494e9;
L7494b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(114u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7494e0;
L7494b4:steps+=2;
{u32 x=((r0>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7494d7;
L7494b8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7640253u,7640248u);r4=p;pc=t;goto out;}
L7494bd:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640257u);r4=p;}
ST(u32,4,(0u+r0),22u,7640258u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7640269u,7640264u);r4=p;pc=t;goto out;}
L7494cd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749722;
L7494d7:steps+=2;
ST(u32,4,(12u+r5),769u,7640279u);
goto L7494f0;
L7494e0:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7640288u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7640288u);}
ST(u32,4,(12u+r5),r3,7640292u);
goto L7494f4;
L7494e9:steps+=1;
ST(u32,4,(12u+r5),265u,7640297u);
L7494f0:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),7640304u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7640304u);}
L7494f4:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7640312u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7640316u);r4=p;}
if(zf)goto L7496bc;
L749503:steps+=2;
r2=128u;
r7=16384u;
L74950d:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749640;
L749515:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7495c3;
L749521:steps+=1;
if(zf)goto L7495b1;
L749527:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L749635;
L749530:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74958b;
L749535:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74957f;
L749538:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74956c;
L74953d:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L749564;
L749542:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7496c5;
L74954b:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7640395u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74962a;
L749554:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7640404u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640404u);}
ST(u32,4,(4294967288u+r5),1u,7640408u);
goto L749635;
L749564:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7640420u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640420u);}
goto L749635;
L74956c:steps+=2;
{u32 x=LD(u8,1,(12u+r5),7640428u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74962a;
L749576:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7640438u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640438u);}
goto L749635;
L74957f:steps+=2;
ST(u32,4,(4294967280u+r5),1u,7640447u);
goto L74962a;
L74958b:steps+=2;
{u32 x=LD(u8,1,(12u+r5),7640459u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74962a;
L749595:steps+=9;
r0=LD(u32,4,(12u+r5),7640469u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r5),r0,7640478u);
r0=LD(u32,4,(4294967292u+r5),7640481u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7640489u);
goto L749635;
L7495b1:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7640497u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74962a;
L7495b6:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7640502u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640502u);}
ST(u32,4,(4294967288u+r5),1u,7640506u);
goto L749635;
L7495c3:steps+=2;
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L749622;
L7495c8:steps+=2;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L749611;
L7495cd:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L749600;
L7495d0:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7495eb;
L7495d5:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7496c5;
L7495de:steps+=2;
{u32 x=LD(u16,2,(12u+r5),7640542u),y=(49152u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74962a;
L7495e6:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7640550u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640550u);}
goto L749635;
L7495eb:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7640555u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74962a;
L7495f0:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7640560u),y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7640560u);}
ST(u32,4,(4294967284u+r5),1u,7640567u);
goto L749635;
L749600:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7640576u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74962a;
L749605:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7640581u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7640581u);}
ST(u32,4,(4294967284u+r5),1u,7640584u);
goto L749635;
L749611:steps+=2;
{u32 x=LD(u16,2,(12u+r5),7640593u),y=(49152u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74962a;
L749619:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7640601u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640601u);}
goto L749635;
L749622:steps+=2;
{u32 x=LD(u16,2,(12u+r5),7640610u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74962e;
L74962a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L749635;
L74962e:steps+=1;
{u32 x=LD(u32,4,(12u+r5),7640622u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640622u);}
L749635:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7640630u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7640333u;goto out_flags;}goto L74950d;}
L749640:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7640640u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7496bc;
L749645:steps+=1;
goto L749648;
L749647:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L749648:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7640648u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7640647u;goto out_flags;}goto L749647;}
L74964d:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7640653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640655u);r4=p;}
{u32 x=7971828u,p=r4-4;ST(u32,4,p,x,7640656u);r4=p;}
{u32 t=7728462u,p=r4-4;ST(u32,4,p,7640666u,7640661u);r4=p;pc=t;goto out;}
L74965a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7496c5;
L749661:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7971836u,p=r4-4;ST(u32,4,p,x,7640676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640681u);r4=p;}
{u32 t=7728082u,p=r4-4;ST(u32,4,p,7640687u,7640682u);r4=p;pc=t;goto out;}
L74966f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7640689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7640690u);r4+=4;r1=x;}
if(!zf)goto L749681;
L749675:steps+=3;
{u32 x=r6,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7640696u),y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640696u);}
goto L7496bc;
L749681:steps+=3;
{u32 x=7971844u,p=r4-4;ST(u32,4,p,x,7640705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640710u);r4=p;}
{u32 t=7728082u,p=r4-4;ST(u32,4,p,7640716u,7640711u);r4=p;pc=t;goto out;}
L74968c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7640718u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7640719u);r4+=4;r1=x;}
if(!zf)goto L74969e;
L749692:steps+=3;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7640725u),y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640725u);}
goto L7496bc;
L74969e:steps+=3;
{u32 x=7971856u,p=r4-4;ST(u32,4,p,x,7640734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640739u);r4=p;}
{u32 t=7728082u,p=r4-4;ST(u32,4,p,7640745u,7640740u);r4=p;pc=t;goto out;}
L7496a9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7640747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7640748u);r4+=4;r1=x;}
if(!zf)goto L7496c5;
L7496af:steps+=3;
{u32 x=r6,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7640754u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7640754u);}
goto L7496bc;
L7496bb:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7496bc:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7640764u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7640763u;goto out_flags;}goto L7496bb;}
L7496c1:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7640769u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7496df;
L7496c5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7640778u,7640773u);r4=p;pc=t;goto out;}
L7496ca:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640779u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7640782u);r4=p;}
ST(u32,4,(0u+r0),22u,7640783u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7640794u,7640789u);r4=p;pc=t;goto out;}
L7496da:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7496fd;
L7496df:steps+=7;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,7640799u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7640804u),p=r4-4;ST(u32,4,p,x,7640804u);r4=p;}
r0=(4294967280u+r5);
{u32 x=LD(u32,4,(12u+r5),7640810u),p=r4-4;ST(u32,4,p,x,7640810u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7640813u),p=r4-4;ST(u32,4,p,x,7640813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7640816u);r4=p;}
{u32 t=7684712u,p=r4-4;ST(u32,4,p,7640822u,7640817u);r4=p;pc=t;goto out;}
L7496f6:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749701;
L7496fd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749721;
L749701:steps+=10;
r0=LD(u32,4,(20u+r5),7640833u);
{u32 x=LD(u32,4,(8536048u),7640836u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8536048u),z,7640836u);}
r1=LD(u32,4,(4294967292u+r5),7640842u);
ST(u32,4,(12u+r0),r1,7640845u);
r1=LD(u32,4,(4294967280u+r5),7640848u);
ST(u32,4,(4u+r0),r3,7640851u);
ST(u32,4,(0u+r0),r3,7640854u);
ST(u32,4,(8u+r0),r3,7640856u);
ST(u32,4,(28u+r0),r3,7640859u);
ST(u32,4,(16u+r0),r1,7640862u);
L749721:steps+=1;
{u32 x=LD(u32,4,r4,7640865u);r4+=4;r7=x;}
L749722:steps+=4;
{u32 x=LD(u32,4,r4,7640866u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7640867u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7640868u);r4+=4;
{pc=LD(u32,4,r4,7640869u);r4+=4;goto out;}
L749726:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7640870u);r4=p;}
{u32 x=8297640u,p=r4-4;ST(u32,4,p,x,7640872u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7640882u,7640877u);r4=p;pc=t;goto out;}
L749732:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7640886u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7640889u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7640896u,7640891u);r4=p;pc=t;goto out;}
L749740:steps+=3;
{u32 x=LD(u32,4,r4,7640896u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7640897u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L749746:steps+=3;
ST(u32,4,(4294967264u+r5),r6,7640902u);
{u32 x=r6,y=(LD(u32,4,(8840128u),7640905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L749816;
L749755:steps+=4;
r0=LD(u32,4,(8836012u),7640917u);
r0=(0u+r0+(r6<<2));
{u32 x=LD(u32,4,(0u+r0),7640925u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7497b1;
L749761:steps+=3;
r0=LD(u32,4,(0u+r0),7640929u);
{u32 x=LD(u8,1,(12u+r0),7640931u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7497aa;
L749769:steps+=3;
r0=(4294967293u+r6);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L749783;
L749771:steps+=3;
r0=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7640948u);r4=p;}
{u32 t=7642808u,p=r4-4;ST(u32,4,p,7640954u,7640949u);r4=p;pc=t;goto out;}
L74977a:steps+=3;
{u32 x=LD(u32,4,r4,7640954u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749816;
L749783:steps+=4;
r0=LD(u32,4,(8836012u),7640963u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),7640968u),p=r4-4;ST(u32,4,p,x,7640968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640971u);r4=p;}
{u32 t=7581869u,p=r4-4;ST(u32,4,p,7640977u,7640972u);r4=p;pc=t;goto out;}
L749791:steps+=6;
{u32 x=LD(u32,4,r4,7640977u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7640978u);r4+=4;r1=x;}
r0=LD(u32,4,(8836012u),7640979u);
r0=LD(u32,4,(0u+r0+(r6<<2)),7640984u);
{u32 x=LD(u8,1,(12u+r0),7640987u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7497ad;
L7497a1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7640993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7640994u);r4=p;}
{u32 t=7581951u,p=r4-4;ST(u32,4,p,7641000u,7640995u);r4=p;pc=t;goto out;}
L7497a8:steps+=2;
{u32 x=LD(u32,4,r4,7641000u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7641001u);r4+=4;r1=x;}
L7497aa:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7640902u;goto out_flags;}goto L749746;}
L7497ad:steps+=2;
r7=r0;
goto L749813;
L7497b1:steps+=3;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7641012u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7641019u,7641014u);r4=p;pc=t;goto out;}
L7497bb:steps+=7;
{u32 x=LD(u32,4,r4,7641019u);r4+=4;r1=x;}
r1=LD(u32,4,(8836012u),7641020u);
ST(u32,4,(0u+r6+(r1<<0)),r0,7641026u);
r0=LD(u32,4,(8836012u),7641029u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7641036u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749816;
L7497d0:steps+=5;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,7641040u);r4=p;}
r0=LD(u32,4,(0u+r0),7641045u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7641050u);r4=p;}
{u32 t=7645399u,p=r4-4;ST(u32,4,p,7641056u,7641051u);r4=p;pc=t;goto out;}
L7497e0:steps+=5;
{u32 x=LD(u32,4,r4,7641056u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7641057u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8836012u),7641060u);
if(!zf)goto L7497fe;
L7497eb:steps+=2;
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),7641067u),p=r4-4;ST(u32,4,p,x,7641067u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7641075u,7641070u);r4=p;pc=t;goto out;}
L7497f3:steps+=4;
{u32 x=LD(u32,4,r4,7641075u);r4+=4;r1=x;}
r0=LD(u32,4,(8836012u),7641076u);
ST(u32,4,(0u+r6+(r0<<0)),r3,7641081u);
goto L749816;
L7497fe:steps+=4;
r0=LD(u32,4,(0u+r6+(r0<<0)),7641086u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7641092u);r4=p;}
{u32 t=LD(u32,4,(7962788u),7641093u),p=r4-4;ST(u32,4,p,7641099u,7641093u);r4=p;pc=t;goto out;}
L74980b:steps+=2;
r0=LD(u32,4,(8836012u),7641099u);
r7=LD(u32,4,(0u+r6+(r0<<0)),7641104u);
L749813:steps+=1;
ST(u32,4,(4294967268u+r5),r7,7641107u);
L749816:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74982c;
L74981a:steps+=6;
ST(u32,4,(4u+r7),r3,7641114u);
ST(u32,4,(12u+r7),r3,7641117u);
ST(u32,4,(8u+r7),r3,7641120u);
ST(u32,4,(0u+r7),r3,7641123u);
ST(u32,4,(28u+r7),r3,7641125u);
{u32 x=LD(u32,4,(16u+r7),7641128u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r7),z,7641128u);}
L74982c:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7641132u);
{u32 t=7641155u,p=r4-4;ST(u32,4,p,7641144u,7641139u);r4=p;pc=t;goto out;}
L749838:steps+=2;
r0=r7;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7641151u,7641146u);r4=p;pc=t;goto out;}
L74983f:steps+=1;
{pc=LD(u32,4,r4,7641151u);r4+=4;goto out;}
L749840:steps+=1;
r7=LD(u32,4,(4294967268u+r5),7641152u);
L749843:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7641155u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7641162u,7641157u);r4=p;pc=t;goto out;}
L74984a:steps+=2;
{u32 x=LD(u32,4,r4,7641162u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7641163u);r4+=4;goto out;}
L74984c:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7641166u);r4=p;}
r2=LD(u32,4,(16u+r4),7641167u);
r0=LD(u32,4,(20u+r4),7641171u);
r1=LD(u32,4,(24u+r4),7641175u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7641179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7641180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7641181u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7641182u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7641183u);r4=p;}
{u32 x=7641308u,p=r4-4;ST(u32,4,p,x,7641184u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),7641189u),p=r4-4;ST(u32,4,p,x,7641189u);r4=p;}
r0=LD(u32,4,(8474856u),7641196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,7641203u);
ST(u32,4,(0u+X->fs),r4,7641207u);
L74987e:steps+=7;
r0=LD(u32,4,(48u+r4),7641214u);
r3=LD(u32,4,(8u+r0),7641218u);
r1=LD(u32,4,(44u+r4),7641221u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7641225u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(12u+r0),7641227u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7498ce;
L749893:steps+=3;
r2=LD(u32,4,(52u+r4),7641235u);
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7498a0;
L74989c:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7498ce;
L7498a0:steps+=6;
r6=(0u+r6+(r6<<1));
r3=(16u+r3+(r6<<2));
r1=LD(u32,4,(0u+r3),7641255u);
ST(u32,4,(12u+r0),r1,7641257u);
{u32 x=LD(u32,4,(4u+r3),7641260u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7641214u;goto out_flags;}goto L74987e;}
L7498b2:steps+=3;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,7641266u);r4=p;}
r0=LD(u32,4,(8u+r3),7641271u);
{u32 t=7674521u,p=r4-4;ST(u32,4,p,7641279u,7641274u);r4=p;pc=t;goto out;}
L7498bf:steps+=3;
r1=1u;
r0=LD(u32,4,(8u+r3),7641284u);
{u32 t=7674552u,p=r4-4;ST(u32,4,p,7641292u,7641287u);r4=p;pc=t;goto out;}
L7498cc:steps+=1;
{if(steps>=X->end){pc=7641214u;goto out_flags;}goto L74987e;}
L7498ce:steps+=6;
{u32 x=LD(u32,4,r4,7641294u);r4+=4;ST(u32,4,(0u+X->fs),x,7641294u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7641304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7641305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7641306u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7641307u);r4+=4;goto out;}
L7498dc:steps+=4;
r1=LD(u32,4,(4u+r4),7641308u);
{u32 x=LD(u32,4,(4u+r1),7641312u),y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(zf)goto L749921;
L7498ee:steps+=4;
r0=LD(u32,4,(8u+r4),7641326u);
r1=LD(u32,4,(8u+r0),7641330u);
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7641340u,7641335u);r4=p;pc=t;goto out;}
L7498fc:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7641340u);r4=p;}
r5=LD(u32,4,(24u+r0),7641341u);
{u32 x=LD(u32,4,(12u+r0),7641344u),p=r4-4;ST(u32,4,p,x,7641344u);r4=p;}
{u32 x=LD(u32,4,(16u+r0),7641347u),p=r4-4;ST(u32,4,p,x,7641347u);r4=p;}
{u32 x=LD(u32,4,(20u+r0),7641350u),p=r4-4;ST(u32,4,p,x,7641350u);r4=p;}
{u32 t=7641164u,p=r4-4;ST(u32,4,p,7641358u,7641353u);r4=p;pc=t;goto out;}
L74990e:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7641361u);r4+=4;r5=x;}
r0=LD(u32,4,(8u+r4),7641362u);
r2=LD(u32,4,(16u+r4),7641366u);
ST(u32,4,(0u+r2),r0,7641370u);
r0=3u;
L749921:steps+=1;
{pc=LD(u32,4,r4,7641377u);r4+=4;goto out;}
L74993e:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7641406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641407u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7641408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641409u);r4=p;}
r5=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7641424u,7641422u);r4=p;pc=t;goto out;}
L749950:steps+=5;
{u32 x=LD(u32,4,r4,7641424u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7641425u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7641426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7641427u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7641428u);r4+=4;goto out;}
L749955:steps+=5;
r5=r2;
r6=r1;
r0=r1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7641435u);r4=p;}
{u32 t=7674521u,p=r4-4;ST(u32,4,p,7641442u,7641437u);r4=p;pc=t;goto out;}
L749962:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{pc=r6;if(steps>=X->end)goto out_flags;goto dispatch;}
L74996e:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7641454u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7641459u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7641460u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7641462u);r4=p;}
{u32 x=7641475u,p=r4-4;ST(u32,4,p,x,7641464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7641469u);r4=p;}
{u32 t=7755210u,p=r4-4;ST(u32,4,p,7641475u,7641470u);r4=p;pc=t;goto out;}
L749983:steps+=5;
{u32 x=LD(u32,4,r4,7641475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7641476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7641477u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7641478u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7641479u);r4+=4;goto out;}
L749988:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7641480u);r4=p;}
r5=LD(u32,4,(8u+r4),7641481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7641485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7641486u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7641487u),p=r4-4;ST(u32,4,p,x,7641487u);r4=p;}
{u32 t=7641164u,p=r4-4;ST(u32,4,p,7641496u,7641491u);r4=p;pc=t;goto out;}
L749998:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7641499u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7641500u);r4+=12;goto out;}
L74999f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641503u);r4=p;}
r6=LD(u32,4,(8u+r4),7641504u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641508u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641514u,7641509u);r4=p;pc=t;goto out;}
L7499aa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7641514u);r4=p;}
{u32 t=7719850u,p=r4-4;ST(u32,4,p,7641520u,7641515u);r4=p;pc=t;goto out;}
L7499b0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7641522u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7641523u);r4+=4;r1=x;}
if(zf)goto L749a31;
L7499b6:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7641531u,7641526u);r4=p;pc=t;goto out;}
L7499bb:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7499c6;
L7499c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7499d5;
L7499c6:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7641547u,7641542u);r4=p;pc=t;goto out;}
L7499cb:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749a31;
L7499d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7499d5:steps+=3;
{u32 x=LD(u32,4,(8536048u),7641557u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8536048u),z,7641557u);}
{u32 x=LD(u16,2,(12u+r6),7641563u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749a31;
L7499e3:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7641572u);r4=p;}
r7=(8537872u+(r0<<2));
{u32 x=LD(u32,4,(0u+r7),7641580u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=4096u;
if(!zf)goto L749a16;
L7499f6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641590u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7641596u,7641591u);r4=p;pc=t;goto out;}
L7499fc:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7641598u);r4+=4;r1=x;}
ST(u32,4,(0u+r7),r0,7641599u);
if(!zf)goto L749a16;
L749a03:steps+=8;
r0=(20u+r6);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7641606u);r4=p;}
ST(u32,4,(8u+r6),r0,7641608u);
ST(u32,4,(0u+r6),r0,7641611u);
{u32 x=LD(u32,4,r4,7641613u);r4+=4;r0=x;}
ST(u32,4,(24u+r6),r0,7641614u);
ST(u32,4,(4u+r6),r0,7641617u);
goto L749a23;
L749a16:steps+=5;
r7=LD(u32,4,(0u+r7),7641622u);
ST(u32,4,(8u+r6),r7,7641624u);
ST(u32,4,(0u+r6),r7,7641627u);
ST(u32,4,(24u+r6),r3,7641629u);
ST(u32,4,(4u+r6),r3,7641632u);
L749a23:steps+=7;
{u32 x=LD(u32,4,(12u+r6),7641635u),y=(4354u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7641635u);}
{u32 x=LD(u32,4,r4,7641642u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7641645u);r4+=4;r3=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7641647u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7641648u);r4+=4;goto out;}
L749a31:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7641651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7641652u);r4+=4;goto out;}
L749a35:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7641653u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749a63;
L749a3c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641660u);r4=p;}
r6=LD(u32,4,(12u+r4),7641661u);
{u32 x=LD(u16,2,(12u+r6),7641665u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749a62;
L749a49:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641673u);r4=p;}
{u32 t=7570617u,p=r4-4;ST(u32,4,p,7641679u,7641674u);r4=p;pc=t;goto out;}
L749a4f:steps+=5;
{u32 x=LD(u32,4,(12u+r6),7641679u),y=(4294962943u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7641679u);}
{u32 x=LD(u32,4,(24u+r6),7641686u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,7641686u);}
{u32 x=LD(u32,4,(0u+r6),7641690u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7641690u);}
{u32 x=LD(u32,4,(8u+r6),7641693u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7641693u);}
{u32 x=LD(u32,4,r4,7641697u);r4+=4;r1=x;}
L749a62:steps+=1;
{u32 x=LD(u32,4,r4,7641698u);r4+=4;r6=x;}
L749a63:steps+=1;
{pc=LD(u32,4,r4,7641699u);r4+=4;goto out;}
L749a64:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7641700u);r4=p;}
{u32 x=8297672u,p=r4-4;ST(u32,4,p,x,7641702u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7641712u,7641707u);r4=p;pc=t;goto out;}
L749a70:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7641714u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(12u+r5),7641719u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749aa3;
L749a83:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7641736u,7641731u);r4=p;pc=t;goto out;}
L749a88:steps+=7;
ST(u32,4,(0u+r0),22u,7641736u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641742u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641745u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641746u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7641752u,7641747u);r4=p;pc=t;goto out;}
L749a98:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749ba2;
L749aa3:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7641765u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7641731u;goto out_flags;}goto L749a83;}
L749aaf:steps+=3;
ST(u32,4,(12u+r5),r6,7641775u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641778u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7641784u,7641779u);r4=p;pc=t;goto out;}
L749ab8:steps+=4;
{u32 x=LD(u32,4,r4,7641784u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7641785u);
{u32 x=LD(u8,1,(12u+r6),7641788u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749b6c;
L749ac6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641798u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641804u,7641799u);r4=p;pc=t;goto out;}
L749acc:steps+=3;
{u32 x=LD(u32,4,r4,7641804u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749b00;
L749ad2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641810u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641816u,7641811u);r4=p;pc=t;goto out;}
L749ad8:steps+=3;
{u32 x=LD(u32,4,r4,7641816u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749b00;
L749ade:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641822u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641828u,7641823u);r4=p;pc=t;goto out;}
L749ae4:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641838u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641844u,7641839u);r4=p;pc=t;goto out;}
L749af4:steps+=6;
{u32 x=LD(u32,4,r4,7641844u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7641845u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7641852u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749b05;
L749b00:steps+=1;
r0=8476656u;
L749b05:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7641861u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749b50;
L749b0b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641867u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641873u,7641868u);r4=p;pc=t;goto out;}
L749b11:steps+=3;
{u32 x=LD(u32,4,r4,7641873u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749b45;
L749b17:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641879u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641885u,7641880u);r4=p;pc=t;goto out;}
L749b1d:steps+=3;
{u32 x=LD(u32,4,r4,7641885u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749b45;
L749b23:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641891u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641897u,7641892u);r4=p;pc=t;goto out;}
L749b29:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641907u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7641913u,7641908u);r4=p;pc=t;goto out;}
L749b39:steps+=6;
{u32 x=LD(u32,4,r4,7641913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7641914u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7641921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749b4a;
L749b45:steps+=1;
r0=8476656u;
L749b4a:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7641930u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749b6c;
L749b50:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7641941u,7641936u);r4=p;pc=t;goto out;}
L749b55:steps+=7;
ST(u32,4,(0u+r0),22u,7641941u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641947u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641949u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7641951u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7641957u,7641952u);r4=p;pc=t;goto out;}
L749b65:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7641960u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7641960u);}
L749b6c:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7641964u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749b93;
L749b71:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641969u);r4=p;}
{u32 t=7641503u,p=r4-4;ST(u32,4,p,7641975u,7641970u);r4=p;pc=t;goto out;}
L749b77:steps+=6;
r7=r0;
{u32 x=LD(u32,4,(24u+r5),7641977u),p=r4-4;ST(u32,4,p,x,7641977u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7641980u),p=r4-4;ST(u32,4,p,x,7641980u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7641983u),p=r4-4;ST(u32,4,p,x,7641983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641986u);r4=p;}
{u32 t=LD(u32,4,(8u+r5),7641987u),p=r4-4;ST(u32,4,p,7641990u,7641987u);r4=p;pc=t;goto out;}
L749b86:steps+=4;
ST(u32,4,(4294967268u+r5),r0,7641990u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7641993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7641994u);r4=p;}
{u32 t=7641653u,p=r4-4;ST(u32,4,p,7642000u,7641995u);r4=p;pc=t;goto out;}
L749b90:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L749b93:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7642003u);
{u32 t=7642024u,p=r4-4;ST(u32,4,p,7642015u,7642010u);r4=p;pc=t;goto out;}
L749b9f:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7642015u);
L749ba2:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7642023u,7642018u);r4=p;pc=t;goto out;}
L749ba7:steps+=1;
{pc=LD(u32,4,r4,7642023u);r4+=4;goto out;}
L749ba8:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7642024u),p=r4-4;ST(u32,4,p,x,7642024u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7642032u,7642027u);r4=p;pc=t;goto out;}
L749bb0:steps+=2;
{u32 x=LD(u32,4,r4,7642032u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7642033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f749bb2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7642034u:goto L749bb2;
case 7642060u:goto L749bcc;
default:goto out_flags;}
L749bb2:steps+=6;
{u32 x=LD(u32,4,(16u+r4),7642034u),p=r4-4;ST(u32,4,p,x,7642034u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642038u),p=r4-4;ST(u32,4,p,x,7642038u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642042u),p=r4-4;ST(u32,4,p,x,7642042u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642046u),p=r4-4;ST(u32,4,p,x,7642046u);r4=p;}
{u32 x=7635382u,p=r4-4;ST(u32,4,p,x,7642050u);r4=p;}
{u32 t=7641700u,p=r4-4;ST(u32,4,p,7642060u,7642055u);r4=p;pc=t;goto out;}
L749bcc:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7642063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f749bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7642064u:goto L749bd0;
case 7642090u:goto L749bea;
default:goto out_flags;}
L749bd0:steps+=6;
{u32 x=LD(u32,4,(16u+r4),7642064u),p=r4-4;ST(u32,4,p,x,7642064u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642068u),p=r4-4;ST(u32,4,p,x,7642068u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642072u),p=r4-4;ST(u32,4,p,x,7642072u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642076u),p=r4-4;ST(u32,4,p,x,7642076u);r4=p;}
{u32 x=7725064u,p=r4-4;ST(u32,4,p,x,7642080u);r4=p;}
{u32 t=7641700u,p=r4-4;ST(u32,4,p,7642090u,7642085u);r4=p;pc=t;goto out;}
L749bea:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7642093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f749bee(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7642094u:goto L749bee;
case 7642120u:goto L749c08;
case 7642208u:goto L749c60;
case 7642220u:goto L749c6c;
case 7642226u:goto L749c72;
case 7642236u:goto L749c7c;
case 7642242u:goto L749c82;
case 7642247u:goto L749c87;
case 7642253u:goto L749c8d;
case 7642260u:goto L749c94;
case 7642269u:goto L749c9d;
case 7642275u:goto L749ca3;
case 7642281u:goto L749ca9;
case 7642289u:goto L749cb1;
case 7642293u:goto L749cb5;
case 7642299u:goto L749cbb;
case 7642303u:goto L749cbf;
case 7642305u:goto L749cc1;
case 7642311u:goto L749cc7;
case 7642339u:goto L749ce3;
case 7642345u:goto L749ce9;
case 7642351u:goto L749cef;
case 7642353u:goto L749cf1;
case 7642356u:goto L749cf4;
case 7642368u:goto L749d00;
case 7642376u:goto L749d08;
case 7642381u:goto L749d0d;
case 7642389u:goto L749d15;
case 7642395u:goto L749d1b;
case 7642403u:goto L749d23;
case 7642409u:goto L749d29;
case 7642417u:goto L749d31;
case 7642422u:goto L749d36;
case 7642429u:goto L749d3d;
case 7642445u:goto L749d4d;
case 7642450u:goto L749d52;
case 7642482u:goto L749d72;
case 7642488u:goto L749d78;
case 7642501u:goto L749d85;
case 7642509u:goto L749d8d;
case 7642515u:goto L749d93;
case 7642520u:goto L749d98;
case 7642530u:goto L749da2;
case 7642542u:goto L749dae;
case 7642545u:goto L749db1;
case 7642550u:goto L749db6;
case 7642551u:goto L749db7;
case 7642559u:goto L749dbf;
case 7642561u:goto L749dc1;
case 7642573u:goto L749dcd;
case 7642577u:goto L749dd1;
case 7642585u:goto L749dd9;
case 7642603u:goto L749deb;
case 7642605u:goto L749ded;
case 7642614u:goto L749df6;
case 7642624u:goto L749e00;
case 7642648u:goto L749e18;
case 7642654u:goto L749e1e;
case 7642660u:goto L749e24;
case 7642663u:goto L749e27;
case 7642666u:goto L749e2a;
case 7642678u:goto L749e36;
case 7642692u:goto L749e44;
case 7642698u:goto L749e4a;
case 7642704u:goto L749e50;
case 7642707u:goto L749e53;
case 7642713u:goto L749e59;
case 7642717u:goto L749e5d;
case 7642728u:goto L749e68;
case 7642734u:goto L749e6e;
case 7642740u:goto L749e74;
case 7642746u:goto L749e7a;
case 7642749u:goto L749e7d;
case 7642760u:goto L749e88;
case 7642763u:goto L749e8b;
case 7642782u:goto L749e9e;
default:goto out_flags;}
L749bee:steps+=6;
{u32 x=LD(u32,4,(16u+r4),7642094u),p=r4-4;ST(u32,4,p,x,7642094u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642098u),p=r4-4;ST(u32,4,p,x,7642098u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642102u),p=r4-4;ST(u32,4,p,x,7642102u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7642106u),p=r4-4;ST(u32,4,p,x,7642106u);r4=p;}
{u32 x=7720923u,p=r4-4;ST(u32,4,p,x,7642110u);r4=p;}
{u32 t=7641700u,p=r4-4;ST(u32,4,p,7642120u,7642115u);r4=p;pc=t;goto out;}
L749c08:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7642123u);r4+=4;goto out;}
L749c60:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7642208u);r4=p;}
r6=LD(u32,4,(8u+r4),7642209u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642213u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7642214u);r4=p;}
{u32 t=7584680u,p=r4-4;ST(u32,4,p,7642220u,7642215u);r4=p;pc=t;goto out;}
L749c6c:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7642223u);r4+=4;r1=x;}
if(zf)goto L749cbf;
L749c72:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8835744u),7642229u);
if(!zf)goto L749c82;
L749c7c:steps+=2;
{u32 x=LD(u8,1,(84u+r0),7642236u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749c8d;
L749c82:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749ca3;
L749c87:steps+=2;
{u32 x=LD(u8,1,(44u+r0),7642247u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749ca3;
L749c8d:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7642253u);r4=p;}
{u32 t=7584680u,p=r4-4;ST(u32,4,p,7642260u,7642255u);r4=p;pc=t;goto out;}
L749c94:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7642260u);r4=p;}
r7=r0;
{u32 t=7584680u,p=r4-4;ST(u32,4,p,7642269u,7642264u);r4=p;pc=t;goto out;}
L749c9d:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7642271u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7642272u);r4+=4;r1=x;}
if(zf)goto L749cbf;
L749ca3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7642275u);r4=p;}
{u32 t=7584680u,p=r4-4;ST(u32,4,p,7642281u,7642276u);r4=p;pc=t;goto out;}
L749ca9:steps+=3;
{u32 x=LD(u32,4,r4,7642281u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7642282u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7642283u),p=r4-4;ST(u32,4,p,7642289u,7642283u);r4=p;pc=t;goto out;}
L749cb1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749cbf;
L749cb5:steps+=1;
{u32 t=LD(u32,4,(7962840u),7642293u),p=r4-4;ST(u32,4,p,7642299u,7642293u);r4=p;pc=t;goto out;}
L749cbb:steps+=2;
r7=r0;
goto L749cc1;
L749cbf:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L749cc1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7642305u);r4=p;}
{u32 t=7584551u,p=r4-4;ST(u32,4,p,7642311u,7642306u);r4=p;pc=t;goto out;}
L749cc7:steps+=9;
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8835744u+(r0<<2)),7642324u);
{u32 x=LD(u32,4,r4,7642331u);r4+=4;r1=x;}
ST(u8,1,(4u+r0+(r6<<0)),0u,7642332u);
if(zf)goto L749cef;
L749ce3:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642339u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7642345u,7642340u);r4=p;pc=t;goto out;}
L749ce9:steps+=3;
{u32 x=LD(u32,4,r4,7642345u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749cf1;
L749cef:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L749cf1:steps+=3;
{u32 x=LD(u32,4,r4,7642353u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7642354u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7642355u);r4+=4;goto out;}
L749cf4:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7642356u);r4=p;}
{u32 x=8297704u,p=r4-4;ST(u32,4,p,x,7642358u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7642368u,7642363u);r4=p;pc=t;goto out;}
L749d00:steps+=3;
r0=LD(u32,4,(8u+r5),7642368u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749d23;
L749d08:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7642381u,7642376u);r4=p;pc=t;goto out;}
L749d0d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7642381u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7642381u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7642389u,7642384u);r4=p;pc=t;goto out;}
L749d15:steps+=1;
ST(u32,4,(0u+r0),9u,7642389u);
L749d1b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749db1;
L749d23:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L749d31;
L749d29:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7642409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L749d52;
L749d31:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7642422u,7642417u);r4=p;pc=t;goto out;}
L749d36:steps+=2;
ST(u32,4,(0u+r0),r7,7642422u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7642429u,7642424u);r4=p;pc=t;goto out;}
L749d3d:steps+=7;
ST(u32,4,(0u+r0),9u,7642429u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642439u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7642445u,7642440u);r4=p;pc=t;goto out;}
L749d4d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7642395u;goto out_flags;}goto L749d1b;}
L749d52:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8835744u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(0u+r3),7642470u);
r1=LD(u8,1,(4u+r1+(r6<<0)),7642472u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7642417u;goto out_flags;}goto L749d31;}
L749d72:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7642482u);r4=p;}
{u32 t=7584793u,p=r4-4;ST(u32,4,p,7642488u,7642483u);r4=p;pc=t;goto out;}
L749d78:steps+=5;
{u32 x=LD(u32,4,r4,7642488u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7642489u);
r0=LD(u32,4,(0u+r3),7642492u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7642494u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749d93;
L749d85:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7642501u),p=r4-4;ST(u32,4,p,x,7642501u);r4=p;}
{u32 t=7642208u,p=r4-4;ST(u32,4,p,7642509u,7642504u);r4=p;pc=t;goto out;}
L749d8d:steps+=3;
{u32 x=LD(u32,4,r4,7642509u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7642510u);
goto L749da2;
L749d93:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7642520u,7642515u);r4=p;pc=t;goto out;}
L749d98:steps+=2;
ST(u32,4,(0u+r0),9u,7642520u);
{u32 x=LD(u32,4,(4294967268u+r5),7642526u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7642526u);}
L749da2:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7642530u);
{u32 t=7642551u,p=r4-4;ST(u32,4,p,7642542u,7642537u);r4=p;pc=t;goto out;}
L749dae:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7642542u);
L749db1:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7642550u,7642545u);r4=p;pc=t;goto out;}
L749db6:steps+=1;
{pc=LD(u32,4,r4,7642550u);r4+=4;goto out;}
L749db7:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7642551u),p=r4-4;ST(u32,4,p,x,7642551u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7642559u,7642554u);r4=p;pc=t;goto out;}
L749dbf:steps+=2;
{u32 x=LD(u32,4,r4,7642559u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7642560u);r4+=4;goto out;}
L749dc1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7642561u);r4=p;}
r6=LD(u32,4,(8u+r4),7642562u);
r0=LD(u32,4,(12u+r6),7642566u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749deb;
L749dcd:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749deb;
L749dd1:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7642577u),p=r4-4;ST(u32,4,p,x,7642577u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7642585u,7642580u);r4=p;pc=t;goto out;}
L749dd9:steps+=6;
{u32 x=LD(u32,4,(12u+r6),7642585u),y=(4294966263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7642585u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7642594u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,7642595u);
ST(u32,4,(8u+r6),r0,7642597u);
ST(u32,4,(4u+r6),r0,7642600u);
L749deb:steps+=2;
{u32 x=LD(u32,4,r4,7642603u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7642604u);r4+=4;goto out;}
L749ded:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7642605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642606u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=8537880u;
L749df6:steps+=2;
{u32 x=LD(u32,4,(8476700u+(r6<<3)),7642614u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749e1e;
L749e00:steps+=6;
r0=(8476696u+(r6<<3));
ST(u32,4,(0u+r0),r7,7642631u);
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,7642633u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7642638u),p=r4-4;ST(u32,4,p,x,7642638u);r4=p;}
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7645399u,p=r4-4;ST(u32,4,p,7642648u,7642643u);r4=p;pc=t;goto out;}
L749e18:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7642650u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7642651u);r4+=4;r1=x;}
if(zf)goto L749e2a;
L749e1e:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7642614u;goto out_flags;}goto L749df6;}
L749e24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L749e27:steps+=3;
{u32 x=LD(u32,4,r4,7642663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7642664u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7642665u);r4+=4;goto out;}
L749e2a:steps+=3;
{u32 x=LD(u32,4,(8476696u+(r6<<3)),7642666u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8476696u+(r6<<3)),z,7642666u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7642663u;goto out_flags;}goto L749e27;}
L749e36:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7642678u);r4=p;}
r3=LD(u32,4,(7962780u),7642679u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7642685u);r4=p;}
r6=8476696u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642691u);r4=p;}
L749e44:steps+=3;
r7=LD(u32,4,(0u+r6),7642692u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749e5d;
L749e4a:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7642698u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749e5d;
L749e50:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642704u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7642707u,7642705u);r4=p;pc=t;goto out;}
L749e53:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642707u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7642713u,7642708u);r4=p;pc=t;goto out;}
L749e59:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7642713u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7642713u);}
{u32 x=LD(u32,4,r4,7642716u);r4+=4;r1=x;}
L749e5d:steps+=3;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8476984u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7642692u;goto out_flags;}goto L749e44;}
L749e68:steps+=2;
r6=8476696u;
{u32 x=LD(u32,4,r4,7642733u);r4+=4;r7=x;}
L749e6e:steps+=3;
r0=LD(u32,4,(0u+r6),7642734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749e7d;
L749e74:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7642740u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749e7d;
L749e7a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7642746u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7642749u,7642747u);r4=p;pc=t;goto out;}
L749e7d:steps+=3;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8476984u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7642734u;goto out_flags;}goto L749e6e;}
L749e88:steps+=3;
{u32 x=LD(u32,4,r4,7642760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7642761u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7642762u);r4+=4;goto out;}
L749e8b:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7642763u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),7642766u);
{u32 x=LD(u32,4,(8476696u+(r0<<3)),7642769u),p=r4-4;ST(u32,4,p,x,7642769u);r4=p;}
{u32 t=LD(u32,4,(7962792u),7642776u),p=r4-4;ST(u32,4,p,7642782u,7642776u);r4=p;pc=t;goto out;}
L749e9e:steps+=2;
{u32 x=LD(u32,4,r4,7642782u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7642783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f749eac(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7642796u:goto L749eac;
case 7642806u:goto L749eb6;
case 7642808u:goto L749eb8;
case 7642820u:goto L749ec4;
case 7642836u:goto L749ed4;
case 7642841u:goto L749ed9;
case 7642848u:goto L749ee0;
case 7642858u:goto L749eea;
case 7642860u:goto L749eec;
case 7642874u:goto L749efa;
case 7642878u:goto L749efe;
case 7642885u:goto L749f05;
case 7642892u:goto L749f0c;
case 7642897u:goto L749f11;
case 7642907u:goto L749f1b;
case 7642914u:goto L749f22;
case 7642922u:goto L749f2a;
case 7642933u:goto L749f35;
case 7642939u:goto L749f3b;
case 7642945u:goto L749f41;
case 7642951u:goto L749f47;
case 7642962u:goto L749f52;
case 7642966u:goto L749f56;
case 7642972u:goto L749f5c;
case 7642973u:goto L749f5d;
case 7642985u:goto L749f69;
case 7642988u:goto L749f6c;
case 7642993u:goto L749f71;
case 7642994u:goto L749f72;
case 7643001u:goto L749f79;
case 7643003u:goto L749f7b;
case 7643022u:goto L749f8e;
case 7643028u:goto L749f94;
case 7643033u:goto L749f99;
case 7643040u:goto L749fa0;
case 7643041u:goto L749fa1;
case 7643049u:goto L749fa9;
case 7643052u:goto L749fac;
case 7643070u:goto L749fbe;
case 7643076u:goto L749fc4;
case 7643078u:goto L749fc6;
case 7643085u:goto L749fcd;
default:goto out_flags;}
L749eac:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7642796u);r4=p;}
{u32 t=7561054u,p=r4-4;ST(u32,4,p,7642806u,7642801u);r4=p;pc=t;goto out;}
L749eb6:steps+=2;
{u32 x=LD(u32,4,r4,7642806u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7642807u);r4+=4;goto out;}
L749eb8:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7642808u);r4=p;}
{u32 x=8297736u,p=r4-4;ST(u32,4,p,x,7642810u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7642820u,7642815u);r4=p;pc=t;goto out;}
L749ec4:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7642823u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8538244u),7642828u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749eec;
L749ed4:steps+=1;
{u32 t=7632526u,p=r4-4;ST(u32,4,p,7642841u,7642836u);r4=p;pc=t;goto out;}
L749ed9:steps+=2;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,7642841u);r4=p;}
{u32 t=7632078u,p=r4-4;ST(u32,4,p,7642848u,7642843u);r4=p;pc=t;goto out;}
L749ee0:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7642848u);r4=p;}
{u32 t=7561054u,p=r4-4;ST(u32,4,p,7642858u,7642853u);r4=p;pc=t;goto out;}
L749eea:steps+=2;
{u32 x=LD(u32,4,r4,7642858u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7642859u);r4+=4;r1=x;}
L749eec:steps+=4;
r6=LD(u32,4,(8u+r5),7642860u);
r6=(8476696u+(r6<<3));
{u32 x=LD(u32,4,(0u+r6),7642870u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749efe;
L749efa:steps+=2;
r0=r7;
goto L749f6c;
L749efe:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7642878u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7642885u,7642880u);r4=p;pc=t;goto out;}
L749f05:steps+=4;
{u32 x=LD(u32,4,r4,7642885u);r4+=4;r1=x;}
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749f1b;
L749f0c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7642897u,7642892u);r4=p;pc=t;goto out;}
L749f11:steps+=3;
ST(u32,4,(0u+r0),12u,7642897u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L749f6c;
L749f1b:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7642907u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7642914u,7642909u);r4=p;pc=t;goto out;}
L749f22:steps+=4;
{u32 x=LD(u32,4,r4,7642914u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7642915u);
{u32 x=LD(u32,4,(0u+r6),7642918u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749f56;
L749f2a:steps+=3;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,7642922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642927u);r4=p;}
{u32 t=7645399u,p=r4-4;ST(u32,4,p,7642933u,7642928u);r4=p;pc=t;goto out;}
L749f35:steps+=4;
{u32 x=LD(u32,4,r4,7642933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7642934u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749f52;
L749f3b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642939u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7642945u,7642940u);r4=p;pc=t;goto out;}
L749f41:steps+=2;
{u32 x=LD(u32,4,r4,7642945u);r4+=4;r1=x;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7642951u,7642946u);r4=p;pc=t;goto out;}
L749f47:steps+=3;
ST(u32,4,(0u+r0),12u,7642951u);
ST(u32,4,(4294967268u+r5),r3,7642957u);
goto L749f5d;
L749f52:steps+=2;
ST(u32,4,(0u+r6),r7,7642962u);
goto L749f5d;
L749f56:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7642966u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7642972u,7642967u);r4=p;pc=t;goto out;}
L749f5c:steps+=1;
{u32 x=LD(u32,4,r4,7642972u);r4+=4;r1=x;}
L749f5d:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7642973u);
{u32 t=7642994u,p=r4-4;ST(u32,4,p,7642985u,7642980u);r4=p;pc=t;goto out;}
L749f69:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7642985u);
L749f6c:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7642993u,7642988u);r4=p;pc=t;goto out;}
L749f71:steps+=1;
{pc=LD(u32,4,r4,7642993u);r4+=4;goto out;}
L749f72:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7642994u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7643001u,7642996u);r4=p;pc=t;goto out;}
L749f79:steps+=2;
{u32 x=LD(u32,4,r4,7643001u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7643002u);r4+=4;goto out;}
L749f7b:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7643003u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),7643006u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7643009u);r4=p;}
r6=(8476696u+(r0<<3));
{u32 x=LD(u32,4,(0u+r6),7643017u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L749fa1;
L749f8e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7643022u);r4=p;}
{u32 t=7642808u,p=r4-4;ST(u32,4,p,7643028u,7643023u);r4=p;pc=t;goto out;}
L749f94:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7643030u);r4+=4;r1=x;}
if(!zf)goto L749fa1;
L749f99:steps+=2;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,7643033u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7643040u,7643035u);r4=p;pc=t;goto out;}
L749fa0:steps+=1;
{u32 x=LD(u32,4,r4,7643040u);r4+=4;r1=x;}
L749fa1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7643041u),p=r4-4;ST(u32,4,p,x,7643041u);r4=p;}
{u32 t=LD(u32,4,(7962788u),7643043u),p=r4-4;ST(u32,4,p,7643049u,7643043u);r4=p;pc=t;goto out;}
L749fa9:steps+=3;
{u32 x=LD(u32,4,r4,7643049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7643050u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7643051u);r4+=4;goto out;}
L749fac:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7643052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7643053u);r4=p;}
r0=8284076u;
r7=8284076u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!cf)goto L749fcd;
L749fbe:steps+=3;
r0=LD(u32,4,(0u+r6),7643070u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749fc6;
L749fc4:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7643078u,7643076u);r4=p;pc=t;goto out;}
L749fc6:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7643070u;goto out_flags;}goto L749fbe;}
L749fcd:steps+=3;
{u32 x=LD(u32,4,r4,7643085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7643086u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7643087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f749fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7643088u:goto L749fd0;
case 7643106u:goto L749fe2;
case 7643112u:goto L749fe8;
case 7643114u:goto L749fea;
case 7643121u:goto L749ff1;
case 7643124u:goto L749ff4;
case 7643128u:goto L749ff8;
case 7643141u:goto L74a005;
case 7643152u:goto L74a010;
case 7643168u:goto L74a020;
case 7643179u:goto L74a02b;
case 7643182u:goto L74a02e;
case 7643195u:goto L74a03b;
case 7643216u:goto L74a050;
case 7643246u:goto L74a06e;
case 7643250u:goto L74a072;
case 7643257u:goto L74a079;
case 7643266u:goto L74a082;
case 7643276u:goto L74a08c;
case 7643278u:goto L74a08e;
case 7643282u:goto L74a092;
case 7643294u:goto L74a09e;
case 7643309u:goto L74a0ad;
case 7643314u:goto L74a0b2;
case 7643326u:goto L74a0be;
case 7643332u:goto L74a0c4;
case 7643352u:goto L74a0d8;
case 7643372u:goto L74a0ec;
case 7643375u:goto L74a0ef;
case 7643384u:goto L74a0f8;
case 7643389u:goto L74a0fd;
case 7643390u:goto L74a0fe;
case 7643402u:goto L74a10a;
case 7643406u:goto L74a10e;
case 7643422u:goto L74a11e;
case 7643434u:goto L74a12a;
case 7643438u:goto L74a12e;
case 7643440u:goto L74a130;
case 7643441u:goto L74a131;
case 7643452u:goto L74a13c;
case 7643458u:goto L74a142;
case 7643467u:goto L74a14b;
case 7643472u:goto L74a150;
case 7643487u:goto L74a15f;
case 7643491u:goto L74a163;
case 7643505u:goto L74a171;
case 7643514u:goto L74a17a;
case 7643518u:goto L74a17e;
case 7643522u:goto L74a182;
case 7643524u:goto L74a184;
case 7643528u:goto L74a188;
case 7643538u:goto L74a192;
case 7643547u:goto L74a19b;
case 7643552u:goto L74a1a0;
case 7643557u:goto L74a1a5;
case 7643569u:goto L74a1b1;
case 7643578u:goto L74a1ba;
case 7643602u:goto L74a1d2;
case 7643622u:goto L74a1e6;
case 7643625u:goto L74a1e9;
case 7643655u:goto L74a207;
case 7643658u:goto L74a20a;
case 7643670u:goto L74a216;
case 7643679u:goto L74a21f;
case 7643686u:goto L74a226;
case 7643695u:goto L74a22f;
case 7643702u:goto L74a236;
case 7643711u:goto L74a23f;
case 7643718u:goto L74a246;
case 7643727u:goto L74a24f;
case 7643734u:goto L74a256;
case 7643743u:goto L74a25f;
case 7643750u:goto L74a266;
case 7643759u:goto L74a26f;
case 7643766u:goto L74a276;
case 7643773u:goto L74a27d;
case 7643780u:goto L74a284;
case 7643786u:goto L74a28a;
case 7643793u:goto L74a291;
case 7643800u:goto L74a298;
case 7643803u:goto L74a29b;
case 7643805u:goto L74a29d;
case 7643832u:goto L74a2b8;
case 7643835u:goto L74a2bb;
case 7643981u:goto L74a34d;
case 7643989u:goto L74a355;
case 7644015u:goto L74a36f;
case 7644026u:goto L74a37a;
case 7644031u:goto L74a37f;
case 7644047u:goto L74a38f;
case 7644059u:goto L74a39b;
case 7644064u:goto L74a3a0;
case 7644066u:goto L74a3a2;
default:goto out_flags;}
L749fd0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7643088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7643089u);r4=p;}
r0=8284084u;
r7=8284084u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!cf)goto L749ff1;
L749fe2:steps+=3;
r0=LD(u32,4,(0u+r6),7643106u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L749fea;
L749fe8:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7643114u,7643112u);r4=p;pc=t;goto out;}
L749fea:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7643106u;goto out_flags;}goto L749fe2;}
L749ff1:steps+=3;
{u32 x=LD(u32,4,r4,7643121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7643122u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7643123u);r4+=4;goto out;}
L749ff4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7643124u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7643125u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L749ff8:steps+=3;
r6=(8476984u+r7);
{u32 x=LD(u32,4,(0u+r6),7643134u),p=r4-4;ST(u32,4,p,x,7643134u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7643141u,7643136u);r4=p;pc=t;goto out;}
L74a005:steps+=5;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7643147u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,7643148u);
if(cf){if(steps>=X->end){pc=7643128u;goto out_flags;}goto L749ff8;}
L74a010:steps+=3;
{u32 x=LD(u32,4,r4,7643152u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7643153u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7643154u);r4+=4;goto out;}
L74a020:steps+=3;
r1=LD(u32,4,(4u+r4),7643168u);
{u32 x=LD(u16,2,(0u+r1),7643172u),y=(23117u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a02e;
L74a02b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7643181u);r4+=4;goto out;}
L74a02e:steps+=4;
r0=LD(u32,4,(60u+r1),7643182u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7643187u),y=(17744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7643179u;goto out_flags;}goto L74a02b;}
L74a03b:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(24u+r0),7643197u),y=(267u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7643208u);r4+=4;goto out;}
L74a050:steps+=12;
r0=LD(u32,4,(4u+r4),7643216u);
r1=LD(u32,4,(60u+r0),7643220u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u16,2,(20u+r1),7643225u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7643229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7643230u);r4=p;}
r6=LD(u16,2,(6u+r1),7643231u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7643239u);r4=p;}
r0=(24u+r0+(r1<<0));
if((cf|zf))goto L74a08c;
L74a06e:steps+=1;
r7=LD(u32,4,(20u+r4),7643246u);
L74a072:steps+=3;
r1=LD(u32,4,(12u+r0),7643250u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74a082;
L74a079:steps+=4;
r3=LD(u32,4,(8u+r0),7643257u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74a08e;
L74a082:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7643250u;goto out_flags;}goto L74a072;}
L74a08c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74a08e:steps+=4;
{u32 x=LD(u32,4,r4,7643278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7643279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7643280u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7643281u);r4+=4;goto out;}
L74a092:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7643282u);r4=p;}
{u32 x=8297768u,p=r4-4;ST(u32,4,p,x,7643284u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7643294u,7643289u);r4=p;pc=t;goto out;}
L74a09e:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),7643294u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7643294u);}
r2=4194304u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7643303u);r4=p;}
{u32 t=7643168u,p=r4-4;ST(u32,4,p,7643309u,7643304u);r4=p;pc=t;goto out;}
L74a0ad:steps+=3;
{u32 x=LD(u32,4,r4,7643309u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a0ef;
L74a0b2:steps+=5;
r0=LD(u32,4,(8u+r5),7643314u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7643319u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7643320u);r4=p;}
{u32 t=7643216u,p=r4-4;ST(u32,4,p,7643326u,7643321u);r4=p;pc=t;goto out;}
L74a0be:steps+=4;
{u32 x=LD(u32,4,r4,7643326u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7643327u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a0ef;
L74a0c4:steps+=6;
r0=LD(u32,4,(36u+r0),7643332u);
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),4294967294u,7643343u);
goto L74a0f8;
L74a0d8:steps+=8;
r0=LD(u32,4,(4294967276u+r5),7643352u);
r0=LD(u32,4,(0u+r0),7643355u);
r0=LD(u32,4,(0u+r0),7643357u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7643371u);r4+=4;goto out;}
L74a0ec:steps+=1;
r4=LD(u32,4,(4294967272u+r5),7643372u);
L74a0ef:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7643375u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74a0f8:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7643389u,7643384u);r4=p;pc=t;goto out;}
L74a0fd:steps+=1;
{pc=LD(u32,4,r4,7643389u);r4+=4;goto out;}
L74a0fe:steps+=1;
{pc=LD(u32,4,r4,7643390u);r4+=4;goto out;}
L74a10a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7643402u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a11e;
L74a10e:steps+=6;
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(8u+r4),7643411u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7643402u;goto out_flags;}goto L74a10a;}
L74a11e:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(8u+r4),7643425u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7643429u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74a12e;
L74a12a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7643434u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a130;
L74a12e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74a130:steps+=1;
{pc=LD(u32,4,r4,7643440u);r4+=4;goto out;}
L74a131:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7643441u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7643444u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7643445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7643446u);r4=p;}
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7643452u,7643447u);r4=p;pc=t;goto out;}
L74a13c:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a150;
L74a142:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7643458u),p=r4-4;ST(u32,4,p,x,7643458u);r4=p;}
{u32 t=LD(u32,4,(7963152u),7643461u),p=r4-4;ST(u32,4,p,7643467u,7643461u);r4=p;pc=t;goto out;}
L74a14b:steps+=1;
goto L74a29d;
L74a150:steps+=6;
r2=LD(u32,4,(92u+r6),7643472u);
r0=LD(u32,4,(8477156u),7643475u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7643480u);r4=p;}
r7=LD(u32,4,(8u+r5),7643481u);
r1=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7643486u);r4=p;}
L74a15f:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7643487u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a171;
L74a163:steps+=6;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7643487u;goto out_flags;}goto L74a15f;}
L74a171:steps+=4;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74a182;
L74a17a:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7643514u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a182;
L74a17e:steps+=2;
r0=r1;
goto L74a184;
L74a182:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74a184:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a192;
L74a188:steps+=4;
r3=LD(u32,4,(8u+r0),7643528u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7643533u);
if(!zf)goto L74a1a0;
L74a192:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7643538u),p=r4-4;ST(u32,4,p,x,7643538u);r4=p;}
{u32 t=LD(u32,4,(7963152u),7643541u),p=r4-4;ST(u32,4,p,7643547u,7643541u);r4=p;pc=t;goto out;}
L74a19b:steps+=1;
goto L74a29b;
L74a1a0:steps+=2;
{u32 x=r3,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a1b1;
L74a1a5:steps+=4;
{u32 x=LD(u32,4,(8u+r0),7643557u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7643557u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74a29b;
L74a1b1:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a298;
L74a1ba:steps+=7;
r1=LD(u32,4,(96u+r6),7643578u);
ST(u32,4,(4294967288u+r5),r1,7643581u);
r1=LD(u32,4,(12u+r5),7643584u);
ST(u32,4,(96u+r6),r1,7643587u);
r1=LD(u32,4,(4u+r0),7643590u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a28a;
L74a1d2:steps+=6;
r1=LD(u32,4,(8477144u),7643602u);
r7=LD(u32,4,(8477148u),7643608u);
r2=r1;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L74a20a;
L74a1e6:steps+=1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L74a1e9:steps+=9;
r7=LD(u32,4,(92u+r6),7643625u);
{u32 x=LD(u32,4,(8u+r1+(r7<<0)),7643628u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1+(r7<<0)),z,7643628u);}
r7=LD(u32,4,(8477144u),7643633u);
r3=LD(u32,4,(8477148u),7643639u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7643625u;goto out_flags;}goto L74a1e9;}
L74a207:steps+=1;
r3=LD(u32,4,(4294967292u+r5),7643655u);
L74a20a:steps+=4;
r0=LD(u32,4,(0u+r0),7643658u);
{u32 x=r0,y=(3221225614u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(100u+r6),7643665u);
if(!zf)goto L74a21f;
L74a216:steps+=2;
ST(u32,4,(100u+r6),131u,7643670u);
goto L74a27d;
L74a21f:steps+=2;
{u32 x=r0,y=(3221225616u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a22f;
L74a226:steps+=2;
ST(u32,4,(100u+r6),129u,7643686u);
goto L74a27d;
L74a22f:steps+=2;
{u32 x=r0,y=(3221225617u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a23f;
L74a236:steps+=2;
ST(u32,4,(100u+r6),132u,7643702u);
goto L74a27d;
L74a23f:steps+=2;
{u32 x=r0,y=(3221225619u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a24f;
L74a246:steps+=2;
ST(u32,4,(100u+r6),133u,7643718u);
goto L74a27d;
L74a24f:steps+=2;
{u32 x=r0,y=(3221225613u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a25f;
L74a256:steps+=2;
ST(u32,4,(100u+r6),130u,7643734u);
goto L74a27d;
L74a25f:steps+=2;
{u32 x=r0,y=(3221225615u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a26f;
L74a266:steps+=2;
ST(u32,4,(100u+r6),134u,7643750u);
goto L74a27d;
L74a26f:steps+=2;
{u32 x=r0,y=(3221225618u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a27d;
L74a276:steps+=1;
ST(u32,4,(100u+r6),138u,7643766u);
L74a27d:steps+=3;
{u32 x=LD(u32,4,(100u+r6),7643773u),p=r4-4;ST(u32,4,p,x,7643773u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7643776u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7643780u,7643778u);r4=p;pc=t;goto out;}
L74a284:steps+=3;
{u32 x=LD(u32,4,r4,7643780u);r4+=4;r1=x;}
ST(u32,4,(100u+r6),r7,7643781u);
goto L74a291;
L74a28a:steps+=3;
{u32 x=LD(u32,4,(8u+r0),7643786u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7643786u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7643790u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7643793u,7643791u);r4=p;pc=t;goto out;}
L74a291:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7643793u);
{u32 x=LD(u32,4,r4,7643796u);r4+=4;r1=x;}
ST(u32,4,(96u+r6),r0,7643797u);
L74a298:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74a29b:steps+=2;
{u32 x=LD(u32,4,r4,7643803u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7643804u);r4+=4;r7=x;}
L74a29d:steps+=3;
{u32 x=LD(u32,4,r4,7643805u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7643806u);r4+=4;
{pc=LD(u32,4,r4,7643807u);r4+=4;goto out;}
L74a2b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7643834u);r4+=4;goto out;}
L74a2bb:steps+=6;
r0=LD(u32,4,(4u+r4),7643835u);
ST(u32,4,(8538216u),r0,7643839u);
ST(u32,4,(8538220u),r0,7643844u);
ST(u32,4,(8538224u),r0,7643849u);
ST(u32,4,(8538228u),r0,7643854u);
{pc=LD(u32,4,r4,7643859u);r4+=4;goto out;}
L74a34d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7643983u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7643989u,7643984u);r4=p;pc=t;goto out;}
L74a355:steps+=2;
{u32 x=LD(u32,4,r4,7643989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7643990u);r4+=4;goto out;}
L74a36f:steps+=3;
r0=LD(u32,4,(4u+r4),7644015u);
r1=LD(u32,4,(8477156u),7644019u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7644025u);r4=p;}
L74a37a:steps+=2;
{u32 x=LD(u32,4,(4u+r0),7644026u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a38f;
L74a37f:steps+=6;
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(8u+r4),7644036u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7644026u;goto out_flags;}goto L74a37a;}
L74a38f:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(8u+r4),7644050u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7644054u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74a3a0;
L74a39b:steps+=2;
{u32 x=LD(u32,4,(4u+r0),7644059u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a3a2;
L74a3a0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74a3a2:steps+=1;
{pc=LD(u32,4,r4,7644066u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f74a3a3(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7644067u:goto L74a3a3;
case 7644078u:goto L74a3ae;
case 7644599u:goto L74a5b7;
case 7644609u:goto L74a5c1;
case 7644671u:goto L74a5ff;
case 7644683u:goto L74a60b;
case 7644699u:goto L74a61b;
case 7644701u:goto L74a61d;
case 7644710u:goto L74a626;
case 7644714u:goto L74a62a;
case 7644718u:goto L74a62e;
case 7644722u:goto L74a632;
case 7644727u:goto L74a637;
case 7644736u:goto L74a640;
case 7644744u:goto L74a648;
case 7644756u:goto L74a654;
case 7644766u:goto L74a65e;
case 7644775u:goto L74a667;
case 7644782u:goto L74a66e;
case 7644787u:goto L74a673;
case 7644790u:goto L74a676;
case 7644795u:goto L74a67b;
case 7644813u:goto L74a68d;
case 7644818u:goto L74a692;
case 7644830u:goto L74a69e;
case 7644842u:goto L74a6aa;
case 7644852u:goto L74a6b4;
case 7644865u:goto L74a6c1;
case 7644881u:goto L74a6d1;
case 7644886u:goto L74a6d6;
case 7644893u:goto L74a6dd;
case 7644898u:goto L74a6e2;
case 7644904u:goto L74a6e8;
case 7644905u:goto L74a6e9;
case 7644915u:goto L74a6f3;
case 7644920u:goto L74a6f8;
case 7644925u:goto L74a6fd;
case 7644939u:goto L74a70b;
case 7644952u:goto L74a718;
case 7644957u:goto L74a71d;
case 7644966u:goto L74a726;
case 7644985u:goto L74a739;
case 7645003u:goto L74a74b;
case 7645008u:goto L74a750;
case 7645010u:goto L74a752;
case 7645022u:goto L74a75e;
case 7645027u:goto L74a763;
case 7645034u:goto L74a76a;
case 7645037u:goto L74a76d;
case 7645043u:goto L74a773;
case 7645049u:goto L74a779;
case 7645056u:goto L74a780;
case 7645057u:goto L74a781;
case 7645058u:goto L74a782;
case 7645062u:goto L74a786;
case 7645068u:goto L74a78c;
case 7645073u:goto L74a791;
case 7645078u:goto L74a796;
case 7645089u:goto L74a7a1;
case 7645095u:goto L74a7a7;
case 7645097u:goto L74a7a9;
case 7645102u:goto L74a7ae;
default:goto out_flags;}
L74a3a3:steps+=2;
{u32 x=LD(u32,4,(8538224u),7644067u),p=r4-4;ST(u32,4,p,x,7644067u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7644078u,7644073u);r4=p;pc=t;goto out;}
L74a3ae:steps+=2;
{u32 x=LD(u32,4,r4,7644078u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7644079u);r4+=4;goto out;}
L74a5b7:steps+=3;
r3=LD(u32,4,(8u+r5),7644599u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7644602u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7644609u,7644604u);r4=p;pc=t;goto out;}
L74a5c1:steps+=2;
{u32 x=LD(u32,4,r4,7644609u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7644610u);r4+=4;goto out;}
L74a5ff:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7644671u);r4=p;}
{u32 x=8297864u,p=r4-4;ST(u32,4,p,x,7644673u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7644683u,7644678u);r4=p;pc=t;goto out;}
L74a60b:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7644685u);
ST(u32,4,(4294967256u+r5),r7,7644688u);
r3=LD(u32,4,(8u+r5),7644691u);
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74a667;
L74a61b:steps+=1;
if(zf)goto L74a632;
L74a61d:steps+=5;
r0=r3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7644703u);r4=p;}
{u32 x=LD(u32,4,r4,7644705u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74a648;
L74a626:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74a632;
L74a62a:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74a692;
L74a62e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L74a676;
L74a632:steps+=1;
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7644727u,7644722u);r4=p;pc=t;goto out;}
L74a637:steps+=4;
r7=r0;
ST(u32,4,(4294967256u+r5),r7,7644729u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a654;
L74a640:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74a7a9;
L74a648:steps+=3;
r6=8538216u;
r0=LD(u32,4,(8538216u),7644749u);
goto L74a6b4;
L74a654:steps+=3;
{u32 x=LD(u32,4,(92u+r7),7644756u),p=r4-4;ST(u32,4,p,x,7644756u);r4=p;}
r2=r3;
{u32 t=7644015u,p=r4-4;ST(u32,4,p,7644766u,7644761u);r4=p;pc=t;goto out;}
L74a65e:steps+=4;
r6=r0;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r6),7644771u);
goto L74a6c1;
L74a667:steps+=3;
r0=r3;
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74a6aa;
L74a66e:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74a69e;
L74a673:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74a692;
L74a676:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7644795u,7644790u);r4=p;pc=t;goto out;}
L74a67b:steps+=8;
ST(u32,4,(0u+r0),22u,7644795u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7644803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7644804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7644805u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7644806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7644807u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7644813u,7644808u);r4=p;pc=t;goto out;}
L74a68d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7644736u;goto out_flags;}goto L74a640;}
L74a692:steps+=3;
r6=8538224u;
r0=LD(u32,4,(8538224u),7644823u);
goto L74a6b4;
L74a69e:steps+=3;
r6=8538220u;
r0=LD(u32,4,(8538220u),7644835u);
goto L74a6b4;
L74a6aa:steps+=2;
r6=8538228u;
r0=LD(u32,4,(8538228u),7644847u);
L74a6b4:steps+=3;
ST(u32,4,(4294967268u+r5),1u,7644852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7644859u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7644865u,7644860u);r4=p;pc=t;goto out;}
L74a6c1:steps+=5;
ST(u32,4,(4294967264u+r5),r0,7644865u);
{u32 x=LD(u32,4,r4,7644868u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7644871u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a7a9;
L74a6d1:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7644881u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a6dd;
L74a6d6:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7644886u);r4=p;}
{u32 t=7561923u,p=r4-4;ST(u32,4,p,7644893u,7644888u);r4=p;pc=t;goto out;}
L74a6dd:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7644893u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a6e9;
L74a6e2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7644898u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7644904u,7644899u);r4=p;pc=t;goto out;}
L74a6e8:steps+=1;
{u32 x=LD(u32,4,r4,7644904u);r4+=4;r1=x;}
L74a6e9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7644907u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a6fd;
L74a6f3:steps+=2;
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a6fd;
L74a6f8:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a718;
L74a6fd:steps+=5;
r1=LD(u32,4,(96u+r7),7644925u);
ST(u32,4,(4294967252u+r5),r1,7644928u);
ST(u32,4,(96u+r7),r0,7644931u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a74b;
L74a70b:steps+=3;
r1=LD(u32,4,(100u+r7),7644939u);
ST(u32,4,(4294967248u+r5),r1,7644942u);
ST(u32,4,(100u+r7),140u,7644945u);
L74a718:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a74b;
L74a71d:steps+=2;
r1=LD(u32,4,(8477144u),7644957u);
ST(u32,4,(4294967260u+r5),r1,7644963u);
L74a726:steps+=5;
r1=LD(u32,4,(8477148u),7644966u);
r2=LD(u32,4,(8477144u),7644972u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967260u+r5),7644980u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L74a752;
L74a739:steps+=6;
r1=LD(u32,4,(4294967260u+r5),7644985u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(92u+r7),7644991u);
ST(u32,4,(8u+r1+(r2<<0)),r0,7644994u);
{u32 x=LD(u32,4,(4294967260u+r5),7644998u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7644998u);}
{if(steps>=X->end){pc=7644966u;goto out_flags;}goto L74a726;}
L74a74b:steps+=1;
{u32 t=7629950u,p=r4-4;ST(u32,4,p,7645008u,7645003u);r4=p;pc=t;goto out;}
L74a750:steps+=1;
ST(u32,4,(0u+r6),r0,7645008u);
L74a752:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7645010u);
{u32 t=7645043u,p=r4-4;ST(u32,4,p,7645022u,7645017u);r4=p;pc=t;goto out;}
L74a75e:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a782;
L74a763:steps+=3;
{u32 x=LD(u32,4,(100u+r7),7645027u),p=r4-4;ST(u32,4,p,x,7645027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7645030u);r4=p;}
{u32 t=LD(u32,4,(4294967264u+r5),7645031u),p=r4-4;ST(u32,4,p,7645034u,7645031u);r4=p;pc=t;goto out;}
L74a76a:steps+=2;
{u32 x=LD(u32,4,r4,7645034u);r4+=4;r1=x;}
goto L74a786;
L74a76d:steps+=2;
r3=LD(u32,4,(8u+r5),7645037u);
r7=LD(u32,4,(4294967256u+r5),7645040u);
L74a773:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7645043u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a781;
L74a779:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7645049u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7645056u,7645051u);r4=p;pc=t;goto out;}
L74a780:steps+=1;
{u32 x=LD(u32,4,r4,7645056u);r4+=4;r1=x;}
L74a781:steps+=1;
{pc=LD(u32,4,r4,7645057u);r4+=4;goto out;}
L74a782:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7645058u);r4=p;}
{u32 t=LD(u32,4,(4294967264u+r5),7645059u),p=r4-4;ST(u32,4,p,7645062u,7645059u);r4=p;pc=t;goto out;}
L74a786:steps+=3;
{u32 x=LD(u32,4,r4,7645062u);r4+=4;r1=x;}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a796;
L74a78c:steps+=2;
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a796;
L74a791:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a7a7;
L74a796:steps+=4;
r0=LD(u32,4,(4294967252u+r5),7645078u);
ST(u32,4,(96u+r7),r0,7645081u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a7a7;
L74a7a1:steps+=2;
r0=LD(u32,4,(4294967248u+r5),7645089u);
ST(u32,4,(100u+r7),r0,7645092u);
L74a7a7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74a7a9:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7645102u,7645097u);r4=p;pc=t;goto out;}
L74a7ae:steps+=1;
{pc=LD(u32,4,r4,7645102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f74a7af(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7645103u:goto L74a7af;
default:goto out_flags;}
L74a7af:steps+=3;
r0=LD(u32,4,(4u+r4),7645103u);
ST(u32,4,(8538236u),r0,7645107u);
{pc=LD(u32,4,r4,7645112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f74a8bd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7645373u:goto L74a8bd;
case 7645383u:goto L74a8c7;
case 7645393u:goto L74a8d1;
case 7645399u:goto L74a8d7;
case 7645411u:goto L74a8e3;
case 7645427u:goto L74a8f3;
case 7645434u:goto L74a8fa;
case 7645443u:goto L74a903;
case 7645448u:goto L74a908;
case 7645458u:goto L74a912;
case 7645461u:goto L74a915;
case 7645467u:goto L74a91b;
case 7645478u:goto L74a926;
case 7645482u:goto L74a92a;
case 7645494u:goto L74a936;
case 7645500u:goto L74a93c;
case 7645505u:goto L74a941;
case 7645511u:goto L74a947;
case 7645517u:goto L74a94d;
case 7645528u:goto L74a958;
case 7645533u:goto L74a95d;
case 7645556u:goto L74a974;
case 7645568u:goto L74a980;
case 7645576u:goto L74a988;
case 7645580u:goto L74a98c;
case 7645595u:goto L74a99b;
case 7645600u:goto L74a9a0;
case 7645610u:goto L74a9aa;
case 7645634u:goto L74a9c2;
case 7645648u:goto L74a9d0;
case 7645660u:goto L74a9dc;
case 7645680u:goto L74a9f0;
case 7645686u:goto L74a9f6;
case 7645688u:goto L74a9f8;
case 7645694u:goto L74a9fe;
case 7645695u:goto L74a9ff;
case 7645699u:goto L74aa03;
case 7645704u:goto L74aa08;
case 7645727u:goto L74aa1f;
case 7645732u:goto L74aa24;
case 7645742u:goto L74aa2e;
case 7645745u:goto L74aa31;
case 7645754u:goto L74aa3a;
case 7645759u:goto L74aa3f;
case 7645769u:goto L74aa49;
case 7645772u:goto L74aa4c;
case 7645779u:goto L74aa53;
case 7645785u:goto L74aa59;
case 7645790u:goto L74aa5e;
case 7645795u:goto L74aa63;
case 7645818u:goto L74aa7a;
case 7645827u:goto L74aa83;
case 7645830u:goto L74aa86;
case 7645835u:goto L74aa8b;
case 7645845u:goto L74aa95;
case 7645855u:goto L74aa9f;
case 7645860u:goto L74aaa4;
case 7645872u:goto L74aab0;
case 7645881u:goto L74aab9;
default:goto out_flags;}
L74a8bd:steps+=3;
r0=LD(u32,4,(4u+r4),7645373u);
ST(u32,4,(8538240u),r0,7645377u);
{pc=LD(u32,4,r4,7645382u);r4+=4;goto out;}
L74a8c7:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7645383u),p=r4-4;ST(u32,4,p,x,7645383u);r4=p;}
{u32 t=LD(u32,4,(7962800u),7645387u),p=r4-4;ST(u32,4,p,7645393u,7645387u);r4=p;pc=t;goto out;}
L74a8d1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7645396u);r4+=12;goto out;}
L74a8d7:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7645399u);r4=p;}
{u32 x=8297896u,p=r4-4;ST(u32,4,p,x,7645401u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7645411u,7645406u);r4=p;pc=t;goto out;}
L74a8e3:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7645413u);
{u32 x=LD(u32,4,(8538240u),7645416u),p=r4-4;ST(u32,4,p,x,7645416u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7645427u,7645422u);r4=p;pc=t;goto out;}
L74a8f3:steps+=4;
{u32 x=LD(u32,4,r4,7645427u);r4+=4;r1=x;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a94d;
L74a8fa:steps+=3;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7645437u);r4=p;}
{u32 t=7561149u,p=r4-4;ST(u32,4,p,7645443u,7645438u);r4=p;pc=t;goto out;}
L74a903:steps+=3;
{u32 x=LD(u32,4,r4,7645443u);r4+=4;r1=x;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a915;
L74a908:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7645448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7645449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7645450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7645451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7645452u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7645458u,7645453u);r4=p;pc=t;goto out;}
L74a912:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L74a915:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7645461u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a93c;
L74a91b:steps+=2;
{u32 x=7971940u,p=r4-4;ST(u32,4,p,x,7645467u);r4=p;}
{u32 t=LD(u32,4,(7962784u),7645472u),p=r4-4;ST(u32,4,p,7645478u,7645472u);r4=p;pc=t;goto out;}
L74a926:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74a93c;
L74a92a:steps+=3;
{u32 x=7971900u,p=r4-4;ST(u32,4,p,x,7645482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7645487u);r4=p;}
{u32 t=LD(u32,4,(7962944u),7645488u),p=r4-4;ST(u32,4,p,7645494u,7645488u);r4=p;pc=t;goto out;}
L74a936:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a941;
L74a93c:steps+=1;
r6=7645383u;
L74a941:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645505u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7645511u,7645506u);r4=p;pc=t;goto out;}
L74a947:steps+=2;
{u32 x=LD(u32,4,r4,7645511u);r4+=4;r1=x;}
ST(u32,4,(8538240u),r0,7645512u);
L74a94d:steps+=4;
ST(u32,4,(4294967292u+r5),r7,7645517u);
{u32 x=LD(u32,4,(12u+r5),7645520u),p=r4-4;ST(u32,4,p,x,7645520u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7645523u),p=r4-4;ST(u32,4,p,x,7645523u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7645528u,7645526u);r4=p;pc=t;goto out;}
L74a958:steps+=2;
ST(u32,4,(4294967264u+r5),r0,7645528u);
goto L74a98c;
L74a95d:steps+=9;
r0=LD(u32,4,(4294967276u+r5),7645533u);
r0=LD(u32,4,(0u+r0),7645536u);
r0=LD(u32,4,(0u+r0),7645538u);
ST(u32,4,(4294967260u+r5),r0,7645540u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225495u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7645555u);r4+=4;goto out;}
L74a974:steps+=3;
r4=LD(u32,4,(4294967272u+r5),7645556u);
{u32 x=LD(u32,4,(4294967260u+r5),7645559u),y=(3221225495u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74a988;
L74a980:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7645568u);r4=p;}
{u32 t=LD(u32,4,(7963300u),7645570u),p=r4-4;ST(u32,4,p,7645576u,7645570u);r4=p;pc=t;goto out;}
L74a988:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),7645576u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7645576u);}
L74a98c:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,7645580u);
r0=LD(u32,4,(4294967264u+r5),7645587u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7645595u,7645590u);r4=p;pc=t;goto out;}
L74a99b:steps+=1;
{pc=LD(u32,4,r4,7645595u);r4+=4;goto out;}
L74a9a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7645600u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645601u);r4=p;}
r0=LD(u32,4,(24u+r4),7645602u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L74a9c2;
L74a9aa:steps+=9;
r1=LD(u32,4,(20u+r4),7645610u);
r0=LD(u32,4,(16u+r4),7645614u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7645620u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7645620u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(12u+r4),7645624u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7645628u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7645628u;}LOAD_REGS;LOAD_FLAGS;
r2=r3;
goto L74aa03;
L74a9c2:steps+=4;
r1=r0;
r3=LD(u32,4,(20u+r4),7645636u);
r2=LD(u32,4,(16u+r4),7645640u);
r0=LD(u32,4,(12u+r4),7645644u);
L74a9d0:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7645650u;if(X->exec(X->cpu,11,897648164864ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7645650u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7645654u;if(X->exec(X->cpu,11,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7645654u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7645648u;goto out_flags;}goto L74a9d0;}
L74a9dc:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7645660u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7645660u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7645664u;if(X->exec(X->cpu,0,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7645664u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(20u+r4),7645670u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7645674u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7645674u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L74a9fe;
L74a9f0:steps+=2;
{u32 x=r2,y=(LD(u32,4,(16u+r4),7645680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74a9fe;
L74a9f6:steps+=1;
if(cf)goto L74a9ff;
L74a9f8:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r4),7645688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74a9ff;
L74a9fe:steps+=1;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74a9ff:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
L74aa03:steps+=3;
{u32 x=LD(u32,4,r4,7645699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7645700u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7645701u);r4+=20;goto out;}
L74aa08:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7645704u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7645707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7645708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645709u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7645715u);r4=p;}
ST(u32,4,(4294967292u+r5),r6,7645716u);
ST(u32,4,(4294967288u+r5),r6,7645719u);
{u32 t=7561149u,p=r4-4;ST(u32,4,p,7645727u,7645722u);r4=p;pc=t;goto out;}
L74aa1f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7645729u);r4+=4;r1=x;}
if(zf)goto L74aa31;
L74aa24:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645733u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645735u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645736u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7645742u,7645737u);r4=p;pc=t;goto out;}
L74aa2e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L74aa31:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7645748u);r4=p;}
{u32 t=7561324u,p=r4-4;ST(u32,4,p,7645754u,7645749u);r4=p;pc=t;goto out;}
L74aa3a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7645756u);r4+=4;r1=x;}
if(zf)goto L74aa4c;
L74aa3f:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7645763u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7645769u,7645764u);r4=p;pc=t;goto out;}
L74aa49:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L74aa4c:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7645772u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7645776u);r4+=4;r6=x;}
if(!zf)goto L74aa5e;
L74aa53:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7645779u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74aa5e;
L74aa59:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7645788u);r4+=4;
{pc=LD(u32,4,r4,7645789u);r4+=4;goto out;}
L74aa5e:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7645790u);r4=p;}
{u32 x=LD(u32,4,r4,7645792u);r4+=4;r0=x;}
r4=r5;r5=LD(u32,4,r4,7645793u);r4+=4;
{pc=LD(u32,4,r4,7645794u);r4+=4;goto out;}
L74aa63:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r4),7645797u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7645801u);r4=p;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,7645806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7645811u);r4=p;}
{u32 t=LD(u32,4,(7963332u),7645812u),p=r4-4;ST(u32,4,p,7645818u,7645812u);r4=p;pc=t;goto out;}
L74aa7a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8538244u),r0,7645820u);
if(!zf)goto L74aa86;
L74aa83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7645829u);r4+=4;goto out;}
L74aa86:steps+=1;
{u32 t=7645704u,p=r4-4;ST(u32,4,p,7645835u,7645830u);r4=p;pc=t;goto out;}
L74aa8b:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8835728u),r0,7645838u);
if(!zf)goto L74aab9;
L74aa95:steps+=2;
{u32 x=1016u,p=r4-4;ST(u32,4,p,x,7645845u);r4=p;}
{u32 t=7646170u,p=r4-4;ST(u32,4,p,7645855u,7645850u);r4=p;pc=t;goto out;}
L74aa9f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7645857u);r4+=4;r1=x;}
if(!zf)goto L74aab9;
L74aaa4:steps+=2;
{u32 x=LD(u32,4,(8538244u),7645860u),p=r4-4;ST(u32,4,p,x,7645860u);r4=p;}
{u32 t=LD(u32,4,(7963328u),7645866u),p=r4-4;ST(u32,4,p,7645872u,7645866u);r4=p;pc=t;goto out;}
L74aab0:steps+=2;
{u32 x=LD(u32,4,(8538244u),7645872u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538244u),z,7645872u);}
{if(steps>=X->end){pc=7645827u;goto out_flags;}goto L74aa83;}
L74aab9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7645884u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f74ab31(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7646001u:goto L74ab31;
case 7646121u:goto L74aba9;
case 7646126u:goto L74abae;
case 7646142u:goto L74abbe;
case 7646150u:goto L74abc6;
case 7646158u:goto L74abce;
case 7646170u:goto L74abda;
case 7646189u:goto L74abed;
case 7646198u:goto L74abf6;
case 7646199u:goto L74abf7;
case 7646242u:goto L74ac22;
case 7646260u:goto L74ac34;
case 7646275u:goto L74ac43;
case 7646278u:goto L74ac46;
case 7646282u:goto L74ac4a;
case 7646284u:goto L74ac4c;
case 7646285u:goto L74ac4d;
case 7646346u:goto L74ac8a;
case 7646372u:goto L74aca4;
case 7646381u:goto L74acad;
case 7646384u:goto L74acb0;
case 7646392u:goto L74acb8;
case 7646402u:goto L74acc2;
case 7646420u:goto L74acd4;
case 7646427u:goto L74acdb;
case 7646449u:goto L74acf1;
case 7646455u:goto L74acf7;
case 7646458u:goto L74acfa;
case 7646488u:goto L74ad18;
case 7646499u:goto L74ad23;
case 7646502u:goto L74ad26;
case 7646517u:goto L74ad35;
case 7646537u:goto L74ad49;
case 7646539u:goto L74ad4b;
case 7646555u:goto L74ad5b;
case 7646557u:goto L74ad5d;
case 7646561u:goto L74ad61;
case 7646572u:goto L74ad6c;
case 7646582u:goto L74ad76;
case 7646598u:goto L74ad86;
case 7646605u:goto L74ad8d;
case 7646625u:goto L74ada1;
case 7646631u:goto L74ada7;
case 7646655u:goto L74adbf;
case 7646660u:goto L74adc4;
case 7646663u:goto L74adc7;
case 7646669u:goto L74adcd;
case 7646677u:goto L74add5;
case 7646709u:goto L74adf5;
case 7646727u:goto L74ae07;
case 7646733u:goto L74ae0d;
case 7646747u:goto L74ae1b;
case 7646764u:goto L74ae2c;
case 7646770u:goto L74ae32;
case 7646786u:goto L74ae42;
case 7646805u:goto L74ae55;
case 7646825u:goto L74ae69;
case 7646838u:goto L74ae76;
case 7646870u:goto L74ae96;
case 7646938u:goto L74aeda;
case 7646947u:goto L74aee3;
case 7646953u:goto L74aee9;
case 7646961u:goto L74aef1;
case 7646983u:goto L74af07;
case 7647020u:goto L74af2c;
case 7647040u:goto L74af40;
case 7647044u:goto L74af44;
case 7647054u:goto L74af4e;
case 7647068u:goto L74af5c;
case 7647069u:goto L74af5d;
case 7647073u:goto L74af61;
case 7647092u:goto L74af74;
case 7647118u:goto L74af8e;
case 7647122u:goto L74af92;
case 7647126u:goto L74af96;
case 7647144u:goto L74afa8;
case 7647172u:goto L74afc4;
case 7647179u:goto L74afcb;
case 7647198u:goto L74afde;
case 7647205u:goto L74afe5;
case 7647221u:goto L74aff5;
case 7647223u:goto L74aff7;
case 7647246u:goto L74b00e;
case 7647249u:goto L74b011;
case 7647270u:goto L74b026;
case 7647273u:goto L74b029;
case 7647277u:goto L74b02d;
case 7647298u:goto L74b042;
case 7647310u:goto L74b04e;
case 7647337u:goto L74b069;
case 7647341u:goto L74b06d;
case 7647349u:goto L74b075;
case 7647362u:goto L74b082;
case 7647373u:goto L74b08d;
case 7647426u:goto L74b0c2;
case 7647429u:goto L74b0c5;
case 7647487u:goto L74b0ff;
case 7647490u:goto L74b102;
case 7647506u:goto L74b112;
case 7647511u:goto L74b117;
case 7647588u:goto L74b164;
case 7647597u:goto L74b16d;
case 7647607u:goto L74b177;
case 7647622u:goto L74b186;
case 7647628u:goto L74b18c;
case 7647636u:goto L74b194;
case 7647646u:goto L74b19e;
case 7647665u:goto L74b1b1;
case 7647672u:goto L74b1b8;
case 7647697u:goto L74b1d1;
case 7647703u:goto L74b1d7;
case 7647739u:goto L74b1fb;
case 7647758u:goto L74b20e;
case 7647761u:goto L74b211;
case 7647799u:goto L74b237;
case 7647817u:goto L74b249;
case 7647823u:goto L74b24f;
case 7647837u:goto L74b25d;
case 7647845u:goto L74b265;
case 7647851u:goto L74b26b;
case 7647867u:goto L74b27b;
case 7647877u:goto L74b285;
case 7647886u:goto L74b28e;
case 7647904u:goto L74b2a0;
case 7647907u:goto L74b2a3;
case 7647922u:goto L74b2b2;
case 7647929u:goto L74b2b9;
case 7647935u:goto L74b2bf;
case 7647969u:goto L74b2e1;
case 7647972u:goto L74b2e4;
case 7647982u:goto L74b2ee;
case 7647994u:goto L74b2fa;
case 7647997u:goto L74b2fd;
case 7648005u:goto L74b305;
case 7648015u:goto L74b30f;
case 7648033u:goto L74b321;
case 7648040u:goto L74b328;
case 7648062u:goto L74b33e;
case 7648068u:goto L74b344;
case 7648071u:goto L74b347;
case 7648107u:goto L74b36b;
case 7648110u:goto L74b36e;
case 7648142u:goto L74b38e;
case 7648160u:goto L74b3a0;
case 7648166u:goto L74b3a6;
case 7648180u:goto L74b3b4;
case 7648188u:goto L74b3bc;
case 7648194u:goto L74b3c2;
case 7648210u:goto L74b3d2;
case 7648220u:goto L74b3dc;
case 7648229u:goto L74b3e5;
case 7648238u:goto L74b3ee;
case 7648241u:goto L74b3f1;
case 7648365u:goto L74b46d;
case 7648371u:goto L74b473;
case 7648380u:goto L74b47c;
case 7648397u:goto L74b48d;
case 7648434u:goto L74b4b2;
case 7648443u:goto L74b4bb;
case 7648450u:goto L74b4c2;
case 7649357u:goto L74b84d;
case 7649401u:goto L74b879;
case 7649412u:goto L74b884;
case 7649425u:goto L74b891;
case 7649435u:goto L74b89b;
case 7649449u:goto L74b8a9;
case 7649452u:goto L74b8ac;
case 7649459u:goto L74b8b3;
case 7649463u:goto L74b8b7;
case 7649471u:goto L74b8bf;
case 7649485u:goto L74b8cd;
case 7649488u:goto L74b8d0;
case 7649495u:goto L74b8d7;
case 7649499u:goto L74b8db;
case 7649501u:goto L74b8dd;
case 7649507u:goto L74b8e3;
case 7649513u:goto L74b8e9;
case 7649517u:goto L74b8ed;
case 7649521u:goto L74b8f1;
case 7649529u:goto L74b8f9;
case 7649535u:goto L74b8ff;
case 7649538u:goto L74b902;
case 7649545u:goto L74b909;
case 7649549u:goto L74b90d;
case 7649554u:goto L74b912;
case 7649563u:goto L74b91b;
case 7649570u:goto L74b922;
case 7649576u:goto L74b928;
case 7649590u:goto L74b936;
case 7649609u:goto L74b949;
case 7649629u:goto L74b95d;
case 7649642u:goto L74b96a;
case 7649653u:goto L74b975;
case 7649667u:goto L74b983;
case 7649670u:goto L74b986;
case 7649698u:goto L74b9a2;
case 7649713u:goto L74b9b1;
case 7649716u:goto L74b9b4;
case 7649720u:goto L74b9b8;
case 7649746u:goto L74b9d2;
case 7649749u:goto L74b9d5;
case 7649757u:goto L74b9dd;
case 7649765u:goto L74b9e5;
case 7649775u:goto L74b9ef;
case 7649803u:goto L74ba0b;
case 7649813u:goto L74ba15;
case 7649843u:goto L74ba33;
case 7649854u:goto L74ba3e;
case 7649857u:goto L74ba41;
case 7649885u:goto L74ba5d;
case 7649917u:goto L74ba7d;
case 7649935u:goto L74ba8f;
case 7649941u:goto L74ba95;
case 7649952u:goto L74baa0;
case 7649970u:goto L74bab2;
case 7649976u:goto L74bab8;
case 7649989u:goto L74bac5;
case 7650011u:goto L74badb;
case 7650014u:goto L74bade;
case 7650018u:goto L74bae2;
case 7650026u:goto L74baea;
case 7650029u:goto L74baed;
case 7650057u:goto L74bb09;
case 7650065u:goto L74bb11;
case 7650076u:goto L74bb1c;
case 7650083u:goto L74bb23;
case 7650091u:goto L74bb2b;
case 7650096u:goto L74bb30;
case 7650150u:goto L74bb66;
case 7650160u:goto L74bb70;
case 7650173u:goto L74bb7d;
case 7650186u:goto L74bb8a;
case 7650194u:goto L74bb92;
case 7650199u:goto L74bb97;
case 7650204u:goto L74bb9c;
case 7650210u:goto L74bba2;
case 7650215u:goto L74bba7;
case 7650221u:goto L74bbad;
case 7650259u:goto L74bbd3;
case 7650283u:goto L74bbeb;
case 7650286u:goto L74bbee;
case 7651791u:goto L74c1cf;
case 7651864u:goto L74c218;
case 7651869u:goto L74c21d;
case 7651885u:goto L74c22d;
case 7651895u:goto L74c237;
case 7651901u:goto L74c23d;
case 7651907u:goto L74c243;
case 7651911u:goto L74c247;
case 7651915u:goto L74c24b;
case 7651919u:goto L74c24f;
case 7651922u:goto L74c252;
case 7651924u:goto L74c254;
case 7651936u:goto L74c260;
case 7651943u:goto L74c267;
case 7651953u:goto L74c271;
case 7651955u:goto L74c273;
case 7651959u:goto L74c277;
case 7651976u:goto L74c288;
case 7651978u:goto L74c28a;
case 7651981u:goto L74c28d;
case 7651989u:goto L74c295;
case 7651993u:goto L74c299;
case 7652002u:goto L74c2a2;
case 7652006u:goto L74c2a6;
case 7652018u:goto L74c2b2;
case 7652027u:goto L74c2bb;
case 7652040u:goto L74c2c8;
case 7652057u:goto L74c2d9;
case 7652061u:goto L74c2dd;
case 7652065u:goto L74c2e1;
case 7652069u:goto L74c2e5;
case 7652073u:goto L74c2e9;
case 7652081u:goto L74c2f1;
case 7652085u:goto L74c2f5;
case 7652093u:goto L74c2fd;
case 7652101u:goto L74c305;
case 7652105u:goto L74c309;
case 7652113u:goto L74c311;
case 7652127u:goto L74c31f;
case 7652148u:goto L74c334;
case 7652156u:goto L74c33c;
case 7652164u:goto L74c344;
case 7652169u:goto L74c349;
case 7652173u:goto L74c34d;
case 7652179u:goto L74c353;
case 7652189u:goto L74c35d;
case 7652192u:goto L74c360;
case 7652195u:goto L74c363;
case 7652199u:goto L74c367;
case 7652220u:goto L74c37c;
case 7652224u:goto L74c380;
case 7652228u:goto L74c384;
case 7652233u:goto L74c389;
case 7652245u:goto L74c395;
case 7652247u:goto L74c397;
case 7652253u:goto L74c39d;
case 7652257u:goto L74c3a1;
case 7652259u:goto L74c3a3;
case 7652263u:goto L74c3a7;
case 7652269u:goto L74c3ad;
case 7652280u:goto L74c3b8;
case 7652283u:goto L74c3bb;
case 7652287u:goto L74c3bf;
case 7652289u:goto L74c3c1;
case 7652302u:goto L74c3ce;
case 7652309u:goto L74c3d5;
case 7652325u:goto L74c3e5;
case 7652332u:goto L74c3ec;
case 7652340u:goto L74c3f4;
case 7652344u:goto L74c3f8;
case 7652347u:goto L74c3fb;
case 7652353u:goto L74c401;
case 7652360u:goto L74c408;
case 7652372u:goto L74c414;
case 7652379u:goto L74c41b;
case 7652384u:goto L74c420;
case 7652387u:goto L74c423;
case 7652391u:goto L74c427;
case 7652397u:goto L74c42d;
case 7652400u:goto L74c430;
case 7652410u:goto L74c43a;
case 7652414u:goto L74c43e;
case 7652420u:goto L74c444;
case 7652434u:goto L74c452;
case 7652438u:goto L74c456;
case 7652440u:goto L74c458;
case 7652455u:goto L74c467;
case 7652463u:goto L74c46f;
case 7652469u:goto L74c475;
case 7652472u:goto L74c478;
case 7652479u:goto L74c47f;
case 7652489u:goto L74c489;
case 7652491u:goto L74c48b;
case 7652495u:goto L74c48f;
case 7652504u:goto L74c498;
case 7652506u:goto L74c49a;
case 7652513u:goto L74c4a1;
case 7652517u:goto L74c4a5;
case 7652535u:goto L74c4b7;
case 7652538u:goto L74c4ba;
case 7652542u:goto L74c4be;
case 7652544u:goto L74c4c0;
case 7652549u:goto L74c4c5;
case 7652554u:goto L74c4ca;
case 7652562u:goto L74c4d2;
case 7652565u:goto L74c4d5;
case 7652569u:goto L74c4d9;
case 7652574u:goto L74c4de;
case 7652580u:goto L74c4e4;
case 7652586u:goto L74c4ea;
case 7652602u:goto L74c4fa;
case 7652615u:goto L74c507;
case 7652617u:goto L74c509;
case 7652625u:goto L74c511;
case 7652628u:goto L74c514;
case 7652633u:goto L74c519;
case 7652636u:goto L74c51c;
case 7652647u:goto L74c527;
case 7652658u:goto L74c532;
case 7652677u:goto L74c545;
case 7652679u:goto L74c547;
case 7652692u:goto L74c554;
case 7652697u:goto L74c559;
case 7652701u:goto L74c55d;
case 7652710u:goto L74c566;
case 7652734u:goto L74c57e;
case 7652751u:goto L74c58f;
case 7652771u:goto L74c5a3;
case 7652827u:goto L74c5db;
case 7652838u:goto L74c5e6;
case 7652849u:goto L74c5f1;
case 7652856u:goto L74c5f8;
case 7652869u:goto L74c605;
case 7652874u:goto L74c60a;
case 7652884u:goto L74c614;
case 7652890u:goto L74c61a;
case 7652896u:goto L74c620;
case 7652905u:goto L74c629;
case 7652912u:goto L74c630;
case 7652922u:goto L74c63a;
case 7652927u:goto L74c63f;
case 7652931u:goto L74c643;
case 7652945u:goto L74c651;
case 7652958u:goto L74c65e;
case 7652973u:goto L74c66d;
case 7652986u:goto L74c67a;
case 7653015u:goto L74c697;
case 7653019u:goto L74c69b;
case 7653026u:goto L74c6a2;
case 7653035u:goto L74c6ab;
case 7653038u:goto L74c6ae;
case 7653055u:goto L74c6bf;
case 7653058u:goto L74c6c2;
case 7653072u:goto L74c6d0;
case 7653083u:goto L74c6db;
case 7653092u:goto L74c6e4;
case 7653137u:goto L74c711;
case 7653142u:goto L74c716;
case 7653153u:goto L74c721;
case 7653162u:goto L74c72a;
case 7653168u:goto L74c730;
case 7653171u:goto L74c733;
case 7653209u:goto L74c759;
case 7653215u:goto L74c75f;
case 7653220u:goto L74c764;
case 7653228u:goto L74c76c;
case 7653245u:goto L74c77d;
case 7653251u:goto L74c783;
case 7653261u:goto L74c78d;
case 7653273u:goto L74c799;
case 7653282u:goto L74c7a2;
case 7653288u:goto L74c7a8;
case 7653293u:goto L74c7ad;
case 7653296u:goto L74c7b0;
case 7653306u:goto L74c7ba;
case 7653334u:goto L74c7d6;
case 7653357u:goto L74c7ed;
case 7653360u:goto L74c7f0;
case 7653370u:goto L74c7fa;
case 7653388u:goto L74c80c;
case 7653397u:goto L74c815;
case 7653420u:goto L74c82c;
case 7653427u:goto L74c833;
case 7653435u:goto L74c83b;
case 7653457u:goto L74c851;
case 7653470u:goto L74c85e;
case 7653612u:goto L74c8ec;
case 7653624u:goto L74c8f8;
case 7653629u:goto L74c8fd;
case 7653639u:goto L74c907;
case 7653644u:goto L74c90c;
case 7653650u:goto L74c912;
case 7653654u:goto L74c916;
case 7653658u:goto L74c91a;
case 7653662u:goto L74c91e;
case 7653671u:goto L74c927;
case 7653680u:goto L74c930;
case 7653685u:goto L74c935;
case 7653686u:goto L74c936;
case 7653689u:goto L74c939;
case 7653693u:goto L74c93d;
case 7653694u:goto L74c93e;
case 7653700u:goto L74c944;
case 7653705u:goto L74c949;
case 7653718u:goto L74c956;
case 7653723u:goto L74c95b;
case 7653735u:goto L74c967;
case 7653743u:goto L74c96f;
case 7653747u:goto L74c973;
case 7653748u:goto L74c974;
case 7653754u:goto L74c97a;
case 7653759u:goto L74c97f;
case 7653765u:goto L74c985;
case 7653774u:goto L74c98e;
case 7653788u:goto L74c99c;
case 7653797u:goto L74c9a5;
case 7653803u:goto L74c9ab;
case 7653812u:goto L74c9b4;
case 7653820u:goto L74c9bc;
case 7653828u:goto L74c9c4;
case 7653836u:goto L74c9cc;
case 7653843u:goto L74c9d3;
case 7653853u:goto L74c9dd;
case 7653856u:goto L74c9e0;
case 7653859u:goto L74c9e3;
case 7653861u:goto L74c9e5;
case 7653865u:goto L74c9e9;
case 7653876u:goto L74c9f4;
case 7653896u:goto L74ca08;
case 7653898u:goto L74ca0a;
case 7653902u:goto L74ca0e;
case 7653913u:goto L74ca19;
default:goto out_flags;}
L74ab31:steps+=2;
r0=LD(u32,4,(8538244u),7646001u);
{pc=LD(u32,4,r4,7646006u);r4+=4;goto out;}
L74aba9:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7646126u,7646121u);r4=p;pc=t;goto out;}
L74abae:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7646126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7646127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7646128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7646129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7646130u);r4=p;}
ST(u32,4,(0u+r0),22u,7646131u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7646142u,7646137u);r4=p;pc=t;goto out;}
L74abbe:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7646145u);r4=p;}
{u32 x=LD(u32,4,r4,7646147u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7646148u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7646149u);r4+=4;goto out;}
L74abc6:steps+=2;
{u32 x=LD(u32,4,(8538244u),7646150u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7646121u;goto out_flags;}goto L74aba9;}
L74abce:steps+=5;
r1=LD(u32,4,(8477168u),7646158u);
ST(u32,4,(0u+r0),r1,7646164u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7646168u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7646169u);r4+=4;goto out;}
L74abda:steps+=4;
{u32 x=320u,p=r4-4;ST(u32,4,p,x,7646170u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7646175u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7646177u),p=r4-4;ST(u32,4,p,x,7646177u);r4=p;}
{u32 t=LD(u32,4,(7963172u),7646183u),p=r4-4;ST(u32,4,p,7646189u,7646183u);r4=p;pc=t;goto out;}
L74abed:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8835708u),r0,7646191u);
if(!zf)goto L74abf7;
L74abf6:steps+=1;
{pc=LD(u32,4,r4,7646198u);r4+=4;goto out;}
L74abf7:steps+=9;
r1=LD(u32,4,(4u+r4),7646199u);
{u32 x=LD(u32,4,(8538248u),7646203u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538248u),z,7646203u);}
{u32 x=LD(u32,4,(8835704u),7646210u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835704u),z,7646210u);}
ST(u32,4,(8835716u),r0,7646217u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8835712u),r1,7646224u);
ST(u32,4,(8835720u),16u,7646230u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7646241u);r4+=4;goto out;}
L74ac22:steps+=5;
r1=LD(u32,4,(8835704u),7646242u);
r0=LD(u32,4,(8835708u),7646248u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L74ac46;
L74ac34:steps+=4;
r2=LD(u32,4,(4u+r4),7646260u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7646264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1048576u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74ac4c;
L74ac43:steps+=1;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74ac46:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7646260u;goto out_flags;}goto L74ac34;}
L74ac4a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74ac4c:steps+=1;
{pc=LD(u32,4,r4,7646284u);r4+=4;goto out;}
L74ac4d:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7646285u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),7646291u);
r0=LD(u32,4,(16u+r1),7646294u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7646297u);r4=p;}
r6=LD(u32,4,(12u+r5),7646298u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7646301u);r4=p;}
r7=r6;
{u32 x=r7,y=(LD(u32,4,(12u+r1),7646304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(516u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r1=(324u+r1+(r0<<0));
ST(u32,4,(4294967280u+r5),r1,7646328u);
r1=LD(u32,4,(0u+r6),7646331u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,7646337u);
if(!zf)goto L74af5d;
L74ac8a:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7646346u);r4=p;}
r3=(0u+r1+(r6<<0));
r2=LD(u32,4,(0u+r3),7646350u);
ST(u32,4,(4294967284u+r5),r2,7646352u);
r2=LD(u32,4,(4294967292u+r6),7646355u);
ST(u32,4,(4294967288u+r5),r2,7646358u);
r2=LD(u32,4,(4294967284u+r5),7646361u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r3,7646367u);
if(!zf)goto L74ad18;
L74aca4:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74acb0;
L74acad:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7646381u);r4=p;}
{u32 x=LD(u32,4,r4,7646383u);r4+=4;r2=x;}
L74acb0:steps+=3;
r1=LD(u32,4,(4u+r3),7646384u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7646387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74acfa;
L74acb8:steps+=3;
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2147483648u;
if(!cf)goto L74acdb;
L74acc2:steps+=7;
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4u+r2+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(68u+r0+(r7<<2)),7646412u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r7<<2)),z,7646412u);}
{u32 x=LD(u8,1,(0u+r1),7646416u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7646416u);}
if(!zf)goto L74acf7;
L74acd4:steps+=3;
r1=LD(u32,4,(8u+r5),7646420u);
{u32 x=LD(u32,4,(0u+r1),7646423u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7646423u);}
goto L74acf7;
L74acdb:steps+=7;
r1=(4294967264u+r2);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4u+r2+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(196u+r0+(r7<<2)),7646438u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r7<<2)),z,7646438u);}
{u32 x=LD(u8,1,(0u+r1),7646445u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7646445u);}
if(!zf)goto L74acf7;
L74acf1:steps+=2;
r1=LD(u32,4,(8u+r5),7646449u);
{u32 x=LD(u32,4,(4u+r1),7646452u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7646452u);}
L74acf7:steps+=1;
r3=LD(u32,4,(12u+r5),7646455u);
L74acfa:steps+=10;
r2=LD(u32,4,(8u+r3),7646458u);
r3=LD(u32,4,(4u+r3),7646461u);
r1=LD(u32,4,(4294967292u+r5),7646464u);
{u32 x=r1,y=(LD(u32,4,(4294967284u+r5),7646467u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r2),r3,7646470u);
r2=LD(u32,4,(12u+r5),7646473u);
r3=LD(u32,4,(4u+r2),7646476u);
r2=LD(u32,4,(8u+r2),7646479u);
ST(u32,4,(8u+r3),r2,7646482u);
ST(u32,4,(4294967292u+r5),r1,7646485u);
L74ad18:steps+=5;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74ad26;
L74ad23:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7646499u);r4=p;}
{u32 x=LD(u32,4,r4,7646501u);r4+=4;r2=x;}
L74ad26:steps+=4;
r3=LD(u32,4,(4294967288u+r5),7646502u);
{u32 x=r3,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967284u+r5),r3,7646508u);
if(!zf)goto L74adc4;
L74ad35:steps+=9;
{u32 x=r6,y=(LD(u32,4,(4294967288u+r5),7646517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(4294967288u+r5),7646520u);
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7646526u);r4=p;}
ST(u32,4,(12u+r5),r6,7646528u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,7646532u);r4+=4;r6=x;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74ad4b;
L74ad49:steps+=1;
r3=r6;
L74ad4b:steps+=7;
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),7646539u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,7646550u);
if((cf|zf))goto L74ad5d;
L74ad5b:steps+=1;
r2=r6;
L74ad5d:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74adbf;
L74ad61:steps+=4;
r1=LD(u32,4,(12u+r5),7646561u);
r6=LD(u32,4,(4u+r1),7646564u);
{u32 x=r6,y=(LD(u32,4,(8u+r1),7646567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ada7;
L74ad6c:steps+=3;
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=2147483648u;
if(!cf)goto L74ad8d;
L74ad76:steps+=6;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=~(r6);
{u32 x=LD(u32,4,(68u+r0+(r7<<2)),7646588u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r7<<2)),z,7646588u);}
{u32 x=LD(u8,1,(4u+r3+(r0<<0)),7646592u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r3+(r0<<0)),z,7646592u);}
if(!zf)goto L74ada7;
L74ad86:steps+=3;
r1=LD(u32,4,(8u+r5),7646598u);
{u32 x=LD(u32,4,(0u+r1),7646601u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7646601u);}
goto L74ada7;
L74ad8d:steps+=6;
r1=(4294967264u+r3);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=~(r6);
{u32 x=LD(u32,4,(196u+r0+(r7<<2)),7646612u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r7<<2)),z,7646612u);}
{u32 x=LD(u8,1,(4u+r3+(r0<<0)),7646619u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r3+(r0<<0)),z,7646619u);}
if(!zf)goto L74ada7;
L74ada1:steps+=2;
r1=LD(u32,4,(8u+r5),7646625u);
{u32 x=LD(u32,4,(4u+r1),7646628u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7646628u);}
L74ada7:steps+=8;
r1=LD(u32,4,(12u+r5),7646631u);
r6=LD(u32,4,(8u+r1),7646634u);
r1=LD(u32,4,(4u+r1),7646637u);
ST(u32,4,(4u+r6),r1,7646640u);
r1=LD(u32,4,(12u+r5),7646643u);
r6=LD(u32,4,(4u+r1),7646646u);
r1=LD(u32,4,(8u+r1),7646649u);
ST(u32,4,(8u+r6),r1,7646652u);
L74adbf:steps+=2;
r6=LD(u32,4,(12u+r5),7646655u);
goto L74adc7;
L74adc4:steps+=1;
r3=LD(u32,4,(8u+r5),7646660u);
L74adc7:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7646663u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74add5;
L74adcd:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74ae55;
L74add5:steps+=11;
r1=LD(u32,4,(4294967280u+r5),7646677u);
r1=(0u+r1+(r2<<3));
r3=LD(u32,4,(4u+r1),7646683u);
ST(u32,4,(8u+r6),r1,7646686u);
ST(u32,4,(4u+r6),r3,7646689u);
ST(u32,4,(4u+r1),r6,7646692u);
r1=LD(u32,4,(4u+r6),7646695u);
ST(u32,4,(8u+r1),r6,7646698u);
r1=LD(u32,4,(4u+r6),7646701u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),7646704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ae55;
L74adf5:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r2+(r0<<0)),7646709u)))<<0)&255u);
ST(u8,1,(15u+r5),((r1>>0)&255u),7646713u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r2+(r0<<0)),((r1>>0)&255u),7646721u);
if(!cf)goto L74ae2c;
L74ae07:steps+=2;
{u32 x=LD(u8,1,(15u+r5),7646727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ae1b;
L74ae0d:steps+=5;
r1=r2;
r3=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(8u+r5),7646742u);
{u32 x=LD(u32,4,(0u+r1),7646745u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7646745u);}
L74ae1b:steps+=6;
r3=2147483648u;
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=(68u+r0+(r7<<2));
{u32 x=LD(u32,4,(0u+r0),7646760u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7646760u);}
goto L74ae55;
L74ae2c:steps+=2;
{u32 x=LD(u8,1,(15u+r5),7646764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ae42;
L74ae32:steps+=5;
r1=(4294967264u+r2);
r3=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(8u+r5),7646780u);
{u32 x=LD(u32,4,(4u+r1),7646783u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7646783u);}
L74ae42:steps+=5;
r1=(4294967264u+r2);
r2=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(196u+r0+(r7<<2));
{u32 x=LD(u32,4,(0u+r0),7646803u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7646803u);}
L74ae55:steps+=6;
r0=LD(u32,4,(4294967292u+r5),7646805u);
ST(u32,4,(0u+r6),r0,7646808u);
ST(u32,4,(4294967292u+r0+(r6<<0)),r0,7646810u);
r0=LD(u32,4,(4294967280u+r5),7646814u);
{u32 x=LD(u32,4,(0u+r0),7646817u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7646817u);}
if(!zf)goto L74af5c;
L74ae69:steps+=3;
r0=LD(u32,4,(8538248u),7646825u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74af4e;
L74ae76:steps+=9;
r1=LD(u32,4,(8835724u),7646838u);
r6=LD(u32,4,(7963336u),7646844u);
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,7646850u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(12u+r0),7646858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=32768u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7646866u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7646867u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7646870u,7646868u);r4=p;pc=t;goto out;}
L74ae96:steps+=16;
r1=LD(u32,4,(8835724u),7646870u);
r0=LD(u32,4,(8538248u),7646876u);
r2=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(8u+r0),7646888u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7646888u);}
r0=LD(u32,4,(8538248u),7646891u);
r0=LD(u32,4,(16u+r0),7646896u);
r1=LD(u32,4,(8835724u),7646899u);
{u32 x=LD(u32,4,(196u+r0+(r1<<2)),7646905u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r1<<2)),z,7646905u);}
r0=LD(u32,4,(8538248u),7646913u);
r0=LD(u32,4,(16u+r0),7646918u);
{u32 x=LD(u8,1,(67u+r0),7646921u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(67u+r0),z,7646921u);}
r0=LD(u32,4,(8538248u),7646924u);
r1=LD(u32,4,(16u+r0),7646929u);
{u32 x=LD(u8,1,(67u+r1),7646932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74aee3;
L74aeda:steps+=2;
{u32 x=LD(u32,4,(4u+r0),7646938u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7646938u);}
r0=LD(u32,4,(8538248u),7646942u);
L74aee3:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7646947u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74af4e;
L74aee9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7646953u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7646954u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),7646956u),p=r4-4;ST(u32,4,p,x,7646956u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7646961u,7646959u);r4=p;pc=t;goto out;}
L74aef1:steps+=5;
r0=LD(u32,4,(8538248u),7646961u);
{u32 x=LD(u32,4,(16u+r0),7646966u),p=r4-4;ST(u32,4,p,x,7646966u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7646969u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7646971u),p=r4-4;ST(u32,4,p,x,7646971u);r4=p;}
{u32 t=LD(u32,4,(7963168u),7646977u),p=r4-4;ST(u32,4,p,7646983u,7646977u);r4=p;pc=t;goto out;}
L74af07:steps+=11;
r1=LD(u32,4,(8835704u),7646983u);
r0=LD(u32,4,(8538248u),7646989u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(8835708u),7646997u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(4294967276u+r1+(r2<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7647009u);r4=p;}
r1=(20u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7647013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7647014u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,7647020u,7647015u);r4=p;pc=t;goto out;}
L74af2c:steps+=5;
r0=LD(u32,4,(8u+r5),7647020u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8835704u),7647026u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835704u),z,7647026u);}
{u32 x=r0,y=(LD(u32,4,(8538248u),7647032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74af44;
L74af40:steps+=1;
{u32 x=LD(u32,4,(8u+r5),7647040u),y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7647040u);}
L74af44:steps+=2;
r0=LD(u32,4,(8835708u),7647044u);
ST(u32,4,(8835716u),r0,7647049u);
L74af4e:steps+=3;
r0=LD(u32,4,(8u+r5),7647054u);
ST(u32,4,(8538248u),r0,7647057u);
ST(u32,4,(8835724u),r7,7647062u);
L74af5c:steps+=1;
{u32 x=LD(u32,4,r4,7647068u);r4+=4;r3=x;}
L74af5d:steps+=4;
{u32 x=LD(u32,4,r4,7647069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7647070u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7647071u);r4+=4;
{pc=LD(u32,4,r4,7647072u);r4+=4;goto out;}
L74af61:steps+=7;
r0=LD(u32,4,(8835720u),7647073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7647078u);r4=p;}
r6=LD(u32,4,(8835704u),7647079u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7647085u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74afa8;
L74af74:steps+=7;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7647098u);r4=p;}
{u32 x=LD(u32,4,(8835708u),7647099u),p=r4-4;ST(u32,4,p,x,7647099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7647105u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7647106u),p=r4-4;ST(u32,4,p,x,7647106u);r4=p;}
{u32 t=LD(u32,4,(7963176u),7647112u),p=r4-4;ST(u32,4,p,7647118u,7647112u);r4=p;pc=t;goto out;}
L74af8e:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74af96;
L74af92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74b00e;
L74af96:steps+=3;
{u32 x=LD(u32,4,(8835720u),7647126u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835720u),z,7647126u);}
r6=LD(u32,4,(8835704u),7647133u);
ST(u32,4,(8835708u),r0,7647139u);
L74afa8:steps+=6;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(8835708u),7647147u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=16836u,p=r4-4;ST(u32,4,p,x,7647153u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7647158u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7647160u),p=r4-4;ST(u32,4,p,x,7647160u);r4=p;}
{u32 t=LD(u32,4,(7963172u),7647166u),p=r4-4;ST(u32,4,p,7647172u,7647166u);r4=p;pc=t;goto out;}
L74afc4:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r6),r0,7647174u);
if(zf){if(steps>=X->end){pc=7647122u;goto out_flags;}goto L74af92;}
L74afcb:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7647179u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,7647181u);r4=p;}
{u32 x=1048576u,p=r4-4;ST(u32,4,p,x,7647186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7647191u);r4=p;}
{u32 t=LD(u32,4,(7963340u),7647192u),p=r4-4;ST(u32,4,p,7647198u,7647192u);r4=p;pc=t;goto out;}
L74afde:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7647200u);
if(!zf)goto L74aff7;
L74afe5:steps+=4;
{u32 x=LD(u32,4,(16u+r6),7647205u),p=r4-4;ST(u32,4,p,x,7647205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7647208u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7647209u),p=r4-4;ST(u32,4,p,x,7647209u);r4=p;}
{u32 t=LD(u32,4,(7963168u),7647215u),p=r4-4;ST(u32,4,p,7647221u,7647215u);r4=p;pc=t;goto out;}
L74aff5:steps+=1;
{if(steps>=X->end){pc=7647122u;goto out_flags;}goto L74af92;}
L74aff7:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7647223u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7647223u);}
ST(u32,4,(0u+r6),r7,7647227u);
ST(u32,4,(4u+r6),r7,7647229u);
{u32 x=LD(u32,4,(8835704u),7647232u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835704u),z,7647232u);}
r0=LD(u32,4,(16u+r6),7647238u);
{u32 x=LD(u32,4,(0u+r0),7647241u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7647241u);}
r0=r6;
L74b00e:steps+=3;
{u32 x=LD(u32,4,r4,7647246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7647247u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7647248u);r4+=4;goto out;}
L74b011:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7647249u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7647252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7647253u);r4=p;}
r1=LD(u32,4,(8u+r5),7647254u);
r0=LD(u32,4,(8u+r1),7647257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7647260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7647261u);r4=p;}
r6=LD(u32,4,(16u+r1),7647262u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7647265u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L74b029;
L74b026:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L74b029:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7647270u;goto out_flags;}goto L74b026;}
L74b02d:steps+=6;
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(516u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(324u+r0+(r6<<0));
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7647292u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,7647294u);
{u32 x=LD(u32,4,r4,7647297u);r4+=4;r2=x;}
L74b042:steps+=5;
ST(u32,4,(8u+r0),r0,7647298u);
ST(u32,4,(4u+r0),r0,7647301u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7647298u;goto out_flags;}goto L74b042;}
L74b04e:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7647310u);r4=p;}
r7=r3;
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,7647314u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(12u+r1),7647322u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,7647325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7647330u);r4=p;}
{u32 t=LD(u32,4,(7963340u),7647331u),p=r4-4;ST(u32,4,p,7647337u,7647331u);r4=p;pc=t;goto out;}
L74b069:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b075;
L74b06d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74b112;
L74b075:steps+=4;
r2=(28672u+r7);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r2,7647357u);
if(!(cf|zf))goto L74b0c5;
L74b082:steps+=5;
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(12u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(16u+r7);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L74b08d:steps+=11;
{u32 x=LD(u32,4,(4294967288u+r0),7647373u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r0),z,7647373u);}
{u32 x=LD(u32,4,(4076u+r0),7647377u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4076u+r0),z,7647377u);}
r2=(4092u+r0);
ST(u32,4,(0u+r0),r2,7647390u);
r2=(4294963196u+r0);
ST(u32,4,(4294967292u+r0),4080u,7647398u);
ST(u32,4,(4u+r0),r2,7647405u);
ST(u32,4,(4072u+r0),4080u,7647408u);
{u32 x=r0,y=(4096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7647373u;goto out_flags;}goto L74b08d;}
L74b0c2:steps+=1;
r2=LD(u32,4,(4294967292u+r5),7647426u);
L74b0c5:steps+=19;
r0=LD(u32,4,(4294967288u+r5),7647429u);
{u32 x=r0,y=(504u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(12u+r7);
ST(u32,4,(4u+r0),r1,7647440u);
ST(u32,4,(8u+r1),r0,7647443u);
r1=(12u+r2);
ST(u32,4,(8u+r0),r1,7647449u);
ST(u32,4,(4u+r1),r0,7647452u);
{u32 x=LD(u32,4,(68u+r6+(r3<<2)),7647455u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6+(r3<<2)),z,7647455u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(196u+r6+(r3<<2)),r7,7647463u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(67u+r6),7647470u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),7647479u);
ST(u8,1,(67u+r6),((r1>>0)&255u),7647482u);
if(!zf)goto L74b102;
L74b0ff:steps+=1;
{u32 x=LD(u32,4,(4u+r0),7647487u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7647487u);}
L74b102:steps+=6;
r2=2147483648u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(8u+r0),7647501u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7647501u);}
r0=r3;
L74b112:steps+=5;
{u32 x=LD(u32,4,r4,7647506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7647507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7647508u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7647509u);r4+=4;
{pc=LD(u32,4,r4,7647510u);r4+=4;goto out;}
L74b117:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7647511u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),7647517u);
r0=LD(u32,4,(16u+r1),7647520u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7647523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7647524u);r4=p;}
r6=LD(u32,4,(16u+r5),7647525u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7647528u);r4=p;}
r7=LD(u32,4,(12u+r5),7647529u);
r2=r7;
{u32 x=r2,y=(LD(u32,4,(12u+r1),7647534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(23u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(516u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r1=(324u+r1+(r0<<0));
ST(u32,4,(4294967284u+r5),r1,7647558u);
r1=LD(u32,4,(4294967292u+r7),7647561u);
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967292u+r1+(r7<<0));
r3=LD(u32,4,(0u+r7),7647574u);
ST(u32,4,(16u+r5),r1,7647576u);
ST(u32,4,(4294967292u+r5),r3,7647579u);
if(((sf^of)|zf))goto L74b2b9;
L74b164:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b2b2;
L74b16d:steps+=3;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74b2b2;
L74b177:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7647607u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,7647617u);
if((cf|zf))goto L74b18c;
L74b186:steps+=3;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7647622u);r4=p;}
{u32 x=LD(u32,4,r4,7647624u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r1,7647625u);
L74b18c:steps+=3;
r3=LD(u32,4,(4u+r7),7647628u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7647631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b1d7;
L74b194:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2147483648u;
if(!cf)goto L74b1b8;
L74b19e:steps+=7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967288u+r5),7647648u);
r1=(4u+r1+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(68u+r0+(r2<<2)),7647657u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r2<<2)),z,7647657u);}
{u32 x=LD(u8,1,(0u+r1),7647661u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7647661u);}
if(!zf)goto L74b1d7;
L74b1b1:steps+=3;
r1=LD(u32,4,(8u+r5),7647665u);
{u32 x=LD(u32,4,(0u+r1),7647668u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7647668u);}
goto L74b1d7;
L74b1b8:steps+=8;
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967288u+r5),7647677u);
r1=(4u+r1+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(196u+r0+(r2<<2)),7647686u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r2<<2)),z,7647686u);}
{u32 x=LD(u8,1,(0u+r1),7647693u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7647693u);}
if(!zf)goto L74b1d7;
L74b1d1:steps+=2;
r1=LD(u32,4,(8u+r5),7647697u);
{u32 x=LD(u32,4,(4u+r1),7647700u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7647700u);}
L74b1d7:steps+=11;
r1=LD(u32,4,(8u+r7),7647703u);
r3=LD(u32,4,(4u+r7),7647706u);
ST(u32,4,(4u+r1),r3,7647709u);
r1=LD(u32,4,(4u+r7),7647712u);
r7=LD(u32,4,(8u+r7),7647715u);
ST(u32,4,(8u+r1),r7,7647718u);
r1=LD(u32,4,(16u+r5),7647721u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7647726u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7647726u);}
{u32 x=LD(u32,4,(4294967292u+r5),7647729u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74b2a0;
L74b1fb:steps+=7;
r7=LD(u32,4,(4294967292u+r5),7647739u);
r1=LD(u32,4,(12u+r5),7647742u);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967292u+r1+(r6<<0));
if((cf|zf))goto L74b211;
L74b20e:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7647758u);r4=p;}
{u32 x=LD(u32,4,r4,7647760u);r4+=4;r7=x;}
L74b211:steps+=13;
r3=LD(u32,4,(4294967284u+r5),7647761u);
r3=(0u+r3+(r7<<3));
ST(u32,4,(16u+r5),r3,7647767u);
r3=LD(u32,4,(4u+r3),7647770u);
ST(u32,4,(4u+r1),r3,7647773u);
r3=LD(u32,4,(16u+r5),7647776u);
ST(u32,4,(8u+r1),r3,7647779u);
ST(u32,4,(4u+r3),r1,7647782u);
r3=LD(u32,4,(4u+r1),7647785u);
ST(u32,4,(8u+r3),r1,7647788u);
r3=LD(u32,4,(4u+r1),7647791u);
{u32 x=r3,y=(LD(u32,4,(8u+r1),7647794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b28e;
L74b237:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r7+(r0<<0)),7647799u)))<<0)&255u);
ST(u8,1,(19u+r5),((r1>>0)&255u),7647803u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7+(r0<<0)),((r1>>0)&255u),7647811u);
if(!cf)goto L74b265;
L74b249:steps+=2;
{u32 x=LD(u8,1,(19u+r5),7647817u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b25d;
L74b24f:steps+=5;
r1=r7;
r3=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(8u+r5),7647832u);
{u32 x=LD(u32,4,(0u+r1),7647835u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7647835u);}
L74b25d:steps+=3;
r0=(68u+r0+(r2<<2));
r1=r7;
goto L74b285;
L74b265:steps+=2;
{u32 x=LD(u8,1,(19u+r5),7647845u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b27b;
L74b26b:steps+=5;
r1=(4294967264u+r7);
r3=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(8u+r5),7647861u);
{u32 x=LD(u32,4,(4u+r1),7647864u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7647864u);}
L74b27b:steps+=2;
r0=(196u+r0+(r2<<2));
r1=(4294967264u+r7);
L74b285:steps+=3;
r2=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),7647884u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7647884u);}
L74b28e:steps+=6;
r2=LD(u32,4,(12u+r5),7647886u);
r1=LD(u32,4,(4294967292u+r5),7647889u);
r0=(4294967292u+r2+(r6<<0));
ST(u32,4,(0u+r0),r1,7647896u);
ST(u32,4,(4294967292u+r1+(r0<<0)),r1,7647898u);
goto L74b2a3;
L74b2a0:steps+=1;
r2=LD(u32,4,(12u+r5),7647904u);
L74b2a3:steps+=4;
r0=(1u+r6);
ST(u32,4,(4294967292u+r2),r0,7647910u);
ST(u32,4,(4294967288u+r2+(r6<<0)),r0,7647913u);
goto L74b3ee;
L74b2b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74b3f1;
L74b2b9:steps+=1;
if(!(sf^of))goto L74b3ee;
L74b2bf:steps+=12;
r3=LD(u32,4,(12u+r5),7647935u);
{u32 x=LD(u32,4,(16u+r5),7647938u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7647938u);}
r1=(1u+r6);
ST(u32,4,(4294967292u+r3),r1,7647944u);
r3=(4294967292u+r3+(r6<<0));
r6=LD(u32,4,(16u+r5),7647951u);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r3,7647961u);
ST(u32,4,(4294967292u+r3),r1,7647964u);
if((cf|zf))goto L74b2e4;
L74b2e1:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7647969u);r4=p;}
{u32 x=LD(u32,4,r4,7647971u);r4+=4;r6=x;}
L74b2e4:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7647972u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b36e;
L74b2ee:steps+=5;
r6=LD(u32,4,(4294967292u+r5),7647982u);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74b2fd;
L74b2fa:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7647994u);r4=p;}
{u32 x=LD(u32,4,r4,7647996u);r4+=4;r6=x;}
L74b2fd:steps+=3;
r1=LD(u32,4,(4u+r7),7647997u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),7648000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b347;
L74b305:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2147483648u;
if(!cf)goto L74b328;
L74b30f:steps+=7;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r6=(4u+r6+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(68u+r0+(r2<<2)),7648025u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r2<<2)),z,7648025u);}
{u32 x=LD(u8,1,(0u+r6),7648029u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,7648029u);}
if(!zf)goto L74b344;
L74b321:steps+=3;
r1=LD(u32,4,(8u+r5),7648033u);
{u32 x=LD(u32,4,(0u+r1),7648036u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7648036u);}
goto L74b344;
L74b328:steps+=7;
r1=(4294967264u+r6);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4u+r6+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(196u+r0+(r2<<2)),7648051u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r2<<2)),z,7648051u);}
{u32 x=LD(u8,1,(0u+r1),7648058u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7648058u);}
if(!zf)goto L74b344;
L74b33e:steps+=2;
r1=LD(u32,4,(8u+r5),7648062u);
{u32 x=LD(u32,4,(4u+r1),7648065u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7648065u);}
L74b344:steps+=1;
r3=LD(u32,4,(12u+r5),7648068u);
L74b347:steps+=13;
r1=LD(u32,4,(8u+r7),7648071u);
r6=LD(u32,4,(4u+r7),7648074u);
ST(u32,4,(4u+r1),r6,7648077u);
r6=LD(u32,4,(8u+r7),7648080u);
r1=LD(u32,4,(4u+r7),7648083u);
ST(u32,4,(8u+r1),r6,7648086u);
r6=LD(u32,4,(16u+r5),7648089u);
{u32 x=r6,y=(LD(u32,4,(4294967292u+r5),7648092u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r5),r6,7648095u);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74b36e;
L74b36b:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7648107u);r4=p;}
{u32 x=LD(u32,4,r4,7648109u);r4+=4;r6=x;}
L74b36e:steps+=11;
r1=LD(u32,4,(4294967284u+r5),7648110u);
r1=(0u+r1+(r6<<3));
r7=LD(u32,4,(4u+r1),7648116u);
ST(u32,4,(8u+r3),r1,7648119u);
ST(u32,4,(4u+r3),r7,7648122u);
ST(u32,4,(4u+r1),r3,7648125u);
r1=LD(u32,4,(4u+r3),7648128u);
ST(u32,4,(8u+r1),r3,7648131u);
r1=LD(u32,4,(4u+r3),7648134u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7648137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b3e5;
L74b38e:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r6+(r0<<0)),7648142u)))<<0)&255u);
ST(u8,1,(15u+r5),((r1>>0)&255u),7648146u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6+(r0<<0)),((r1>>0)&255u),7648154u);
if(!cf)goto L74b3bc;
L74b3a0:steps+=2;
{u32 x=LD(u8,1,(15u+r5),7648160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b3b4;
L74b3a6:steps+=5;
r1=r6;
r7=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r5),7648175u);
{u32 x=LD(u32,4,(0u+r1),7648178u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7648178u);}
L74b3b4:steps+=3;
r0=(68u+r0+(r2<<2));
r1=r6;
goto L74b3dc;
L74b3bc:steps+=2;
{u32 x=LD(u8,1,(15u+r5),7648188u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b3d2;
L74b3c2:steps+=5;
r1=(4294967264u+r6);
r7=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r5),7648204u);
{u32 x=LD(u32,4,(4u+r1),7648207u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7648207u);}
L74b3d2:steps+=2;
r0=(196u+r0+(r2<<2));
r1=(4294967264u+r6);
L74b3dc:steps+=3;
r2=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),7648227u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7648227u);}
L74b3e5:steps+=3;
r0=LD(u32,4,(16u+r5),7648229u);
ST(u32,4,(0u+r3),r0,7648232u);
ST(u32,4,(4294967292u+r0+(r3<<0)),r0,7648234u);
L74b3ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74b3f1:steps+=5;
{u32 x=LD(u32,4,r4,7648241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7648242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7648243u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7648244u);r4+=4;
{pc=LD(u32,4,r4,7648245u);r4+=4;goto out;}
L74b46d:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7648365u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b4bb;
L74b473:steps+=2;
{u32 x=LD(u32,4,(8835704u),7648371u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74b4bb;
L74b47c:steps+=4;
{u32 x=LD(u32,4,(16u+r0),7648380u),p=r4-4;ST(u32,4,p,x,7648380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7648383u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7648385u),p=r4-4;ST(u32,4,p,x,7648385u);r4=p;}
{u32 t=LD(u32,4,(7963168u),7648391u),p=r4-4;ST(u32,4,p,7648397u,7648391u);r4=p;pc=t;goto out;}
L74b48d:steps+=11;
r1=LD(u32,4,(8835704u),7648397u);
r0=LD(u32,4,(8538248u),7648403u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(8835708u),7648411u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(4294967276u+r1+(r2<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7648423u);r4=p;}
r1=(20u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7648427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7648428u);r4=p;}
{u32 t=7565744u,p=r4-4;ST(u32,4,p,7648434u,7648429u);r4=p;pc=t;goto out;}
L74b4b2:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8835704u),7648437u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835704u),z,7648437u);}
L74b4bb:steps+=1;
{u32 x=LD(u32,4,(8538248u),7648443u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538248u),z,7648443u);}
L74b4c2:steps+=1;
{pc=LD(u32,4,r4,7648450u);r4+=4;goto out;}
L74b84d:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7649357u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8835704u),7649363u);
r1=LD(u32,4,(8u+r5),7649368u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(8835708u),7649374u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(23u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7649386u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7649392u);r4=p;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7649397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7649398u);r4=p;}
if(!(sf^of))goto L74b884;
L74b879:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(4294967288u+r5),7649406u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7649406u);}
goto L74b891;
L74b884:steps+=5;
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(4294967288u+r5),r2,7649422u);
L74b891:steps+=3;
r1=LD(u32,4,(8835716u),7649425u);
r3=r1;
goto L74b8ac;
L74b89b:steps+=6;
r2=LD(u32,4,(4u+r3),7649435u);
r7=LD(u32,4,(0u+r3),7649438u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),7649440u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L74b8b3;
L74b8a9:steps+=1;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L74b8ac:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,7649454u);
if(cf){if(steps>=X->end){pc=7649435u;goto out_flags;}goto L74b89b;}
L74b8b3:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b936;
L74b8b7:steps+=2;
r3=LD(u32,4,(8835708u),7649463u);
goto L74b8d0;
L74b8bf:steps+=6;
r2=LD(u32,4,(4u+r3),7649471u);
r7=LD(u32,4,(0u+r3),7649474u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),7649476u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L74b8d7;
L74b8cd:steps+=1;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L74b8d0:steps+=3;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,7649490u);
if(cf){if(steps>=X->end){pc=7649471u;goto out_flags;}goto L74b8bf;}
L74b8d7:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b936;
L74b8db:steps+=1;
goto L74b8e9;
L74b8dd:steps+=2;
{u32 x=LD(u32,4,(8u+r3),7649501u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b8ed;
L74b8e3:steps+=2;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r5),r3,7649510u);
L74b8e9:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7649501u;goto out_flags;}goto L74b8dd;}
L74b8ed:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b922;
L74b8f1:steps+=2;
r3=LD(u32,4,(8835708u),7649521u);
goto L74b902;
L74b8f9:steps+=2;
{u32 x=LD(u32,4,(8u+r3),7649529u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b909;
L74b8ff:steps+=1;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L74b902:steps+=3;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,7649540u);
if(cf){if(steps>=X->end){pc=7649529u;goto out_flags;}goto L74b8f9;}
L74b909:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74b922;
L74b90d:steps+=1;
{u32 t=7647073u,p=r4-4;ST(u32,4,p,7649554u,7649549u);r4=p;pc=t;goto out;}
L74b912:steps+=4;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,7649558u);
if(!zf)goto L74b922;
L74b91b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74bb2b;
L74b922:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7649570u);r4=p;}
{u32 t=7647249u,p=r4-4;ST(u32,4,p,7649576u,7649571u);r4=p;pc=t;goto out;}
L74b928:steps+=6;
{u32 x=LD(u32,4,r4,7649576u);r4+=4;r1=x;}
r1=LD(u32,4,(16u+r3),7649577u);
ST(u32,4,(0u+r1),r0,7649580u);
r0=LD(u32,4,(16u+r3),7649582u);
{u32 x=LD(u32,4,(0u+r0),7649585u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7649563u;goto out_flags;}goto L74b91b;}
L74b936:steps+=6;
ST(u32,4,(8835716u),r3,7649590u);
r0=LD(u32,4,(16u+r3),7649596u);
r2=LD(u32,4,(0u+r0),7649599u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r2,7649604u);
if(zf)goto L74b95d;
L74b949:steps+=6;
r1=LD(u32,4,(196u+r0+(r2<<2)),7649609u);
r7=LD(u32,4,(68u+r0+(r2<<2)),7649616u);
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),7649620u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L74b986;
L74b95d:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7649629u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7649629u);}
r2=LD(u32,4,(196u+r0),7649633u);
r1=(68u+r0);
L74b96a:steps+=5;
r7=LD(u32,4,(0u+r1),7649642u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),7649644u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L74b983;
L74b975:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),7649653u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7649653u);}
r2=LD(u32,4,(132u+r1),7649656u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=7649642u;goto out_flags;}goto L74b96a;}
L74b983:steps+=1;
r2=LD(u32,4,(4294967292u+r5),7649667u);
L74b986:steps+=8;
r1=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(516u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r1=(324u+r1+(r0<<0));
ST(u32,4,(4294967284u+r5),r1,7649685u);
r1=LD(u32,4,(68u+r0+(r2<<2)),7649688u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L74b9b4;
L74b9a2:steps+=5;
r1=LD(u32,4,(196u+r0+(r2<<2)),7649698u);
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),7649705u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7649708u);r4=p;}
{u32 x=LD(u32,4,r4,7649710u);r4+=4;r7=x;}
goto L74b9b4;
L74b9b1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74b9b4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7649713u;goto out_flags;}goto L74b9b1;}
L74b9b8:steps+=10;
r1=LD(u32,4,(4294967284u+r5),7649720u);
r2=LD(u32,4,(4u+r1+(r7<<3)),7649723u);
r1=LD(u32,4,(0u+r2),7649727u);
{u32 x=r1,y=(LD(u32,4,(4294967280u+r5),7649729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,7649741u);
if(((sf^of)|zf))goto L74b9d5;
L74b9d2:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7649746u);r4=p;}
{u32 x=LD(u32,4,r4,7649748u);r4+=4;r6=x;}
L74b9d5:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74bade;
L74b9dd:steps+=3;
r1=LD(u32,4,(4u+r2),7649757u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7649760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ba41;
L74b9e5:steps+=3;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2147483648u;
if(!(sf^of))goto L74ba15;
L74b9ef:steps+=10;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967292u+r5),7649779u);
r7=(4u+r0+(r7<<0));
r3=~(r3);
ST(u32,4,(4294967276u+r5),r3,7649788u);
{u32 x=r3,y=(LD(u32,4,(68u+r0+(r1<<2)),7649791u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r0+(r1<<2)),r3,7649795u);
{u32 x=LD(u8,1,(0u+r7),7649799u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,7649799u);}
if(!zf)goto L74ba3e;
L74ba0b:steps+=4;
r1=LD(u32,4,(4294967276u+r5),7649803u);
r3=LD(u32,4,(8u+r5),7649806u);
{u32 x=LD(u32,4,(0u+r3),7649809u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7649809u);}
goto L74ba41;
L74ba15:steps+=10;
r1=(4294967264u+r7);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967292u+r5),7649818u);
r1=(196u+r0+(r1<<2));
r7=(4u+r0+(r7<<0));
r3=~(r3);
{u32 x=LD(u32,4,(0u+r1),7649834u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7649834u);}
{u32 x=LD(u8,1,(0u+r7),7649836u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,7649836u);}
ST(u32,4,(4294967276u+r5),r3,7649838u);
if(!zf)goto L74ba3e;
L74ba33:steps+=4;
r3=LD(u32,4,(8u+r5),7649843u);
r1=LD(u32,4,(4294967276u+r5),7649846u);
{u32 x=LD(u32,4,(4u+r3),7649849u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,7649849u);}
goto L74ba41;
L74ba3e:steps+=1;
r3=LD(u32,4,(8u+r5),7649854u);
L74ba41:steps+=8;
{u32 x=LD(u32,4,(4294967288u+r5),7649857u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r2),7649861u);
r7=LD(u32,4,(4u+r2),7649864u);
ST(u32,4,(4u+r1),r7,7649867u);
r1=LD(u32,4,(4u+r2),7649870u);
r7=LD(u32,4,(8u+r2),7649873u);
ST(u32,4,(8u+r1),r7,7649876u);
if(zf)goto L74baea;
L74ba5d:steps+=11;
r1=LD(u32,4,(4294967284u+r5),7649885u);
r1=(0u+r1+(r6<<3));
r7=LD(u32,4,(4u+r1),7649891u);
ST(u32,4,(8u+r2),r1,7649894u);
ST(u32,4,(4u+r2),r7,7649897u);
ST(u32,4,(4u+r1),r2,7649900u);
r1=LD(u32,4,(4u+r2),7649903u);
ST(u32,4,(8u+r1),r2,7649906u);
r1=LD(u32,4,(4u+r2),7649909u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7649912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74badb;
L74ba7d:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r6+(r0<<0)),7649917u)))<<0)&255u);
ST(u8,1,(11u+r5),((r1>>0)&255u),7649921u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6+(r0<<0)),((r1>>0)&255u),7649929u);
if(!(sf^of))goto L74bab2;
L74ba8f:steps+=2;
{u32 x=LD(u8,1,(11u+r5),7649935u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74baa0;
L74ba95:steps+=4;
r7=2147483648u;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(0u+r3),7649950u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7649950u);}
L74baa0:steps+=6;
r1=r6;
r7=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(4294967292u+r5),7649961u);
{u32 x=LD(u32,4,(68u+r0+(r1<<2)),7649964u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r1<<2)),z,7649964u);}
goto L74badb;
L74bab2:steps+=2;
{u32 x=LD(u8,1,(11u+r5),7649970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74bac5;
L74bab8:steps+=4;
r1=(4294967264u+r6);
r7=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(4u+r3),7649986u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,7649986u);}
L74bac5:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7649989u);
r7=(196u+r0+(r1<<2));
r1=(4294967264u+r6);
r6=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(0u+r7),7650009u),y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7650009u);}
L74badb:steps+=1;
r1=LD(u32,4,(4294967288u+r5),7650011u);
L74bade:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74baed;
L74bae2:steps+=3;
ST(u32,4,(0u+r2),r1,7650018u);
ST(u32,4,(4294967292u+r1+(r2<<0)),r1,7650020u);
goto L74baed;
L74baea:steps+=1;
r1=LD(u32,4,(4294967288u+r5),7650026u);
L74baed:steps+=11;
r6=LD(u32,4,(4294967280u+r5),7650029u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(1u+r6);
ST(u32,4,(0u+r2),r1,7650037u);
ST(u32,4,(4294967292u+r2+(r6<<0)),r1,7650039u);
r6=LD(u32,4,(4294967284u+r5),7650043u);
r1=LD(u32,4,(0u+r6),7650046u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r1);
ST(u32,4,(0u+r6),r7,7650053u);
if(!zf)goto L74bb23;
L74bb09:steps+=2;
{u32 x=r3,y=(LD(u32,4,(8538248u),7650057u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74bb23;
L74bb11:steps+=3;
r1=LD(u32,4,(4294967292u+r5),7650065u);
{u32 x=r1,y=(LD(u32,4,(8835724u),7650068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74bb23;
L74bb1c:steps+=1;
{u32 x=LD(u32,4,(8538248u),7650076u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538248u),z,7650076u);}
L74bb23:steps+=3;
r1=LD(u32,4,(4294967292u+r5),7650083u);
ST(u32,4,(0u+r0),r1,7650086u);
r0=(4u+r2);
L74bb2b:steps+=5;
{u32 x=LD(u32,4,r4,7650091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7650092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7650093u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7650094u);r4+=4;
{pc=LD(u32,4,r4,7650095u);r4+=4;goto out;}
L74bb30:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7650096u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7650102u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7650109u);
r0=LD(u32,4,(28u+r5),7650112u);
r1=LD(u32,4,(12u+r5),7650115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7650118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7650119u);r4=p;}
r6=LD(u32,4,(8u+r5),7650120u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7650123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7650124u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7650127u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7650128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7650129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7650130u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7650131u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7650135u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7650139u);r4=p;}
ST(u32,4,(4294967264u+r5),r1,7650140u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7651791u,p=r4-4;ST(u32,4,p,7650150u,7650145u);r4=p;pc=t;goto out;}
L74bb66:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,7650155u);
if(zf)goto L74bb7d;
L74bb70:steps+=4;
r3=512u;
ST(u32,4,(4294967268u+r5),r7,7650165u);
ST(u32,4,(4294967272u+r5),r7,7650168u);
goto L74bbad;
L74bb7d:steps+=5;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7650176u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7650180u);r4=p;}
{u32 t=7730444u,p=r4-4;ST(u32,4,p,7650186u,7650181u);r4=p;pc=t;goto out;}
L74bb8a:steps+=4;
{u32 x=LD(u8,1,(4294967276u+r5),7650186u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7650190u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7650191u);r4+=4;r1=x;}
if(!zf)goto L74bb97;
L74bb92:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74bb9c;
L74bb97:steps+=1;
r3=128u;
L74bb9c:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7650204u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74bba7;
L74bba2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74bbad;
L74bba7:steps+=1;
{u32 x=r3,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L74bbad:steps+=15;
r0=LD(u32,4,(4294967260u+r5),7650221u);
{u32 x=r0,y=(LD(u32,4,(4294967264u+r5),7650224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967292u+r5),7650227u);
ST(u32,4,(4u+r6),r0,7650230u);
r0=LD(u32,4,(4294967268u+r5),7650233u);
ST(u32,4,(16u+r6),r0,7650236u);
r0=LD(u32,4,(4294967272u+r5),7650239u);
ST(u32,4,(20u+r6),r0,7650242u);
{u32 x=LD(u32,4,r4,7650245u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,7650246u);
r0=r6;
{u32 x=LD(u32,4,r4,7650250u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7650253u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7650259u,7650254u);r4=p;pc=t;goto out;}
L74bbd3:steps+=2;
r4=r5;r5=LD(u32,4,r4,7650259u);r4+=4;
{pc=LD(u32,4,r4,7650260u);r4+=4;goto out;}
L74bbeb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74bbee:steps+=4;
r2=LD(u32,4,(16u+r4),7650286u);
ST(u32,4,(0u+r2),r1,7650290u);
{u32 x=LD(u32,4,r4,7650292u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7650293u);r4+=4;goto out;}
L74c1cf:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7651791u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7651797u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7651804u);
r0=LD(u32,4,(8u+r5),7651807u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7651810u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7651813u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967172u+r5),r0,7651816u);
r0=LD(u32,4,(12u+r5),7651819u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r5),7651825u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7651828u);r4=p;}
ST(u32,4,(4294967184u+r5),r0,7651829u);
r7=(4294967264u+r5);
ST(u32,4,(4294967180u+r5),r3,7651835u);
ST(u32,4,(4294967192u+r5),r6,7651838u);
ST(u32,4,(4294967220u+r5),r3,7651841u);
ST(u32,4,(4294967208u+r5),r3,7651844u);
ST(u32,4,(4294967204u+r5),r3,7651847u);
ST(u32,4,(4294967200u+r5),r3,7651850u);
ST(u32,4,(4294967196u+r5),r3,7651853u);
ST(u32,4,(4294967216u+r5),r3,7651856u);
ST(u32,4,(4294967188u+r5),r3,7651859u);
if(!zf)goto L74c237;
L74c218:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7651869u,7651864u);r4=p;pc=t;goto out;}
L74c21d:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7651869u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7651870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7651871u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7651872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7651873u);r4=p;}
ST(u32,4,(0u+r0),22u,7651874u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7651885u,7651880u);r4=p;pc=t;goto out;}
L74c22d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74c851;
L74c237:steps+=2;
r2=LD(u32,4,(16u+r5),7651895u);
ST(u32,4,(4294967212u+r5),r2,7651898u);
L74c23d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7651901u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c24f;
L74c243:steps+=2;
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c24f;
L74c247:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c24f;
L74c24b:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c252;
L74c24f:steps+=2;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=7651901u;goto out_flags;}goto L74c23d;}
L74c252:steps+=1;
r3=(r3&4294967040u)|((((u32)(48u))<<0)&255u);
L74c254:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7651924u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74c48f;
L74c260:steps+=1;
{pc=LD(u32,4,(7653475u+(r1<<2)),7651936u);if(steps>=X->end)goto out_flags;goto dispatch;}
L74c267:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74c277;
L74c271:steps+=1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7651953u);r4=p;}
L74c273:steps+=3;
{u32 x=LD(u32,4,r4,7651955u);r4+=4;r1=x;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=7651924u;goto out_flags;}goto L74c254;}
L74c277:steps+=6;
r1=LD(u32,4,(36u+r5),7651959u);
r1=LD(u32,4,(0u+r1),7651962u);
r1=LD(u32,4,(188u+r1),7651964u);
r1=LD(u32,4,(0u+r1),7651970u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),7651972u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c28d;
L74c288:steps+=1;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7651976u);r4=p;}
L74c28a:steps+=2;
{u32 x=LD(u32,4,r4,7651978u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7651924u;goto out_flags;}goto L74c254;}
L74c28d:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74c2b2;
L74c295:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74c2a6;
L74c299:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L74c42d;
L74c2a2:steps+=2;
r1=r6;
{if(steps>=X->end){pc=7651924u;goto out_flags;}goto L74c254;}
L74c2a6:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7652006u);r4=p;}
{u32 x=LD(u32,4,r4,7652008u);r4+=4;r1=x;}
ST(u32,4,(4294967180u+r5),32768u,7652009u);
{if(steps>=X->end){pc=7651924u;goto out_flags;}goto L74c254;}
L74c2b2:steps+=4;
{u32 x=LD(u32,4,(4294967180u+r5),7652018u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967180u+r5),z,7652018u);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7652022u);r4=p;}
{u32 x=LD(u32,4,r4,7652024u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7651924u;goto out_flags;}goto L74c254;}
L74c2bb:steps+=5;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967208u+r5),r6,7652035u);
if((cf|zf)){if(steps>=X->end){pc=7651953u;goto out_flags;}goto L74c271;}
L74c2c8:steps+=6;
r1=LD(u32,4,(36u+r5),7652040u);
r1=LD(u32,4,(0u+r1),7652043u);
r1=LD(u32,4,(188u+r1),7652045u);
r1=LD(u32,4,(0u+r1),7652051u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),7652053u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c2dd;
L74c2d9:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7652057u);r4=p;}
{if(steps>=X->end){pc=7651978u;goto out_flags;}goto L74c28a;}
L74c2dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c309;
L74c2e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c309;
L74c2e5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7652002u;goto out_flags;}goto L74c2a2;}
L74c2e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74c42d;
L74c2f1:steps+=2;
{u32 x=((r0>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74c305;
L74c2f5:steps+=2;
{u32 x=((r0>>0)&255u),y=(99u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74c42d;
L74c2fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74c42d;
L74c305:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7652101u);r4=p;}
{if(steps>=X->end){pc=7651978u;goto out_flags;}goto L74c28a;}
L74c309:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,7652106u);r4=p;}
{if(steps>=X->end){pc=7651978u;goto out_flags;}goto L74c28a;}
L74c311:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7651953u;goto out_flags;}goto L74c271;}
L74c31f:steps+=6;
r1=LD(u32,4,(36u+r5),7652127u);
r1=LD(u32,4,(0u+r1),7652130u);
r1=LD(u32,4,(188u+r1),7652132u);
r1=LD(u32,4,(0u+r1),7652138u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),7652140u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7651976u;goto out_flags;}goto L74c288;}
L74c334:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7652002u;goto out_flags;}goto L74c2a2;}
L74c33c:steps+=2;
r2=LD(u32,4,(4294967212u+r5),7652156u);
goto L74c458;
L74c344:steps+=2;
ST(u32,4,(4294967208u+r5),r6,7652164u);
goto L74c363;
L74c349:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74c367;
L74c34d:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),7652173u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74c35d;
L74c353:steps+=5;
{u32 x=LD(u32,4,(4294967220u+r5),7652179u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967220u+r5),z,7652179u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r0>>0)&255u),7652184u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L74c360;
L74c35d:steps+=1;
{u32 x=LD(u32,4,(4294967216u+r5),7652189u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7652189u);}
L74c360:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7652192u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74c363:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7652169u;goto out_flags;}goto L74c349;}
L74c367:steps+=6;
r1=LD(u32,4,(36u+r5),7652199u);
r1=LD(u32,4,(0u+r1),7652202u);
r1=LD(u32,4,(188u+r1),7652204u);
r1=LD(u32,4,(0u+r1),7652210u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),7652212u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7652057u;goto out_flags;}goto L74c2d9;}
L74c37c:steps+=2;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7652105u;goto out_flags;}goto L74c309;}
L74c380:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7652105u;goto out_flags;}goto L74c309;}
L74c384:steps+=1;
{if(steps>=X->end){pc=7652073u;goto out_flags;}goto L74c2e9;}
L74c389:steps+=4;
{u32 x=LD(u32,4,(4294967220u+r5),7652233u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967208u+r5),r6,7652237u);
ST(u32,4,(4294967204u+r5),r6,7652240u);
if(!zf)goto L74c3bb;
L74c395:steps+=1;
goto L74c39d;
L74c397:steps+=3;
{u32 x=LD(u32,4,(4294967216u+r5),7652247u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7652247u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7652250u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74c39d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7652247u;goto out_flags;}goto L74c397;}
L74c3a1:steps+=1;
goto L74c3bb;
L74c3a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7652220u;goto out_flags;}goto L74c37c;}
L74c3a7:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),7652263u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74c3b8;
L74c3ad:steps+=5;
{u32 x=LD(u32,4,(4294967220u+r5),7652269u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967220u+r5),z,7652269u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r0>>0)&255u),7652274u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967216u+r5),7652277u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7652277u);}
L74c3b8:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7652280u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74c3bb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7652259u;goto out_flags;}goto L74c3a3;}
L74c3bf:steps+=1;
{if(steps>=X->end){pc=7652220u;goto out_flags;}goto L74c37c;}
L74c3c1:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967204u+r5),r6,7652293u);
if(!(cf|zf)){if(steps>=X->end){pc=7652156u;goto out_flags;}goto L74c33c;}
L74c3ce:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7652302u);r4=p;}
{if(steps>=X->end){pc=7651955u;goto out_flags;}goto L74c273;}
L74c3d5:steps+=6;
r1=(4294967294u+r2);
ST(u32,4,(4294967212u+r5),r1,7652312u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74c3ec;
L74c3e5:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7652325u);r4=p;}
{if(steps>=X->end){pc=7651955u;goto out_flags;}goto L74c273;}
L74c3ec:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74c414;
L74c3f4:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74c408;
L74c3f8:steps+=1;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74c3fb:steps+=1;
if(!zf){if(steps>=X->end){pc=7652156u;goto out_flags;}goto L74c33c;}
L74c401:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7652353u);r4=p;}
{if(steps>=X->end){pc=7651978u;goto out_flags;}goto L74c28a;}
L74c408:steps+=4;
{u32 x=LD(u32,4,(4294967192u+r5),7652360u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7652360u);}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7652364u);r4=p;}
{u32 x=LD(u32,4,r4,7652366u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7651924u;goto out_flags;}goto L74c254;}
L74c414:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7652372u);r4=p;}
{if(steps>=X->end){pc=7651978u;goto out_flags;}goto L74c28a;}
L74c41b:steps+=2;
ST(u32,4,(4294967200u+r5),r6,7652379u);
goto L74c423;
L74c420:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7652384u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74c423:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7652384u;goto out_flags;}goto L74c420;}
L74c427:steps+=3;
{u32 x=((r0>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7652325u;goto out_flags;}goto L74c3e5;}
L74c42d:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L74c458;
L74c430:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7652325u;goto out_flags;}goto L74c3e5;}
L74c43a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7652347u;goto out_flags;}goto L74c3fb;}
L74c43e:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7652414u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c48b;
L74c444:steps+=5;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967295u+r2);
ST(u32,4,(4294967212u+r5),r1,7652429u);
if(zf){if(steps>=X->end){pc=7652372u;goto out_flags;}goto L74c414;}
L74c452:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7652360u;goto out_flags;}goto L74c408;}
L74c456:steps+=1;
r2=r1;
L74c458:steps+=4;
{u32 x=LD(u32,4,(4294967208u+r5),7652440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967184u+r5),7652444u);
ST(u32,4,(0u+r0),r2,7652447u);
if(zf)goto L74c80c;
L74c467:steps+=4;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7652455u);r4=p;}
{u32 x=LD(u32,4,r4,7652457u);r4+=4;r0=x;}
{u32 x=LD(u32,4,(4294967220u+r5),7652458u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74c47f;
L74c46f:steps+=2;
{u32 x=LD(u8,1,(4294967287u+r5),7652463u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74c478;
L74c475:steps+=1;
{u32 x=LD(u8,1,(4294967287u+r5),7652469u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967287u+r5),z,7652469u);}
L74c478:steps+=3;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967216u+r5),7652473u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7652473u);}
ST(u32,4,(4294967220u+r5),r0,7652476u);
L74c47f:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),7652479u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74c833;
L74c489:steps+=1;
goto L74c4e4;
L74c48b:steps+=3;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7652491u);r4=p;}
{u32 x=LD(u32,4,r4,7652493u);r4+=4;r1=x;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74c48f:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7651924u;goto out_flags;}goto L74c254;}
L74c498:steps+=1;
{if(steps>=X->end){pc=7652440u;goto out_flags;}goto L74c458;}
L74c49a:steps+=3;
ST(u32,4,(4294967200u+r5),r6,7652506u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L74c4ba;
L74c4a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74c4c5;
L74c4a5:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=(u32)(i32)(i8)(((r0>>0)&255u));
r1=(4294967248u+r1+(r6<<0));
{u32 x=r1,y=(5200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74c4c0;
L74c4b7:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7652535u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74c4ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7652513u;goto out_flags;}goto L74c4a1;}
L74c4be:steps+=1;
goto L74c4c5;
L74c4c0:steps+=1;
r1=5201u;
L74c4c5:steps+=2;
ST(u32,4,(4294967196u+r5),r1,7652549u);
goto L74c4d5;
L74c4ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7652397u;goto out_flags;}goto L74c42d;}
L74c4d2:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7652562u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74c4d5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7652554u;goto out_flags;}goto L74c4ca;}
L74c4d9:steps+=1;
{if(steps>=X->end){pc=7652397u;goto out_flags;}goto L74c42d;}
L74c4de:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),7652574u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967220u+r5),z,7652574u);}
{u32 x=LD(u32,4,(4294967216u+r5),7652577u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7652577u);}
L74c4e4:steps+=3;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),7652581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7652574u;goto out_flags;}goto L74c4de;}
L74c4ea:steps+=6;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7652589u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),7652590u),p=r4-4;ST(u32,4,p,x,7652590u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7652596u);r4=p;}
{u32 t=7733439u,p=r4-4;ST(u32,4,p,7652602u,7652597u);r4=p;pc=t;goto out;}
L74c4fa:steps+=5;
r0=LD(u32,4,(4294967196u+r5),7652602u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967192u+r5),7652610u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L74c509;
L74c507:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74c509:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4294967216u+r5),7652617u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967200u+r5),7652620u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c514;
L74c511:steps+=1;
{u32 x=r0,y=(LD(u32,4,(24u+r5),7652625u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74c514:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),7652628u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c51c;
L74c519:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r5),7652633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74c51c:steps+=2;
{u32 x=r0,y=(5200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74c815;
L74c527:steps+=2;
{u32 x=r0,y=(4294962096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74c82c;
L74c532:steps+=5;
r6=8478472u;
{u32 x=r6,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r0,7652668u);
if(zf)goto L74c7fa;
L74c545:steps+=1;
if(!(sf^of))goto L74c554;
L74c547:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=8478824u;
ST(u32,4,(4294967212u+r5),r0,7652686u);
{u32 x=r6,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74c554:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7652692u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c55d;
L74c559:steps+=1;
ST(u16,2,(4294967236u+r5),((r1>>0)&65535u),7652697u);
L74c55d:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7652701u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c7fa;
L74c566:steps+=7;
r0=LD(u32,4,(4294967212u+r5),7652710u);
{u32 k=(3u)&31;if(k){u32 x=LD(u32,4,(4294967212u+r5),7652713u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7652713u);}}
{u32 x=r6,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967220u+r5),r6,7652725u);
if(zf)goto L74c7f0;
L74c57e:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 x=LD(u16,2,(0u+r3),7652741u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967184u+r5),r3,7652746u);
if(cf)goto L74c5a3;
L74c58f:steps+=9;
r6=r3;
r7=(4294967224u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7652756u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7652756u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7652757u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7652757u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7652758u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7652758u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967226u+r5),7652759u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967226u+r5),z,7652759u);}
r6=LD(u32,4,(4294967220u+r5),7652762u);
r3=(4294967224u+r5);
ST(u32,4,(4294967184u+r5),r3,7652768u);
L74c5a3:steps+=17;
r2=LD(u16,2,(10u+r3),7652771u);
r1=LD(u32,4,(4294967246u+r5),7652775u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967216u+r5),r0,7652780u);
ST(u32,4,(4294967252u+r5),r0,7652783u);
ST(u32,4,(4294967256u+r5),r0,7652786u);
ST(u32,4,(4294967260u+r5),r0,7652789u);
r0=r2;
r7=32767u;
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r1<<0));
r7=((r7>>0)&65535u);
if(!cf)goto L74c7d6;
L74c5db:steps+=2;
{u32 x=((r2>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74c7d6;
L74c5e6:steps+=2;
{u32 x=((r7>>0)&65535u),y=(49149u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74c7d6;
L74c5f1:steps+=2;
{u32 x=((r7>>0)&65535u),y=(16319u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74c605;
L74c5f8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967240u+r5),r0,7652858u);
ST(u32,4,(4294967236u+r5),r0,7652861u);
goto L74c7ed;
L74c605:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c629;
L74c60a:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967244u+r5),7652875u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c629;
L74c614:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),7652884u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c629;
L74c61a:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),7652890u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c629;
L74c620:steps+=2;
{u32 x=LD(u16,2,(4294967246u+r5),7652896u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967246u+r5),z,7652896u);}
goto L74c7f0;
L74c629:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c651;
L74c630:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r3),7652913u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c651;
L74c63a:steps+=2;
{u32 x=LD(u32,4,(4u+r3),7652922u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c651;
L74c63f:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7652927u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c651;
L74c643:steps+=4;
ST(u32,4,(4294967244u+r5),r1,7652931u);
ST(u32,4,(4294967240u+r5),r1,7652934u);
ST(u32,4,(4294967236u+r5),r1,7652937u);
goto L74c7f0;
L74c651:steps+=3;
{u32 x=LD(u32,4,(4294967192u+r5),7652945u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7652945u);}
r6=(4294967256u+r5);
ST(u32,4,(4294967208u+r5),5u,7652951u);
L74c65e:steps+=6;
r1=LD(u32,4,(4294967192u+r5),7652958u);
r2=LD(u32,4,(4294967208u+r5),7652961u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r2,7652968u);
if(((sf^of)|zf))goto L74c6c2;
L74c66d:steps+=4;
r1=(4294967236u+r5+(r1<<0));
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967204u+r5),r1,7652980u);
ST(u32,4,(4294967200u+r5),r3,7652983u);
L74c67a:steps+=10;
r1=LD(u32,4,(4294967200u+r5),7652986u);
r2=LD(u32,4,(4294967204u+r5),7652989u);
r2=LD(u16,2,(0u+r2),7652992u);
r1=LD(u16,2,(0u+r1),7652995u);
{u32 x=LD(u32,4,(4294967176u+r5),7652998u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967176u+r5),z,7652998u);}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(4294967292u+r6),7653005u);
r3=(0u+r2+(r1<<0));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74c69b;
L74c697:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74c6a2;
L74c69b:steps+=1;
ST(u32,4,(4294967176u+r5),1u,7653019u);
L74c6a2:steps+=3;
{u32 x=LD(u32,4,(4294967176u+r5),7653026u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6),r3,7653030u);
if(zf)goto L74c6ae;
L74c6ab:steps+=1;
{u32 x=LD(u16,2,(0u+r6),7653035u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r6),z,7653035u);}
L74c6ae:steps+=5;
{u32 x=LD(u32,4,(4294967204u+r5),7653038u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7653038u);}
{u32 x=LD(u32,4,(4294967200u+r5),7653042u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7653042u);}
{u32 x=LD(u32,4,(4294967196u+r5),7653046u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967196u+r5),z,7653046u);}
{u32 x=LD(u32,4,(4294967196u+r5),7653049u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7652986u;goto out_flags;}goto L74c67a;}
L74c6bf:steps+=1;
r3=LD(u32,4,(4294967184u+r5),7653055u);
L74c6c2:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967192u+r5),7653060u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7653060u);}
{u32 x=LD(u32,4,(4294967208u+r5),7653063u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,7653063u);}
{u32 x=LD(u32,4,(4294967208u+r5),7653066u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7652958u;goto out_flags;}goto L74c65e;}
L74c6d0:steps+=3;
{u32 x=r7,y=(49154u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74c716;
L74c6db:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7653083u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c711;
L74c6e4:steps+=16;
r6=LD(u32,4,(4294967256u+r5),7653092u);
r1=LD(u32,4,(4294967252u+r5),7653095u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967252u+r5),7653098u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,7653098u);}}
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r6;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(4294967260u+r5),7653110u);
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r6,7653129u);
ST(u32,4,(4294967260u+r5),r1,7653132u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7653083u;goto out_flags;}goto L74c6db;}
L74c711:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74c764;
L74c716:steps+=3;
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L74c764;
L74c721:steps+=4;
r1=r7;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=((r1>>0)&65535u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74c72a:steps+=2;
{u32 x=LD(u8,1,(4294967252u+r5),7653162u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c733;
L74c730:steps+=1;
{u32 x=LD(u32,4,(4294967216u+r5),7653168u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7653168u);}
L74c733:steps+=15;
r1=LD(u32,4,(4294967260u+r5),7653171u);
r3=LD(u32,4,(4294967256u+r5),7653174u);
r2=LD(u32,4,(4294967256u+r5),7653177u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967260u+r5),7653180u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7653180u);}}
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(4294967252u+r5),7653190u);
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967256u+r5),r3,7653201u);
ST(u32,4,(4294967252u+r5),r1,7653204u);
if(!zf){if(steps>=X->end){pc=7653162u;goto out_flags;}goto L74c72a;}
L74c759:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7653209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c764;
L74c75f:steps+=1;
{u32 x=LD(u16,2,(4294967252u+r5),7653215u),y=(1u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967252u+r5),z,7653215u);}
L74c764:steps+=2;
{u32 x=LD(u16,2,(4294967252u+r5),7653220u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74c77d;
L74c76c:steps+=4;
r1=LD(u32,4,(4294967252u+r5),7653228u);
{u32 x=r1,y=(131071u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(98304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c7b0;
L74c77d:steps+=2;
{u32 x=LD(u32,4,(4294967254u+r5),7653245u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c7ad;
L74c783:steps+=3;
{u32 x=LD(u32,4,(4294967254u+r5),7653251u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967254u+r5),z,7653251u);}
{u32 x=LD(u32,4,(4294967258u+r5),7653255u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c7a8;
L74c78d:steps+=3;
{u32 x=LD(u32,4,(4294967258u+r5),7653261u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967258u+r5),z,7653261u);}
{u32 x=LD(u16,2,(4294967262u+r5),7653265u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c7a2;
L74c799:steps+=3;
ST(u16,2,(4294967262u+r5),32768u,7653273u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L74c7b0;
L74c7a2:steps+=2;
{u32 x=LD(u16,2,(4294967262u+r5),7653282u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967262u+r5),z,7653282u);}
goto L74c7b0;
L74c7a8:steps+=2;
{u32 x=LD(u32,4,(4294967258u+r5),7653288u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967258u+r5),z,7653288u);}
goto L74c7b0;
L74c7ad:steps+=1;
{u32 x=LD(u32,4,(4294967254u+r5),7653293u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967254u+r5),z,7653293u);}
L74c7b0:steps+=3;
{u32 x=((r7>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967220u+r5),7653301u);
if(!cf)goto L74c7d6;
L74c7ba:steps+=9;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4294967254u+r5),7653306u)))<<0)&65535u);
ST(u16,2,(4294967236u+r5),((r1>>0)&65535u),7653310u);
r1=LD(u32,4,(4294967256u+r5),7653314u);
ST(u32,4,(4294967238u+r5),r1,7653317u);
r1=LD(u32,4,(4294967260u+r5),7653320u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967242u+r5),r1,7653325u);
ST(u16,2,(4294967246u+r5),((r7>>0)&65535u),7653328u);
goto L74c7f0;
L74c7d6:steps+=6;
{u32 y=((r0>>0)&65535u),z=(0u-y)&65535u;cf=y!=0;of=((y&z)>>15)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967240u+r5),7653339u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,7653339u);}
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147450880u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967236u+r5),7653353u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,7653353u);}
L74c7ed:steps+=1;
ST(u32,4,(4294967244u+r5),r0,7653357u);
L74c7f0:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7653360u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7652710u;goto out_flags;}goto L74c566;}
L74c7fa:steps+=6;
r0=LD(u32,4,(4294967244u+r5),7653370u);
r1=LD(u16,2,(4294967236u+r5),7653373u);
r6=LD(u32,4,(4294967238u+r5),7653377u);
r2=LD(u32,4,(4294967242u+r5),7653380u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L74c83b;
L74c80c:steps+=2;
ST(u32,4,(4294967188u+r5),4u,7653388u);
goto L74c833;
L74c815:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=32767u;
r2=2147483648u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967188u+r5),2u,7653411u);
goto L74c83b;
L74c82c:steps+=1;
ST(u32,4,(4294967188u+r5),1u,7653420u);
L74c833:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74c83b:steps+=7;
r7=LD(u32,4,(4294967172u+r5),7653435u);
{u32 x=r0,y=(LD(u32,4,(4294967180u+r5),7653438u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r7),((r1>>0)&65535u),7653441u);
ST(u16,2,(10u+r7),((r0>>0)&65535u),7653444u);
r0=LD(u32,4,(4294967188u+r5),7653448u);
ST(u32,4,(2u+r7),r6,7653451u);
ST(u32,4,(6u+r7),r2,7653454u);
L74c851:steps+=6;
r1=LD(u32,4,(4294967292u+r5),7653457u);
{u32 x=LD(u32,4,r4,7653460u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7653461u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7653464u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7653470u,7653465u);r4=p;pc=t;goto out;}
L74c85e:steps+=2;
r4=r5;r5=LD(u32,4,r4,7653470u);r4+=4;
{pc=LD(u32,4,r4,7653471u);r4+=4;goto out;}
L74c8ec:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7653612u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7653613u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8840152u),7653616u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c8fd;
L74c8f8:steps+=1;
{u32 t=7634796u,p=r4-4;ST(u32,4,p,7653629u,7653624u);r4=p;pc=t;goto out;}
L74c8fd:steps+=3;
r6=LD(u32,4,(8840136u),7653629u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c90c;
L74c907:steps+=1;
r6=8037897u;
L74c90c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7653644u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74c91a;
L74c912:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c944;
L74c916:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c93e;
L74c91a:steps+=2;
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c927;
L74c91e:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r1;
L74c927:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7653674u);r4=p;}
{u32 t=7734345u,p=r4-4;ST(u32,4,p,7653680u,7653675u);r4=p;pc=t;goto out;}
L74c930:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7653682u);r4+=4;r1=x;}
if(zf)goto L74c936;
L74c935:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74c936:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7653644u;goto out_flags;}goto L74c90c;}
L74c939:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74c944;
L74c93d:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74c93e:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7653694u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7653689u;goto out_flags;}goto L74c939;}
L74c944:steps+=4;
{u32 x=LD(u32,4,r4,7653700u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7653703u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7653704u);r4+=4;goto out;}
L74c949:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7653705u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8840152u),7653708u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7653714u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7653715u);r4=p;}
if(!zf)goto L74c95b;
L74c956:steps+=1;
{u32 t=7634796u,p=r4-4;ST(u32,4,p,7653723u,7653718u);r4=p;pc=t;goto out;}
L74c95b:steps+=4;
r6=LD(u32,4,(8536004u),7653723u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74c97f;
L74c967:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74ca0a;
L74c96f:steps+=2;
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c974;
L74c973:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74c974:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7653748u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7653754u,7653749u);r4=p;pc=t;goto out;}
L74c97a:steps+=2;
{u32 x=LD(u32,4,r4,7653754u);r4+=4;r1=x;}
r6=(1u+r6+(r0<<0));
L74c97f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7653759u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7653743u;goto out_flags;}goto L74c96f;}
L74c985:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7653765u);r4=p;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7653768u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7653774u,7653769u);r4=p;pc=t;goto out;}
L74c98e:steps+=6;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7653778u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7653779u);r4+=4;r1=x;}
ST(u32,4,(8535968u),r7,7653780u);
if(zf){if(steps>=X->end){pc=7653735u;goto out_flags;}goto L74c967;}
L74c99c:steps+=3;
r6=LD(u32,4,(8536004u),7653788u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7653794u);r4=p;}
goto L74c9e5;
L74c9a5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7653797u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7653803u,7653798u);r4=p;pc=t;goto out;}
L74c9ab:steps+=5;
r5=r0;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r6),7653806u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7653809u);r4+=4;r1=x;}
if(zf)goto L74c9e3;
L74c9b4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7653812u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7653814u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7653820u,7653815u);r4=p;pc=t;goto out;}
L74c9bc:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7653822u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7653823u);r4+=4;r1=x;}
ST(u32,4,(0u+r7),r0,7653824u);
if(zf)goto L74ca0e;
L74c9c4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7653828u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7653829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7653830u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7653836u,7653831u);r4=p;pc=t;goto out;}
L74c9cc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74c9e0;
L74c9d3:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7653843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7653844u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7653845u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7653846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7653847u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7653853u,7653848u);r4=p;pc=t;goto out;}
L74c9dd:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L74c9e0:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74c9e3:steps+=1;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74c9e5:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7653861u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7653797u;goto out_flags;}goto L74c9a5;}
L74c9e9:steps+=2;
{u32 x=LD(u32,4,(8536004u),7653865u),p=r4-4;ST(u32,4,p,x,7653865u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7653876u,7653871u);r4=p;pc=t;goto out;}
L74c9f4:steps+=4;
ST(u32,4,(8536004u),r3,7653876u);
ST(u32,4,(0u+r7),r3,7653882u);
ST(u32,4,(8840140u),1u,7653884u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74ca08:steps+=2;
{u32 x=LD(u32,4,r4,7653896u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7653897u);r4+=4;r5=x;}
L74ca0a:steps+=4;
{u32 x=LD(u32,4,r4,7653898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7653899u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7653900u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7653901u);r4+=4;goto out;}
L74ca0e:steps+=2;
{u32 x=LD(u32,4,(8535968u),7653902u),p=r4-4;ST(u32,4,p,x,7653902u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7653913u,7653908u);r4=p;pc=t;goto out;}
L74ca19:steps+=3;
ST(u32,4,(8535968u),r3,7653913u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7653896u;goto out_flags;}goto L74ca08;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f74ca24(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7653924u:goto L74ca24;
case 7653934u:goto L74ca2e;
case 7653963u:goto L74ca4b;
case 7653972u:goto L74ca54;
case 7653975u:goto L74ca57;
case 7653980u:goto L74ca5c;
case 7653996u:goto L74ca6c;
case 7654002u:goto L74ca72;
case 7654010u:goto L74ca7a;
case 7654022u:goto L74ca86;
case 7654027u:goto L74ca8b;
case 7654035u:goto L74ca93;
case 7654045u:goto L74ca9d;
case 7654046u:goto L74ca9e;
case 7654056u:goto L74caa8;
case 7654062u:goto L74caae;
case 7654067u:goto L74cab3;
case 7654072u:goto L74cab8;
case 7654076u:goto L74cabc;
case 7654080u:goto L74cac0;
case 7654084u:goto L74cac4;
case 7654093u:goto L74cacd;
case 7654099u:goto L74cad3;
case 7654103u:goto L74cad7;
case 7654106u:goto L74cada;
case 7654109u:goto L74cadd;
case 7654118u:goto L74cae6;
case 7654124u:goto L74caec;
case 7654133u:goto L74caf5;
case 7654135u:goto L74caf7;
case 7654142u:goto L74cafe;
case 7654144u:goto L74cb00;
case 7654149u:goto L74cb05;
case 7654154u:goto L74cb0a;
case 7654159u:goto L74cb0f;
case 7654165u:goto L74cb15;
case 7654173u:goto L74cb1d;
case 7654177u:goto L74cb21;
case 7654190u:goto L74cb2e;
case 7654192u:goto L74cb30;
case 7654196u:goto L74cb34;
case 7654201u:goto L74cb39;
case 7654205u:goto L74cb3d;
case 7654211u:goto L74cb43;
case 7654214u:goto L74cb46;
case 7654220u:goto L74cb4c;
case 7654226u:goto L74cb52;
case 7654230u:goto L74cb56;
case 7654234u:goto L74cb5a;
case 7654238u:goto L74cb5e;
case 7654246u:goto L74cb66;
case 7654251u:goto L74cb6b;
case 7654256u:goto L74cb70;
case 7654269u:goto L74cb7d;
case 7654281u:goto L74cb89;
case 7654286u:goto L74cb8e;
case 7654291u:goto L74cb93;
case 7654294u:goto L74cb96;
case 7654299u:goto L74cb9b;
case 7654305u:goto L74cba1;
case 7654309u:goto L74cba5;
case 7654316u:goto L74cbac;
case 7654326u:goto L74cbb6;
case 7654335u:goto L74cbbf;
case 7654338u:goto L74cbc2;
case 7654342u:goto L74cbc6;
case 7654361u:goto L74cbd9;
case 7654366u:goto L74cbde;
case 7654390u:goto L74cbf6;
case 7654405u:goto L74cc05;
case 7654412u:goto L74cc0c;
case 7654415u:goto L74cc0f;
case 7654432u:goto L74cc20;
case 7654445u:goto L74cc2d;
case 7654453u:goto L74cc35;
case 7654465u:goto L74cc41;
case 7654471u:goto L74cc47;
case 7654478u:goto L74cc4e;
case 7654497u:goto L74cc61;
case 7654519u:goto L74cc77;
case 7654522u:goto L74cc7a;
case 7654527u:goto L74cc7f;
case 7654555u:goto L74cc9b;
case 7654557u:goto L74cc9d;
case 7654563u:goto L74cca3;
case 7654575u:goto L74ccaf;
case 7654581u:goto L74ccb5;
case 7654586u:goto L74ccba;
case 7654595u:goto L74ccc3;
case 7654600u:goto L74ccc8;
case 7654609u:goto L74ccd1;
case 7654613u:goto L74ccd5;
case 7654615u:goto L74ccd7;
case 7654621u:goto L74ccdd;
case 7654628u:goto L74cce4;
case 7654635u:goto L74cceb;
case 7654642u:goto L74ccf2;
case 7654649u:goto L74ccf9;
case 7654674u:goto L74cd12;
case 7654680u:goto L74cd18;
case 7654686u:goto L74cd1e;
case 7654695u:goto L74cd27;
case 7654708u:goto L74cd34;
case 7654712u:goto L74cd38;
case 7654721u:goto L74cd41;
case 7654726u:goto L74cd46;
case 7654730u:goto L74cd4a;
case 7654737u:goto L74cd51;
case 7654741u:goto L74cd55;
case 7654745u:goto L74cd59;
case 7654749u:goto L74cd5d;
case 7654755u:goto L74cd63;
case 7654765u:goto L74cd6d;
case 7654769u:goto L74cd71;
case 7654774u:goto L74cd76;
case 7654779u:goto L74cd7b;
case 7654790u:goto L74cd86;
case 7654797u:goto L74cd8d;
case 7654804u:goto L74cd94;
case 7654809u:goto L74cd99;
case 7654817u:goto L74cda1;
case 7654827u:goto L74cdab;
case 7654829u:goto L74cdad;
case 7654836u:goto L74cdb4;
case 7654871u:goto L74cdd7;
case 7654875u:goto L74cddb;
case 7654884u:goto L74cde4;
case 7654895u:goto L74cdef;
case 7654907u:goto L74cdfb;
case 7654915u:goto L74ce03;
case 7654923u:goto L74ce0b;
case 7654935u:goto L74ce17;
case 7654947u:goto L74ce23;
case 7654954u:goto L74ce2a;
case 7654958u:goto L74ce2e;
case 7654965u:goto L74ce35;
case 7654980u:goto L74ce44;
case 7654984u:goto L74ce48;
case 7654992u:goto L74ce50;
case 7655003u:goto L74ce5b;
case 7655008u:goto L74ce60;
case 7655016u:goto L74ce68;
case 7655019u:goto L74ce6b;
case 7655042u:goto L74ce82;
case 7655047u:goto L74ce87;
case 7655053u:goto L74ce8d;
case 7655060u:goto L74ce94;
case 7655062u:goto L74ce96;
case 7655064u:goto L74ce98;
case 7655104u:goto L74cec0;
case 7655105u:goto L74cec1;
case 7655110u:goto L74cec6;
case 7655119u:goto L74cecf;
case 7655125u:goto L74ced5;
case 7655139u:goto L74cee3;
case 7655140u:goto L74cee4;
case 7655141u:goto L74cee5;
case 7655152u:goto L74cef0;
case 7655159u:goto L74cef7;
case 7655168u:goto L74cf00;
case 7655173u:goto L74cf05;
case 7655177u:goto L74cf09;
case 7655262u:goto L74cf5e;
case 7655267u:goto L74cf63;
case 7655283u:goto L74cf73;
case 7655294u:goto L74cf7e;
case 7655298u:goto L74cf82;
case 7655308u:goto L74cf8c;
case 7655314u:goto L74cf92;
case 7655320u:goto L74cf98;
case 7655326u:goto L74cf9e;
case 7655332u:goto L74cfa4;
case 7655338u:goto L74cfaa;
case 7655354u:goto L74cfba;
case 7655366u:goto L74cfc6;
case 7655371u:goto L74cfcb;
case 7655377u:goto L74cfd1;
case 7655383u:goto L74cfd7;
case 7655389u:goto L74cfdd;
case 7655395u:goto L74cfe3;
case 7655401u:goto L74cfe9;
case 7655407u:goto L74cfef;
case 7655423u:goto L74cfff;
case 7655435u:goto L74d00b;
case 7655440u:goto L74d010;
case 7655450u:goto L74d01a;
case 7655453u:goto L74d01d;
case 7655467u:goto L74d02b;
case 7655486u:goto L74d03e;
case 7655489u:goto L74d041;
case 7655498u:goto L74d04a;
case 7655503u:goto L74d04f;
case 7655517u:goto L74d05d;
case 7655523u:goto L74d063;
case 7655532u:goto L74d06c;
case 7655534u:goto L74d06e;
case 7655544u:goto L74d078;
case 7655549u:goto L74d07d;
case 7655554u:goto L74d082;
case 7655563u:goto L74d08b;
case 7655607u:goto L74d0b7;
case 7655620u:goto L74d0c4;
case 7655625u:goto L74d0c9;
case 7655646u:goto L74d0de;
case 7655651u:goto L74d0e3;
case 7655657u:goto L74d0e9;
case 7655662u:goto L74d0ee;
case 7655671u:goto L74d0f7;
case 7655676u:goto L74d0fc;
case 7655681u:goto L74d101;
case 7655686u:goto L74d106;
case 7655694u:goto L74d10e;
case 7655702u:goto L74d116;
case 7655715u:goto L74d123;
case 7655720u:goto L74d128;
case 7655728u:goto L74d130;
case 7655732u:goto L74d134;
case 7655737u:goto L74d139;
case 7655742u:goto L74d13e;
case 7655747u:goto L74d143;
case 7655752u:goto L74d148;
case 7655757u:goto L74d14d;
case 7655759u:goto L74d14f;
case 7655764u:goto L74d154;
case 7655769u:goto L74d159;
case 7655774u:goto L74d15e;
case 7655779u:goto L74d163;
case 7655784u:goto L74d168;
case 7655792u:goto L74d170;
case 7655795u:goto L74d173;
case 7655800u:goto L74d178;
case 7655806u:goto L74d17e;
case 7655816u:goto L74d188;
case 7655825u:goto L74d191;
case 7655839u:goto L74d19f;
case 7655852u:goto L74d1ac;
case 7655858u:goto L74d1b2;
case 7655866u:goto L74d1ba;
case 7655870u:goto L74d1be;
case 7655884u:goto L74d1cc;
case 7655889u:goto L74d1d1;
case 7655894u:goto L74d1d6;
case 7655905u:goto L74d1e1;
case 7655908u:goto L74d1e4;
case 7655919u:goto L74d1ef;
case 7655931u:goto L74d1fb;
case 7655937u:goto L74d201;
case 7655944u:goto L74d208;
case 7655954u:goto L74d212;
case 7655963u:goto L74d21b;
case 7655969u:goto L74d221;
case 7655978u:goto L74d22a;
case 7655989u:goto L74d235;
case 7655995u:goto L74d23b;
case 7656000u:goto L74d240;
case 7656005u:goto L74d245;
case 7656014u:goto L74d24e;
case 7656027u:goto L74d25b;
case 7656032u:goto L74d260;
case 7656035u:goto L74d263;
case 7656047u:goto L74d26f;
case 7656056u:goto L74d278;
case 7656064u:goto L74d280;
case 7656073u:goto L74d289;
case 7656079u:goto L74d28f;
case 7656093u:goto L74d29d;
case 7656096u:goto L74d2a0;
case 7656102u:goto L74d2a6;
case 7656106u:goto L74d2aa;
case 7656112u:goto L74d2b0;
case 7656122u:goto L74d2ba;
case 7656155u:goto L74d2db;
case 7656166u:goto L74d2e6;
case 7656177u:goto L74d2f1;
case 7656183u:goto L74d2f7;
case 7656189u:goto L74d2fd;
case 7656194u:goto L74d302;
case 7656219u:goto L74d31b;
case 7656233u:goto L74d329;
case 7656244u:goto L74d334;
case 7656277u:goto L74d355;
case 7656288u:goto L74d360;
case 7656294u:goto L74d366;
case 7656304u:goto L74d370;
case 7656337u:goto L74d391;
case 7656348u:goto L74d39c;
case 7656359u:goto L74d3a7;
case 7656365u:goto L74d3ad;
case 7656371u:goto L74d3b3;
case 7656376u:goto L74d3b8;
case 7656386u:goto L74d3c2;
case 7656392u:goto L74d3c8;
case 7656402u:goto L74d3d2;
case 7656416u:goto L74d3e0;
case 7656444u:goto L74d3fc;
case 7656455u:goto L74d407;
case 7656466u:goto L74d412;
case 7656474u:goto L74d41a;
case 7656496u:goto L74d430;
case 7656507u:goto L74d43b;
case 7656509u:goto L74d43d;
case 7656515u:goto L74d443;
case 7656525u:goto L74d44d;
case 7656530u:goto L74d452;
case 7656541u:goto L74d45d;
case 7656544u:goto L74d460;
case 7656550u:goto L74d466;
case 7656560u:goto L74d470;
case 7656593u:goto L74d491;
case 7656604u:goto L74d49c;
case 7656615u:goto L74d4a7;
case 7656621u:goto L74d4ad;
case 7656627u:goto L74d4b3;
case 7656632u:goto L74d4b8;
case 7656641u:goto L74d4c1;
case 7656652u:goto L74d4cc;
case 7656654u:goto L74d4ce;
case 7656664u:goto L74d4d8;
case 7656674u:goto L74d4e2;
case 7656709u:goto L74d505;
case 7656712u:goto L74d508;
case 7656720u:goto L74d510;
case 7656724u:goto L74d514;
case 7656734u:goto L74d51e;
case 7656740u:goto L74d524;
case 7656744u:goto L74d528;
case 7656755u:goto L74d533;
case 7656766u:goto L74d53e;
case 7656768u:goto L74d540;
case 7656774u:goto L74d546;
case 7656788u:goto L74d554;
case 7656799u:goto L74d55f;
case 7656811u:goto L74d56b;
case 7656816u:goto L74d570;
case 7656821u:goto L74d575;
case 7656826u:goto L74d57a;
case 7656835u:goto L74d583;
case 7656840u:goto L74d588;
case 7656849u:goto L74d591;
case 7656889u:goto L74d5b9;
case 7656899u:goto L74d5c3;
case 7656909u:goto L74d5cd;
case 7656921u:goto L74d5d9;
case 7656926u:goto L74d5de;
case 7656937u:goto L74d5e9;
case 7656940u:goto L74d5ec;
case 7656973u:goto L74d60d;
case 7656990u:goto L74d61e;
case 7657001u:goto L74d629;
case 7657010u:goto L74d632;
case 7657018u:goto L74d63a;
case 7657027u:goto L74d643;
case 7657032u:goto L74d648;
case 7657044u:goto L74d654;
case 7657057u:goto L74d661;
case 7657068u:goto L74d66c;
case 7657074u:goto L74d672;
case 7657078u:goto L74d676;
case 7657086u:goto L74d67e;
case 7657093u:goto L74d685;
case 7657109u:goto L74d695;
case 7657117u:goto L74d69d;
case 7657129u:goto L74d6a9;
case 7657134u:goto L74d6ae;
case 7657139u:goto L74d6b3;
case 7657143u:goto L74d6b7;
case 7657150u:goto L74d6be;
case 7657155u:goto L74d6c3;
case 7657159u:goto L74d6c7;
case 7657163u:goto L74d6cb;
case 7657167u:goto L74d6cf;
case 7657177u:goto L74d6d9;
case 7657204u:goto L74d6f4;
case 7657207u:goto L74d6f7;
case 7657211u:goto L74d6fb;
case 7657240u:goto L74d718;
case 7657246u:goto L74d71e;
case 7657254u:goto L74d726;
case 7657265u:goto L74d731;
case 7657270u:goto L74d736;
case 7657275u:goto L74d73b;
case 7657279u:goto L74d73f;
case 7657285u:goto L74d745;
case 7657296u:goto L74d750;
case 7657301u:goto L74d755;
case 7657310u:goto L74d75e;
case 7657321u:goto L74d769;
case 7657331u:goto L74d773;
case 7657336u:goto L74d778;
case 7657349u:goto L74d785;
case 7657355u:goto L74d78b;
case 7657360u:goto L74d790;
case 7657363u:goto L74d793;
case 7657375u:goto L74d79f;
case 7657383u:goto L74d7a7;
case 7657392u:goto L74d7b0;
case 7657394u:goto L74d7b2;
case 7657402u:goto L74d7ba;
case 7657413u:goto L74d7c5;
case 7657424u:goto L74d7d0;
case 7657434u:goto L74d7da;
case 7657437u:goto L74d7dd;
case 7657449u:goto L74d7e9;
case 7657452u:goto L74d7ec;
case 7657460u:goto L74d7f4;
case 7657466u:goto L74d7fa;
case 7657474u:goto L74d802;
case 7657483u:goto L74d80b;
case 7657485u:goto L74d80d;
case 7657493u:goto L74d815;
case 7657503u:goto L74d81f;
case 7657515u:goto L74d82b;
case 7657524u:goto L74d834;
case 7657533u:goto L74d83d;
case 7657541u:goto L74d845;
case 7657545u:goto L74d849;
case 7657553u:goto L74d851;
case 7657559u:goto L74d857;
case 7657564u:goto L74d85c;
case 7657569u:goto L74d861;
case 7657573u:goto L74d865;
case 7657579u:goto L74d86b;
case 7657590u:goto L74d876;
case 7657592u:goto L74d878;
case 7657595u:goto L74d87b;
case 7657605u:goto L74d885;
case 7657615u:goto L74d88f;
case 7657621u:goto L74d895;
case 7657627u:goto L74d89b;
case 7657636u:goto L74d8a4;
case 7657645u:goto L74d8ad;
case 7657651u:goto L74d8b3;
case 7657660u:goto L74d8bc;
case 7657678u:goto L74d8ce;
case 7657693u:goto L74d8dd;
case 7657700u:goto L74d8e4;
case 7657709u:goto L74d8ed;
case 7657714u:goto L74d8f2;
case 7657736u:goto L74d908;
case 7657744u:goto L74d910;
case 7657750u:goto L74d916;
case 7657753u:goto L74d919;
case 7657774u:goto L74d92e;
case 7657779u:goto L74d933;
case 7657790u:goto L74d93e;
case 7657800u:goto L74d948;
case 7657808u:goto L74d950;
case 7657817u:goto L74d959;
case 7657819u:goto L74d95b;
case 7657832u:goto L74d968;
case 7657856u:goto L74d980;
case 7657869u:goto L74d98d;
case 7657875u:goto L74d993;
case 7657881u:goto L74d999;
case 7657890u:goto L74d9a2;
case 7657895u:goto L74d9a7;
case 7657901u:goto L74d9ad;
case 7657906u:goto L74d9b2;
case 7657911u:goto L74d9b7;
case 7657916u:goto L74d9bc;
case 7657925u:goto L74d9c5;
case 7657930u:goto L74d9ca;
case 7657939u:goto L74d9d3;
case 7657947u:goto L74d9db;
case 7657953u:goto L74d9e1;
case 7657956u:goto L74d9e4;
case 7657969u:goto L74d9f1;
case 7657974u:goto L74d9f6;
case 7657985u:goto L74da01;
case 7657992u:goto L74da08;
case 7658000u:goto L74da10;
case 7658009u:goto L74da19;
case 7658011u:goto L74da1b;
case 7658017u:goto L74da21;
case 7658019u:goto L74da23;
case 7658025u:goto L74da29;
case 7658029u:goto L74da2d;
case 7658039u:goto L74da37;
case 7658045u:goto L74da3d;
case 7658051u:goto L74da43;
case 7658057u:goto L74da49;
case 7658070u:goto L74da56;
case 7658076u:goto L74da5c;
case 7658080u:goto L74da60;
case 7658083u:goto L74da63;
case 7658095u:goto L74da6f;
case 7658106u:goto L74da7a;
case 7658122u:goto L74da8a;
case 7658131u:goto L74da93;
case 7658136u:goto L74da98;
case 7658147u:goto L74daa3;
case 7658158u:goto L74daae;
case 7658161u:goto L74dab1;
case 7658167u:goto L74dab7;
case 7658172u:goto L74dabc;
case 7658181u:goto L74dac5;
case 7658183u:goto L74dac7;
case 7658193u:goto L74dad1;
case 7658195u:goto L74dad3;
case 7658201u:goto L74dad9;
case 7658206u:goto L74dade;
case 7658215u:goto L74dae7;
case 7658217u:goto L74dae9;
case 7658220u:goto L74daec;
case 7658222u:goto L74daee;
case 7658233u:goto L74daf9;
case 7658235u:goto L74dafb;
case 7658241u:goto L74db01;
case 7658249u:goto L74db09;
case 7658250u:goto L74db0a;
case 7658256u:goto L74db10;
case 7658263u:goto L74db17;
case 7658268u:goto L74db1c;
case 7658271u:goto L74db1f;
case 7658277u:goto L74db25;
case 7658286u:goto L74db2e;
case 7658292u:goto L74db34;
case 7658299u:goto L74db3b;
case 7658302u:goto L74db3e;
case 7658318u:goto L74db4e;
case 7658433u:goto L74dbc1;
case 7658468u:goto L74dbe4;
case 7661877u:goto L74e935;
case 7661909u:goto L74e955;
case 7661913u:goto L74e959;
case 7661918u:goto L74e95e;
case 7661923u:goto L74e963;
case 7661928u:goto L74e968;
case 7661932u:goto L74e96c;
case 7661937u:goto L74e971;
case 7661942u:goto L74e976;
case 7661947u:goto L74e97b;
case 7661952u:goto L74e980;
case 7661957u:goto L74e985;
case 7661962u:goto L74e98a;
case 7661967u:goto L74e98f;
case 7661972u:goto L74e994;
case 7661977u:goto L74e999;
case 7661982u:goto L74e99e;
case 7661987u:goto L74e9a3;
case 7662002u:goto L74e9b2;
case 7662012u:goto L74e9bc;
case 7662069u:goto L74e9f5;
case 7662084u:goto L74ea04;
case 7662094u:goto L74ea0e;
case 7662103u:goto L74ea17;
case 7662107u:goto L74ea1b;
case 7662143u:goto L74ea3f;
case 7662147u:goto L74ea43;
case 7662192u:goto L74ea70;
case 7662200u:goto L74ea78;
case 7662226u:goto L74ea92;
case 7662239u:goto L74ea9f;
case 7662251u:goto L74eaab;
case 7662294u:goto L74ead6;
case 7662303u:goto L74eadf;
case 7662320u:goto L74eaf0;
case 7662372u:goto L74eb24;
case 7662383u:goto L74eb2f;
case 7662386u:goto L74eb32;
case 7662391u:goto L74eb37;
case 7662407u:goto L74eb47;
case 7662413u:goto L74eb4d;
case 7662422u:goto L74eb56;
case 7662428u:goto L74eb5c;
case 7662441u:goto L74eb69;
case 7662448u:goto L74eb70;
case 7662457u:goto L74eb79;
case 7662464u:goto L74eb80;
case 7662469u:goto L74eb85;
case 7662472u:goto L74eb88;
case 7662481u:goto L74eb91;
case 7662488u:goto L74eb98;
case 7662495u:goto L74eb9f;
case 7662516u:goto L74ebb4;
case 7662525u:goto L74ebbd;
case 7662530u:goto L74ebc2;
case 7662541u:goto L74ebcd;
case 7662548u:goto L74ebd4;
case 7662576u:goto L74ebf0;
case 7662582u:goto L74ebf6;
case 7662598u:goto L74ec06;
case 7662605u:goto L74ec0d;
case 7662622u:goto L74ec1e;
case 7662637u:goto L74ec2d;
case 7662646u:goto L74ec36;
case 7662661u:goto L74ec45;
case 7662670u:goto L74ec4e;
case 7662675u:goto L74ec53;
case 7662678u:goto L74ec56;
case 7662681u:goto L74ec59;
case 7662684u:goto L74ec5c;
case 7662689u:goto L74ec61;
case 7662698u:goto L74ec6a;
case 7662707u:goto L74ec73;
case 7662716u:goto L74ec7c;
case 7662723u:goto L74ec83;
case 7662729u:goto L74ec89;
case 7662741u:goto L74ec95;
case 7662753u:goto L74eca1;
case 7662760u:goto L74eca8;
case 7662779u:goto L74ecbb;
case 7662794u:goto L74ecca;
case 7662801u:goto L74ecd1;
case 7662810u:goto L74ecda;
case 7662819u:goto L74ece3;
case 7662828u:goto L74ecec;
case 7662837u:goto L74ecf5;
case 7662846u:goto L74ecfe;
case 7662858u:goto L74ed0a;
case 7662870u:goto L74ed16;
case 7662879u:goto L74ed1f;
case 7662888u:goto L74ed28;
case 7662895u:goto L74ed2f;
case 7662912u:goto L74ed40;
case 7662928u:goto L74ed50;
case 7662933u:goto L74ed55;
case 7662938u:goto L74ed5a;
case 7662944u:goto L74ed60;
case 7662947u:goto L74ed63;
case 7662949u:goto L74ed65;
case 7663008u:goto L74eda0;
case 7663032u:goto L74edb8;
case 7663057u:goto L74edd1;
case 7663062u:goto L74edd6;
case 7663068u:goto L74eddc;
case 7663073u:goto L74ede1;
case 7663078u:goto L74ede6;
case 7663094u:goto L74edf6;
case 7663099u:goto L74edfb;
case 7663106u:goto L74ee02;
case 7663113u:goto L74ee09;
case 7663142u:goto L74ee26;
case 7663147u:goto L74ee2b;
case 7663165u:goto L74ee3d;
case 7663172u:goto L74ee44;
case 7663179u:goto L74ee4b;
case 7663184u:goto L74ee50;
case 7663205u:goto L74ee65;
case 7663210u:goto L74ee6a;
case 7663213u:goto L74ee6d;
case 7663217u:goto L74ee71;
case 7663233u:goto L74ee81;
case 7663245u:goto L74ee8d;
case 7663258u:goto L74ee9a;
case 7663275u:goto L74eeab;
case 7663285u:goto L74eeb5;
case 7663303u:goto L74eec7;
case 7663314u:goto L74eed2;
case 7663317u:goto L74eed5;
case 7663327u:goto L74eedf;
case 7663344u:goto L74eef0;
case 7663346u:goto L74eef2;
case 7663350u:goto L74eef6;
case 7663361u:goto L74ef01;
case 7663371u:goto L74ef0b;
case 7663388u:goto L74ef1c;
case 7663405u:goto L74ef2d;
case 7663434u:goto L74ef4a;
case 7663438u:goto L74ef4e;
case 7663443u:goto L74ef53;
case 7663446u:goto L74ef56;
case 7663447u:goto L74ef57;
case 7663451u:goto L74ef5b;
case 7663458u:goto L74ef62;
case 7663468u:goto L74ef6c;
case 7663472u:goto L74ef70;
case 7663477u:goto L74ef75;
case 7663488u:goto L74ef80;
case 7663498u:goto L74ef8a;
case 7663505u:goto L74ef91;
case 7663513u:goto L74ef99;
case 7663555u:goto L74efc3;
case 7663569u:goto L74efd1;
case 7663577u:goto L74efd9;
case 7663582u:goto L74efde;
case 7663592u:goto L74efe8;
case 7663597u:goto L74efed;
case 7663600u:goto L74eff0;
case 7663601u:goto L74eff1;
case 7663605u:goto L74eff5;
case 7663613u:goto L74effd;
case 7663629u:goto L74f00d;
case 7663636u:goto L74f014;
case 7663642u:goto L74f01a;
case 7663650u:goto L74f022;
case 7663660u:goto L74f02c;
case 7663668u:goto L74f034;
case 7663675u:goto L74f03b;
case 7663678u:goto L74f03e;
case 7663688u:goto L74f048;
case 7663690u:goto L74f04a;
case 7663693u:goto L74f04d;
case 7663706u:goto L74f05a;
case 7663716u:goto L74f064;
case 7663721u:goto L74f069;
case 7663733u:goto L74f075;
case 7663741u:goto L74f07d;
case 7663754u:goto L74f08a;
case 7663773u:goto L74f09d;
case 7663784u:goto L74f0a8;
case 7663785u:goto L74f0a9;
case 7663793u:goto L74f0b1;
case 7663795u:goto L74f0b3;
case 7663848u:goto L74f0e8;
case 7663855u:goto L74f0ef;
case 7663859u:goto L74f0f3;
case 7663864u:goto L74f0f8;
case 7663871u:goto L74f0ff;
case 7663887u:goto L74f10f;
case 7663898u:goto L74f11a;
case 7663948u:goto L74f14c;
case 7663953u:goto L74f151;
case 7663966u:goto L74f15e;
case 7663971u:goto L74f163;
case 7663980u:goto L74f16c;
case 7663996u:goto L74f17c;
case 7664004u:goto L74f184;
case 7664010u:goto L74f18a;
case 7664022u:goto L74f196;
case 7664025u:goto L74f199;
case 7664031u:goto L74f19f;
case 7664040u:goto L74f1a8;
case 7664053u:goto L74f1b5;
case 7664058u:goto L74f1ba;
case 7664086u:goto L74f1d6;
case 7664094u:goto L74f1de;
case 7664098u:goto L74f1e2;
case 7664108u:goto L74f1ec;
case 7664114u:goto L74f1f2;
case 7664140u:goto L74f20c;
case 7664146u:goto L74f212;
case 7664149u:goto L74f215;
case 7664160u:goto L74f220;
case 7664181u:goto L74f235;
case 7664186u:goto L74f23a;
case 7664198u:goto L74f246;
case 7664210u:goto L74f252;
case 7664212u:goto L74f254;
case 7664232u:goto L74f268;
case 7664244u:goto L74f274;
case 7664256u:goto L74f280;
case 7664260u:goto L74f284;
case 7664296u:goto L74f2a8;
case 7664306u:goto L74f2b2;
case 7664331u:goto L74f2cb;
case 7664339u:goto L74f2d3;
case 7664353u:goto L74f2e1;
case 7664363u:goto L74f2eb;
case 7664396u:goto L74f30c;
case 7664404u:goto L74f314;
case 7664414u:goto L74f31e;
case 7664422u:goto L74f326;
case 7664426u:goto L74f32a;
case 7664430u:goto L74f32e;
case 7664457u:goto L74f349;
case 7664461u:goto L74f34d;
case 7664465u:goto L74f351;
case 7664473u:goto L74f359;
case 7664484u:goto L74f364;
case 7664493u:goto L74f36d;
case 7664505u:goto L74f379;
case 7664516u:goto L74f384;
case 7664522u:goto L74f38a;
case 7664537u:goto L74f399;
case 7664542u:goto L74f39e;
case 7664556u:goto L74f3ac;
case 7664574u:goto L74f3be;
case 7664589u:goto L74f3cd;
case 7664602u:goto L74f3da;
case 7664610u:goto L74f3e2;
case 7664624u:goto L74f3f0;
case 7664634u:goto L74f3fa;
case 7664649u:goto L74f409;
case 7664678u:goto L74f426;
case 7664686u:goto L74f42e;
case 7664700u:goto L74f43c;
case 7664714u:goto L74f44a;
case 7664719u:goto L74f44f;
case 7664729u:goto L74f459;
case 7664744u:goto L74f468;
case 7664755u:goto L74f473;
case 7664763u:goto L74f47b;
case 7664781u:goto L74f48d;
case 7664794u:goto L74f49a;
case 7664812u:goto L74f4ac;
case 7664841u:goto L74f4c9;
case 7664849u:goto L74f4d1;
case 7664863u:goto L74f4df;
case 7664881u:goto L74f4f1;
case 7664886u:goto L74f4f6;
case 7664901u:goto L74f505;
case 7664920u:goto L74f518;
case 7664928u:goto L74f520;
case 7664945u:goto L74f531;
case 7664955u:goto L74f53b;
case 7664972u:goto L74f54c;
case 7665017u:goto L74f579;
case 7665023u:goto L74f57f;
case 7665056u:goto L74f5a0;
case 7665060u:goto L74f5a4;
case 7665067u:goto L74f5ab;
case 7665069u:goto L74f5ad;
case 7665075u:goto L74f5b3;
case 7665078u:goto L74f5b6;
case 7665082u:goto L74f5ba;
case 7665103u:goto L74f5cf;
case 7665105u:goto L74f5d1;
case 7665128u:goto L74f5e8;
case 7665132u:goto L74f5ec;
case 7665144u:goto L74f5f8;
case 7665150u:goto L74f5fe;
case 7665153u:goto L74f601;
case 7665160u:goto L74f608;
case 7665163u:goto L74f60b;
case 7665170u:goto L74f612;
case 7665178u:goto L74f61a;
case 7665183u:goto L74f61f;
case 7665191u:goto L74f627;
case 7665199u:goto L74f62f;
case 7665202u:goto L74f632;
case 7665211u:goto L74f63b;
case 7665219u:goto L74f643;
case 7665223u:goto L74f647;
case 7665228u:goto L74f64c;
case 7665234u:goto L74f652;
case 7665239u:goto L74f657;
case 7665241u:goto L74f659;
case 7665246u:goto L74f65e;
case 7665249u:goto L74f661;
case 7665251u:goto L74f663;
case 7665265u:goto L74f671;
case 7665273u:goto L74f679;
case 7665285u:goto L74f685;
case 7665293u:goto L74f68d;
case 7665298u:goto L74f692;
case 7665306u:goto L74f69a;
case 7665312u:goto L74f6a0;
case 7665320u:goto L74f6a8;
case 7665326u:goto L74f6ae;
case 7665334u:goto L74f6b6;
case 7665339u:goto L74f6bb;
case 7665346u:goto L74f6c2;
case 7665362u:goto L74f6d2;
case 7665367u:goto L74f6d7;
case 7665399u:goto L74f6f7;
case 7665405u:goto L74f6fd;
case 7665418u:goto L74f70a;
case 7665432u:goto L74f718;
case 7665440u:goto L74f720;
case 7665445u:goto L74f725;
case 7665456u:goto L74f730;
case 7665462u:goto L74f736;
case 7665474u:goto L74f742;
case 7665477u:goto L74f745;
case 7665482u:goto L74f74a;
case 7665483u:goto L74f74b;
case 7665491u:goto L74f753;
case 7665493u:goto L74f755;
case 7665505u:goto L74f761;
case 7665513u:goto L74f769;
case 7665518u:goto L74f76e;
case 7665524u:goto L74f774;
case 7665532u:goto L74f77c;
case 7665538u:goto L74f782;
case 7665546u:goto L74f78a;
case 7665551u:goto L74f78f;
case 7665567u:goto L74f79f;
case 7665572u:goto L74f7a4;
case 7665604u:goto L74f7c4;
case 7665610u:goto L74f7ca;
case 7665623u:goto L74f7d7;
case 7665631u:goto L74f7df;
case 7665639u:goto L74f7e7;
case 7665643u:goto L74f7eb;
case 7665649u:goto L74f7f1;
case 7665654u:goto L74f7f6;
case 7665657u:goto L74f7f9;
case 7665662u:goto L74f7fe;
case 7665667u:goto L74f803;
case 7665672u:goto L74f808;
case 7665677u:goto L74f80d;
case 7665687u:goto L74f817;
case 7665699u:goto L74f823;
case 7665702u:goto L74f826;
case 7665707u:goto L74f82b;
case 7665708u:goto L74f82c;
case 7665716u:goto L74f834;
case 7665718u:goto L74f836;
case 7665733u:goto L74f845;
case 7665740u:goto L74f84c;
case 7665745u:goto L74f851;
case 7665750u:goto L74f856;
case 7665761u:goto L74f861;
case 7665767u:goto L74f867;
case 7665776u:goto L74f870;
case 7665782u:goto L74f876;
case 7665790u:goto L74f87e;
case 7665798u:goto L74f886;
case 7665802u:goto L74f88a;
case 7665806u:goto L74f88e;
case 7665812u:goto L74f894;
case 7665819u:goto L74f89b;
case 7665832u:goto L74f8a8;
case 7665839u:goto L74f8af;
case 7665849u:goto L74f8b9;
case 7665853u:goto L74f8bd;
case 7665858u:goto L74f8c2;
case 7665864u:goto L74f8c8;
case 7665867u:goto L74f8cb;
case 7665871u:goto L74f8cf;
case 7665883u:goto L74f8db;
case 7665891u:goto L74f8e3;
case 7665913u:goto L74f8f9;
case 7665931u:goto L74f90b;
case 7665939u:goto L74f913;
case 7665940u:goto L74f914;
case 7665948u:goto L74f91c;
case 7665950u:goto L74f91e;
case 7665976u:goto L74f938;
case 7665981u:goto L74f93d;
case 7665989u:goto L74f945;
case 7666003u:goto L74f953;
case 7666010u:goto L74f95a;
case 7666018u:goto L74f962;
case 7666023u:goto L74f967;
case 7666030u:goto L74f96e;
case 7666046u:goto L74f97e;
case 7666057u:goto L74f989;
case 7666088u:goto L74f9a8;
case 7666093u:goto L74f9ad;
case 7666100u:goto L74f9b4;
case 7666111u:goto L74f9bf;
case 7666122u:goto L74f9ca;
case 7666131u:goto L74f9d3;
case 7666142u:goto L74f9de;
case 7666162u:goto L74f9f2;
case 7666165u:goto L74f9f5;
case 7666177u:goto L74fa01;
case 7666183u:goto L74fa07;
case 7666186u:goto L74fa0a;
case 7666200u:goto L74fa18;
case 7666208u:goto L74fa20;
case 7666215u:goto L74fa27;
case 7666240u:goto L74fa40;
case 7666251u:goto L74fa4b;
case 7666256u:goto L74fa50;
case 7666282u:goto L74fa6a;
case 7666293u:goto L74fa75;
case 7666298u:goto L74fa7a;
case 7666318u:goto L74fa8e;
case 7666339u:goto L74faa3;
case 7666347u:goto L74faab;
case 7666358u:goto L74fab6;
case 7666367u:goto L74fabf;
case 7666385u:goto L74fad1;
case 7666395u:goto L74fadb;
case 7666399u:goto L74fadf;
case 7666407u:goto L74fae7;
case 7666412u:goto L74faec;
case 7666420u:goto L74faf4;
case 7666425u:goto L74faf9;
case 7666432u:goto L74fb00;
case 7666438u:goto L74fb06;
case 7666448u:goto L74fb10;
case 7666453u:goto L74fb15;
case 7666467u:goto L74fb23;
case 7666470u:goto L74fb26;
case 7666478u:goto L74fb2e;
case 7666490u:goto L74fb3a;
case 7666495u:goto L74fb3f;
case 7666506u:goto L74fb4a;
case 7666512u:goto L74fb50;
case 7666520u:goto L74fb58;
case 7666523u:goto L74fb5b;
case 7666545u:goto L74fb71;
case 7666558u:goto L74fb7e;
case 7666562u:goto L74fb82;
case 7666574u:goto L74fb8e;
case 7666582u:goto L74fb96;
case 7666590u:goto L74fb9e;
case 7666595u:goto L74fba3;
case 7666600u:goto L74fba8;
case 7666605u:goto L74fbad;
case 7666631u:goto L74fbc7;
case 7666635u:goto L74fbcb;
case 7666641u:goto L74fbd1;
case 7666645u:goto L74fbd5;
case 7666651u:goto L74fbdb;
case 7666660u:goto L74fbe4;
case 7666666u:goto L74fbea;
case 7666680u:goto L74fbf8;
case 7666685u:goto L74fbfd;
case 7666691u:goto L74fc03;
case 7666705u:goto L74fc11;
case 7666714u:goto L74fc1a;
case 7666717u:goto L74fc1d;
case 7666718u:goto L74fc1e;
case 7666730u:goto L74fc2a;
case 7666732u:goto L74fc2c;
case 7666743u:goto L74fc37;
case 7666748u:goto L74fc3c;
case 7666753u:goto L74fc41;
case 7666771u:goto L74fc53;
case 7666779u:goto L74fc5b;
case 7666786u:goto L74fc62;
case 7666792u:goto L74fc68;
case 7666800u:goto L74fc70;
case 7666805u:goto L74fc75;
case 7666810u:goto L74fc7a;
case 7666815u:goto L74fc7f;
case 7666824u:goto L74fc88;
case 7666840u:goto L74fc98;
case 7666845u:goto L74fc9d;
case 7666853u:goto L74fca5;
case 7666858u:goto L74fcaa;
case 7666862u:goto L74fcae;
case 7666872u:goto L74fcb8;
case 7666881u:goto L74fcc1;
case 7666890u:goto L74fcca;
case 7666895u:goto L74fccf;
case 7666904u:goto L74fcd8;
case 7666908u:goto L74fcdc;
case 7666923u:goto L74fceb;
case 7666926u:goto L74fcee;
case 7666955u:goto L74fd0b;
case 7666962u:goto L74fd12;
case 7666968u:goto L74fd18;
case 7666974u:goto L74fd1e;
case 7666975u:goto L74fd1f;
case 7666979u:goto L74fd23;
case 7666987u:goto L74fd2b;
case 7666993u:goto L74fd31;
case 7666994u:goto L74fd32;
case 7667006u:goto L74fd3e;
case 7667014u:goto L74fd46;
case 7667021u:goto L74fd4d;
case 7667025u:goto L74fd51;
case 7667034u:goto L74fd5a;
case 7667039u:goto L74fd5f;
case 7667042u:goto L74fd62;
case 7667064u:goto L74fd78;
case 7667080u:goto L74fd88;
case 7667086u:goto L74fd8e;
case 7667101u:goto L74fd9d;
case 7667111u:goto L74fda7;
case 7667120u:goto L74fdb0;
case 7667126u:goto L74fdb6;
case 7667136u:goto L74fdc0;
case 7667144u:goto L74fdc8;
case 7667171u:goto L74fde3;
case 7667175u:goto L74fde7;
case 7667181u:goto L74fded;
case 7667185u:goto L74fdf1;
case 7667191u:goto L74fdf7;
case 7667200u:goto L74fe00;
case 7667207u:goto L74fe07;
case 7667239u:goto L74fe27;
case 7667244u:goto L74fe2c;
case 7667251u:goto L74fe33;
case 7667265u:goto L74fe41;
case 7667275u:goto L74fe4b;
case 7667280u:goto L74fe50;
case 7667282u:goto L74fe52;
case 7667294u:goto L74fe5e;
case 7667296u:goto L74fe60;
case 7667307u:goto L74fe6b;
case 7667312u:goto L74fe70;
case 7667320u:goto L74fe78;
case 7667331u:goto L74fe83;
case 7667337u:goto L74fe89;
case 7667344u:goto L74fe90;
case 7667349u:goto L74fe95;
case 7667360u:goto L74fea0;
case 7667367u:goto L74fea7;
case 7667376u:goto L74feb0;
case 7667385u:goto L74feb9;
case 7667387u:goto L74febb;
case 7667388u:goto L74febc;
case 7667389u:goto L74febd;
case 7667392u:goto L74fec0;
case 7667404u:goto L74fecc;
case 7667412u:goto L74fed4;
case 7667417u:goto L74fed9;
case 7667425u:goto L74fee1;
case 7667431u:goto L74fee7;
case 7667439u:goto L74feef;
case 7667445u:goto L74fef5;
case 7667453u:goto L74fefd;
case 7667458u:goto L74ff02;
case 7667465u:goto L74ff09;
case 7667481u:goto L74ff19;
case 7667486u:goto L74ff1e;
case 7667518u:goto L74ff3e;
case 7667524u:goto L74ff44;
case 7667537u:goto L74ff51;
case 7667551u:goto L74ff5f;
case 7667559u:goto L74ff67;
case 7667564u:goto L74ff6c;
case 7667575u:goto L74ff77;
case 7667581u:goto L74ff7d;
case 7667593u:goto L74ff89;
case 7667596u:goto L74ff8c;
case 7667601u:goto L74ff91;
case 7667602u:goto L74ff92;
case 7667610u:goto L74ff9a;
case 7667612u:goto L74ff9c;
case 7667623u:goto L74ffa7;
case 7667629u:goto L74ffad;
case 7667634u:goto L74ffb2;
case 7667645u:goto L74ffbd;
case 7667663u:goto L74ffcf;
case 7667670u:goto L74ffd6;
case 7667676u:goto L74ffdc;
case 7667678u:goto L74ffde;
case 7667680u:goto L74ffe0;
case 7667684u:goto L74ffe4;
case 7667690u:goto L74ffea;
case 7667696u:goto L74fff0;
case 7667723u:goto L75000b;
case 7667726u:goto L75000e;
case 7667738u:goto L75001a;
case 7667744u:goto L750020;
case 7667746u:goto L750022;
case 7667751u:goto L750027;
case 7667759u:goto L75002f;
case 7667765u:goto L750035;
case 7667773u:goto L75003d;
case 7667779u:goto L750043;
case 7667787u:goto L75004b;
case 7667792u:goto L750050;
case 7667799u:goto L750057;
case 7667812u:goto L750064;
case 7667815u:goto L750067;
case 7667820u:goto L75006c;
case 7667821u:goto L75006d;
case 7667823u:goto L75006f;
case 7667825u:goto L750071;
case 7667837u:goto L75007d;
case 7667852u:goto L75008c;
case 7667858u:goto L750092;
case 7667871u:goto L75009f;
case 7667885u:goto L7500ad;
case 7667893u:goto L7500b5;
case 7667898u:goto L7500ba;
case 7667909u:goto L7500c5;
case 7667915u:goto L7500cb;
case 7667927u:goto L7500d7;
case 7667930u:goto L7500da;
case 7667935u:goto L7500df;
case 7667936u:goto L7500e0;
case 7667944u:goto L7500e8;
case 7667952u:goto L7500f0;
case 7667965u:goto L7500fd;
case 7667980u:goto L75010c;
case 7667988u:goto L750114;
case 7667992u:goto L750118;
case 7668002u:goto L750122;
case 7668006u:goto L750126;
case 7668008u:goto L750128;
case 7668012u:goto L75012c;
case 7668016u:goto L750130;
case 7668018u:goto L750132;
case 7668022u:goto L750136;
case 7668027u:goto L75013b;
case 7668033u:goto L750141;
case 7668040u:goto L750148;
case 7668042u:goto L75014a;
default:goto out_flags;}
L74ca24:steps+=3;
r0=LD(u32,4,(4u+r4),7653924u);
ST(u32,4,(8535984u),r0,7653928u);
{pc=LD(u32,4,r4,7653933u);r4+=4;goto out;}
L74ca2e:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7653934u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7653937u);r4=p;}
r1=LD(u32,4,(16u+r5),7653938u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7653941u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7653944u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7653947u);r4=p;}
ST(u32,4,(0u+r7),r0,7653948u);
r6=r2;
r2=LD(u32,4,(12u+r5),7653952u);
ST(u32,4,(0u+r1),1u,7653955u);
if(zf)goto L74ca54;
L74ca4b:steps+=3;
r3=LD(u32,4,(8u+r5),7653963u);
{u32 x=LD(u32,4,(8u+r5),7653966u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7653966u);}
ST(u32,4,(0u+r3),r2,7653970u);
L74ca54:steps+=1;
ST(u32,4,(4294967292u+r5),r0,7653972u);
L74ca57:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7653975u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ca6c;
L74ca5c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7653982u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(34u))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),r0,7653991u);
goto L74caa8;
L74ca6c:steps+=3;
{u32 x=LD(u32,4,(0u+r7),7653996u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7653996u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74ca7a;
L74ca72:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7654002u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7654004u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r5),r2,7654007u);
L74ca7a:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7654010u)))<<0)&255u);
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654015u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7734345u,p=r4-4;ST(u32,4,p,7654022u,7654017u);r4=p;pc=t;goto out;}
L74ca86:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7654024u);r4+=4;r1=x;}
if(zf)goto L74ca9e;
L74ca8b:steps+=3;
{u32 x=LD(u32,4,(0u+r7),7654027u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7654027u);}
{u32 x=LD(u32,4,(12u+r5),7654029u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74ca9d;
L74ca93:steps+=4;
r1=LD(u32,4,(12u+r5),7654035u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7654038u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),7654040u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7654040u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7654043u);
L74ca9d:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74ca9e:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r5),7654048u);
r1=LD(u32,4,(16u+r5),7654051u);
if(zf)goto L74cada;
L74caa8:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7654056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7653975u;goto out_flags;}goto L74ca57;}
L74caae:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cab8;
L74cab3:steps+=2;
{u32 x=((r3>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7653975u;goto out_flags;}goto L74ca57;}
L74cab8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cac0;
L74cabc:steps+=1;
ST(u8,1,(4294967295u+r2),0u,7654076u);
L74cac0:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),7654080u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7654080u);}
L74cac4:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7654084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cbb6;
L74cacd:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7654093u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cad7;
L74cad3:steps+=2;
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cadd;
L74cad7:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7654093u;goto out_flags;}goto L74cacd;}
L74cada:steps+=2;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7654080u;goto out_flags;}goto L74cac0;}
L74cadd:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7654109u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cbb6;
L74cae6:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7654118u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74caf5;
L74caec:steps+=3;
r0=LD(u32,4,(8u+r5),7654124u);
{u32 x=LD(u32,4,(8u+r5),7654127u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7654127u);}
ST(u32,4,(0u+r0),r2,7654131u);
L74caf5:steps+=1;
{u32 x=LD(u32,4,(0u+r1),7654133u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7654133u);}
L74caf7:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L74cb00;
L74cafe:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L74cb00:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7654144u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7654142u;goto out_flags;}goto L74cafe;}
L74cb05:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7654149u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cb30;
L74cb0a:steps+=2;
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cb2e;
L74cb0f:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7654159u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cb21;
L74cb15:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),7654168u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cb21;
L74cb1d:steps+=2;
r6=r0;
goto L74cb2e;
L74cb21:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7654181u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(4294967292u+r5),r0,7654187u);
L74cb2e:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L74cb30:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cb46;
L74cb34:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cb3d;
L74cb39:steps+=2;
ST(u8,1,(0u+r2),92u,7654201u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74cb3d:steps+=3;
{u32 x=LD(u32,4,(0u+r7),7654205u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7654205u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7654196u;goto out_flags;}goto L74cb34;}
L74cb43:steps+=1;
ST(u32,4,(12u+r5),r2,7654211u);
L74cb46:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7654214u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cba1;
L74cb4c:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7654220u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cb5a;
L74cb52:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cba1;
L74cb56:steps+=2;
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cba1;
L74cb5a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cb9b;
L74cb5e:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654243u);r4=p;}
if(zf)goto L74cb89;
L74cb66:steps+=1;
{u32 t=7734345u,p=r4-4;ST(u32,4,p,7654251u,7654246u);r4=p;pc=t;goto out;}
L74cb6b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7654253u);r4+=4;r1=x;}
if(zf)goto L74cb7d;
L74cb70:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7654256u)))<<0)&255u);
r1=LD(u32,4,(12u+r5),7654258u);
{u32 x=LD(u32,4,(12u+r5),7654261u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7654261u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7654264u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r7),7654267u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7654267u);}
L74cb7d:steps+=5;
r1=LD(u32,4,(12u+r5),7654269u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7654272u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),7654274u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7654274u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7654277u);
goto L74cb96;
L74cb89:steps+=1;
{u32 t=7734345u,p=r4-4;ST(u32,4,p,7654286u,7654281u);r4=p;pc=t;goto out;}
L74cb8e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7654288u);r4+=4;r1=x;}
if(zf)goto L74cb96;
L74cb93:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r7),7654292u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7654292u);}
L74cb96:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7654294u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7654294u);}
r2=LD(u32,4,(12u+r5),7654296u);
L74cb9b:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7654135u;goto out_flags;}goto L74caf7;}
L74cba1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cbac;
L74cba5:steps+=3;
ST(u8,1,(0u+r2),0u,7654309u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r5),r2,7654313u);
L74cbac:steps+=3;
{u32 x=LD(u32,4,(0u+r7),7654316u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7654316u);}
r1=LD(u32,4,(16u+r5),7654318u);
{if(steps>=X->end){pc=7654084u;goto out_flags;}goto L74cac4;}
L74cbb6:steps+=5;
r0=LD(u32,4,(8u+r5),7654326u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7654331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7654332u);r4+=4;r3=x;}
if(zf)goto L74cbc2;
L74cbbf:steps+=1;
{u32 x=LD(u32,4,(0u+r0),7654335u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7654335u);}
L74cbc2:steps+=3;
{u32 x=LD(u32,4,(0u+r1),7654338u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7654338u);}
r4=r5;r5=LD(u32,4,r4,7654340u);r4+=4;
{pc=LD(u32,4,r4,7654341u);r4+=4;goto out;}
L74cbc6:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7654342u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654348u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8840152u),7654351u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7654358u);r4=p;}
if(!zf)goto L74cbde;
L74cbd9:steps+=1;
{u32 t=7634796u,p=r4-4;ST(u32,4,p,7654366u,7654361u);r4=p;pc=t;goto out;}
L74cbde:steps+=6;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7654366u);r4=p;}
r6=8538256u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654377u);r4=p;}
ST(u8,1,(8538516u),((r3>>0)&255u),7654378u);
{u32 t=LD(u32,4,(7963000u),7654384u),p=r4-4;ST(u32,4,p,7654390u,7654384u);r4=p;pc=t;goto out;}
L74cbf6:steps+=4;
r0=LD(u32,4,(8840136u),7654390u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8535984u),r6,7654397u);
if(zf)goto L74cc0c;
L74cc05:steps+=3;
{u32 x=LD(u8,1,(0u+r0),7654405u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7654407u);
if(!zf)goto L74cc0f;
L74cc0c:steps+=1;
ST(u32,4,(4294967292u+r5),r6,7654412u);
L74cc0f:steps+=7;
r2=LD(u32,4,(4294967292u+r5),7654415u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654421u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654423u);r4=p;}
r7=(4294967284u+r5);
{u32 t=7653934u,p=r4-4;ST(u32,4,p,7654432u,7654427u);r4=p;pc=t;goto out;}
L74cc20:steps+=4;
r0=LD(u32,4,(4294967288u+r5),7654432u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74cc77;
L74cc2d:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7654445u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74cc77;
L74cc35:steps+=5;
r7=r0;
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(0u+r7+(r1<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74cc77;
L74cc41:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654465u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7654471u,7654466u);r4=p;pc=t;goto out;}
L74cc47:steps+=4;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7654475u);r4+=4;r1=x;}
if(zf)goto L74cc77;
L74cc4e:steps+=8;
r2=LD(u32,4,(4294967292u+r5),7654478u);
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654484u);r4=p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7654487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654488u);r4=p;}
r7=(4294967284u+r5);
{u32 t=7653934u,p=r4-4;ST(u32,4,p,7654497u,7654492u);r4=p;pc=t;goto out;}
L74cc61:steps+=7;
r0=LD(u32,4,(4294967288u+r5),7654497u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8535956u),r0,7654504u);
ST(u32,4,(8535960u),r6,7654509u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74cc7a;
L74cc77:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74cc7a:steps+=5;
{u32 x=LD(u32,4,r4,7654522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7654523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7654524u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7654525u);r4+=4;
{pc=LD(u32,4,r4,7654526u);r4+=4;goto out;}
L74cc7f:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7654527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7654528u);r4=p;}
r0=LD(u32,4,(8538520u),7654529u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654534u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7654535u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7654537u);r4=p;}
r7=LD(u32,4,(7963356u),7654538u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7654550u);r4=p;}
{u32 x=LD(u32,4,r4,7654552u);r4+=4;r5=x;}
if(!zf)goto L74ccc8;
L74cc9b:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,7654557u,7654555u);r4=p;pc=t;goto out;}
L74cc9d:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74ccaf;
L74cca3:steps+=2;
ST(u32,4,(8538520u),1u,7654563u);
goto L74ccd1;
L74ccaf:steps+=1;
{u32 t=LD(u32,4,(7962840u),7654575u),p=r4-4;ST(u32,4,p,7654581u,7654575u);r4=p;pc=t;goto out;}
L74ccb5:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ccc3;
L74ccba:steps+=3;
r0=r5;
ST(u32,4,(8538520u),r0,7654588u);
goto L74ccc8;
L74ccc3:steps+=1;
r0=LD(u32,4,(8538520u),7654595u);
L74ccc8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cd55;
L74ccd1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cce4;
L74ccd5:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,7654615u,7654613u);r4=p;pc=t;goto out;}
L74ccd7:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cce4;
L74ccdd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74cdad;
L74cce4:steps+=3;
{u32 x=LD(u16,2,(0u+r6),7654628u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L74ccf9;
L74cceb:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(0u+r0),7654637u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7654635u;goto out_flags;}goto L74cceb;}
L74ccf2:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(0u+r0),7654644u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7654635u;goto out_flags;}goto L74cceb;}
L74ccf9:steps+=14;
r7=LD(u32,4,(7963072u),7654649u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654655u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654656u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654657u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654660u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654665u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654666u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654667u);r4=p;}
ST(u32,4,(52u+r4),r0,7654668u);
{u32 t=r7,p=r4-4;ST(u32,4,p,7654674u,7654672u);r4=p;pc=t;goto out;}
L74cd12:steps+=3;
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cd4a;
L74cd18:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7654680u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7654686u,7654681u);r4=p;pc=t;goto out;}
L74cd1e:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7654688u);r4+=4;r1=x;}
ST(u32,4,(16u+r4),r0,7654689u);
if(zf)goto L74cd4a;
L74cd27:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654696u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7654697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654698u);r4=p;}
{u32 x=LD(u32,4,(36u+r4),7654699u),p=r4-4;ST(u32,4,p,x,7654699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654703u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654705u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7654708u,7654706u);r4=p;pc=t;goto out;}
L74cd34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74cd46;
L74cd38:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7654712u),p=r4-4;ST(u32,4,p,x,7654712u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7654721u,7654716u);r4=p;pc=t;goto out;}
L74cd41:steps+=2;
{u32 x=LD(u32,4,r4,7654721u);r4+=4;r1=x;}
ST(u32,4,(16u+r4),r3,7654722u);
L74cd46:steps+=1;
r3=LD(u32,4,(16u+r4),7654726u);
L74cd4a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654730u);r4=p;}
{u32 t=LD(u32,4,(7963352u),7654731u),p=r4-4;ST(u32,4,p,7654737u,7654731u);r4=p;pc=t;goto out;}
L74cd51:steps+=2;
r0=r3;
goto L74cdad;
L74cd55:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cd5d;
L74cd59:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7654621u;goto out_flags;}goto L74ccdd;}
L74cd5d:steps+=1;
{u32 t=LD(u32,4,(7963348u),7654749u),p=r4-4;ST(u32,4,p,7654755u,7654749u);r4=p;pc=t;goto out;}
L74cd63:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7654621u;goto out_flags;}goto L74ccdd;}
L74cd6d:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7654765u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cd7b;
L74cd71:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7654770u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7654769u;goto out_flags;}goto L74cd71;}
L74cd76:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7654775u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7654769u;goto out_flags;}goto L74cd71;}
L74cd7b:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7654784u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7654790u,7654785u);r4=p;pc=t;goto out;}
L74cd86:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7654794u);r4+=4;r1=x;}
if(!zf)goto L74cd99;
L74cd8d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654797u);r4=p;}
{u32 t=LD(u32,4,(7963344u),7654798u),p=r4-4;ST(u32,4,p,7654804u,7654798u);r4=p;pc=t;goto out;}
L74cd94:steps+=1;
{if(steps>=X->end){pc=7654621u;goto out_flags;}goto L74ccdd;}
L74cd99:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7654809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7654811u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7654817u,7654812u);r4=p;pc=t;goto out;}
L74cda1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654820u);r4=p;}
{u32 t=LD(u32,4,(7963344u),7654821u),p=r4-4;ST(u32,4,p,7654827u,7654821u);r4=p;pc=t;goto out;}
L74cdab:steps+=1;
r0=r7;
L74cdad:steps+=7;
{u32 x=LD(u32,4,r4,7654829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7654830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7654831u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7654832u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7654833u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7654834u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7654835u);r4+=4;goto out;}
L74cdb4:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7654836u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7654842u);
{u32 x=LD(u32,4,(4294967288u+r5),7654847u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7654847u);}
{u32 x=LD(u32,4,(4294967292u+r5),7654851u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7654851u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7654855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7654856u);r4=p;}
r7=3141592654u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=4294901760u;
if(zf)goto L74cde4;
L74cdd7:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cde4;
L74cddb:steps+=3;
r0=~(r0);
ST(u32,4,(8474860u),r0,7654877u);
goto L74ce44;
L74cde4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7654884u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654888u);r4=p;}
{u32 t=LD(u32,4,(7963164u),7654889u),p=r4-4;ST(u32,4,p,7654895u,7654889u);r4=p;pc=t;goto out;}
L74cdef:steps+=3;
r6=LD(u32,4,(4294967292u+r5),7654895u);
{u32 x=r6,y=(LD(u32,4,(4294967288u+r5),7654898u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=LD(u32,4,(7962816u),7654901u),p=r4-4;ST(u32,4,p,7654907u,7654901u);r4=p;pc=t;goto out;}
L74cdfb:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=LD(u32,4,(7962776u),7654909u),p=r4-4;ST(u32,4,p,7654915u,7654909u);r4=p;pc=t;goto out;}
L74ce03:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=LD(u32,4,(7962824u),7654917u),p=r4-4;ST(u32,4,p,7654923u,7654917u);r4=p;pc=t;goto out;}
L74ce0b:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7654928u);r4=p;}
{u32 t=LD(u32,4,(7963036u),7654929u),p=r4-4;ST(u32,4,p,7654935u,7654929u);r4=p;pc=t;goto out;}
L74ce17:steps+=5;
r0=LD(u32,4,(4294967284u+r5),7654935u);
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7654938u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ce2a;
L74ce23:steps+=2;
r6=3141592655u;
goto L74ce35;
L74ce2a:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ce35;
L74ce2e:steps+=3;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74ce35:steps+=4;
ST(u32,4,(8474856u),r6,7654965u);
r6=~(r6);
ST(u32,4,(8474860u),r6,7654973u);
{u32 x=LD(u32,4,r4,7654979u);r4+=4;r6=x;}
L74ce44:steps+=4;
{u32 x=LD(u32,4,r4,7654980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7654981u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7654982u);r4+=4;
{pc=LD(u32,4,r4,7654983u);r4+=4;goto out;}
L74ce48:steps+=3;
r0=LD(u32,4,(0u+r6),7654984u);
{u32 x=LD(u32,4,(4u+r4),7654986u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ce98;
L74ce50:steps+=5;
r1=LD(u32,4,(0u+r7),7654992u);
{u32 x=r1,y=(LD(u32,4,(8u+r4),7654994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7654998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7655000u);r4=p;}
if(!zf)goto L74ce87;
L74ce5b:steps+=1;
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7655008u,7655003u);r4=p;pc=t;goto out;}
L74ce60:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655010u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7655011u);r4+=4;r1=x;}
ST(u32,4,(0u+r7),r0,7655012u);
if(!zf)goto L74ce6b;
L74ce68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7655018u);r4+=4;goto out;}
L74ce6b:steps+=6;
r0=LD(u32,4,(12u+r4),7655019u);
ST(u32,4,(0u+r0),1u,7655023u);
{u32 x=LD(u32,4,(0u+r6),7655029u),p=r4-4;ST(u32,4,p,x,7655029u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7655031u),p=r4-4;ST(u32,4,p,x,7655031u);r4=p;}
{u32 x=LD(u32,4,(0u+r7),7655035u),p=r4-4;ST(u32,4,p,x,7655035u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7655042u,7655037u);r4=p;pc=t;goto out;}
L74ce82:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L74ce96;
L74ce87:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7655047u);r4=p;}
{u32 t=7612169u,p=r4-4;ST(u32,4,p,7655053u,7655048u);r4=p;pc=t;goto out;}
L74ce8d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7655016u;goto out_flags;}goto L74ce68;}
L74ce94:steps+=1;
ST(u32,4,(0u+r7),r0,7655060u);
L74ce96:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(0u+r6),7655062u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7655062u);}}
L74ce98:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7655067u);r4+=4;goto out;}
L74cec0:steps+=1;
{pc=LD(u32,4,r4,7655104u);r4+=4;goto out;}
L74cec1:steps+=2;
{u32 x=LD(u32,4,(4u+r2),7655105u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2),z,7655105u);}
if(sf)goto L74cecf;
L74cec6:steps+=5;
r1=LD(u32,4,(0u+r2),7655110u);
r0=LD(u8,1,(0u+r1),7655112u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,7655116u);
{pc=LD(u32,4,r4,7655118u);r4+=4;goto out;}
L74cecf:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7655119u);r4=p;}
{u32 t=7639211u,p=r4-4;ST(u32,4,p,7655125u,7655120u);r4=p;pc=t;goto out;}
L74ced5:steps+=2;
{u32 x=LD(u32,4,r4,7655125u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7655126u);r4+=4;goto out;}
L74cee3:steps+=1;
{pc=LD(u32,4,r4,7655139u);r4+=4;goto out;}
L74cee4:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7655140u);r4=p;}
L74cee5:steps+=3;
r2=LD(u32,4,(8u+r4),7655141u);
{u32 x=LD(u32,4,(0u+r6),7655145u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7655145u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7655152u,7655147u);r4=p;pc=t;goto out;}
L74cef0:steps+=3;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74cf05;
L74cef7:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7655162u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7655168u,7655163u);r4=p;pc=t;goto out;}
L74cf00:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655170u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7655141u;goto out_flags;}goto L74cee5;}
L74cf05:steps+=3;
r0=r3;
{u32 x=LD(u32,4,r4,7655175u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7655176u);r4+=4;goto out;}
L74cf09:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7655177u);r4=p;}
r5=(4294966900u+r4);
{u32 x=r4,y=(508u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7655191u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r5),r0,7655198u);
r0=LD(u32,4,(416u+r5),7655204u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7655210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655211u);r4=p;}
r6=LD(u32,4,(404u+r5),7655212u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7655220u);r4=p;}
r7=LD(u32,4,(408u+r5),7655221u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967208u+r5),r0,7655229u);
r0=(8u+r5);
ST(u32,4,(4294967276u+r5),r6,7655235u);
ST(u32,4,(4294967256u+r5),r7,7655238u);
ST(u32,4,(4294967260u+r5),r0,7655241u);
ST(u32,4,(4294967220u+r5),350u,7655244u);
ST(u32,4,(4294967228u+r5),r3,7655251u);
ST(u32,4,(4294967204u+r5),r3,7655254u);
ST(u32,4,(4294967292u+r5),r3,7655257u);
if(!zf)goto L74cf7e;
L74cf5e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7655267u,7655262u);r4=p;pc=t;goto out;}
L74cf63:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7655267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7655268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7655269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7655270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7655271u);r4=p;}
ST(u32,4,(0u+r0),22u,7655272u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7655283u,7655278u);r4=p;pc=t;goto out;}
L74cf73:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74db3e;
L74cf7e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7655262u;goto out_flags;}goto L74cf5e;}
L74cf82:steps+=2;
{u32 x=LD(u8,1,(12u+r6),7655298u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d01d;
L74cf8c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655308u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7655314u,7655309u);r4=p;pc=t;goto out;}
L74cf92:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655317u);r4+=4;r1=x;}
if(zf)goto L74cfc6;
L74cf98:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655320u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7655326u,7655321u);r4=p;pc=t;goto out;}
L74cf9e:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655329u);r4+=4;r1=x;}
if(zf)goto L74cfc6;
L74cfa4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655332u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7655338u,7655333u);r4=p;pc=t;goto out;}
L74cfaa:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655341u);r4=p;}
r7=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7655354u,7655349u);r4=p;pc=t;goto out;}
L74cfba:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7655360u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7655362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7655363u);r4+=4;r1=x;}
goto L74cfcb;
L74cfc6:steps+=1;
r0=8476656u;
L74cfcb:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7655371u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7655262u;goto out_flags;}goto L74cf5e;}
L74cfd1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655377u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7655383u,7655378u);r4=p;pc=t;goto out;}
L74cfd7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655386u);r4+=4;r1=x;}
if(zf)goto L74d00b;
L74cfdd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655389u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7655395u,7655390u);r4=p;pc=t;goto out;}
L74cfe3:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655398u);r4+=4;r1=x;}
if(zf)goto L74d00b;
L74cfe9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655401u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7655407u,7655402u);r4=p;pc=t;goto out;}
L74cfef:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7655410u);r4=p;}
r7=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7655423u,7655418u);r4=p;pc=t;goto out;}
L74cfff:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7655429u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7655431u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7655432u);r4+=4;r1=x;}
goto L74d010;
L74d00b:steps+=1;
r0=8476656u;
L74d010:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7655440u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7655262u;goto out_flags;}goto L74cf5e;}
L74d01a:steps+=1;
r7=LD(u32,4,(4294967256u+r5),7655450u);
L74d01d:steps+=3;
{u32 x=LD(u32,4,(412u+r5),7655453u),p=r4-4;ST(u32,4,p,x,7655453u);r4=p;}
r1=(4294967188u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7655467u,7655462u);r4=p;pc=t;goto out;}
L74d02b:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7655467u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967275u+r5),((r3>>0)&255u),7655471u);
ST(u32,4,(4u+r5),r3,7655474u);
ST(u32,4,(4294967236u+r5),r3,7655477u);
if(zf)goto L74db2e;
L74d03e:steps+=1;
r7=LD(u32,4,(4294967256u+r5),7655486u);
L74d041:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7655492u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7655498u,7655493u);r4=p;pc=t;goto out;}
L74d04a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655500u);r4+=4;r1=x;}
if(zf)goto L74d082;
L74d04f:steps+=4;
{u32 x=LD(u32,4,(4294967276u+r5),7655503u),p=r4-4;ST(u32,4,p,x,7655503u);r4=p;}
{u32 x=LD(u32,4,(4u+r5),7655506u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7655506u);}
r6=(4u+r5);
{u32 t=7655140u,p=r4-4;ST(u32,4,p,7655517u,7655512u);r4=p;pc=t;goto out;}
L74d05d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655520u);r4+=4;r1=x;}
if(zf)goto L74d06e;
L74d063:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7655523u),p=r4-4;ST(u32,4,p,x,7655523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7655526u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7655532u,7655527u);r4=p;pc=t;goto out;}
L74d06c:steps+=2;
{u32 x=LD(u32,4,r4,7655532u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7655533u);r4+=4;r1=x;}
L74d06e:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u8,1,(0u+r7),7655535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7655538u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7655544u,7655539u);r4=p;pc=t;goto out;}
L74d078:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655546u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7655534u;goto out_flags;}goto L74d06e;}
L74d07d:steps+=1;
goto L74dac7;
L74d082:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7655554u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74da6f;
L74d08b:steps+=15;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967212u+r5),r0,7655565u);
ST(u8,1,(4294967235u+r5),((r0>>0)&255u),7655568u);
ST(u32,4,(4294967268u+r5),r0,7655571u);
ST(u32,4,(4294967252u+r5),r0,7655574u);
ST(u32,4,(4294967284u+r5),r0,7655577u);
ST(u8,1,(4294967272u+r5),((r0>>0)&255u),7655580u);
ST(u8,1,(4294967273u+r5),((r0>>0)&255u),7655583u);
ST(u8,1,(4294967283u+r5),((r0>>0)&255u),7655586u);
ST(u8,1,(3u+r5),((r0>>0)&255u),7655589u);
ST(u8,1,(4294967274u+r5),((r0>>0)&255u),7655592u);
ST(u8,1,(4294967291u+r5),((r0>>0)&255u),7655595u);
ST(u8,1,(4294967282u+r5),1u,7655598u);
ST(u32,4,(4294967224u+r5),r0,7655602u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74d0b7:steps+=5;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(0u+r7),7655608u);
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7655614u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7655620u,7655615u);r4=p;pc=t;goto out;}
L74d0c4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7655622u);r4+=4;r1=x;}
if(zf)goto L74d0de;
L74d0c9:steps+=6;
r0=LD(u32,4,(4294967284u+r5),7655625u);
{u32 x=LD(u32,4,(4294967252u+r5),7655628u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,7655628u);}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(4294967248u+r0+(r3<<0));
ST(u32,4,(4294967284u+r5),r0,7655638u);
goto L74d17e;
L74d0de:steps+=2;
{u32 x=r3,y=(78u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74d154;
L74d0e3:steps+=1;
if(zf)goto L74d17e;
L74d0e9:steps+=2;
{u32 x=r3,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d14f;
L74d0ee:steps+=2;
{u32 x=r3,y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d17e;
L74d0f7:steps+=2;
{u32 x=r3,y=(73u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d106;
L74d0fc:steps+=2;
{u32 x=r3,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d163;
L74d101:steps+=2;
{u32 x=LD(u8,1,(4294967282u+r5),7655681u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967282u+r5),z,7655681u);}
goto L74d17e;
L74d106:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7655686u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d123;
L74d10e:steps+=3;
r0=(2u+r7);
{u32 x=LD(u8,1,(0u+r0),7655697u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d123;
L74d116:steps+=5;
{u32 x=LD(u32,4,(4294967224u+r5),7655702u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967224u+r5),z,7655702u);}
r7=r0;
ST(u32,4,(4294967244u+r5),r6,7655707u);
ST(u32,4,(4294967248u+r5),r6,7655710u);
goto L74d17e;
L74d123:steps+=2;
{u32 x=((r1>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d134;
L74d128:steps+=3;
r0=(2u+r7);
{u32 x=LD(u8,1,(0u+r0),7655723u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d134;
L74d130:steps+=2;
r7=r0;
goto L74d17e;
L74d134:steps+=2;
{u32 x=((r1>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d17e;
L74d139:steps+=2;
{u32 x=((r1>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d17e;
L74d13e:steps+=2;
{u32 x=((r1>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d17e;
L74d143:steps+=2;
{u32 x=((r1>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d17e;
L74d148:steps+=2;
{u32 x=((r1>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d163;
L74d14d:steps+=1;
goto L74d17e;
L74d14f:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),7655759u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967283u+r5),z,7655759u);}
goto L74d17e;
L74d154:steps+=2;
{u32 x=r3,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d178;
L74d159:steps+=2;
{u32 x=r3,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d168;
L74d15e:steps+=2;
{u32 x=r3,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d173;
L74d163:steps+=2;
{u32 x=LD(u8,1,(3u+r5),7655779u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3u+r5),z,7655779u);}
goto L74d17e;
L74d168:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),7655787u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7655702u;goto out_flags;}goto L74d116;}
L74d170:steps+=1;
{u32 x=LD(u8,1,(4294967282u+r5),7655792u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967282u+r5),z,7655792u);}
L74d173:steps+=2;
{u32 x=LD(u8,1,(4294967291u+r5),7655795u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967291u+r5),z,7655795u);}
goto L74d17e;
L74d178:steps+=2;
{u32 x=LD(u8,1,(4294967282u+r5),7655800u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967282u+r5),z,7655800u);}
{u32 x=LD(u8,1,(4294967291u+r5),7655803u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967291u+r5),z,7655803u);}
L74d17e:steps+=2;
{u32 x=LD(u8,1,(3u+r5),7655806u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7655607u;goto out_flags;}goto L74d0b7;}
L74d188:steps+=3;
{u32 x=LD(u8,1,(4294967283u+r5),7655816u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r7,7655820u);
if(!zf)goto L74d19f;
L74d191:steps+=5;
r0=LD(u32,4,(4294967208u+r5),7655825u);
r6=LD(u32,4,(0u+r0),7655828u);
ST(u32,4,(4294967184u+r5),r0,7655830u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967208u+r5),r0,7655836u);
L74d19f:steps+=4;
{u32 x=LD(u8,1,(4294967291u+r5),7655839u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967240u+r5),r6,7655843u);
ST(u8,1,(3u+r5),0u,7655846u);
if(!zf)goto L74d1be;
L74d1ac:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7655852u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d1ba;
L74d1b2:steps+=3;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967291u+r5),255u,7655860u);
if(!zf)goto L74d1be;
L74d1ba:steps+=1;
ST(u8,1,(4294967291u+r5),1u,7655866u);
L74d1be:steps+=5;
r3=LD(u8,1,(0u+r7),7655870u);
{u32 x=r3,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r3,7655879u);
if(zf)goto L74d201;
L74d1cc:steps+=2;
{u32 x=r3,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d1e4;
L74d1d1:steps+=2;
{u32 x=r3,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d1e4;
L74d1d6:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7655894u),p=r4-4;ST(u32,4,p,x,7655894u);r4=p;}
r6=(4u+r5);
{u32 t=7655140u,p=r4-4;ST(u32,4,p,7655905u,7655900u);r4=p;pc=t;goto out;}
L74d1e1:steps+=2;
{u32 x=LD(u32,4,r4,7655905u);r4+=4;r1=x;}
goto L74d1ef;
L74d1e4:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7655908u);
{u32 x=LD(u32,4,(4u+r5),7655911u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7655911u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7655919u,7655914u);r4=p;pc=t;goto out;}
L74d1ef:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7655922u);
if(zf)goto L74dafb;
L74d1fb:steps+=2;
r6=LD(u32,4,(4294967240u+r5),7655931u);
r7=LD(u32,4,(4294967256u+r5),7655934u);
L74d201:steps+=3;
r1=LD(u32,4,(4294967252u+r5),7655937u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d212;
L74d208:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7655944u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dad3;
L74d212:steps+=2;
{u32 x=r3,y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74d61e;
L74d21b:steps+=1;
if(zf)goto L74d849;
L74d221:steps+=2;
{u32 x=r3,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d510;
L74d22a:steps+=4;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7655978u);r4=p;}
{u32 x=LD(u32,4,r4,7655980u);r4+=4;r0=x;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d849;
L74d235:steps+=1;
if(((sf^of)|zf))goto L74d648;
L74d23b:steps+=2;
{u32 x=r3,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74d278;
L74d240:steps+=2;
{u32 x=r3,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d260;
L74d245:steps+=2;
{u32 x=r3,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d648;
L74d24e:steps+=3;
{u32 x=LD(u8,1,(4294967283u+r5),7656014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r5),7656018u);
if(zf)goto L74da43;
L74d25b:steps+=1;
goto L74da63;
L74d260:steps+=1;
ST(u32,4,(4294967264u+r5),r0,7656032u);
L74d263:steps+=3;
r3=LD(u32,4,(4294967292u+r5),7656035u);
{u32 x=r3,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d731;
L74d26f:steps+=2;
ST(u8,1,(4294967273u+r5),1u,7656047u);
goto L74d736;
L74d278:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7656058u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d289;
L74d280:steps+=4;
r0=LD(u32,4,(4294967260u+r5),7656064u);
ST(u8,1,(0u+r0),45u,7656067u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L74d28f;
L74d289:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7656073u),y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d2a0;
L74d28f:steps+=4;
{u32 x=LD(u32,4,(4294967284u+r5),7656079u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656079u);}
r2=LD(u32,4,(4294967276u+r5),7656082u);
{u32 x=LD(u32,4,(4u+r5),7656085u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656085u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656093u,7656088u);r4=p;pc=t;goto out;}
L74d29d:steps+=1;
ST(u32,4,(4294967292u+r5),r0,7656093u);
L74d2a0:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),7656096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d2aa;
L74d2a6:steps+=1;
{u32 x=LD(u32,4,(4294967284u+r5),7656102u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656102u);}
L74d2aa:steps+=2;
r0=LD(u8,1,(4294967292u+r5),7656106u);
goto L74d2f7;
L74d2b0:steps+=4;
r0=LD(u32,4,(4294967284u+r5),7656112u);
{u32 x=LD(u32,4,(4294967284u+r5),7656115u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656115u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d302;
L74d2ba:steps+=13;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r5),7656122u)))<<0)&255u);
r1=LD(u32,4,(4294967260u+r5),7656125u);
{u32 x=LD(u32,4,(4294967268u+r5),7656128u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7656128u);}
ST(u8,1,(0u+r3+(r1<<0)),((r0>>0)&255u),7656131u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656137u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656141u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7656143u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=7654984u,p=r4-4;ST(u32,4,p,7656155u,7656150u);r4=p;pc=t;goto out;}
L74d2db:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d2e6:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7656166u);
{u32 x=LD(u32,4,(4u+r5),7656169u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656169u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656177u,7656172u);r4=p;pc=t;goto out;}
L74d2f1:steps+=2;
ST(u32,4,(4294967292u+r5),r0,7656177u);
r0=((r0>>0)&255u);
L74d2f7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656183u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7656189u,7656184u);r4=p;pc=t;goto out;}
L74d2fd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7656191u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7656112u;goto out_flags;}goto L74d2b0;}
L74d302:steps+=7;
r0=LD(u32,4,(4294967188u+r5),7656194u);
r0=LD(u32,4,(188u+r0),7656197u);
r0=LD(u32,4,(0u+r0),7656203u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7656205u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(4294967292u+r5),7656207u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967272u+r5),((r0>>0)&255u),7656210u);
if(!zf)goto L74d3b8;
L74d31b:steps+=4;
r0=LD(u32,4,(4294967284u+r5),7656219u);
{u32 x=LD(u32,4,(4294967284u+r5),7656222u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656222u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d3b8;
L74d329:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7656233u);
{u32 x=LD(u32,4,(4u+r5),7656236u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656236u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656244u,7656239u);r4=p;pc=t;goto out;}
L74d334:steps+=13;
r1=LD(u32,4,(4294967260u+r5),7656244u);
ST(u32,4,(4294967292u+r5),r0,7656247u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967272u+r5),7656250u)))<<0)&255u);
ST(u8,1,(0u+r3+(r1<<0)),((r0>>0)&255u),7656253u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656259u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656263u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7656265u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=7654984u,p=r4-4;ST(u32,4,p,7656277u,7656272u);r4=p;pc=t;goto out;}
L74d355:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d360:steps+=2;
r0=LD(u8,1,(4294967292u+r5),7656288u);
goto L74d3ad;
L74d366:steps+=4;
r0=LD(u32,4,(4294967284u+r5),7656294u);
{u32 x=LD(u32,4,(4294967284u+r5),7656297u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656297u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d3b8;
L74d370:steps+=13;
r0=LD(u32,4,(4294967260u+r5),7656304u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r5),7656307u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967268u+r5),7656310u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7656310u);}
ST(u8,1,(0u+r3+(r0<<0)),((r1>>0)&255u),7656313u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656319u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656323u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7656325u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=7654984u,p=r4-4;ST(u32,4,p,7656337u,7656332u);r4=p;pc=t;goto out;}
L74d391:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d39c:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7656348u);
{u32 x=LD(u32,4,(4u+r5),7656351u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656351u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656359u,7656354u);r4=p;pc=t;goto out;}
L74d3a7:steps+=2;
ST(u32,4,(4294967292u+r5),r0,7656359u);
r0=((r0>>0)&255u);
L74d3ad:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656365u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7656371u,7656366u);r4=p;pc=t;goto out;}
L74d3b3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7656373u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7656294u;goto out_flags;}goto L74d366;}
L74d3b8:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7656376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d4b8;
L74d3c2:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7656386u),y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d3d2;
L74d3c8:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7656392u),y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d4b8;
L74d3d2:steps+=4;
r0=LD(u32,4,(4294967284u+r5),7656402u);
{u32 x=LD(u32,4,(4294967284u+r5),7656405u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656405u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d4b8;
L74d3e0:steps+=11;
r0=LD(u32,4,(4294967260u+r5),7656416u);
ST(u8,1,(0u+r3+(r0<<0)),101u,7656419u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656426u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656430u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7656432u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=7654984u,p=r4-4;ST(u32,4,p,7656444u,7656439u);r4=p;pc=t;goto out;}
L74d3fc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d407:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7656455u);
{u32 x=LD(u32,4,(4u+r5),7656458u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656458u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656466u,7656461u);r4=p;pc=t;goto out;}
L74d412:steps+=3;
{u32 x=r0,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7656469u);
if(!zf)goto L74d43d;
L74d41a:steps+=9;
r0=LD(u32,4,(4294967260u+r5),7656474u);
ST(u8,1,(0u+r3+(r0<<0)),45u,7656477u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656484u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656488u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7656490u);r4=p;}
{u32 t=7654984u,p=r4-4;ST(u32,4,p,7656496u,7656491u);r4=p;pc=t;goto out;}
L74d430:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d43b:steps+=1;
goto L74d443;
L74d43d:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7656509u),y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d460;
L74d443:steps+=4;
r0=LD(u32,4,(4294967284u+r5),7656515u);
{u32 x=LD(u32,4,(4294967284u+r5),7656518u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656518u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d452;
L74d44d:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7656525u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656525u);}
goto L74d460;
L74d452:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7656530u);
{u32 x=LD(u32,4,(4u+r5),7656533u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656533u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656541u,7656536u);r4=p;pc=t;goto out;}
L74d45d:steps+=1;
ST(u32,4,(4294967292u+r5),r0,7656541u);
L74d460:steps+=2;
r0=LD(u8,1,(4294967292u+r5),7656544u);
goto L74d4ad;
L74d466:steps+=4;
r0=LD(u32,4,(4294967284u+r5),7656550u);
{u32 x=LD(u32,4,(4294967284u+r5),7656553u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656553u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d4b8;
L74d470:steps+=13;
r0=LD(u32,4,(4294967260u+r5),7656560u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r5),7656563u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967268u+r5),7656566u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7656566u);}
ST(u8,1,(0u+r3+(r0<<0)),((r1>>0)&255u),7656569u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656575u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656579u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7656581u);r4=p;}
r7=(4294967260u+r5);
r6=(4294967220u+r5);
{u32 t=7654984u,p=r4-4;ST(u32,4,p,7656593u,7656588u);r4=p;pc=t;goto out;}
L74d491:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d49c:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7656604u);
{u32 x=LD(u32,4,(4u+r5),7656607u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656607u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656615u,7656610u);r4=p;pc=t;goto out;}
L74d4a7:steps+=2;
ST(u32,4,(4294967292u+r5),r0,7656615u);
r0=((r0>>0)&255u);
L74d4ad:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656621u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7656627u,7656622u);r4=p;pc=t;goto out;}
L74d4b3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7656629u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7656550u;goto out_flags;}goto L74d466;}
L74d4b8:steps+=3;
{u32 x=LD(u32,4,(4u+r5),7656632u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656632u);}
{u32 x=LD(u32,4,(4294967292u+r5),7656635u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d4ce;
L74d4c1:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7656641u),p=r4-4;ST(u32,4,p,x,7656641u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7656644u),p=r4-4;ST(u32,4,p,x,7656644u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7656652u,7656647u);r4=p;pc=t;goto out;}
L74d4cc:steps+=2;
{u32 x=LD(u32,4,r4,7656652u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7656653u);r4+=4;r1=x;}
L74d4ce:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7656654u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d4d8:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),7656664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74da63;
L74d4e2:steps+=12;
r0=LD(u32,4,(4294967260u+r5),7656674u);
{u32 x=LD(u32,4,(4294967236u+r5),7656677u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,7656677u);}
r1=(4294967188u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7656683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656684u);r4=p;}
{u32 x=LD(u32,4,(4294967240u+r5),7656685u),p=r4-4;ST(u32,4,p,x,7656685u);r4=p;}
ST(u8,1,(0u+r3+(r0<<0)),0u,7656688u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967282u+r5),7656692u));
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656697u);r4=p;}
{u32 x=LD(u32,4,(8477012u),7656698u),p=r4-4;ST(u32,4,p,x,7656698u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7656709u,7656704u);r4=p;pc=t;goto out;}
L74d505:steps+=2;
{u32 x=LD(u32,4,r4,7656709u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7656712u,7656710u);r4=p;pc=t;goto out;}
L74d508:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L74da63;
L74d510:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d51e;
L74d514:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7656724u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656724u);}
ST(u32,4,(4294967252u+r5),1u,7656727u);
L74d51e:steps+=2;
{u32 x=LD(u8,1,(4294967291u+r5),7656734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74d528;
L74d524:steps+=1;
ST(u8,1,(4294967274u+r5),1u,7656740u);
L74d528:steps+=4;
{u32 x=LD(u32,4,(4u+r5),7656744u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656744u);}
{u32 x=LD(u32,4,(4294967292u+r5),7656747u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf)goto L74d540;
L74d533:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7656755u),p=r4-4;ST(u32,4,p,x,7656755u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7656758u),p=r4-4;ST(u32,4,p,x,7656758u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7656766u,7656761u);r4=p;pc=t;goto out;}
L74d53e:steps+=2;
{u32 x=LD(u32,4,r4,7656766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7656767u);r4+=4;r1=x;}
L74d540:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),7656768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d554;
L74d546:steps+=4;
r0=LD(u32,4,(4294967284u+r5),7656774u);
{u32 x=LD(u32,4,(4294967284u+r5),7656777u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7656777u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d80d;
L74d554:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7656788u);
{u32 x=LD(u32,4,(4u+r5),7656791u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656791u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656799u,7656794u);r4=p;pc=t;goto out;}
L74d55f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7656802u);
if(zf)goto L74d7fa;
L74d56b:steps+=2;
{u32 x=r3,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d5b9;
L74d570:steps+=2;
{u32 x=r3,y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d588;
L74d575:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74d583;
L74d57a:steps+=2;
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74d7fa;
L74d583:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d5b9;
L74d588:steps+=2;
{u32 x=r3,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d7fa;
L74d591:steps+=13;
r3=(u32)(i32)(i8)(LD(u8,1,(4294967272u+r5),7656849u));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r0;
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(u32)(i32)(i8)(LD(u8,1,(360u+r5+(r1<<0)),7656868u));
{u32 x=r1,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4294967264u+r5),7656880u);
if(zf)goto L74d7fa;
L74d5b9:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),7656889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d7f4;
L74d5c3:steps+=2;
{u32 x=LD(u8,1,(4294967274u+r5),7656899u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d7e9;
L74d5cd:steps+=4;
ST(u8,1,(4294967216u+r5),((r0>>0)&255u),7656909u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656915u);r4=p;}
{u32 t=7578083u,p=r4-4;ST(u32,4,p,7656921u,7656916u);r4=p;pc=t;goto out;}
L74d5d9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7656923u);r4+=4;r1=x;}
if(zf)goto L74d5ec;
L74d5de:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7656926u);
{u32 x=LD(u32,4,(4u+r5),7656929u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7656929u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7656937u,7656932u);r4=p;pc=t;goto out;}
L74d5e9:steps+=1;
ST(u8,1,(4294967217u+r5),((r0>>0)&255u),7656937u);
L74d5ec:steps+=10;
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656943u);r4=p;}
r0=LD(u32,4,(4294967188u+r5),7656944u);
ST(u32,4,(4294967204u+r5),63u,7656947u);
{u32 x=LD(u32,4,(172u+r0),7656954u),p=r4-4;ST(u32,4,p,x,7656954u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656963u);r4=p;}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7656967u);r4=p;}
{u32 t=7675704u,p=r4-4;ST(u32,4,p,7656973u,7656968u);r4=p;pc=t;goto out;}
L74d60d:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967204u+r5),7656973u)))<<0)&65535u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(0u+r6),((r0>>0)&65535u),7656980u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L74d7ec;
L74d61e:steps+=3;
r0=r3;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74d845;
L74d629:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7656734u;goto out_flags;}goto L74d51e;}
L74d632:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74d849;
L74d63a:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7656035u;goto out_flags;}goto L74d263;}
L74d643:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74d66c;
L74d648:steps+=3;
r0=LD(u8,1,(0u+r7),7657032u);
{u32 x=r0,y=(LD(u32,4,(4294967292u+r5),7657035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74dad3;
L74d654:steps+=3;
{u32 x=LD(u8,1,(4294967275u+r5),7657044u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967275u+r5),z,7657044u);}
{u32 x=LD(u8,1,(4294967283u+r5),7657047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74da63;
L74d661:steps+=3;
r0=LD(u32,4,(4294967184u+r5),7657057u);
ST(u32,4,(4294967208u+r5),r0,7657060u);
goto L74da63;
L74d66c:steps+=2;
{u32 x=LD(u8,1,(4294967291u+r5),7657068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74d676;
L74d672:steps+=1;
ST(u8,1,(4294967274u+r5),1u,7657074u);
L74d676:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),7657079u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf)goto L74d685;
L74d67e:steps+=2;
r6=(1u+r7);
ST(u8,1,(4294967272u+r5),255u,7657089u);
L74d685:steps+=5;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7657093u);r4=p;}
r0=(360u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7657101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7657103u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7657109u,7657104u);r4=p;pc=t;goto out;}
L74d695:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),7657112u),y=(93u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d6a9;
L74d69d:steps+=4;
r2=(r2&4294967040u)|((((u32)(93u))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(371u+r5),32u,7657120u);
goto L74d718;
L74d6a9:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967235u+r5),7657129u)))<<0)&255u);
goto L74d718;
L74d6ae:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d6fb;
L74d6b3:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d6fb;
L74d6b7:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7657143u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(93u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d6fb;
L74d6be:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74d6c7;
L74d6c3:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
goto L74d6cb;
L74d6c7:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
L74d6cb:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74d6f7;
L74d6cf:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r7=((r2>>0)&255u);
r2=((r0>>0)&255u);
L74d6d9:steps+=11;
r1=r7;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(360u+r5+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7657198u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7657198u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7657177u;goto out_flags;}goto L74d6d9;}
L74d6f4:steps+=1;
r3=LD(u32,4,(4294967264u+r5),7657204u);
L74d6f7:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
goto L74d718;
L74d6fb:steps+=10;
r1=((r0>>0)&255u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=r1;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(360u+r5+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7657235u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7657235u);}
r3=LD(u32,4,(4294967264u+r5),7657237u);
L74d718:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7657240u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(93u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7657134u;goto out_flags;}goto L74d6ae;}
L74d71e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d726:steps+=3;
ST(u32,4,(4294967256u+r5),r6,7657254u);
r6=LD(u32,4,(4294967240u+r5),7657257u);
{if(steps>=X->end){pc=7656744u;goto out_flags;}goto L74d528;}
L74d731:steps+=2;
{u32 x=r3,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d755;
L74d736:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7657270u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7657270u);}
if(!zf)goto L74d745;
L74d73b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d745;
L74d73f:steps+=2;
ST(u8,1,(3u+r5),1u,7657279u);
goto L74d755;
L74d745:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7657285u);
{u32 x=LD(u32,4,(4u+r5),7657288u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657288u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7657296u,7657291u);r4=p;pc=t;goto out;}
L74d750:steps+=2;
r3=r0;
ST(u32,4,(4294967292u+r5),r3,7657298u);
L74d755:steps+=2;
{u32 x=r3,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d87b;
L74d75e:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7657310u);
{u32 x=LD(u32,4,(4u+r5),7657313u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657313u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7657321u,7657316u);r4=p;pc=t;goto out;}
L74d769:steps+=4;
r3=r0;
{u32 x=((r3>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7657326u);
if(zf)goto L74d7ba;
L74d773:steps+=2;
{u32 x=((r3>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d7ba;
L74d778:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),7657336u),y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),1u,7657340u);
if(zf)goto L74d79f;
L74d785:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),7657349u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d793;
L74d78b:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7657355u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7657355u);}
if(!zf)goto L74d793;
L74d790:steps+=1;
{u32 x=LD(u8,1,(3u+r5),7657360u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3u+r5),z,7657360u);}
L74d793:steps+=2;
ST(u32,4,(4294967264u+r5),111u,7657363u);
goto L74d87b;
L74d79f:steps+=3;
{u32 x=LD(u32,4,(4u+r5),7657375u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657375u);}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d7b2;
L74d7a7:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7657383u),p=r4-4;ST(u32,4,p,x,7657383u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7657386u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7657392u,7657387u);r4=p;pc=t;goto out;}
L74d7b0:steps+=2;
{u32 x=LD(u32,4,r4,7657392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7657393u);r4+=4;r1=x;}
L74d7b2:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7657394u);r4=p;}
{u32 x=LD(u32,4,r4,7657396u);r4+=4;r3=x;}
goto L74d878;
L74d7ba:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7657402u);
{u32 x=LD(u32,4,(4u+r5),7657405u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657405u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7657413u,7657408u);r4=p;pc=t;goto out;}
L74d7c5:steps+=4;
{u32 x=LD(u32,4,(4294967252u+r5),7657413u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(4294967292u+r5),r3,7657419u);
if(zf)goto L74d7dd;
L74d7d0:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),7657424u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7657424u);}
{u32 x=LD(u32,4,(4294967284u+r5),7657428u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L74d7dd;
L74d7da:steps+=1;
{u32 x=LD(u8,1,(3u+r5),7657434u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3u+r5),z,7657434u);}
L74d7dd:steps+=2;
ST(u32,4,(4294967264u+r5),120u,7657437u);
goto L74d87b;
L74d7e9:steps+=2;
ST(u8,1,(0u+r6),((r0>>0)&255u),7657449u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74d7ec:steps+=2;
ST(u32,4,(4294967240u+r5),r6,7657452u);
{if(steps>=X->end){pc=7656768u;goto out_flags;}goto L74d540;}
L74d7f4:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7656768u;goto out_flags;}goto L74d540;}
L74d7fa:steps+=3;
{u32 x=LD(u32,4,(4u+r5),7657466u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657466u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d80d;
L74d802:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7657474u),p=r4-4;ST(u32,4,p,x,7657474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7657477u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7657483u,7657478u);r4=p;pc=t;goto out;}
L74d80b:steps+=2;
{u32 x=LD(u32,4,r4,7657483u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7657484u);r4+=4;r1=x;}
L74d80d:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74d815:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),7657493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74da63;
L74d81f:steps+=3;
{u32 x=LD(u32,4,(4294967236u+r5),7657503u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,7657503u);}
{u32 x=r3,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74da63;
L74d82b:steps+=3;
{u32 x=LD(u8,1,(4294967274u+r5),7657515u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967240u+r5),7657519u);
if(zf)goto L74d83d;
L74d834:steps+=2;
{u32 x=LD(u16,2,(0u+r0),7657524u),y=(0u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r0),z,7657524u);}
goto L74da63;
L74d83d:steps+=2;
ST(u8,1,(0u+r0),0u,7657533u);
goto L74da63;
L74d845:steps+=1;
ST(u8,1,(4294967282u+r5),1u,7657541u);
L74d849:steps+=3;
r3=LD(u32,4,(4294967292u+r5),7657545u);
{u32 x=r3,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d857;
L74d851:steps+=2;
ST(u8,1,(4294967273u+r5),1u,7657553u);
goto L74d85c;
L74d857:steps+=2;
{u32 x=r3,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d87b;
L74d85c:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7657564u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7657564u);}
if(!zf)goto L74d86b;
L74d861:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d86b;
L74d865:steps+=2;
ST(u8,1,(3u+r5),1u,7657573u);
goto L74d87b;
L74d86b:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7657579u);
{u32 x=LD(u32,4,(4u+r5),7657582u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657582u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7657590u,7657585u);r4=p;pc=t;goto out;}
L74d876:steps+=1;
r3=r0;
L74d878:steps+=1;
ST(u32,4,(4294967292u+r5),r3,7657592u);
L74d87b:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),7657595u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d980;
L74d885:steps+=2;
{u32 x=LD(u8,1,(3u+r5),7657605u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d95b;
L74d88f:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7657615u),y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d8e4;
L74d895:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7657621u),y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d8e4;
L74d89b:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7657630u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7657636u,7657631u);r4=p;pc=t;goto out;}
L74d8a4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7657638u);r4+=4;r1=x;}
if(zf)goto L74d948;
L74d8ad:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7657645u),y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d8ce;
L74d8b3:steps+=2;
{u32 x=r3,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L74d948;
L74d8bc:steps+=6;
r0=LD(u32,4,(4294967248u+r5),7657660u);
r6=LD(u32,4,(4294967244u+r5),7657663u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7657666u;if(X->exec(X->cpu,93,73014444032ull,1722281885696ull,17179869187ull)){X->fault=3;*X->steps=steps;return 7657666u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(4294967248u+r5),r0,7657673u);
goto L74d919;
L74d8ce:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7657678u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7657680u);r4=p;}
{u32 x=LD(u32,4,(4294967248u+r5),7657682u),p=r4-4;ST(u32,4,p,x,7657682u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7657685u),p=r4-4;ST(u32,4,p,x,7657685u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7657693u,7657688u);r4=p;pc=t;goto out;}
L74d8dd:steps+=3;
r6=r0;
ST(u32,4,(4294967248u+r5),r2,7657695u);
goto L74d919;
L74d8e4:steps+=3;
r7=((r3>>0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7657703u);r4=p;}
{u32 t=7569189u,p=r4-4;ST(u32,4,p,7657709u,7657704u);r4=p;pc=t;goto out;}
L74d8ed:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7657711u);r4+=4;r1=x;}
if(zf)goto L74d948;
L74d8f2:steps+=7;
r0=LD(u32,4,(4294967248u+r5),7657714u);
r6=LD(u32,4,(4294967244u+r5),7657717u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7657720u;if(X->exec(X->cpu,93,73014444032ull,1722281885696ull,17179869188ull)){X->fault=3;*X->steps=steps;return 7657720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7657724u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(4294967248u+r5),r0,7657728u);
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7657736u,7657731u);r4=p;pc=t;goto out;}
L74d908:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7657738u);r4+=4;r1=x;}
r3=(u32)(i32)(i8)(((r3>>0)&255u));
if(!zf)goto L74d916;
L74d910:steps+=2;
{u32 x=r3,y=(4294967263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L74d916:steps+=1;
ST(u32,4,(4294967292u+r5),r3,7657750u);
L74d919:steps+=8;
{u32 x=LD(u32,4,(4294967268u+r5),7657753u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7657753u);}
r0=(4294967248u+r3);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967248u+r5),7657762u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,7657762u);}
{u32 x=LD(u32,4,(4294967252u+r5),7657765u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r6,7657769u);
if(zf)goto L74d933;
L74d92e:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7657774u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7657774u);}
if(zf)goto L74d95b;
L74d933:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7657779u);
{u32 x=LD(u32,4,(4u+r5),7657782u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657782u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7657790u,7657785u);r4=p;pc=t;goto out;}
L74d93e:steps+=3;
r3=r0;
ST(u32,4,(4294967292u+r5),r3,7657792u);
{if(steps>=X->end){pc=7657615u;goto out_flags;}goto L74d88f;}
L74d948:steps+=3;
{u32 x=LD(u32,4,(4u+r5),7657800u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657800u);}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d95b;
L74d950:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7657808u),p=r4-4;ST(u32,4,p,x,7657808u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7657811u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7657817u,7657812u);r4=p;pc=t;goto out;}
L74d959:steps+=2;
{u32 x=LD(u32,4,r4,7657817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7657818u);r4+=4;r1=x;}
L74d95b:steps+=3;
{u32 x=LD(u8,1,(4294967273u+r5),7657819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967212u+r5),7657823u);
if(zf)goto L74da23;
L74d968:steps+=8;
r0=LD(u32,4,(4294967244u+r5),7657832u);
r1=LD(u32,4,(4294967248u+r5),7657835u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967244u+r5),r0,7657845u);
ST(u32,4,(4294967248u+r5),r1,7657848u);
goto L74da23;
L74d980:steps+=3;
{u32 x=LD(u8,1,(3u+r5),7657856u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4294967212u+r5),7657860u);
if(!zf)goto L74da1b;
L74d98d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7657869u),y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d9bc;
L74d993:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7657875u),y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74d9bc;
L74d999:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7657884u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7657890u,7657885u);r4=p;pc=t;goto out;}
L74d9a2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7657892u);r4+=4;r1=x;}
if(zf)goto L74da08;
L74d9a7:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7657895u),y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74d9b7;
L74d9ad:steps+=2;
{u32 x=r3,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L74da08;
L74d9b2:steps+=2;
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
goto L74d9e4;
L74d9b7:steps+=2;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
goto L74d9e4;
L74d9bc:steps+=3;
r6=((r3>>0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7657919u);r4=p;}
{u32 t=7569189u,p=r4-4;ST(u32,4,p,7657925u,7657920u);r4=p;pc=t;goto out;}
L74d9c5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7657927u);r4+=4;r1=x;}
if(zf)goto L74da08;
L74d9ca:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7657930u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,7657939u,7657934u);r4=p;pc=t;goto out;}
L74d9d3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7657941u);r4+=4;r1=x;}
r3=(u32)(i32)(i8)(((r3>>0)&255u));
if(!zf)goto L74d9e1;
L74d9db:steps+=2;
{u32 x=r3,y=(4294967263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L74d9e1:steps+=1;
ST(u32,4,(4294967292u+r5),r3,7657953u);
L74d9e4:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),7657956u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7657956u);}
{u32 x=LD(u32,4,(4294967252u+r5),7657959u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967248u+r7+(r3<<0));
if(zf)goto L74d9f6;
L74d9f1:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7657969u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7657969u);}
if(zf)goto L74da1b;
L74d9f6:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7657974u);
{u32 x=LD(u32,4,(4u+r5),7657977u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657977u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7657985u,7657980u);r4=p;pc=t;goto out;}
L74da01:steps+=3;
r3=r0;
ST(u32,4,(4294967292u+r5),r3,7657987u);
{if(steps>=X->end){pc=7657869u;goto out_flags;}goto L74d98d;}
L74da08:steps+=3;
{u32 x=LD(u32,4,(4u+r5),7657992u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7657992u);}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74da1b;
L74da10:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7658000u),p=r4-4;ST(u32,4,p,x,7658000u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7658003u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7658009u,7658004u);r4=p;pc=t;goto out;}
L74da19:steps+=2;
{u32 x=LD(u32,4,r4,7658009u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7658010u);r4+=4;r1=x;}
L74da1b:steps+=2;
{u32 x=LD(u8,1,(4294967273u+r5),7658011u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74da23;
L74da21:steps+=1;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74da23:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7658019u),y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74da2d;
L74da29:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),7658025u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7658025u);}
L74da2d:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7658029u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dafb;
L74da37:steps+=2;
{u32 x=LD(u8,1,(4294967283u+r5),7658039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74da63;
L74da3d:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),7658045u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,7658045u);}
r6=LD(u32,4,(4294967240u+r5),7658048u);
L74da43:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),7658051u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74da56;
L74da49:steps+=5;
r0=LD(u32,4,(4294967244u+r5),7658057u);
ST(u32,4,(0u+r6),r0,7658060u);
r0=LD(u32,4,(4294967248u+r5),7658062u);
ST(u32,4,(4u+r6),r0,7658065u);
goto L74da63;
L74da56:steps+=2;
{u32 x=LD(u8,1,(4294967282u+r5),7658070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74da60;
L74da5c:steps+=2;
ST(u32,4,(0u+r6),r7,7658076u);
goto L74da63;
L74da60:steps+=1;
ST(u16,2,(0u+r6),((r7>>0)&65535u),7658080u);
L74da63:steps+=5;
r7=LD(u32,4,(4294967256u+r5),7658083u);
{u32 x=LD(u8,1,(4294967275u+r5),7658086u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967275u+r5),z,7658086u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967256u+r5),r7,7658090u);
goto L74dab1;
L74da6f:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7658095u);
{u32 x=LD(u32,4,(4u+r5),7658098u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7658098u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7658106u,7658101u);r4=p;pc=t;goto out;}
L74da7a:steps+=7;
r3=r0;
r0=LD(u8,1,(0u+r7),7658108u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7658114u);
ST(u32,4,(4294967256u+r5),r7,7658117u);
if(!zf)goto L74dae9;
L74da8a:steps+=3;
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7658125u);r4=p;}
{u32 t=7578083u,p=r4-4;ST(u32,4,p,7658131u,7658126u);r4=p;pc=t;goto out;}
L74da93:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7658133u);r4+=4;r1=x;}
if(zf)goto L74dab1;
L74da98:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7658136u);
{u32 x=LD(u32,4,(4u+r5),7658139u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7658139u);}
{u32 t=7655105u,p=r4-4;ST(u32,4,p,7658147u,7658142u);r4=p;pc=t;goto out;}
L74daa3:steps+=5;
r1=LD(u8,1,(0u+r7),7658147u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r7,7658153u);
if(!zf)goto L74dad9;
L74daae:steps+=1;
{u32 x=LD(u32,4,(4u+r5),7658158u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,7658158u);}
L74dab1:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7658161u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74dac7;
L74dab7:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7658167u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74dafb;
L74dabc:steps+=3;
r0=LD(u32,4,(4294967256u+r5),7658172u);
{u32 x=LD(u8,1,(1u+r0),7658175u),y=(110u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74dafb;
L74dac5:steps+=1;
r7=r0;
L74dac7:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7658183u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7655489u;goto out_flags;}goto L74d041;}
L74dad1:steps+=1;
goto L74dafb;
L74dad3:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7658195u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L74daec;
L74dad9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74dae9;
L74dade:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7658206u),p=r4-4;ST(u32,4,p,x,7658206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7658209u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7658215u,7658210u);r4=p;pc=t;goto out;}
L74dae7:steps+=2;
{u32 x=LD(u32,4,r4,7658215u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7658216u);r4+=4;r1=x;}
L74dae9:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L74daec:steps+=1;
if(zf)goto L74dafb;
L74daee:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7658222u),p=r4-4;ST(u32,4,p,x,7658222u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7658225u),p=r4-4;ST(u32,4,p,x,7658225u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7658233u,7658228u);r4=p;pc=t;goto out;}
L74daf9:steps+=2;
{u32 x=LD(u32,4,r4,7658233u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7658234u);r4+=4;r1=x;}
L74dafb:steps+=2;
{u32 x=LD(u32,4,(4294967228u+r5),7658235u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74db0a;
L74db01:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7658241u),p=r4-4;ST(u32,4,p,x,7658241u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7658249u,7658244u);r4=p;pc=t;goto out;}
L74db09:steps+=1;
{u32 x=LD(u32,4,r4,7658249u);r4+=4;r1=x;}
L74db0a:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7658250u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74db2e;
L74db10:steps+=3;
r0=LD(u32,4,(4294967236u+r5),7658256u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74db1f;
L74db17:steps+=2;
{u32 x=LD(u8,1,(4294967275u+r5),7658263u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74db1f;
L74db1c:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74db1f:steps+=2;
{u32 x=LD(u8,1,(4294967200u+r5),7658271u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74db3e;
L74db25:steps+=3;
r1=LD(u32,4,(4294967196u+r5),7658277u);
{u32 x=LD(u32,4,(112u+r1),7658280u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7658280u);}
goto L74db3e;
L74db2e:steps+=2;
{u32 x=LD(u8,1,(4294967200u+r5),7658286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74db3b;
L74db34:steps+=2;
r0=LD(u32,4,(4294967196u+r5),7658292u);
{u32 x=LD(u32,4,(112u+r0),7658295u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7658295u);}
L74db3b:steps+=1;
r0=LD(u32,4,(4294967236u+r5),7658299u);
L74db3e:steps+=6;
r1=LD(u32,4,(392u+r5),7658302u);
{u32 x=LD(u32,4,r4,7658308u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7658309u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7658312u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7658318u,7658313u);r4=p;pc=t;goto out;}
L74db4e:steps+=3;
{u32 x=r5,y=(396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7658324u);r4+=4;
{pc=LD(u32,4,r4,7658325u);r4+=4;goto out;}
L74dbc1:steps+=1;
{pc=LD(u32,4,r4,7658433u);r4+=4;goto out;}
L74dbe4:steps+=1;
{pc=LD(u32,4,r4,7658468u);r4+=4;goto out;}
L74e935:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7661877u);r4=p;}
r5=r4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r7,7661883u);
ST(u32,4,(4294967288u+r5),r6,7661886u);
r6=LD(u32,4,(12u+r5),7661889u);
r7=LD(u32,4,(8u+r5),7661892u);
r1=LD(u32,4,(16u+r5),7661895u);
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
goto L74e955;
L74e955:steps+=1;
X->fpc=7661909u;X->fault=2;goto fault;
L74e959:steps+=1;
X->fpc=7661913u;X->fault=2;goto fault;
L74e95e:steps+=1;
X->fpc=7661918u;X->fault=2;goto fault;
L74e963:steps+=1;
X->fpc=7661923u;X->fault=2;goto fault;
L74e968:steps+=1;
X->fpc=7661928u;X->fault=2;goto fault;
L74e96c:steps+=1;
X->fpc=7661932u;X->fault=2;goto fault;
L74e971:steps+=1;
X->fpc=7661937u;X->fault=2;goto fault;
L74e976:steps+=1;
X->fpc=7661942u;X->fault=2;goto fault;
L74e97b:steps+=1;
X->fpc=7661947u;X->fault=2;goto fault;
L74e980:steps+=1;
X->fpc=7661952u;X->fault=2;goto fault;
L74e985:steps+=1;
X->fpc=7661957u;X->fault=2;goto fault;
L74e98a:steps+=1;
X->fpc=7661962u;X->fault=2;goto fault;
L74e98f:steps+=1;
X->fpc=7661967u;X->fault=2;goto fault;
L74e994:steps+=1;
X->fpc=7661972u;X->fault=2;goto fault;
L74e999:steps+=1;
X->fpc=7661977u;X->fault=2;goto fault;
L74e99e:steps+=1;
X->fpc=7661982u;X->fault=2;goto fault;
L74e9a3:steps+=4;
r6=(128u+r6);
r7=(128u+r7);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7661909u;goto out_flags;}goto L74e955;}
L74e9b2:steps+=5;
r6=LD(u32,4,(4294967288u+r5),7662002u);
r7=LD(u32,4,(4294967292u+r5),7662005u);
r4=r5;
{u32 x=LD(u32,4,r4,7662010u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7662011u);r4+=4;goto out;}
L74e9bc:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7662012u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967284u+r5),r7,7662018u);
ST(u32,4,(4294967288u+r5),r6,7662021u);
ST(u32,4,(4294967292u+r5),r3,7662024u);
r3=LD(u32,4,(12u+r5),7662027u);
r0=r3;
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(8u+r5),7662035u);
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L74ea3f;
L74e9f5:steps+=6;
r6=LD(u32,4,(16u+r5),7662069u);
r1=r6;
{u32 x=r1,y=(127u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r5),r1,7662077u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74ea17;
L74ea04:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7662086u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7662087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7662088u);r4=p;}
{u32 t=7661877u,p=r4-4;ST(u32,4,p,7662094u,7662089u);r4=p;pc=t;goto out;}
L74ea0e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7662097u);
r1=LD(u32,4,(4294967272u+r5),7662100u);
L74ea17:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74ea92;
L74ea1b:steps+=14;
r3=LD(u32,4,(16u+r5),7662107u);
r2=LD(u32,4,(12u+r5),7662110u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967276u+r5),r2,7662117u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967280u+r5),r3,7662124u);
r6=LD(u32,4,(4294967276u+r5),7662127u);
r7=LD(u32,4,(4294967280u+r5),7662130u);
r1=LD(u32,4,(4294967272u+r5),7662133u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7662136u;if(X->exec(X->cpu,91,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7662136u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7662138u);
goto L74ea92;
L74ea3f:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ea78;
L74ea43:steps+=17;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967268u+r5),r1,7662152u);
r6=LD(u32,4,(12u+r5),7662155u);
r7=LD(u32,4,(8u+r5),7662158u);
r1=LD(u32,4,(4294967268u+r5),7662161u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7662164u;if(X->exec(X->cpu,91,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7662164u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r5),7662166u);
{u32 x=r1,y=(LD(u32,4,(4294967268u+r5),7662169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(12u+r5),7662172u);
{u32 x=r2,y=(LD(u32,4,(4294967268u+r5),7662175u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r5),7662178u);
{u32 x=r0,y=(LD(u32,4,(4294967268u+r5),7662181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7662184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7662185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7662186u);r4=p;}
{u32 t=7662012u,p=r4-4;ST(u32,4,p,7662192u,7662187u);r4=p;pc=t;goto out;}
L74ea70:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7662195u);
goto L74ea92;
L74ea78:steps+=10;
r6=LD(u32,4,(12u+r5),7662200u);
r7=LD(u32,4,(8u+r5),7662203u);
r1=LD(u32,4,(16u+r5),7662206u);
r2=r1;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7662214u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7662214u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7662221u;if(X->exec(X->cpu,91,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7662221u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7662223u);
L74ea92:steps+=6;
r3=LD(u32,4,(4294967292u+r5),7662226u);
r6=LD(u32,4,(4294967288u+r5),7662229u);
r7=LD(u32,4,(4294967284u+r5),7662232u);
r4=r5;
{u32 x=LD(u32,4,r4,7662237u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7662238u);r4+=4;goto out;}
L74ea9f:steps+=2;
{u32 x=LD(u32,4,(8835692u),7662239u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835692u),z,7662239u);}
{u32 t=7734581u,p=r4-4;ST(u32,4,p,7662251u,7662246u);r4=p;pc=t;goto out;}
L74eaab:steps+=3;
ST(u32,4,(8835692u),r0,7662251u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7662258u);r4+=4;goto out;}
L74ead6:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7662294u),p=r4-4;ST(u32,4,p,x,7662294u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7662303u,7662298u);r4=p;pc=t;goto out;}
L74eadf:steps+=4;
{u32 x=LD(u32,4,r4,7662303u);r4+=4;r1=x;}
ST(u32,4,(8835688u),r0,7662304u);
ST(u32,4,(8538524u),1u,7662309u);
{pc=LD(u32,4,r4,7662319u);r4+=4;goto out;}
L74eaf0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7662320u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8538524u),7662328u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7662334u);r4=p;}
r3=LD(u32,4,(12u+r5),7662335u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7662338u);r4=p;}
r6=LD(u32,4,(16u+r5),7662339u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7662342u);r4=p;}
r7=LD(u32,4,(8u+r5),7662343u);
ST(u8,1,(4294967288u+r5),((r0>>0)&255u),7662346u);
ST(u8,1,(4294967289u+r5),((r0>>0)&255u),7662349u);
ST(u8,1,(4294967290u+r5),((r0>>0)&255u),7662352u);
ST(u8,1,(4294967291u+r5),((r0>>0)&255u),7662355u);
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),7662358u);
ST(u8,1,(4294967293u+r5),((r0>>0)&255u),7662361u);
ST(u8,1,(4294967294u+r5),((r0>>0)&255u),7662364u);
ST(u8,1,(4294967295u+r5),((r0>>0)&255u),7662367u);
if(zf)goto L74eb32;
L74eb24:steps+=2;
{u32 x=LD(u32,4,(8835688u),7662372u),p=r4-4;ST(u32,4,p,x,7662372u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7662383u,7662378u);r4=p;pc=t;goto out;}
L74eb2f:steps+=2;
{u32 x=LD(u32,4,r4,7662383u);r4+=4;r1=x;}
goto L74eb37;
L74eb32:steps+=1;
r0=7734690u;
L74eb37:steps+=4;
r1=LD(u32,4,(20u+r5),7662391u);
r2=166u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74ecbb;
L74eb47:steps+=1;
if(zf)goto L74eca8;
L74eb4d:steps+=2;
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74ec4e;
L74eb56:steps+=1;
if(zf)goto L74ec45;
L74eb5c:steps+=5;
r2=r1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7662430u);r4=p;}
{u32 x=LD(u32,4,r4,7662432u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L74ec36;
L74eb69:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L74ec2d;
L74eb70:steps+=2;
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L74ec1e;
L74eb79:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L74ec06;
L74eb80:steps+=2;
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L74ebf6;
L74eb85:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L74ebcd;
L74eb88:steps+=2;
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L74ed65;
L74eb91:steps+=1;
ST(u32,4,(4294967256u+r5),3u,7662481u);
L74eb98:steps+=1;
ST(u32,4,(4294967260u+r5),8164392u,7662488u);
L74eb9f:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662495u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662495u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967256u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7662500u;if(X->exec(X->cpu,5,67495411056608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662500u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7662503u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7662504u;if(X->exec(X->cpu,4,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662506u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662509u;if(X->exec(X->cpu,4,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662511u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662511u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7662516u,7662514u);r4=p;pc=t;goto out;}
L74ebb4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7662518u);r4+=4;r1=x;}
if(!zf)goto L74ed60;
L74ebbd:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7662530u,7662525u);r4=p;pc=t;goto out;}
L74ebc2:steps+=2;
ST(u32,4,(0u+r0),34u,7662530u);
goto L74ed60;
L74ebcd:steps+=1;
ST(u32,4,(4294967260u+r5),8164400u,7662541u);
L74ebd4:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662548u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662548u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967256u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7662553u;if(X->exec(X->cpu,5,67495411056608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662553u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7662556u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7662557u;if(X->exec(X->cpu,4,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662557u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967256u+r5),4u,7662559u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7662566u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662566u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662569u;if(X->exec(X->cpu,4,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662571u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662571u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7662576u,7662574u);r4=p;pc=t;goto out;}
L74ebf0:steps+=2;
{u32 x=LD(u32,4,r4,7662576u);r4+=4;r1=x;}
goto L74ed60;
L74ebf6:steps+=3;
ST(u32,4,(4294967256u+r5),3u,7662582u);
ST(u32,4,(4294967260u+r5),8164400u,7662589u);
{if(steps>=X->end){pc=7662495u;goto out_flags;}goto L74eb9f;}
L74ec06:steps+=1;
ST(u32,4,(4294967260u+r5),8164404u,7662598u);
L74ec0d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662605u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662607u;if(X->exec(X->cpu,5,67495411056608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662610u;if(X->exec(X->cpu,4,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662610u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662612u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662615u;if(X->exec(X->cpu,4,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662615u;}LOAD_REGS;LOAD_FLAGS;
goto L74ed40;
L74ec1e:steps+=3;
ST(u32,4,(4294967256u+r5),r1,7662622u);
ST(u32,4,(4294967260u+r5),8164404u,7662625u);
{if(steps>=X->end){pc=7662495u;goto out_flags;}goto L74eb9f;}
L74ec2d:steps+=2;
ST(u32,4,(4294967260u+r5),8164412u,7662637u);
{if(steps>=X->end){pc=7662605u;goto out_flags;}goto L74ec0d;}
L74ec36:steps+=3;
ST(u32,4,(4294967256u+r5),r1,7662646u);
ST(u32,4,(4294967260u+r5),8164412u,7662649u);
{if(steps>=X->end){pc=7662495u;goto out_flags;}goto L74eb9f;}
L74ec45:steps+=2;
ST(u32,4,(4294967260u+r5),8164392u,7662661u);
{if(steps>=X->end){pc=7662548u;goto out_flags;}goto L74ebd4;}
L74ec4e:steps+=2;
{u32 x=r1,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L74eca1;
L74ec53:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L74ec95;
L74ec56:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L74ec89;
L74ec59:steps+=2;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L74ec7c;
L74ec5c:steps+=2;
{u32 x=r1,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L74ec73;
L74ec61:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L74ed65;
L74ec6a:steps+=2;
ST(u32,4,(4294967260u+r5),8164488u,7662698u);
{if(steps>=X->end){pc=7662605u;goto out_flags;}goto L74ec0d;}
L74ec73:steps+=2;
ST(u32,4,(4294967260u+r5),8164480u,7662707u);
{if(steps>=X->end){pc=7662605u;goto out_flags;}goto L74ec0d;}
L74ec7c:steps+=1;
ST(u32,4,(4294967260u+r5),8164392u,7662716u);
L74ec83:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662723u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662725u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662725u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7662605u;goto out_flags;}goto L74ec0d;}
L74ec89:steps+=2;
ST(u32,4,(4294967260u+r5),8164392u,7662729u);
{if(steps>=X->end){pc=7662605u;goto out_flags;}goto L74ec0d;}
L74ec95:steps+=2;
ST(u32,4,(4294967256u+r5),2u,7662741u);
{if(steps>=X->end){pc=7662488u;goto out_flags;}goto L74eb98;}
L74eca1:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662753u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662753u;}LOAD_REGS;LOAD_FLAGS;
goto L74ed63;
L74eca8:steps+=3;
ST(u32,4,(4294967256u+r5),3u,7662760u);
ST(u32,4,(4294967260u+r5),7972072u,7662767u);
{if(steps>=X->end){pc=7662495u;goto out_flags;}goto L74eb9f;}
L74ecbb:steps+=3;
{u32 x=r1,y=(4294966296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74ed65;
L74ecca:steps+=1;
{pc=LD(u32,4,(7662956u+(r1<<2)),7662794u);if(steps>=X->end)goto out_flags;goto dispatch;}
L74ecd1:steps+=2;
ST(u32,4,(4294967260u+r5),8164412u,7662801u);
{if(steps>=X->end){pc=7662723u;goto out_flags;}goto L74ec83;}
L74ecda:steps+=2;
ST(u32,4,(4294967260u+r5),8164404u,7662810u);
{if(steps>=X->end){pc=7662723u;goto out_flags;}goto L74ec83;}
L74ece3:steps+=2;
ST(u32,4,(4294967260u+r5),8164400u,7662819u);
{if(steps>=X->end){pc=7662723u;goto out_flags;}goto L74ec83;}
L74ecec:steps+=2;
ST(u32,4,(4294967260u+r5),8164472u,7662828u);
{if(steps>=X->end){pc=7662723u;goto out_flags;}goto L74ec83;}
L74ecf5:steps+=2;
ST(u32,4,(4294967260u+r5),8164456u,7662837u);
{if(steps>=X->end){pc=7662723u;goto out_flags;}goto L74ec83;}
L74ecfe:steps+=2;
ST(u32,4,(4294967260u+r5),8164448u,7662846u);
{if(steps>=X->end){pc=7662723u;goto out_flags;}goto L74ec83;}
L74ed0a:steps+=2;
ST(u32,4,(4294967260u+r5),7972064u,7662858u);
{if(steps>=X->end){pc=7662723u;goto out_flags;}goto L74ec83;}
L74ed16:steps+=2;
ST(u32,4,(4294967260u+r5),8164504u,7662870u);
goto L74ed2f;
L74ed1f:steps+=2;
ST(u32,4,(4294967260u+r5),8164500u,7662879u);
goto L74ed2f;
L74ed28:steps+=1;
ST(u32,4,(4294967260u+r5),8164496u,7662888u);
L74ed2f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662895u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662897u;if(X->exec(X->cpu,27,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662900u;if(X->exec(X->cpu,30,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662902u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662904u;if(X->exec(X->cpu,5,67495411056608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662904u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662907u;if(X->exec(X->cpu,4,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662909u;if(X->exec(X->cpu,5,67495411056616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662909u;}LOAD_REGS;LOAD_FLAGS;
L74ed40:steps+=5;
r1=(4294967256u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7662915u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662915u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7662918u);r4=p;}
ST(u32,4,(4294967256u+r5),1u,7662919u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7662928u,7662926u);r4=p;pc=t;goto out;}
L74ed50:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7662930u);r4+=4;r1=x;}
if(!zf)goto L74ed60;
L74ed55:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7662938u,7662933u);r4=p;pc=t;goto out;}
L74ed5a:steps+=1;
ST(u32,4,(0u+r0),33u,7662938u);
L74ed60:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662944u;if(X->exec(X->cpu,4,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662944u;}LOAD_REGS;LOAD_FLAGS;
L74ed63:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7662947u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7662947u;}LOAD_REGS;LOAD_FLAGS;
L74ed65:steps+=5;
{u32 x=LD(u32,4,r4,7662949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7662950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7662951u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7662952u);r4+=4;
{pc=LD(u32,4,r4,7662953u);r4+=4;goto out;}
L74eda0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7663008u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7663011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7663012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663013u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663014u);r4=p;}
r6=65535u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663020u);r4=p;}
{u32 x=LD(u32,4,(8477172u),7663021u),p=r4-4;ST(u32,4,p,x,7663021u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7663032u,7663027u);r4=p;pc=t;goto out;}
L74edb8:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663032u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663032u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7663035u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7663036u);r4+=4;r1=x;}
r3=r0;
r0=LD(u32,4,(14u+r5),7663039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7663042u);r4=p;}
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7663051u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7663052u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663052u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L74ee26;
L74edd1:steps+=1;
{u32 t=7678078u,p=r4-4;ST(u32,4,p,7663062u,7663057u);r4=p;pc=t;goto out;}
L74edd6:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7663064u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7663065u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L74ee09;
L74eddc:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L74edfb;
L74ede1:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ee09;
L74ede6:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663078u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7663082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7663083u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7663084u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663084u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7663087u);r4=p;}
{u32 t=7681102u,p=r4-4;ST(u32,4,p,7663094u,7663089u);r4=p;pc=t;goto out;}
L74edf6:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L74ee6d;
L74edfb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663100u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7663106u,7663101u);r4=p;pc=t;goto out;}
L74ee02:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663106u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663106u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7663109u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7663110u);r4+=4;r1=x;}
goto L74ee6d;
L74ee09:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663113u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663113u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663116u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7663117u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663117u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7663126u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663130u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663133u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663133u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7663136u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7663138u);r4=p;}
goto L74ee65;
L74ee26:steps+=1;
{u32 t=7734693u,p=r4-4;ST(u32,4,p,7663147u,7663142u);r4=p;pc=t;goto out;}
L74ee2b:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663147u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663150u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663150u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7663153u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7663154u;if(X->exec(X->cpu,24,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663154u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7663157u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7663158u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663158u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L74ee4b;
L74ee3d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663165u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663166u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7663172u,7663167u);r4=p;pc=t;goto out;}
L74ee44:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663172u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7663175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7663176u);r4+=4;r1=x;}
goto L74ee6d;
L74ee4b:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7663165u;goto out_flags;}goto L74ee3d;}
L74ee50:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663184u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663184u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663187u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7663191u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663191u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663195u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7663198u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7663198u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7663201u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7663203u);r4=p;}
L74ee65:steps+=1;
{u32 t=7681280u,p=r4-4;ST(u32,4,p,7663210u,7663205u);r4=p;pc=t;goto out;}
L74ee6a:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L74ee6d:steps+=4;
{u32 x=LD(u32,4,r4,7663213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7663214u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7663215u);r4+=4;
{pc=LD(u32,4,r4,7663216u);r4+=4;goto out;}
L74ee71:steps+=3;
{u32 x=LD(u32,4,(8536048u),7663217u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8536048u),z,7663217u);}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,7663223u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7663233u,7663228u);r4=p;pc=t;goto out;}
L74ee81:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7663235u);r4+=4;r1=x;}
r1=LD(u32,4,(4u+r4),7663236u);
ST(u32,4,(8u+r1),r0,7663240u);
if(zf)goto L74ee9a;
L74ee8d:steps+=3;
{u32 x=LD(u32,4,(12u+r1),7663245u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7663245u);}
ST(u32,4,(24u+r1),4096u,7663249u);
goto L74eeab;
L74ee9a:steps+=4;
{u32 x=LD(u32,4,(12u+r1),7663258u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7663258u);}
r0=(20u+r1);
ST(u32,4,(8u+r1),r0,7663265u);
ST(u32,4,(24u+r1),2u,7663268u);
L74eeab:steps+=4;
r0=LD(u32,4,(8u+r1),7663275u);
{u32 x=LD(u32,4,(4u+r1),7663278u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7663278u);}
ST(u32,4,(0u+r1),r0,7663282u);
{pc=LD(u32,4,r4,7663284u);r4+=4;goto out;}
L74eeb5:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7663285u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7663293u);r4=p;}
r7=LD(u32,4,(8u+r5),7663294u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7663297u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7663303u,7663298u);r4=p;pc=t;goto out;}
L74eec7:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r7),7663305u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7663308u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,7663309u);
if(!(sf^of))goto L74eed5;
L74eed2:steps+=1;
ST(u32,4,(4u+r7),r3,7663314u);
L74eed5:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7663317u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663319u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7663321u);r4=p;}
{u32 t=7719569u,p=r4-4;ST(u32,4,p,7663327u,7663322u);r4=p;pc=t;goto out;}
L74eedf:steps+=7;
r6=r2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
ST(u32,4,(4294967280u+r5),r1,7663336u);
ST(u32,4,(4294967284u+r5),r6,7663339u);
if(!((sf^of)|zf))goto L74ef01;
L74eef0:steps+=1;
if((sf^of))goto L74eef6;
L74eef2:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74ef01;
L74eef6:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L74f064;
L74ef01:steps+=3;
r2=LD(u32,4,(12u+r7),7663361u);
{u32 x=((r2>>0)&65535u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ef1c;
L74ef0b:steps+=7;
r0=LD(u32,4,(4u+r7),7663371u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r2=r6;
goto L74f064;
L74ef1c:steps+=7;
r0=LD(u32,4,(0u+r7),7663388u);
r1=LD(u32,4,(8u+r7),7663390u);
r3=r0;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,7663400u);
if(zf)goto L74ef6c;
L74ef2d:steps+=8;
r3=LD(u32,4,(4294967292u+r5),7663405u);
r2=LD(u32,4,(4294967292u+r5),7663408u);
{u32 x=r3,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8835744u+(r2<<2)),7663420u);
{u32 x=LD(u8,1,(4u+r2+(r3<<0)),7663427u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74ef5b;
L74ef4a:steps+=2;
r2=r1;
goto L74ef57;
L74ef4e:steps+=2;
{u32 x=LD(u8,1,(0u+r2),7663438u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ef56;
L74ef53:steps+=1;
{u32 x=LD(u32,4,(4294967288u+r5),7663443u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7663443u);}
L74ef56:steps+=1;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74ef57:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7663438u;goto out_flags;}goto L74ef4e;}
L74ef5b:steps+=3;
r2=LD(u32,4,(4294967280u+r5),7663451u);
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L74ef80;
L74ef62:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7663458u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L74f064;
L74ef6c:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf){if(steps>=X->end){pc=7663451u;goto out_flags;}goto L74ef5b;}
L74ef70:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7663477u,7663472u);r4=p;pc=t;goto out;}
L74ef75:steps+=2;
ST(u32,4,(0u+r0),22u,7663477u);
{if(steps>=X->end){pc=7663350u;goto out_flags;}goto L74eef6;}
L74ef80:steps+=2;
{u32 x=LD(u8,1,(12u+r7),7663488u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f05a;
L74ef8a:steps+=3;
r2=LD(u32,4,(4u+r7),7663498u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ef99;
L74ef91:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7663505u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7663505u);}
goto L74f05a;
L74ef99:steps+=12;
r6=LD(u32,4,(4294967292u+r5),7663513u);
r3=LD(u32,4,(4294967292u+r5),7663516u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=(8835744u+(r3<<2));
ST(u32,4,(8u+r5),r0,7663539u);
r0=LD(u32,4,(0u+r3),7663542u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7663544u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f04d;
L74efc3:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7663555u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7663557u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7663559u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7663561u),p=r4-4;ST(u32,4,p,x,7663561u);r4=p;}
{u32 t=7719569u,p=r4-4;ST(u32,4,p,7663569u,7663564u);r4=p;pc=t;goto out;}
L74efd1:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7663572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74effd;
L74efd9:steps+=2;
{u32 x=r2,y=(LD(u32,4,(4294967284u+r5),7663577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74effd;
L74efde:steps+=4;
r0=LD(u32,4,(8u+r7),7663582u);
r1=LD(u32,4,(8u+r5),7663585u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L74eff1;
L74efe8:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7663592u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74eff0;
L74efed:steps+=1;
{u32 x=LD(u32,4,(8u+r5),7663597u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7663597u);}
L74eff0:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74eff1:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7663592u;goto out_flags;}goto L74efe8;}
L74eff5:steps+=2;
{u32 x=LD(u16,2,(12u+r7),7663605u),y=(8192u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
goto L74f048;
L74effd:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7663613u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7663615u),p=r4-4;ST(u32,4,p,x,7663615u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7663618u),p=r4-4;ST(u32,4,p,x,7663618u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7663621u),p=r4-4;ST(u32,4,p,x,7663621u);r4=p;}
{u32 t=7719569u,p=r4-4;ST(u32,4,p,7663629u,7663624u);r4=p;pc=t;goto out;}
L74f00d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74f022;
L74f014:steps+=1;
if((sf^of)){if(steps>=X->end){pc=7663350u;goto out_flags;}goto L74eef6;}
L74f01a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7663350u;goto out_flags;}goto L74eef6;}
L74f022:steps+=3;
r0=512u;
{u32 x=LD(u32,4,(8u+r5),7663655u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74f03b;
L74f02c:steps+=3;
r1=LD(u32,4,(12u+r7),7663660u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f03b;
L74f034:steps+=2;
{u32 x=((r1>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f03e;
L74f03b:steps+=1;
r0=LD(u32,4,(24u+r7),7663675u);
L74f03e:steps+=3;
ST(u32,4,(8u+r5),r0,7663678u);
r0=LD(u32,4,(0u+r3),7663681u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7663683u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L74f048:steps+=1;
if(zf)goto L74f04d;
L74f04a:steps+=1;
{u32 x=LD(u32,4,(8u+r5),7663690u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7663690u);}
L74f04d:steps+=4;
r0=LD(u32,4,(8u+r5),7663693u);
{u32 x=LD(u32,4,(4294967280u+r5),7663696u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7663696u);}
{u32 x=LD(u32,4,(4294967284u+r5),7663699u),y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7663699u);}
r6=LD(u32,4,(4294967284u+r5),7663703u);
L74f05a:steps+=4;
r0=LD(u32,4,(4294967288u+r5),7663706u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7663711u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L74f064:steps+=5;
{u32 x=LD(u32,4,r4,7663716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7663717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7663718u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7663719u);r4+=4;
{pc=LD(u32,4,r4,7663720u);r4+=4;goto out;}
L74f069:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7663721u);r4=p;}
{u32 x=8297928u,p=r4-4;ST(u32,4,p,x,7663723u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7663733u,7663728u);r4=p;pc=t;goto out;}
L74f075:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7663733u),p=r4-4;ST(u32,4,p,x,7663733u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7663741u,7663736u);r4=p;pc=t;goto out;}
L74f07d:steps+=4;
{u32 x=LD(u32,4,r4,7663741u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7663742u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7663742u);}
{u32 x=LD(u32,4,(8u+r5),7663746u),p=r4-4;ST(u32,4,p,x,7663746u);r4=p;}
{u32 t=7663285u,p=r4-4;ST(u32,4,p,7663754u,7663749u);r4=p;pc=t;goto out;}
L74f08a:steps+=5;
{u32 x=LD(u32,4,r4,7663754u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7663755u);
ST(u32,4,(4294967268u+r5),r2,7663758u);
ST(u32,4,(4294967292u+r5),4294967294u,7663761u);
{u32 t=7663785u,p=r4-4;ST(u32,4,p,7663773u,7663768u);r4=p;pc=t;goto out;}
L74f09d:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7663773u);
r2=LD(u32,4,(4294967268u+r5),7663776u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7663784u,7663779u);r4=p;pc=t;goto out;}
L74f0a8:steps+=1;
{pc=LD(u32,4,r4,7663784u);r4+=4;goto out;}
L74f0a9:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7663785u),p=r4-4;ST(u32,4,p,x,7663785u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7663793u,7663788u);r4=p;pc=t;goto out;}
L74f0b1:steps+=2;
{u32 x=LD(u32,4,r4,7663793u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7663794u);r4+=4;goto out;}
L74f0b3:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7663795u);r4=p;}
r5=(4294965992u+r4);
{u32 x=r4,y=(1428u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7663809u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1300u+r5),r0,7663816u);
r0=LD(u32,4,(1316u+r5),7663822u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663828u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(1320u+r5),7663831u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r0,7663837u);
ST(u32,4,(4294967200u+r5),r6,7663840u);
ST(u32,4,(4294967192u+r5),r6,7663843u);
if(!zf)goto L74f0ef;
L74f0e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74f663;
L74f0ef:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f11a;
L74f0f3:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7663864u,7663859u);r4=p;pc=t;goto out;}
L74f0f8:steps+=2;
ST(u32,4,(0u+r0),r6,7663864u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7663871u,7663866u);r4=p;pc=t;goto out;}
L74f0ff:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663875u);r4=p;}
ST(u32,4,(0u+r0),22u,7663876u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7663887u,7663882u);r4=p;pc=t;goto out;}
L74f10f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74f663;
L74f11a:steps+=18;
r6=LD(u32,4,(1312u+r5),7663898u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7663904u);r4=p;}
r3=r6;
{u32 x=r3,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7663918u);r4=p;}
r7=(8835744u+(r0<<2));
r0=LD(u32,4,(0u+r7),7663926u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r0),7663930u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(1u)&31;if(k){u32 x=((r1>>0)&255u);i32 s=(i8)x;u32 z=(u32)(s>>k)&255u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967184u+r5),r7,7663940u);
ST(u8,1,(4294967211u+r5),((r1>>0)&255u),7663943u);
if(zf)goto L74f151;
L74f14c:steps+=2;
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f184;
L74f151:steps+=4;
r1=LD(u32,4,(1320u+r5),7663953u);
r1=~(r1);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f184;
L74f15e:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7663971u,7663966u);r4=p;pc=t;goto out;}
L74f163:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,7663973u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7663980u,7663975u);r4=p;pc=t;goto out;}
L74f16c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663981u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7663984u);r4=p;}
ST(u32,4,(0u+r0),22u,7663985u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7663996u,7663991u);r4=p;pc=t;goto out;}
L74f17c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L74f659;
L74f184:steps+=2;
{u32 x=LD(u8,1,(4u+r0),7664004u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f199;
L74f18a:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7664010u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7664012u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7664014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664016u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7664022u,7664017u);r4=p;pc=t;goto out;}
L74f196:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L74f199:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664025u);r4=p;}
{u32 t=7719850u,p=r4-4;ST(u32,4,p,7664031u,7664026u);r4=p;pc=t;goto out;}
L74f19f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7664033u);r4+=4;r1=x;}
if(zf)goto L74f39e;
L74f1a8:steps+=3;
r0=LD(u32,4,(0u+r7),7664040u);
{u32 x=LD(u8,1,(4u+r3+(r0<<0)),7664042u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f39e;
L74f1b5:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7664058u,7664053u);r4=p;pc=t;goto out;}
L74f1ba:steps+=10;
r0=LD(u32,4,(108u+r0),7664058u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r0),7664063u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967172u+r5);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664072u);r4=p;}
r0=LD(u32,4,(0u+r7),7664073u);
{u32 x=LD(u32,4,(0u+r3+(r0<<0)),7664075u),p=r4-4;ST(u32,4,p,x,7664075u);r4=p;}
r6=r1;
{u32 t=LD(u32,4,(7963364u),7664080u),p=r4-4;ST(u32,4,p,7664086u,7664080u);r4=p;pc=t;goto out;}
L74f1d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f39e;
L74f1de:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f1ec;
L74f1e2:steps+=2;
{u32 x=LD(u8,1,(4294967211u+r5),7664098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f39e;
L74f1ec:steps+=1;
{u32 t=LD(u32,4,(7963360u),7664108u),p=r4-4;ST(u32,4,p,7664114u,7664108u);r4=p;pc=t;goto out;}
L74f1f2:steps+=6;
{u32 x=LD(u32,4,(4294967216u+r5),7664114u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7664114u);}
{u32 x=LD(u32,4,(1320u+r5),7664118u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967196u+r5),7664125u);
ST(u32,4,(4294967172u+r5),r0,7664128u);
ST(u32,4,(4294967180u+r5),r6,7664131u);
if((cf|zf))goto L74f60b;
L74f20c:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),7664140u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7664140u);}
goto L74f215;
L74f212:steps+=1;
r6=LD(u32,4,(4294967180u+r5),7664146u);
L74f215:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967211u+r5),7664149u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f326;
L74f220:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7664160u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664172u);r4=p;}
ST(u32,4,(4294967176u+r5),r1,7664173u);
{u32 t=7578083u,p=r4-4;ST(u32,4,p,7664181u,7664176u);r4=p;pc=t;goto out;}
L74f235:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7664183u);r4+=4;r1=x;}
if(!zf)goto L74f254;
L74f23a:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7664186u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664192u);r4=p;}
{u32 t=7675979u,p=r4-4;ST(u32,4,p,7664198u,7664193u);r4=p;pc=t;goto out;}
L74f246:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f601;
L74f252:steps+=1;
goto L74f284;
L74f254:steps+=5;
r0=LD(u32,4,(4294967196u+r5),7664212u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(1320u+r5),7664217u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L74f601;
L74f268:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7664232u);r4=p;}
r0=(4294967212u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664238u);r4=p;}
{u32 t=7675979u,p=r4-4;ST(u32,4,p,7664244u,7664239u);r4=p;pc=t;goto out;}
L74f274:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f601;
L74f280:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967204u+r5),7664257u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7664257u);}
L74f284:steps+=15;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664262u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664263u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7664264u);r4=p;}
r1=(1292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7664272u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7664273u);r4=p;}
r1=(4294967212u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7664278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664279u);r4=p;}
{u32 x=LD(u32,4,(4294967172u+r5),7664280u),p=r4-4;ST(u32,4,p,x,7664280u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967204u+r5),7664284u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7664284u);}
ST(u32,4,(4294967180u+r5),r6,7664287u);
{u32 t=LD(u32,4,(7963072u),7664290u),p=r4-4;ST(u32,4,p,7664296u,7664290u);r4=p;pc=t;goto out;}
L74f2a8:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f601;
L74f2b2:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7664306u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664312u);r4=p;}
r0=(1292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664319u);r4=p;}
r0=LD(u32,4,(0u+r7),7664320u);
{u32 x=LD(u32,4,(0u+r3+(r0<<0)),7664322u),p=r4-4;ST(u32,4,p,x,7664322u);r4=p;}
{u32 t=LD(u32,4,(7963308u),7664325u),p=r4-4;ST(u32,4,p,7664331u,7664325u);r4=p;pc=t;goto out;}
L74f2cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f5f8;
L74f2d3:steps+=4;
r0=LD(u32,4,(4294967216u+r5),7664339u);
{u32 x=LD(u32,4,(4294967200u+r5),7664342u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7664342u);}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74f601;
L74f2e1:steps+=2;
{u32 x=LD(u32,4,(4294967176u+r5),7664353u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f38a;
L74f2eb:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7664363u);r4=p;}
r0=(4294967216u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664368u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7664369u);r4=p;}
r0=(1292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664377u);r4=p;}
r0=LD(u32,4,(0u+r7),7664378u);
ST(u8,1,(1292u+r5),13u,7664380u);
{u32 x=LD(u32,4,(0u+r3+(r0<<0)),7664387u),p=r4-4;ST(u32,4,p,x,7664387u);r4=p;}
{u32 t=LD(u32,4,(7963308u),7664390u),p=r4-4;ST(u32,4,p,7664396u,7664390u);r4=p;pc=t;goto out;}
L74f30c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f5f8;
L74f314:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7664404u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74f601;
L74f31e:steps+=3;
{u32 x=LD(u32,4,(4294967192u+r5),7664414u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7664414u);}
{u32 x=LD(u32,4,(4294967200u+r5),7664417u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7664417u);}
goto L74f38a;
L74f326:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f32e;
L74f32a:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f349;
L74f32e:steps+=10;
r1=LD(u16,2,(0u+r6),7664430u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967204u+r5),7664444u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7664444u);}
ST(u32,4,(4294967212u+r5),r1,7664448u);
ST(u32,4,(4294967180u+r5),r6,7664451u);
ST(u32,4,(4294967176u+r5),r2,7664454u);
L74f349:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f351;
L74f34d:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f38a;
L74f351:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7664465u),p=r4-4;ST(u32,4,p,x,7664465u);r4=p;}
{u32 t=7675285u,p=r4-4;ST(u32,4,p,7664473u,7664468u);r4=p;pc=t;goto out;}
L74f359:steps+=3;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),7664473u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7664477u);r4+=4;r1=x;}
if(!zf)goto L74f5f8;
L74f364:steps+=3;
{u32 x=LD(u32,4,(4294967200u+r5),7664484u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7664484u);}
{u32 x=LD(u32,4,(4294967176u+r5),7664487u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f38a;
L74f36d:steps+=5;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7664493u);r4=p;}
{u32 x=LD(u32,4,r4,7664495u);r4+=4;r0=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664496u);r4=p;}
ST(u32,4,(4294967212u+r5),r0,7664497u);
{u32 t=7675285u,p=r4-4;ST(u32,4,p,7664505u,7664500u);r4=p;pc=t;goto out;}
L74f379:steps+=3;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(4294967212u+r5),7664505u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7664509u);r4+=4;r1=x;}
if(!zf)goto L74f5f8;
L74f384:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),7664516u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7664516u);}
{u32 x=LD(u32,4,(4294967192u+r5),7664519u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7664519u);}
L74f38a:steps+=3;
r0=LD(u32,4,(1320u+r5),7664522u);
{u32 x=LD(u32,4,(4294967204u+r5),7664528u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7664146u;goto out_flags;}goto L74f212;}
L74f399:steps+=1;
goto L74f601;
L74f39e:steps+=4;
r0=LD(u32,4,(0u+r7),7664542u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4u+r0),7664546u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f5d1;
L74f3ac:steps+=5;
r0=LD(u32,4,(4294967196u+r5),7664556u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4294967211u+r5),7664561u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r6,7664565u);
if(!zf)goto L74f44f;
L74f3be:steps+=3;
{u32 x=LD(u32,4,(1320u+r5),7664574u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r0,7664580u);
if((cf|zf))goto L74f632;
L74f3cd:steps+=4;
r1=LD(u32,4,(4294967216u+r5),7664589u);
{u32 x=LD(u32,4,(4294967204u+r5),7664592u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7664592u);}
{u32 x=r1,y=(LD(u32,4,(4294967196u+r5),7664596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(4294967220u+r5);
L74f3da:steps+=2;
{u32 x=r1,y=(LD(u32,4,(1320u+r5),7664602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74f409;
L74f3e2:steps+=6;
r2=LD(u32,4,(4294967216u+r5),7664610u);
{u32 x=LD(u32,4,(4294967216u+r5),7664613u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7664613u);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7664616u)))<<0)&255u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f3fa;
L74f3f0:steps+=4;
{u32 x=LD(u32,4,(4294967192u+r5),7664624u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7664624u);}
ST(u8,1,(0u+r0),13u,7664627u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967204u+r5),7664631u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7664631u);}
L74f3fa:steps+=5;
ST(u8,1,(0u+r0),((r2>>0)&255u),7664634u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967204u+r5),7664637u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7664637u);}
{u32 x=LD(u32,4,(4294967204u+r5),7664640u),y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7664602u;goto out_flags;}goto L74f3da;}
L74f409:steps+=12;
r6=r0;
r0=(4294967220u+r5);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7664656u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664661u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664662u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664666u);r4=p;}
r0=LD(u32,4,(0u+r7),7664667u);
{u32 x=LD(u32,4,(0u+r3+(r0<<0)),7664669u),p=r4-4;ST(u32,4,p,x,7664669u);r4=p;}
{u32 t=LD(u32,4,(7963308u),7664672u),p=r4-4;ST(u32,4,p,7664678u,7664672u);r4=p;pc=t;goto out;}
L74f426:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f5f8;
L74f42e:steps+=4;
r0=LD(u32,4,(4294967188u+r5),7664686u);
{u32 x=LD(u32,4,(4294967200u+r5),7664689u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7664689u);}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74f601;
L74f43c:steps+=4;
r0=LD(u32,4,(4294967216u+r5),7664700u);
{u32 x=r0,y=(LD(u32,4,(4294967196u+r5),7664703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(1320u+r5),7664706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7664589u;goto out_flags;}goto L74f3cd;}
L74f44a:steps+=1;
goto L74f601;
L74f44f:steps+=2;
{u32 x=LD(u8,1,(4294967211u+r5),7664719u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f4f6;
L74f459:steps+=3;
{u32 x=LD(u32,4,(1320u+r5),7664729u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r0,7664735u);
if((cf|zf))goto L74f632;
L74f468:steps+=4;
r1=LD(u32,4,(4294967216u+r5),7664744u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(4294967196u+r5),7664749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(4294967220u+r5);
L74f473:steps+=2;
{u32 x=r1,y=(LD(u32,4,(1320u+r5),7664755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74f4ac;
L74f47b:steps+=7;
r2=LD(u32,4,(4294967216u+r5),7664763u);
{u32 x=LD(u32,4,(4294967216u+r5),7664766u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7664766u);}
r2=LD(u16,2,(0u+r2),7664770u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f49a;
L74f48d:steps+=6;
{u32 x=LD(u32,4,(4294967192u+r5),7664781u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7664781u);}
ST(u16,2,(0u+r0),13u,7664785u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L74f49a:steps+=8;
r7=LD(u32,4,(4294967184u+r5),7664794u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),7664797u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1023u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7664755u;goto out_flags;}goto L74f473;}
L74f4ac:steps+=12;
r6=r0;
r0=(4294967220u+r5);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7664819u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664825u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7664829u);r4=p;}
r0=LD(u32,4,(0u+r7),7664830u);
{u32 x=LD(u32,4,(0u+r3+(r0<<0)),7664832u),p=r4-4;ST(u32,4,p,x,7664832u);r4=p;}
{u32 t=LD(u32,4,(7963308u),7664835u),p=r4-4;ST(u32,4,p,7664841u,7664835u);r4=p;pc=t;goto out;}
L74f4c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f5f8;
L74f4d1:steps+=4;
r0=LD(u32,4,(4294967188u+r5),7664849u);
{u32 x=LD(u32,4,(4294967200u+r5),7664852u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7664852u);}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74f601;
L74f4df:steps+=4;
r0=LD(u32,4,(4294967216u+r5),7664863u);
{u32 x=r0,y=(LD(u32,4,(4294967196u+r5),7664866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(1320u+r5),7664869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7664744u;goto out_flags;}goto L74f468;}
L74f4f1:steps+=1;
goto L74f601;
L74f4f6:steps+=3;
{u32 x=LD(u32,4,(1320u+r5),7664886u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967204u+r5),r0,7664892u);
if((cf|zf))goto L74f632;
L74f505:steps+=6;
r1=LD(u32,4,(4294967204u+r5),7664901u);
{u32 x=LD(u32,4,(4294967216u+r5),7664904u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7664904u);}
{u32 x=r1,y=(LD(u32,4,(4294967196u+r5),7664908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7664911u);r4=p;}
r0=(952u+r5);
{u32 x=LD(u32,4,r4,7664919u);r4+=4;r6=x;}
L74f518:steps+=2;
{u32 x=r1,y=(LD(u32,4,(1320u+r5),7664920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74f54c;
L74f520:steps+=6;
r2=LD(u32,4,(4294967204u+r5),7664928u);
r2=LD(u16,2,(0u+r2),7664931u);
{u32 x=LD(u32,4,(4294967204u+r5),7664934u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,7664934u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f53b;
L74f531:steps+=3;
ST(u16,2,(0u+r0),13u,7664945u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967216u+r5),7664952u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7664952u);}
L74f53b:steps+=5;
{u32 x=LD(u32,4,(4294967216u+r5),7664955u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7664955u);}
ST(u16,2,(0u+r0),((r2>>0)&65535u),7664958u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967216u+r5),7664963u),y=(338u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7664920u;goto out_flags;}goto L74f518;}
L74f54c:steps+=17;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664974u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7664975u);r4=p;}
{u32 x=683u,p=r4-4;ST(u32,4,p,x,7664976u);r4=p;}
r1=(264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7664987u);r4=p;}
r1=(952u+r5);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665001u);r4=p;}
r0=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7665005u);r4=p;}
{u32 x=65001u,p=r4-4;ST(u32,4,p,x,7665006u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7665011u),p=r4-4;ST(u32,4,p,7665017u,7665011u);r4=p;pc=t;goto out;}
L74f579:steps+=3;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f5f8;
L74f57f:steps+=12;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7665023u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665028u);r4=p;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665033u);r4=p;}
r0=(264u+r5+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665041u);r4=p;}
r0=LD(u32,4,(4294967184u+r5),7665042u);
r0=LD(u32,4,(0u+r0),7665045u);
{u32 x=LD(u32,4,(0u+r3+(r0<<0)),7665047u),p=r4-4;ST(u32,4,p,x,7665047u);r4=p;}
{u32 t=LD(u32,4,(7963308u),7665050u),p=r4-4;ST(u32,4,p,7665056u,7665050u);r4=p;pc=t;goto out;}
L74f5a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f5ad;
L74f5a4:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4294967188u+r5),7665060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7665023u;goto out_flags;}goto L74f57f;}
L74f5ab:steps+=1;
goto L74f5b6;
L74f5ad:steps+=1;
{u32 t=LD(u32,4,(7962840u),7665069u),p=r4-4;ST(u32,4,p,7665075u,7665069u);r4=p;pc=t;goto out;}
L74f5b3:steps+=1;
ST(u32,4,(4294967212u+r5),r0,7665075u);
L74f5b6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74f601;
L74f5ba:steps+=5;
r0=LD(u32,4,(4294967204u+r5),7665082u);
{u32 x=r0,y=(LD(u32,4,(4294967196u+r5),7665085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(1320u+r5),7665088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967200u+r5),r0,7665094u);
if(cf){if(steps>=X->end){pc=7664901u;goto out_flags;}goto L74f505;}
L74f5cf:steps+=1;
goto L74f601;
L74f5d1:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7665105u);r4=p;}
r1=(4294967188u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7665110u);r4=p;}
{u32 x=LD(u32,4,(1320u+r5),7665111u),p=r4-4;ST(u32,4,p,x,7665111u);r4=p;}
{u32 x=LD(u32,4,(4294967196u+r5),7665117u),p=r4-4;ST(u32,4,p,x,7665117u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7665120u),p=r4-4;ST(u32,4,p,x,7665120u);r4=p;}
{u32 t=LD(u32,4,(7963308u),7665122u),p=r4-4;ST(u32,4,p,7665128u,7665122u);r4=p;pc=t;goto out;}
L74f5e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f5f8;
L74f5ec:steps+=4;
r0=LD(u32,4,(4294967188u+r5),7665132u);
{u32 x=LD(u32,4,(4294967212u+r5),7665135u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,7665135u);}
ST(u32,4,(4294967200u+r5),r0,7665139u);
goto L74f601;
L74f5f8:steps+=1;
{u32 t=LD(u32,4,(7962840u),7665144u),p=r4-4;ST(u32,4,p,7665150u,7665144u);r4=p;pc=t;goto out;}
L74f5fe:steps+=1;
ST(u32,4,(4294967212u+r5),r0,7665150u);
L74f601:steps+=3;
r0=LD(u32,4,(4294967200u+r5),7665153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f65e;
L74f608:steps+=1;
r7=LD(u32,4,(4294967184u+r5),7665160u);
L74f60b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967212u+r5),7665165u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f632;
L74f612:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7665170u);r4=p;}
{u32 x=LD(u32,4,r4,7665172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,(4294967212u+r5),7665173u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f627;
L74f61a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665183u,7665178u);r4=p;pc=t;goto out;}
L74f61f:steps+=2;
ST(u32,4,(0u+r0),9u,7665183u);
goto L74f652;
L74f627:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),7665191u),p=r4-4;ST(u32,4,p,x,7665191u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7665199u,7665194u);r4=p;pc=t;goto out;}
L74f62f:steps+=2;
{u32 x=LD(u32,4,r4,7665199u);r4+=4;r1=x;}
goto L74f659;
L74f632:steps+=3;
r0=LD(u32,4,(0u+r7),7665202u);
{u32 x=LD(u8,1,(4u+r3+(r0<<0)),7665204u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f647;
L74f63b:steps+=3;
r0=LD(u32,4,(4294967196u+r5),7665211u);
{u32 x=LD(u8,1,(0u+r0),7665214u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f647;
L74f643:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74f661;
L74f647:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665228u,7665223u);r4=p;pc=t;goto out;}
L74f64c:steps+=1;
ST(u32,4,(0u+r0),28u,7665228u);
L74f652:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7665239u,7665234u);r4=p;pc=t;goto out;}
L74f657:steps+=1;
ST(u32,4,(0u+r0),r6,7665239u);
L74f659:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74f661;
L74f65e:steps+=1;
{u32 x=r0,y=(LD(u32,4,(4294967192u+r5),7665246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74f661:steps+=2;
{u32 x=LD(u32,4,r4,7665249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7665250u);r4+=4;r3=x;}
L74f663:steps+=4;
r1=LD(u32,4,(1300u+r5),7665251u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7665259u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7665265u,7665260u);r4=p;pc=t;goto out;}
L74f671:steps+=3;
{u32 x=r5,y=(1304u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7665271u);r4+=4;
{pc=LD(u32,4,r4,7665272u);r4+=4;goto out;}
L74f679:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7665273u);r4=p;}
{u32 x=8297960u,p=r4-4;ST(u32,4,p,x,7665275u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7665285u,7665280u);r4=p;pc=t;goto out;}
L74f685:steps+=3;
r0=LD(u32,4,(8u+r5),7665285u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f6a8;
L74f68d:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7665298u,7665293u);r4=p;pc=t;goto out;}
L74f692:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7665298u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7665298u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665306u,7665301u);r4=p;pc=t;goto out;}
L74f69a:steps+=1;
ST(u32,4,(0u+r0),9u,7665306u);
L74f6a0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74f745;
L74f6a8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74f6b6;
L74f6ae:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7665326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74f6d7;
L74f6b6:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7665339u,7665334u);r4=p;pc=t;goto out;}
L74f6bb:steps+=2;
ST(u32,4,(0u+r0),r7,7665339u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665346u,7665341u);r4=p;pc=t;goto out;}
L74f6c2:steps+=7;
ST(u32,4,(0u+r0),9u,7665346u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7665352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7665353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7665354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7665355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7665356u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7665362u,7665357u);r4=p;pc=t;goto out;}
L74f6d2:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7665312u;goto out_flags;}goto L74f6a0;}
L74f6d7:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8835744u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(0u+r3),7665387u);
r1=LD(u8,1,(4u+r1+(r6<<0)),7665389u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7665334u;goto out_flags;}goto L74f6b6;}
L74f6f7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665399u);r4=p;}
{u32 t=7584793u,p=r4-4;ST(u32,4,p,7665405u,7665400u);r4=p;pc=t;goto out;}
L74f6fd:steps+=5;
{u32 x=LD(u32,4,r4,7665405u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7665406u);
r0=LD(u32,4,(0u+r3),7665409u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7665411u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f720;
L74f70a:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7665418u),p=r4-4;ST(u32,4,p,x,7665418u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7665421u),p=r4-4;ST(u32,4,p,x,7665421u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7665424u),p=r4-4;ST(u32,4,p,x,7665424u);r4=p;}
{u32 t=7663795u,p=r4-4;ST(u32,4,p,7665432u,7665427u);r4=p;pc=t;goto out;}
L74f718:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7665435u);
goto L74f736;
L74f720:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665445u,7665440u);r4=p;pc=t;goto out;}
L74f725:steps+=2;
ST(u32,4,(0u+r0),9u,7665445u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7665456u,7665451u);r4=p;pc=t;goto out;}
L74f730:steps+=2;
ST(u32,4,(0u+r0),r7,7665456u);
{u32 x=LD(u32,4,(4294967268u+r5),7665458u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7665458u);}
L74f736:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7665462u);
{u32 t=7665483u,p=r4-4;ST(u32,4,p,7665474u,7665469u);r4=p;pc=t;goto out;}
L74f742:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7665474u);
L74f745:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7665482u,7665477u);r4=p;pc=t;goto out;}
L74f74a:steps+=1;
{pc=LD(u32,4,r4,7665482u);r4+=4;goto out;}
L74f74b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7665483u),p=r4-4;ST(u32,4,p,x,7665483u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7665491u,7665486u);r4=p;pc=t;goto out;}
L74f753:steps+=2;
{u32 x=LD(u32,4,r4,7665491u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7665492u);r4+=4;goto out;}
L74f755:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7665493u);r4=p;}
{u32 x=8297992u,p=r4-4;ST(u32,4,p,x,7665495u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7665505u,7665500u);r4=p;pc=t;goto out;}
L74f761:steps+=3;
r0=LD(u32,4,(8u+r5),7665505u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f77c;
L74f769:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665518u,7665513u);r4=p;pc=t;goto out;}
L74f76e:steps+=1;
ST(u32,4,(0u+r0),9u,7665518u);
L74f774:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74f826;
L74f77c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74f78a;
L74f782:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7665538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74f7a4;
L74f78a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665551u,7665546u);r4=p;pc=t;goto out;}
L74f78f:steps+=7;
ST(u32,4,(0u+r0),9u,7665551u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7665557u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7665558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7665559u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7665560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7665561u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7665567u,7665562u);r4=p;pc=t;goto out;}
L74f79f:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7665524u;goto out_flags;}goto L74f774;}
L74f7a4:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(8835744u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(0u+r7),7665592u);
r1=LD(u8,1,(4u+r6+(r1<<0)),7665594u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7665546u;goto out_flags;}goto L74f78a;}
L74f7c4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665604u);r4=p;}
{u32 t=7584793u,p=r4-4;ST(u32,4,p,7665610u,7665605u);r4=p;pc=t;goto out;}
L74f7ca:steps+=5;
{u32 x=LD(u32,4,r4,7665610u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7665611u);
r0=LD(u32,4,(0u+r7),7665614u);
{u32 x=LD(u8,1,(4u+r6+(r0<<0)),7665616u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f808;
L74f7d7:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7665623u),p=r4-4;ST(u32,4,p,x,7665623u);r4=p;}
{u32 t=7584680u,p=r4-4;ST(u32,4,p,7665631u,7665626u);r4=p;pc=t;goto out;}
L74f7df:steps+=3;
{u32 x=LD(u32,4,r4,7665631u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665632u);r4=p;}
{u32 t=LD(u32,4,(7963368u),7665633u),p=r4-4;ST(u32,4,p,7665639u,7665633u);r4=p;pc=t;goto out;}
L74f7e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f7f6;
L74f7eb:steps+=1;
{u32 t=LD(u32,4,(7962840u),7665643u),p=r4-4;ST(u32,4,p,7665649u,7665643u);r4=p;pc=t;goto out;}
L74f7f1:steps+=2;
ST(u32,4,(4294967268u+r5),r0,7665649u);
goto L74f7f9;
L74f7f6:steps+=1;
ST(u32,4,(4294967268u+r5),r3,7665654u);
L74f7f9:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7665657u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f817;
L74f7fe:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7665667u,7665662u);r4=p;pc=t;goto out;}
L74f803:steps+=2;
r1=LD(u32,4,(4294967268u+r5),7665667u);
ST(u32,4,(0u+r0),r1,7665670u);
L74f808:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665677u,7665672u);r4=p;pc=t;goto out;}
L74f80d:steps+=2;
ST(u32,4,(0u+r0),9u,7665677u);
{u32 x=LD(u32,4,(4294967268u+r5),7665683u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7665683u);}
L74f817:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7665687u);
{u32 t=7665708u,p=r4-4;ST(u32,4,p,7665699u,7665694u);r4=p;pc=t;goto out;}
L74f823:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7665699u);
L74f826:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7665707u,7665702u);r4=p;pc=t;goto out;}
L74f82b:steps+=1;
{pc=LD(u32,4,r4,7665707u);r4+=4;goto out;}
L74f82c:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7665708u),p=r4-4;ST(u32,4,p,x,7665708u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7665716u,7665711u);r4=p;pc=t;goto out;}
L74f834:steps+=2;
{u32 x=LD(u32,4,r4,7665716u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7665717u);r4+=4;goto out;}
L74f836:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7665718u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7665721u);r4=p;}
r6=LD(u32,4,(8u+r5),7665722u);
r0=LD(u32,4,(12u+r6),7665725u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7665730u);r4=p;}
if(zf)goto L74f8bd;
L74f845:steps+=3;
r7=LD(u32,4,(20u+r5),7665733u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f856;
L74f84c:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f856;
L74f851:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f8bd;
L74f856:steps+=4;
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7665756u);
if(!zf)goto L74f870;
L74f861:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7665761u);r4=p;}
{u32 t=7663285u,p=r4-4;ST(u32,4,p,7665767u,7665762u);r4=p;pc=t;goto out;}
L74f867:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7665767u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7665767u);}
{u32 x=LD(u32,4,r4,7665770u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(16u+r5),7665771u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7665771u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74f870:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7665776u);r4=p;}
{u32 t=7570617u,p=r4-4;ST(u32,4,p,7665782u,7665777u);r4=p;pc=t;goto out;}
L74f876:steps+=4;
r0=LD(u32,4,(12u+r6),7665782u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7665787u);r4+=4;r1=x;}
if(!sf)goto L74f886;
L74f87e:steps+=3;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7665793u);
goto L74f89b;
L74f886:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f89b;
L74f88a:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f89b;
L74f88e:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f89b;
L74f894:steps+=1;
ST(u32,4,(24u+r6),512u,7665812u);
L74f89b:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7665819u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7665820u),p=r4-4;ST(u32,4,p,x,7665820u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7665823u),p=r4-4;ST(u32,4,p,x,7665823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7665826u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7665832u,7665827u);r4=p;pc=t;goto out;}
L74f8a8:steps+=3;
{u32 x=LD(u32,4,r4,7665832u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7665833u);r4=p;}
{u32 t=7719569u,p=r4-4;ST(u32,4,p,7665839u,7665834u);r4=p;pc=t;goto out;}
L74f8af:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74f8c8;
L74f8b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74f8cb;
L74f8bd:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665858u,7665853u);r4=p;pc=t;goto out;}
L74f8c2:steps+=1;
ST(u32,4,(0u+r0),22u,7665858u);
L74f8c8:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74f8cb:steps+=4;
{u32 x=LD(u32,4,r4,7665867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7665868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7665869u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7665870u);r4+=4;goto out;}
L74f8cf:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7665871u);r4=p;}
{u32 x=8298024u,p=r4-4;ST(u32,4,p,x,7665873u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7665883u,7665878u);r4=p;pc=t;goto out;}
L74f8db:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7665883u),p=r4-4;ST(u32,4,p,x,7665883u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7665891u,7665886u);r4=p;pc=t;goto out;}
L74f8e3:steps+=7;
{u32 x=LD(u32,4,r4,7665891u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7665892u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7665892u);}
{u32 x=LD(u32,4,(20u+r5),7665896u),p=r4-4;ST(u32,4,p,x,7665896u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7665899u),p=r4-4;ST(u32,4,p,x,7665899u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7665902u),p=r4-4;ST(u32,4,p,x,7665902u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7665905u),p=r4-4;ST(u32,4,p,x,7665905u);r4=p;}
{u32 t=7665718u,p=r4-4;ST(u32,4,p,7665913u,7665908u);r4=p;pc=t;goto out;}
L74f8f9:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7665916u);
ST(u32,4,(4294967292u+r5),4294967294u,7665919u);
{u32 t=7665940u,p=r4-4;ST(u32,4,p,7665931u,7665926u);r4=p;pc=t;goto out;}
L74f90b:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7665931u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7665939u,7665934u);r4=p;pc=t;goto out;}
L74f913:steps+=1;
{pc=LD(u32,4,r4,7665939u);r4+=4;goto out;}
L74f914:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7665940u),p=r4-4;ST(u32,4,p,x,7665940u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7665948u,7665943u);r4=p;pc=t;goto out;}
L74f91c:steps+=2;
{u32 x=LD(u32,4,r4,7665948u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7665949u);r4+=4;goto out;}
L74f91e:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7665950u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r5),7665956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7665959u);r4=p;}
r6=LD(u32,4,(8u+r5),7665960u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7665963u);r4=p;}
{u32 x=LD(u32,4,r4,7665965u);r4+=4;r0=x;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,7665968u);
ST(u32,4,(4294967268u+r5),r2,7665971u);
if(!zf)goto L74f953;
L74f938:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7665981u,7665976u);r4=p;pc=t;goto out;}
L74f93d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7665981u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7665981u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7665989u,7665984u);r4=p;pc=t;goto out;}
L74f945:steps+=3;
ST(u32,4,(0u+r0),9u,7665989u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74febd;
L74f953:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666003u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74f962;
L74f95a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8835732u),7666010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74f989;
L74f962:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7666023u,7666018u);r4=p;pc=t;goto out;}
L74f967:steps+=2;
ST(u32,4,(0u+r0),r7,7666023u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7666030u,7666025u);r4=p;pc=t;goto out;}
L74f96e:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666034u);r4=p;}
ST(u32,4,(0u+r0),9u,7666035u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7666046u,7666041u);r4=p;pc=t;goto out;}
L74f97e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74febc;
L74f989:steps+=11;
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7666068u);r4=p;}
r3=(8835744u+(r0<<2));
r0=LD(u32,4,(0u+r3),7666076u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r0),7666080u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74f9bf;
L74f9a8:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7666093u,7666088u);r4=p;pc=t;goto out;}
L74f9ad:steps+=2;
ST(u32,4,(0u+r0),r7,7666093u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7666100u,7666095u);r4=p;pc=t;goto out;}
L74f9b4:steps+=2;
ST(u32,4,(0u+r0),9u,7666100u);
goto L74fb06;
L74f9bf:steps+=3;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r7,7666113u);
if(zf)goto L74feb9;
L74f9ca:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74feb9;
L74f9d3:steps+=3;
r1=LD(u32,4,(12u+r5),7666131u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74faf4;
L74f9de:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r0),7666142u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(1u)&31;if(k){u32 x=((r0>>0)&255u);i32 s=(i8)x;u32 z=(u32)(s>>k)&255u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
ST(u8,1,(4294967294u+r5),((r0>>0)&255u),7666149u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L74faec;
L74f9f2:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L74fa07;
L74f9f5:steps+=4;
r0=r2;
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74faf4;
L74fa01:steps+=2;
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r5),r2,7666180u);
L74fa07:steps+=1;
ST(u32,4,(4294967284u+r5),r1,7666183u);
L74fa0a:steps+=5;
r1=LD(u32,4,(0u+r3),7666186u);
r0=LD(u32,4,(4294967284u+r5),7666188u);
r7=(0u+r6+(r1<<0));
{u32 x=LD(u8,1,(4u+r7),7666194u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fa8e;
L74fa18:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r7),7666200u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fa8e;
L74fa20:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r5),7666210u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fa8e;
L74fa27:steps+=8;
ST(u8,1,(0u+r0),((r1>>0)&255u),7666215u);
r1=LD(u32,4,(0u+r3),7666217u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7666220u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7666220u);}
{u32 x=LD(u8,1,(4294967294u+r5),7666223u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),1u,7666226u);
ST(u8,1,(5u+r6+(r1<<0)),10u,7666233u);
if(zf)goto L74fa8e;
L74fa40:steps+=4;
r1=LD(u32,4,(0u+r3),7666240u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(37u+r6+(r1<<0)),7666242u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fa8e;
L74fa4b:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7666251u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fa8e;
L74fa50:steps+=8;
ST(u8,1,(0u+r0),((r1>>0)&255u),7666256u);
r1=LD(u32,4,(0u+r3),7666258u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7666261u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7666261u);}
{u32 x=LD(u8,1,(4294967294u+r5),7666264u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),2u,7666268u);
ST(u8,1,(37u+r6+(r1<<0)),10u,7666275u);
if(!zf)goto L74fa8e;
L74fa6a:steps+=4;
r1=LD(u32,4,(0u+r3),7666282u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(38u+r6+(r1<<0)),7666284u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fa8e;
L74fa75:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7666293u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fa8e;
L74fa7a:steps+=6;
ST(u8,1,(0u+r0),((r1>>0)&255u),7666298u);
r1=LD(u32,4,(0u+r3),7666300u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7666303u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7666303u);}
ST(u32,4,(4294967280u+r5),3u,7666306u);
ST(u8,1,(38u+r6+(r1<<0)),10u,7666313u);
L74fa8e:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7666318u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7666323u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7666324u),p=r4-4;ST(u32,4,p,x,7666324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7666327u);r4=p;}
r0=LD(u32,4,(0u+r3),7666328u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),7666330u),p=r4-4;ST(u32,4,p,x,7666330u);r4=p;}
{u32 t=LD(u32,4,(7963372u),7666333u),p=r4-4;ST(u32,4,p,7666339u,7666333u);r4=p;pc=t;goto out;}
L74faa3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fe83;
L74faab:steps+=3;
r7=LD(u32,4,(4294967272u+r5),7666347u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74fe83;
L74fab6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(16u+r5),7666358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L74fe83;
L74fabf:steps+=5;
r0=LD(u32,4,(0u+r3),7666367u);
{u32 x=LD(u32,4,(4294967280u+r5),7666369u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7666369u);}
r0=(4u+r6+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7666376u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fd23;
L74fad1:steps+=2;
{u32 x=LD(u8,1,(4294967294u+r5),7666385u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fd4d;
L74fadb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fb58;
L74fadf:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7666399u);
{u32 x=LD(u8,1,(0u+r1),7666402u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fb58;
L74fae7:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7666407u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7666407u);}
goto L74fb5b;
L74faec:steps+=4;
r0=r2;
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fb15;
L74faf4:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7666425u,7666420u);r4=p;pc=t;goto out;}
L74faf9:steps+=2;
ST(u32,4,(0u+r0),r7,7666425u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7666432u,7666427u);r4=p;pc=t;goto out;}
L74fb00:steps+=1;
ST(u32,4,(0u+r0),22u,7666432u);
L74fb06:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666439u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666440u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666441u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666442u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7666448u,7666443u);r4=p;pc=t;goto out;}
L74fb10:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L74fb50;
L74fb15:steps+=7;
r0=r2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7666455u);r4=p;}
{u32 x=LD(u32,4,r4,7666457u);r4+=4;r1=x;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r5),r1,7666462u);
if(cf)goto L74fb26;
L74fb23:steps+=1;
ST(u32,4,(16u+r5),r0,7666467u);
L74fb26:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7666470u),p=r4-4;ST(u32,4,p,x,7666470u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7666478u,7666473u);r4=p;pc=t;goto out;}
L74fb2e:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7666480u);r4+=4;r1=x;}
ST(u32,4,(4294967284u+r5),r0,7666481u);
if(!zf){if(steps>=X->end){pc=7666186u;goto out_flags;}goto L74fa0a;}
L74fb3a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7666495u,7666490u);r4=p;pc=t;goto out;}
L74fb3f:steps+=2;
ST(u32,4,(0u+r0),12u,7666495u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7666506u,7666501u);r4=p;pc=t;goto out;}
L74fb4a:steps+=1;
ST(u32,4,(0u+r0),8u,7666506u);
L74fb50:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74febb;
L74fb58:steps+=1;
{u32 x=LD(u8,1,(0u+r0),7666520u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7666520u);}
L74fb5b:steps+=7;
r7=LD(u32,4,(4294967284u+r5),7666523u);
r0=LD(u32,4,(4294967280u+r5),7666526u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r5),r7,7666533u);
ST(u32,4,(4294967280u+r5),r0,7666536u);
if(!cf)goto L74fc41;
L74fb71:steps+=4;
r1=LD(u32,4,(16u+r5),7666545u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7666548u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fc2c;
L74fb7e:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fb8e;
L74fb82:steps+=5;
ST(u8,1,(0u+r7),((r0>>0)&255u),7666562u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r5),r1,7666566u);
goto L74fc1e;
L74fb8e:steps+=4;
r0=LD(u32,4,(4294967280u+r5),7666574u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74fbad;
L74fb96:steps+=3;
r0=(1u+r1);
{u32 x=LD(u8,1,(0u+r0),7666585u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fba8;
L74fb9e:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r5),r1,7666592u);
L74fba3:steps+=2;
ST(u8,1,(0u+r7),10u,7666595u);
goto L74fc1d;
L74fba8:steps+=2;
ST(u32,4,(16u+r5),r0,7666600u);
goto L74fc1a;
L74fbad:steps+=10;
{u32 x=LD(u32,4,(16u+r5),7666605u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7666605u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7666608u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7666613u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7666614u);r4=p;}
r0=(4294967295u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7666619u);r4=p;}
r0=LD(u32,4,(0u+r3),7666620u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),7666622u),p=r4-4;ST(u32,4,p,x,7666622u);r4=p;}
{u32 t=LD(u32,4,(7963372u),7666625u),p=r4-4;ST(u32,4,p,7666631u,7666625u);r4=p;pc=t;goto out;}
L74fbc7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fbd5;
L74fbcb:steps+=1;
{u32 t=LD(u32,4,(7962840u),7666635u),p=r4-4;ST(u32,4,p,7666641u,7666635u);r4=p;pc=t;goto out;}
L74fbd1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fc1a;
L74fbd5:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7666645u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fc1a;
L74fbdb:steps+=3;
r0=LD(u32,4,(0u+r3),7666651u);
{u32 x=LD(u8,1,(4u+r6+(r0<<0)),7666653u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fbf8;
L74fbe4:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7666660u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7666595u;goto out_flags;}goto L74fba3;}
L74fbea:steps+=5;
ST(u8,1,(0u+r7),13u,7666666u);
r0=LD(u32,4,(0u+r3),7666669u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),7666671u)))<<0)&255u);
ST(u8,1,(5u+r6+(r0<<0)),((r1>>0)&255u),7666674u);
goto L74fc1d;
L74fbf8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7666680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fc03;
L74fbfd:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7666685u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7666595u;goto out_flags;}goto L74fba3;}
L74fc03:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7666691u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7666693u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7666695u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7666697u),p=r4-4;ST(u32,4,p,x,7666697u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7666705u,7666700u);r4=p;pc=t;goto out;}
L74fc11:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967295u+r5),7666708u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fc1e;
L74fc1a:steps+=1;
ST(u8,1,(0u+r7),13u,7666714u);
L74fc1d:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74fc1e:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7666718u);
{u32 x=LD(u32,4,(16u+r5),7666721u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7666545u;goto out_flags;}goto L74fb71;}
L74fc2a:steps+=1;
goto L74fc41;
L74fc2c:steps+=4;
r0=LD(u32,4,(0u+r3),7666732u);
r0=(4u+r6+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7666738u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fc3c;
L74fc37:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7666743u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7666743u);}
goto L74fc41;
L74fc3c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7666748u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),7666750u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74fc41:steps+=5;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7666755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967294u+r5),7666758u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,7666762u);
if(!zf)goto L74fd23;
L74fc53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fd23;
L74fc5b:steps+=4;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7666780u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L74fc68;
L74fc62:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L74fcee;
L74fc68:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
goto L74fc7f;
L74fc70:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L74fc88;
L74fc75:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7666805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74fc88;
L74fc7a:steps+=3;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u8,1,(0u+r7),7666811u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74fc7f:steps+=2;
{u32 x=LD(u8,1,(8477176u+r1),7666815u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7666800u;goto out_flags;}goto L74fc70;}
L74fc88:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7666824u)))<<0)&255u);
r1=((r2>>0)&255u);
r1=(u32)(i32)(i8)(LD(u8,1,(8477176u+r1),7666829u));
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fca5;
L74fc98:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7666845u,7666840u);r4=p;pc=t;goto out;}
L74fc9d:steps+=2;
ST(u32,4,(0u+r0),42u,7666845u);
goto L74fd1f;
L74fca5:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fcae;
L74fcaa:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L74fcee;
L74fcae:steps+=4;
r1=LD(u32,4,(0u+r3),7666862u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(4u+r1),7666866u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fcdc;
L74fcb8:steps+=4;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(5u+r1),((r2>>0)&255u),7666876u);
if((sf^of))goto L74fcca;
L74fcc1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7666881u)))<<0)&255u);
r1=LD(u32,4,(0u+r3),7666883u);
ST(u8,1,(37u+r6+(r1<<0)),((r2>>0)&255u),7666885u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74fcca:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fcd8;
L74fccf:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7666895u)))<<0)&255u);
r1=LD(u32,4,(0u+r3),7666897u);
ST(u8,1,(38u+r6+(r1<<0)),((r2>>0)&255u),7666899u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74fcd8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L74fcee;
L74fcdc:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7666911u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7666913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7666914u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7666915u),p=r4-4;ST(u32,4,p,x,7666915u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7666923u,7666918u);r4=p;pc=t;goto out;}
L74fceb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L74fcee:steps+=10;
r0=LD(u32,4,(4294967268u+r5),7666926u);
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7666929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7666934u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7666935u),p=r4-4;ST(u32,4,p,x,7666935u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7666938u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7666939u),p=r4-4;ST(u32,4,p,x,7666939u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7666942u);r4=p;}
{u32 x=65001u,p=r4-4;ST(u32,4,p,x,7666944u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7666949u),p=r4-4;ST(u32,4,p,7666955u,7666949u);r4=p;pc=t;goto out;}
L74fd0b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,7666957u);
if(!zf)goto L74fd46;
L74fd12:steps+=1;
{u32 t=LD(u32,4,(7962840u),7666962u),p=r4-4;ST(u32,4,p,7666968u,7666962u);r4=p;pc=t;goto out;}
L74fd18:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7666968u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7666974u,7666969u);r4=p;pc=t;goto out;}
L74fd1e:steps+=1;
{u32 x=LD(u32,4,r4,7666974u);r4+=4;r1=x;}
L74fd1f:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),7666975u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7666975u);}
L74fd23:steps+=3;
r0=LD(u32,4,(4294967284u+r5),7666979u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),7666982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fd32;
L74fd2b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7666987u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7666993u,7666988u);r4=p;pc=t;goto out;}
L74fd31:steps+=1;
{u32 x=LD(u32,4,r4,7666993u);r4+=4;r1=x;}
L74fd32:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7666994u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74febb;
L74fd3e:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7667006u);
goto L74febb;
L74fd46:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967280u+r5),r0,7667016u);
{if(steps>=X->end){pc=7666979u;goto out_flags;}goto L74fd23;}
L74fd4d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fd5f;
L74fd51:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7667025u);
{u32 x=LD(u16,2,(0u+r1),7667028u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fd5f;
L74fd5a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7667034u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7667034u);}
goto L74fd62;
L74fd5f:steps+=1;
{u32 x=LD(u8,1,(0u+r0),7667039u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7667039u);}
L74fd62:steps+=7;
r7=LD(u32,4,(4294967284u+r5),7667042u);
r0=LD(u32,4,(4294967280u+r5),7667045u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r5),r7,7667052u);
ST(u32,4,(4294967280u+r5),r0,7667055u);
if(!cf)goto L74fe78;
L74fd78:steps+=4;
r0=LD(u32,4,(16u+r5),7667064u);
r1=LD(u16,2,(0u+r0),7667067u);
{u32 x=((r1>>0)&65535u),y=(26u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fe60;
L74fd88:steps+=2;
{u32 x=((r1>>0)&65535u),y=(13u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fd9d;
L74fd8e:steps+=7;
ST(u16,2,(0u+r7),((r1>>0)&65535u),7667086u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,7667093u);
goto L74fe52;
L74fd9d:steps+=4;
r1=LD(u32,4,(4294967280u+r5),7667101u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L74fdc8;
L74fda7:steps+=3;
r1=(2u+r0);
{u32 x=LD(u16,2,(0u+r1),7667114u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fdc0;
L74fdb0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,7667123u);
L74fdb6:steps+=2;
ST(u16,2,(0u+r7),10u,7667126u);
goto L74fe50;
L74fdc0:steps+=2;
ST(u32,4,(16u+r5),r1,7667136u);
goto L74fe4b;
L74fdc8:steps+=10;
{u32 x=LD(u32,4,(16u+r5),7667144u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7667144u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7667148u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7667153u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7667154u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7667159u);r4=p;}
r0=LD(u32,4,(0u+r3),7667160u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),7667162u),p=r4-4;ST(u32,4,p,x,7667162u);r4=p;}
{u32 t=LD(u32,4,(7963372u),7667165u),p=r4-4;ST(u32,4,p,7667171u,7667165u);r4=p;pc=t;goto out;}
L74fde3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fdf1;
L74fde7:steps+=1;
{u32 t=LD(u32,4,(7962840u),7667175u),p=r4-4;ST(u32,4,p,7667181u,7667175u);r4=p;pc=t;goto out;}
L74fded:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fe4b;
L74fdf1:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7667185u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fe4b;
L74fdf7:steps+=3;
r0=LD(u32,4,(0u+r3),7667191u);
{u32 x=LD(u8,1,(4u+r6+(r0<<0)),7667193u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fe27;
L74fe00:steps+=2;
{u32 x=LD(u16,2,(4294967288u+r5),7667200u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7667126u;goto out_flags;}goto L74fdb6;}
L74fe07:steps+=10;
ST(u16,2,(0u+r7),13u,7667207u);
r0=LD(u32,4,(0u+r3),7667212u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967288u+r5),7667214u)))<<0)&255u);
ST(u8,1,(5u+r6+(r0<<0)),((r1>>0)&255u),7667217u);
r0=LD(u32,4,(0u+r3),7667221u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967289u+r5),7667223u)))<<0)&255u);
ST(u8,1,(37u+r6+(r0<<0)),((r1>>0)&255u),7667226u);
r0=LD(u32,4,(0u+r3),7667230u);
ST(u8,1,(38u+r6+(r0<<0)),10u,7667232u);
goto L74fe50;
L74fe27:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7667239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fe33;
L74fe2c:steps+=2;
{u32 x=LD(u16,2,(4294967288u+r5),7667244u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7667126u;goto out_flags;}goto L74fdb6;}
L74fe33:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7667251u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7667253u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7667255u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7667257u),p=r4-4;ST(u32,4,p,x,7667257u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7667265u,7667260u);r4=p;pc=t;goto out;}
L74fe41:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(4294967288u+r5),7667268u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fe52;
L74fe4b:steps+=1;
ST(u16,2,(0u+r7),13u,7667275u);
L74fe50:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74fe52:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7667282u);
{u32 x=LD(u32,4,(16u+r5),7667285u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7667064u;goto out_flags;}goto L74fd78;}
L74fe5e:steps+=1;
goto L74fe78;
L74fe60:steps+=4;
r1=LD(u32,4,(0u+r3),7667296u);
r6=(4u+r6+(r1<<0));
{u32 x=LD(u8,1,(0u+r6),7667302u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fe70;
L74fe6b:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7667307u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,7667307u);}
goto L74fe78;
L74fe70:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r0),7667312u)))<<0)&65535u);
ST(u16,2,(0u+r7),((r0>>0)&65535u),7667315u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L74fe78:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7667320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967280u+r5),r7,7667323u);
{if(steps>=X->end){pc=7666979u;goto out_flags;}goto L74fd23;}
L74fe83:steps+=1;
{u32 t=LD(u32,4,(7962840u),7667331u),p=r4-4;ST(u32,4,p,7667337u,7667331u);r4=p;pc=t;goto out;}
L74fe89:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7667337u);r4=p;}
{u32 x=LD(u32,4,r4,7667339u);r4+=4;r6=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74fea7;
L74fe90:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7667349u,7667344u);r4=p;pc=t;goto out;}
L74fe95:steps+=2;
ST(u32,4,(0u+r0),9u,7667349u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7667360u,7667355u);r4=p;pc=t;goto out;}
L74fea0:steps+=2;
ST(u32,4,(0u+r0),r6,7667360u);
{if(steps>=X->end){pc=7666975u;goto out_flags;}goto L74fd1f;}
L74fea7:steps+=2;
{u32 x=r0,y=(109u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7666968u;goto out_flags;}goto L74fd18;}
L74feb0:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7667376u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7667376u);}
{if(steps>=X->end){pc=7666979u;goto out_flags;}goto L74fd23;}
L74feb9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74febb:steps+=1;
{u32 x=LD(u32,4,r4,7667387u);r4+=4;r3=x;}
L74febc:steps+=1;
{u32 x=LD(u32,4,r4,7667388u);r4+=4;r7=x;}
L74febd:steps+=3;
{u32 x=LD(u32,4,r4,7667389u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7667390u);r4+=4;
{pc=LD(u32,4,r4,7667391u);r4+=4;goto out;}
L74fec0:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7667392u);r4=p;}
{u32 x=8298056u,p=r4-4;ST(u32,4,p,x,7667394u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7667404u,7667399u);r4=p;pc=t;goto out;}
L74fecc:steps+=3;
r0=LD(u32,4,(8u+r5),7667404u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74feef;
L74fed4:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7667417u,7667412u);r4=p;pc=t;goto out;}
L74fed9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7667417u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7667417u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7667425u,7667420u);r4=p;pc=t;goto out;}
L74fee1:steps+=1;
ST(u32,4,(0u+r0),9u,7667425u);
L74fee7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L74ff8c;
L74feef:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L74fefd;
L74fef5:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7667445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L74ff1e;
L74fefd:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7667458u,7667453u);r4=p;pc=t;goto out;}
L74ff02:steps+=2;
ST(u32,4,(0u+r0),r7,7667458u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7667465u,7667460u);r4=p;pc=t;goto out;}
L74ff09:steps+=7;
ST(u32,4,(0u+r0),9u,7667465u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667475u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7667481u,7667476u);r4=p;pc=t;goto out;}
L74ff19:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7667431u;goto out_flags;}goto L74fee7;}
L74ff1e:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8835744u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(0u+r3),7667506u);
r1=LD(u8,1,(4u+r1+(r6<<0)),7667508u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7667453u;goto out_flags;}goto L74fefd;}
L74ff3e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7667518u);r4=p;}
{u32 t=7584793u,p=r4-4;ST(u32,4,p,7667524u,7667519u);r4=p;pc=t;goto out;}
L74ff44:steps+=5;
{u32 x=LD(u32,4,r4,7667524u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7667525u);
r0=LD(u32,4,(0u+r3),7667528u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7667530u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74ff67;
L74ff51:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7667537u),p=r4-4;ST(u32,4,p,x,7667537u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7667540u),p=r4-4;ST(u32,4,p,x,7667540u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7667543u),p=r4-4;ST(u32,4,p,x,7667543u);r4=p;}
{u32 t=7665950u,p=r4-4;ST(u32,4,p,7667551u,7667546u);r4=p;pc=t;goto out;}
L74ff5f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7667554u);
goto L74ff7d;
L74ff67:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7667564u,7667559u);r4=p;pc=t;goto out;}
L74ff6c:steps+=2;
ST(u32,4,(0u+r0),9u,7667564u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7667575u,7667570u);r4=p;pc=t;goto out;}
L74ff77:steps+=2;
ST(u32,4,(0u+r0),r7,7667575u);
{u32 x=LD(u32,4,(4294967268u+r5),7667577u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7667577u);}
L74ff7d:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7667581u);
{u32 t=7667602u,p=r4-4;ST(u32,4,p,7667593u,7667588u);r4=p;pc=t;goto out;}
L74ff89:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7667593u);
L74ff8c:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7667601u,7667596u);r4=p;pc=t;goto out;}
L74ff91:steps+=1;
{pc=LD(u32,4,r4,7667601u);r4+=4;goto out;}
L74ff92:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7667602u),p=r4-4;ST(u32,4,p,x,7667602u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7667610u,7667605u);r4=p;pc=t;goto out;}
L74ff9a:steps+=2;
{u32 x=LD(u32,4,r4,7667610u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7667611u);r4+=4;goto out;}
L74ff9c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7667612u);r4=p;}
r6=LD(u32,4,(8u+r4),7667613u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7667617u);r4=p;}
{u32 t=7584680u,p=r4-4;ST(u32,4,p,7667623u,7667618u);r4=p;pc=t;goto out;}
L74ffa7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7667626u);r4+=4;r1=x;}
if(!zf)goto L74ffbd;
L74ffad:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7667634u,7667629u);r4=p;pc=t;goto out;}
L74ffb2:steps+=4;
ST(u32,4,(0u+r0),9u,7667634u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7667643u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7667644u);r4+=4;goto out;}
L74ffbd:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667645u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7667646u),p=r4-4;ST(u32,4,p,x,7667646u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7667650u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7667652u),p=r4-4;ST(u32,4,p,x,7667652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7667656u);r4=p;}
{u32 t=LD(u32,4,(7963376u),7667657u),p=r4-4;ST(u32,4,p,7667663u,7667657u);r4=p;pc=t;goto out;}
L74ffcf:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L74ffde;
L74ffd6:steps+=1;
{u32 t=LD(u32,4,(7962840u),7667670u),p=r4-4;ST(u32,4,p,7667676u,7667670u);r4=p;pc=t;goto out;}
L74ffdc:steps+=1;
goto L74ffe0;
L74ffde:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L74ffe0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L74fff0;
L74ffe4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7667684u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7667690u,7667685u);r4=p;pc=t;goto out;}
L74ffea:steps+=3;
{u32 x=LD(u32,4,r4,7667690u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75000b;
L74fff0:steps+=8;
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7667707u);
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7667718u),y=(253u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7667718u);}
r0=r7;
L75000b:steps+=3;
{u32 x=LD(u32,4,r4,7667723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7667724u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7667725u);r4+=4;goto out;}
L75000e:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7667726u);r4=p;}
{u32 x=8298088u,p=r4-4;ST(u32,4,p,x,7667728u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7667738u,7667733u);r4=p;pc=t;goto out;}
L75001a:steps+=2;
r0=LD(u32,4,(8u+r5),7667738u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L750020:steps+=1;
if(!zf)goto L75003d;
L750022:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7667751u,7667746u);r4=p;pc=t;goto out;}
L750027:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7667751u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7667751u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7667759u,7667754u);r4=p;pc=t;goto out;}
L75002f:steps+=1;
ST(u32,4,(0u+r0),9u,7667759u);
L750035:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7500da;
L75003d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75004b;
L750043:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8835732u),7667779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L75006c;
L75004b:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7667792u,7667787u);r4=p;pc=t;goto out;}
L750050:steps+=2;
ST(u32,4,(0u+r0),r7,7667792u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7667799u,7667794u);r4=p;pc=t;goto out;}
L750057:steps+=7;
ST(u32,4,(0u+r0),9u,7667799u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667806u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667809u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7667815u,7667810u);r4=p;pc=t;goto out;}
L750064:steps+=1;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=7667813u;goto out_flags;}
L750067:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7667765u;goto out_flags;}goto L750035;}
L75006c:steps+=2;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
goto L750071;
L75006d:steps+=1;
X->fpc=7667821u;X->fault=2;goto fault;
L75006f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7667823u;if(X->exec(X->cpu,43,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7667823u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2693602445u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7667829u;if(X->exec(X->cpu,3,67647948491520ull,296352743424ull,0ull)){X->fault=3;*X->steps=steps;return 7667829u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=7667835u;X->fault=2;goto fault;
L750071:steps+=3;
r3=(8835744u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75007d:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(0u+r3),7667840u);
r1=LD(u8,1,(4u+r1+(r6<<0)),7667842u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7667787u;goto out_flags;}goto L75004b;}
L75008c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7667852u);r4=p;}
{u32 t=7584793u,p=r4-4;ST(u32,4,p,7667858u,7667853u);r4=p;pc=t;goto out;}
L750092:steps+=5;
{u32 x=LD(u32,4,r4,7667858u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7667859u);
r0=LD(u32,4,(0u+r3),7667862u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7667864u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7500b5;
L75009f:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7667871u),p=r4-4;ST(u32,4,p,x,7667871u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7667874u),p=r4-4;ST(u32,4,p,x,7667874u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7667877u),p=r4-4;ST(u32,4,p,x,7667877u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7667885u,7667880u);r4=p;pc=t;goto out;}
L7500ad:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7667888u);
goto L7500cb;
L7500b5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7667898u,7667893u);r4=p;pc=t;goto out;}
L7500ba:steps+=2;
ST(u32,4,(0u+r0),9u,7667898u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7667909u,7667904u);r4=p;pc=t;goto out;}
L7500c5:steps+=2;
ST(u32,4,(0u+r0),r7,7667909u);
{u32 x=LD(u32,4,(4294967268u+r5),7667911u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7667911u);}
L7500cb:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7667915u);
{u32 t=7667936u,p=r4-4;ST(u32,4,p,7667927u,7667922u);r4=p;pc=t;goto out;}
L7500d7:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7667927u);
L7500da:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7667935u,7667930u);r4=p;pc=t;goto out;}
L7500df:steps+=1;
{pc=LD(u32,4,r4,7667935u);r4+=4;goto out;}
L7500e0:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7667936u),p=r4-4;ST(u32,4,p,x,7667936u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7667944u,7667939u);r4=p;pc=t;goto out;}
L7500e8:steps+=2;
{u32 x=LD(u32,4,r4,7667944u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7667945u);r4+=4;goto out;}
L7500f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7667952u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7667955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7667956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7667957u);r4=p;}
r1=LD(u32,4,(16u+r5),7667958u);
{u32 x=r1,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L75014a;
L7500fd:steps+=6;
r6=LD(u32,4,(8u+r5),7667965u);
r7=LD(u32,4,(12u+r5),7667968u);
r3=(r3&4294902015u)|((((u32)(65u))<<8)&65280u);
r3=(r3&4294967040u)|((((u32)(90u))<<0)&255u);
r2=(r2&4294902015u)|((((u32)(32u))<<8)&65280u);
r1=(0u+r1);
L75010c:steps+=4;
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r6),7667980u)))<<8)&65280u);
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7667984u)))<<0)&255u);
if(zf)goto L75013b;
L750114:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L75013b;
L750118:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L750128;
L750122:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L750128;
L750126:steps+=1;
{u32 x=((r0>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
L750128:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L750132;
L75012c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L750132;
L750130:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L750132:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750141;
L750136:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7667980u;goto out_flags;}goto L75010c;}
L75013b:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75014a;
L750141:steps+=2;
r1=4294967295u;
if(cf)goto L75014a;
L750148:steps+=1;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L75014a:steps+=6;
r0=r1;
{u32 x=LD(u32,4,r4,7668044u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7668045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7668046u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7668047u);r4+=4;
{pc=LD(u32,4,r4,7668048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
