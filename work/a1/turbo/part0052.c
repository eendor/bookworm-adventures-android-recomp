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
u32 a1_f4ee670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5170800u:goto L4ee670;
case 5170925u:goto L4ee6ed;
case 5170952u:goto L4ee708;
case 5170968u:goto L4ee718;
case 5170975u:goto L4ee71f;
case 5170979u:goto L4ee723;
case 5171016u:goto L4ee748;
case 5171021u:goto L4ee74d;
case 5171100u:goto L4ee79c;
case 5171108u:goto L4ee7a4;
case 5171118u:goto L4ee7ae;
case 5171130u:goto L4ee7ba;
case 5171142u:goto L4ee7c6;
case 5171150u:goto L4ee7ce;
case 5171160u:goto L4ee7d8;
case 5171170u:goto L4ee7e2;
case 5171177u:goto L4ee7e9;
case 5171185u:goto L4ee7f1;
case 5171192u:goto L4ee7f8;
case 5171203u:goto L4ee803;
case 5171220u:goto L4ee814;
case 5171248u:goto L4ee830;
case 5171256u:goto L4ee838;
case 5171318u:goto L4ee876;
case 5171339u:goto L4ee88b;
case 5171362u:goto L4ee8a2;
case 5171381u:goto L4ee8b5;
case 5171394u:goto L4ee8c2;
case 5171410u:goto L4ee8d2;
case 5171417u:goto L4ee8d9;
case 5171455u:goto L4ee8ff;
case 5171472u:goto L4ee910;
case 5171482u:goto L4ee91a;
case 5171508u:goto L4ee934;
case 5171516u:goto L4ee93c;
case 5171525u:goto L4ee945;
case 5171530u:goto L4ee94a;
case 5171542u:goto L4ee956;
case 5171551u:goto L4ee95f;
case 5171568u:goto L4ee970;
case 5171582u:goto L4ee97e;
case 5171592u:goto L4ee988;
case 5171604u:goto L4ee994;
case 5171612u:goto L4ee99c;
case 5171634u:goto L4ee9b2;
case 5171656u:goto L4ee9c8;
case 5171678u:goto L4ee9de;
case 5171694u:goto L4ee9ee;
case 5171702u:goto L4ee9f6;
case 5171717u:goto L4eea05;
case 5171792u:goto L4eea50;
case 5171804u:goto L4eea5c;
case 5171812u:goto L4eea64;
case 5171858u:goto L4eea92;
case 5171862u:goto L4eea96;
case 5171884u:goto L4eeaac;
case 5171956u:goto L4eeaf4;
case 5171978u:goto L4eeb0a;
case 5172023u:goto L4eeb37;
case 5172037u:goto L4eeb45;
case 5172046u:goto L4eeb4e;
case 5172051u:goto L4eeb53;
case 5172060u:goto L4eeb5c;
case 5172141u:goto L4eebad;
case 5172153u:goto L4eebb9;
case 5172161u:goto L4eebc1;
case 5172207u:goto L4eebef;
case 5172211u:goto L4eebf3;
case 5172232u:goto L4eec08;
case 5172295u:goto L4eec47;
case 5172317u:goto L4eec5d;
case 5172366u:goto L4eec8e;
case 5172380u:goto L4eec9c;
case 5172389u:goto L4eeca5;
case 5172394u:goto L4eecaa;
case 5172502u:goto L4eed16;
case 5172577u:goto L4eed61;
case 5172589u:goto L4eed6d;
case 5172608u:goto L4eed80;
case 5172654u:goto L4eedae;
case 5172658u:goto L4eedb2;
case 5172697u:goto L4eedd9;
case 5172810u:goto L4eee4a;
case 5172836u:goto L4eee64;
case 5172844u:goto L4eee6c;
case 5172885u:goto L4eee95;
case 5172899u:goto L4eeea3;
case 5172908u:goto L4eeeac;
case 5172913u:goto L4eeeb1;
case 5172922u:goto L4eeeba;
case 5173003u:goto L4eef0b;
case 5173015u:goto L4eef17;
case 5173023u:goto L4eef1f;
case 5173076u:goto L4eef54;
case 5173088u:goto L4eef60;
case 5173126u:goto L4eef86;
case 5173244u:goto L4eeffc;
case 5173270u:goto L4ef016;
case 5173319u:goto L4ef047;
case 5173333u:goto L4ef055;
case 5173342u:goto L4ef05e;
case 5173347u:goto L4ef063;
case 5173366u:goto L4ef076;
case 5173374u:goto L4ef07e;
case 5173396u:goto L4ef094;
case 5173418u:goto L4ef0aa;
case 5173440u:goto L4ef0c0;
case 5173456u:goto L4ef0d0;
case 5173464u:goto L4ef0d8;
case 5173479u:goto L4ef0e7;
case 5173554u:goto L4ef132;
case 5173566u:goto L4ef13e;
case 5173574u:goto L4ef146;
case 5173620u:goto L4ef174;
case 5173632u:goto L4ef180;
case 5173662u:goto L4ef19e;
case 5173738u:goto L4ef1ea;
case 5173756u:goto L4ef1fc;
case 5173801u:goto L4ef229;
case 5173815u:goto L4ef237;
case 5173824u:goto L4ef240;
case 5173829u:goto L4ef245;
case 5173838u:goto L4ef24e;
case 5173919u:goto L4ef29f;
case 5173931u:goto L4ef2ab;
case 5173939u:goto L4ef2b3;
case 5173985u:goto L4ef2e1;
case 5174000u:goto L4ef2f0;
case 5174029u:goto L4ef30d;
case 5174096u:goto L4ef350;
case 5174114u:goto L4ef362;
case 5174163u:goto L4ef393;
case 5174177u:goto L4ef3a1;
case 5174186u:goto L4ef3aa;
case 5174191u:goto L4ef3af;
case 5174299u:goto L4ef41b;
case 5174374u:goto L4ef466;
case 5174386u:goto L4ef472;
case 5174394u:goto L4ef47a;
case 5174444u:goto L4ef4ac;
case 5174452u:goto L4ef4b4;
case 5174499u:goto L4ef4e3;
case 5174618u:goto L4ef55a;
case 5174644u:goto L4ef574;
case 5174689u:goto L4ef5a1;
case 5174703u:goto L4ef5af;
case 5174712u:goto L4ef5b8;
case 5174717u:goto L4ef5bd;
case 5174726u:goto L4ef5c6;
case 5174807u:goto L4ef617;
case 5174819u:goto L4ef623;
case 5174827u:goto L4ef62b;
case 5174877u:goto L4ef65d;
case 5174885u:goto L4ef665;
case 5174931u:goto L4ef693;
case 5175049u:goto L4ef709;
case 5175075u:goto L4ef723;
case 5175124u:goto L4ef754;
case 5175138u:goto L4ef762;
case 5175147u:goto L4ef76b;
case 5175152u:goto L4ef770;
case 5175170u:goto L4ef782;
case 5175174u:goto L4ef786;
case 5175182u:goto L4ef78e;
case 5175260u:goto L4ef7dc;
case 5175282u:goto L4ef7f2;
case 5175304u:goto L4ef808;
case 5175320u:goto L4ef818;
case 5175328u:goto L4ef820;
case 5175343u:goto L4ef82f;
case 5175418u:goto L4ef87a;
case 5175430u:goto L4ef886;
case 5175438u:goto L4ef88e;
case 5175492u:goto L4ef8c4;
case 5175496u:goto L4ef8c8;
case 5175513u:goto L4ef8d9;
case 5175619u:goto L4ef943;
case 5175649u:goto L4ef961;
case 5175694u:goto L4ef98e;
case 5175708u:goto L4ef99c;
case 5175717u:goto L4ef9a5;
case 5175722u:goto L4ef9aa;
case 5175731u:goto L4ef9b3;
case 5175812u:goto L4efa04;
case 5175824u:goto L4efa10;
case 5175840u:goto L4efa20;
case 5175894u:goto L4efa56;
case 5175898u:goto L4efa5a;
case 5175914u:goto L4efa6a;
case 5176011u:goto L4efacb;
case 5176041u:goto L4efae9;
case 5176090u:goto L4efb1a;
case 5176104u:goto L4efb28;
case 5176113u:goto L4efb31;
case 5176118u:goto L4efb36;
case 5176226u:goto L4efba2;
case 5176309u:goto L4efbf5;
case 5176321u:goto L4efc01;
case 5176336u:goto L4efc10;
case 5176390u:goto L4efc46;
case 5176394u:goto L4efc4a;
case 5176419u:goto L4efc63;
case 5176563u:goto L4efcf3;
case 5176593u:goto L4efd11;
case 5176638u:goto L4efd3e;
case 5176652u:goto L4efd4c;
case 5176661u:goto L4efd55;
case 5176666u:goto L4efd5a;
case 5176675u:goto L4efd63;
case 5176759u:goto L4efdb7;
case 5176771u:goto L4efdc3;
case 5176784u:goto L4efdd0;
case 5176841u:goto L4efe09;
case 5176845u:goto L4efe0d;
case 5176868u:goto L4efe24;
case 5177012u:goto L4efeb4;
case 5177042u:goto L4efed2;
case 5177091u:goto L4eff03;
case 5177105u:goto L4eff11;
case 5177114u:goto L4eff1a;
case 5177119u:goto L4eff1f;
case 5177130u:goto L4eff2a;
case 5177138u:goto L4eff32;
case 5177216u:goto L4eff80;
case 5177238u:goto L4eff96;
case 5177260u:goto L4effac;
case 5177276u:goto L4effbc;
case 5177284u:goto L4effc4;
case 5177299u:goto L4effd3;
case 5177380u:goto L4f0024;
case 5177392u:goto L4f0030;
case 5177408u:goto L4f0040;
case 5177459u:goto L4f0073;
case 5177472u:goto L4f0080;
case 5177497u:goto L4f0099;
case 5177613u:goto L4f010d;
case 5177639u:goto L4f0127;
case 5177684u:goto L4f0154;
case 5177698u:goto L4f0162;
case 5177707u:goto L4f016b;
case 5177712u:goto L4f0170;
case 5177721u:goto L4f0179;
case 5177808u:goto L4f01d0;
case 5177820u:goto L4f01dc;
case 5177828u:goto L4f01e4;
case 5177879u:goto L4f0217;
case 5177888u:goto L4f0220;
case 5177912u:goto L4f0238;
case 5178019u:goto L4f02a3;
case 5178045u:goto L4f02bd;
case 5178094u:goto L4f02ee;
case 5178108u:goto L4f02fc;
case 5178117u:goto L4f0305;
case 5178122u:goto L4f030a;
case 5178241u:goto L4f0381;
case 5178319u:goto L4f03cf;
case 5178331u:goto L4f03db;
case 5178339u:goto L4f03e3;
case 5178390u:goto L4f0416;
case 5178400u:goto L4f0420;
case 5178436u:goto L4f0444;
case 5178584u:goto L4f04d8;
case 5178610u:goto L4f04f2;
case 5178655u:goto L4f051f;
case 5178669u:goto L4f052d;
case 5178678u:goto L4f0536;
case 5178683u:goto L4f053b;
case 5178692u:goto L4f0544;
case 5178776u:goto L4f0598;
case 5178788u:goto L4f05a4;
case 5178800u:goto L4f05b0;
case 5178854u:goto L4f05e6;
case 5178864u:goto L4f05f0;
case 5178892u:goto L4f060c;
case 5179043u:goto L4f06a3;
case 5179069u:goto L4f06bd;
case 5179118u:goto L4f06ee;
case 5179132u:goto L4f06fc;
case 5179141u:goto L4f0705;
case 5179146u:goto L4f070a;
case 5179162u:goto L4f071a;
case 5179171u:goto L4f0723;
case 5179176u:goto L4f0728;
case 5179190u:goto L4f0736;
case 5179200u:goto L4f0740;
case 5179210u:goto L4f074a;
case 5179223u:goto L4f0757;
case 5179240u:goto L4f0768;
case 5179299u:goto L4f07a3;
case 5179333u:goto L4f07c5;
case 5179373u:goto L4f07ed;
case 5179396u:goto L4f0804;
case 5179405u:goto L4f080d;
case 5179407u:goto L4f080f;
case 5179439u:goto L4f082f;
case 5179471u:goto L4f084f;
default:goto out_flags;}
L4ee670:steps+=37;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5170800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5170806u);r4=p;}
{u32 x=7899995u,p=r4-4;ST(u32,4,p,x,5170808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5170813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170819u);r4=p;}
{u32 x=r4,y=(432u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5170826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(424u+r4),r0,5170833u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5170840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5170841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5170842u);r4=p;}
r0=LD(u32,4,(8474856u),5170843u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170850u);r4=p;}
r0=(448u+r4);
ST(u32,4,(0u+X->fs),r0,5170858u);
r6=LD(u32,4,(8u+r5),5170864u);
r0=LD(u32,4,(12u+r5),5170867u);
r2=LD(u32,4,(20u+r5),5170870u);
r7=LD(u32,4,(24u+r5),5170873u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5170876u);r4=p;}
{u32 x=8508928u,p=r4-4;ST(u32,4,p,x,5170878u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5170883u);r4=p;}
r3=r1;
r1=LD(u32,4,(16u+r5),5170890u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5170893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5170895u);r4=p;}
ST(u32,4,(64u+r4),r3,5170896u);
ST(u32,4,(76u+r4),r6,5170900u);
ST(u32,4,(48u+r4),r0,5170904u);
ST(u32,4,(56u+r4),r1,5170908u);
ST(u32,4,(40u+r4),r2,5170912u);
ST(u8,1,(4u+r6),1u,5170916u);
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5170925u,5170920u);r4=p;pc=t;goto out;}
L4ee6ed:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5170928u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5170930u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5170935u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5170940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5170942u);r4=p;}
ST(u32,4,(36u+r4),r0,5170943u);
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5170952u,5170947u);r4=p;pc=t;goto out;}
L4ee708:steps+=6;
ST(u32,4,(120u+r4),r0,5170952u);
r0=LD(u32,4,(0u+r3),5170956u);
r2=LD(u32,4,(104u+r0),5170958u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5170968u,5170966u);r4=p;pc=t;goto out;}
L4ee718:steps+=2;
r1=r3;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5170975u,5170970u);r4=p;pc=t;goto out;}
L4ee71f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee74d;
L4ee723:steps+=15;
r0=LD(u32,4,(32u+r5),5170979u);
r1=LD(u32,4,(28u+r5),5170982u);
r2=LD(u32,4,(20u+r4),5170985u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5170989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5170991u);r4=p;}
r0=LD(u32,4,(108u+r3),5170992u);
r3=LD(u32,4,(44u+r4),5170995u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5170999u);r4=p;}
r1=LD(u32,4,(48u+r0),5171000u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5171003u);r4=p;}
r7=LD(u32,4,(44u+r4),5171004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5171008u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5171009u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5171010u);r4=p;}
{u32 t=5065936u,p=r4-4;ST(u32,4,p,5171016u,5171011u);r4=p;pc=t;goto out;}
L4ee748:steps+=1;
goto L4f082f;
L4ee74d:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171021u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171021u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),5171023u);
r3=LD(u32,4,(28u+r4),5171027u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171031u;if(X->exec(X->cpu,30,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171031u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5171040u;if(X->exec(X->cpu,30,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171040u;}LOAD_REGS;LOAD_FLAGS;
r2=(140u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171054u;if(X->exec(X->cpu,30,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171054u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,5171061u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171065u;if(X->exec(X->cpu,5,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171065u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5171072u);
ST(u32,4,(88u+r4),r0,5171076u);
ST(u32,4,(92u+r4),r0,5171080u);
r0=LD(u32,4,(20u+r4),5171084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5171088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5171090u);r4=p;}
r6=(92u+r4);
{u32 t=5253536u,p=r4-4;ST(u32,4,p,5171100u,5171095u);r4=p;pc=t;goto out;}
L4ee79c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f082f;
L4ee7a4:steps+=2;
{u32 x=LD(u8,1,(32u+r5),5171108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0728;
L4ee7ae:steps+=3;
r6=LD(u32,4,(16u+r4),5171118u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee94a;
L4ee7ba:steps+=3;
r0=8548016u;
r1=r7;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5171142u,5171137u);r4=p;pc=t;goto out;}
L4ee7c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee94a;
L4ee7ce:steps+=2;
{u32 x=LD(u32,4,(28u+r5),5171150u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee94a;
L4ee7d8:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5171160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee94a;
L4ee7e2:steps+=2;
r0=r6;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5171177u,5171172u);r4=p;pc=t;goto out;}
L4ee7e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee94a;
L4ee7f1:steps+=2;
r0=r6;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5171192u,5171187u);r4=p;pc=t;goto out;}
L4ee7f8:steps+=3;
r7=LD(u32,4,(44u+r4),5171192u);
r0=r7;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5171203u,5171198u);r4=p;pc=t;goto out;}
L4ee803:steps+=5;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5171203u);r4=p;}
r2=(224u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5171212u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5171214u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5171220u,5171215u);r4=p;pc=t;goto out;}
L4ee814:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(81u+r6),5171223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),100u,5171227u);
ST(u32,4,(20u+r4),16777216u,5171238u);
if(zf)goto L4ee838;
L4ee830:steps+=1;
ST(u32,4,(20u+r4),16809984u,5171248u);
L4ee838:steps+=13;
r0=LD(u32,4,(80u+r4),5171256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171260u;if(X->exec(X->cpu,4,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171260u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5171267u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171271u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171271u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(84u+r4),5171273u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(204u+r4),r0,5171279u);
r0=LD(u32,4,(92u+r4),5171286u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r1,5171292u);
ST(u32,4,(212u+r4),r2,5171299u);
ST(u32,4,(216u+r4),r0,5171306u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5171318u,5171313u);r4=p;pc=t;goto out;}
L4ee876:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171318u;if(X->exec(X->cpu,4,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171325u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171325u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(188u+r4),r0,5171327u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5171339u,5171334u);r4=p;pc=t;goto out;}
L4ee88b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171339u;if(X->exec(X->cpu,4,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171346u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171346u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(192u+r4),r0,5171348u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171355u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5171355u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5171362u,5171357u);r4=p;pc=t;goto out;}
L4ee8a2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171362u;if(X->exec(X->cpu,18,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171362u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(196u+r4),r0,5171369u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5171381u,5171376u);r4=p;pc=t;goto out;}
L4ee8b5:steps+=3;
{u32 x=LD(u32,4,(124u+r7),5171381u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r0,5171385u);
if(((sf^of)|zf))goto L4ee8d2;
L4ee8c2:steps+=6;
r0=LD(u32,4,(112u+r7),5171394u);
r1=LD(u32,4,(0u+r0),5171397u);
r2=LD(u32,4,(128u+r1),5171399u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5171405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171407u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5171410u,5171408u);r4=p;pc=t;goto out;}
L4ee8d2:steps+=2;
r0=r7;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5171417u,5171412u);r4=p;pc=t;goto out;}
L4ee8d9:steps+=12;
r1=LD(u32,4,(20u+r4),5171417u);
r3=r0;
r6=LD(u32,4,(0u+r3),5171423u);
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171432u);r4=p;}
r0=LD(u32,4,(20u+r4),5171433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5171437u);r4=p;}
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5171445u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5171446u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5171455u,5171450u);r4=p;pc=t;goto out;}
L4ee8ff:steps+=7;
r1=LD(u32,4,(0u+r6),5171455u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171460u);r4=p;}
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171468u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5171469u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5171472u,5171470u);r4=p;pc=t;goto out;}
L4ee910:steps+=2;
{u32 x=LD(u32,4,(124u+r7),5171472u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f0804;
L4ee91a:steps+=11;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5171482u);r4=p;}
r1=r7;
r0=LD(u32,4,(112u+r1),5171486u);
r2=LD(u32,4,(0u+r0),5171489u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5171491u);r4=p;}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5171499u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5171500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171502u);r4=p;}
r0=LD(u32,4,(100u+r2),5171503u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5171508u,5171506u);r4=p;pc=t;goto out;}
L4ee934:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f082f;
L4ee93c:steps+=2;
r6=LD(u32,4,(44u+r4),5171516u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5171525u,5171520u);r4=p;pc=t;goto out;}
L4ee945:steps+=1;
goto L4f082f;
L4ee94a:steps+=3;
r3=LD(u32,4,(100u+r4),5171530u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0804;
L4ee956:steps+=4;
r2=LD(u32,4,(0u+r3),5171542u);
r0=LD(u32,4,(104u+r2),5171544u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5171551u,5171549u);r4=p;pc=t;goto out;}
L4ee95f:steps+=7;
r6=LD(u32,4,(44u+r4),5171551u);
r2=LD(u32,4,(0u+r3),5171555u);
r0=LD(u32,4,(108u+r6),5171557u);
r2=LD(u32,4,(68u+r2),5171560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171563u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5171568u,5171566u);r4=p;pc=t;goto out;}
L4ee970:steps+=3;
{u32 x=LD(u32,4,(28u+r5),5171568u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5171572u);
if(!zf)goto L4ef770;
L4ee97e:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5171582u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef063;
L4ee988:steps+=4;
r0=LD(u32,4,(0u+r6),5171592u);
r2=LD(u32,4,(188u+r0),5171594u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5171604u,5171602u);r4=p;pc=t;goto out;}
L4ee994:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f082f;
L4ee99c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171612u;if(X->exec(X->cpu,4,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171619u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171625u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5171625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171627u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5171627u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5171634u,5171629u);r4=p;pc=t;goto out;}
L4ee9b2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171634u;if(X->exec(X->cpu,4,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171641u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171641u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5171643u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171647u;if(X->exec(X->cpu,34,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171647u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5171656u,5171651u);r4=p;pc=t;goto out;}
L4ee9c8:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171656u;if(X->exec(X->cpu,4,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171656u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171663u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171663u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r0,5171665u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171669u;if(X->exec(X->cpu,34,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171669u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5171678u,5171673u);r4=p;pc=t;goto out;}
L4ee9de:steps+=4;
ST(u32,4,(96u+r4),r0,5171678u);
r0=8548016u;
r1=r7;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5171694u,5171689u);r4=p;pc=t;goto out;}
L4ee9ee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eecaa;
L4ee9f6:steps+=3;
r0=LD(u32,4,(212u+r6),5171702u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eeb53;
L4eea05:steps+=18;
r0=LD(u32,4,(144u+r6),5171717u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5171723u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r6),5171728u);
r7=LD(u32,4,(220u+r6),5171734u);
r3=LD(u32,4,(92u+r4),5171740u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5171749u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r6),5171758u);
r6=LD(u32,4,(224u+r6),5171764u);
ST(u32,4,(16u+r4),r2,5171770u);
ST(u32,4,(68u+r4),r0,5171774u);
ST(u32,4,(48u+r4),r7,5171778u);
ST(u32,4,(40u+r4),r6,5171782u);
if(((sf^of)|zf))goto L4f070a;
L4eea50:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171792u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171792u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5171804u,5171799u);r4=p;pc=t;goto out;}
L4eea5c:steps+=2;
ST(u32,4,(64u+r4),r0,5171804u);
ST(u32,4,(28u+r4),r3,5171808u);
L4eea64:steps+=13;
r1=LD(u32,4,(24u+r4),5171812u);
r3=LD(u32,4,(100u+r4),5171816u);
r0=LD(u32,4,(64u+r4),5171820u);
r2=LD(u32,4,(16u+r4),5171824u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r3),5171831u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(108u+r4),5171835u);
r1=(0u+r3+(r1<<2));
ST(u32,4,(56u+r4),r1,5171842u);
r1=LD(u32,4,(88u+r4),5171846u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5171852u);
if(((sf^of)|zf))goto L4eeb0a;
L4eea92:steps+=1;
ST(u32,4,(36u+r4),r1,5171858u);
L4eea96:steps+=7;
r1=LD(u32,4,(56u+r4),5171862u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=LD(u32,4,(0u+r1+(r0<<2)),5171869u);
r0=LD(u16,2,(0u+r2),5171872u);
ST(u32,4,(32u+r4),r3,5171875u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4eeaf4;
L4eeaac:steps+=25;
r1=256u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),5171915u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(48u+r4),5171919u);
ST(u32,4,(32u+r4),r6,5171923u);
r6=LD(u32,4,(68u+r4),5171927u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(32u+r4),5171936u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),5171945u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5171953u);
L4eeaf4:steps+=6;
r0=LD(u32,4,(20u+r4),5171956u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5171960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),5171967u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5171967u);}
ST(u32,4,(20u+r4),r0,5171972u);
if(!zf){if(steps>=X->end){pc=5171862u;goto out_flags;}goto L4eea96;}
L4eeb0a:steps+=12;
r2=LD(u32,4,(44u+r4),5171978u);
r0=LD(u32,4,(144u+r2),5171982u);
r1=LD(u32,4,(16u+r4),5171988u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(96u+r4),5172000u);
{u32 x=LD(u32,4,(24u+r4),5172004u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5172004u);}
{u32 x=LD(u32,4,(28u+r4),5172008u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5172008u);}
ST(u32,4,(16u+r4),r2,5172013u);
if(!zf){if(steps>=X->end){pc=5171812u;goto out_flags;}goto L4eea64;}
L4eeb37:steps+=4;
r1=LD(u32,4,(44u+r4),5172023u);
r2=LD(u32,4,(0u+r1),5172027u);
r0=LD(u32,4,(192u+r2),5172029u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5172037u,5172035u);r4=p;pc=t;goto out;}
L4eeb45:steps+=2;
r6=LD(u32,4,(44u+r4),5172037u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5172046u,5172041u);r4=p;pc=t;goto out;}
L4eeb4e:steps+=1;
goto L4f082f;
L4eeb53:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f070a;
L4eeb5c:steps+=20;
r3=LD(u32,4,(92u+r4),5172060u);
r1=r6;
r0=LD(u32,4,(144u+r1),5172066u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5172072u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(220u+r1),5172077u);
r7=LD(u32,4,(224u+r1),5172083u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5172095u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5172104u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5172113u);
ST(u32,4,(16u+r4),r0,5172119u);
ST(u32,4,(68u+r4),r2,5172123u);
ST(u32,4,(48u+r4),r6,5172127u);
ST(u32,4,(40u+r4),r7,5172131u);
if(((sf^of)|zf))goto L4f070a;
L4eebad:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172141u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172141u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5172153u,5172148u);r4=p;pc=t;goto out;}
L4eebb9:steps+=2;
ST(u32,4,(64u+r4),r0,5172153u);
ST(u32,4,(28u+r4),r3,5172157u);
L4eebc1:steps+=13;
r1=LD(u32,4,(24u+r4),5172161u);
r3=LD(u32,4,(100u+r4),5172165u);
r0=LD(u32,4,(64u+r4),5172169u);
r2=LD(u32,4,(16u+r4),5172173u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r3),5172180u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(108u+r4),5172184u);
r1=(0u+r3+(r1<<2));
ST(u32,4,(56u+r4),r1,5172191u);
r1=LD(u32,4,(88u+r4),5172195u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5172201u);
if(((sf^of)|zf))goto L4eec5d;
L4eebef:steps+=1;
ST(u32,4,(36u+r4),r1,5172207u);
L4eebf3:steps+=7;
r1=LD(u32,4,(56u+r4),5172211u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=LD(u32,4,(0u+r1+(r0<<2)),5172218u);
r0=LD(u32,4,(0u+r2),5172221u);
ST(u32,4,(32u+r4),r3,5172223u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4eec47;
L4eec08:steps+=23;
r1=256u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(68u+r4),5172263u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5172267u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(48u+r4),5172281u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(40u+r4),5172289u);
ST(u32,4,(0u+r2),r0,5172293u);
L4eec47:steps+=6;
r0=LD(u32,4,(20u+r4),5172295u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5172299u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),5172306u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5172306u);}
ST(u32,4,(20u+r4),r0,5172311u);
if(!zf){if(steps>=X->end){pc=5172211u;goto out_flags;}goto L4eebf3;}
L4eec5d:steps+=13;
r2=LD(u32,4,(44u+r4),5172317u);
r0=LD(u32,4,(144u+r2),5172321u);
r1=LD(u32,4,(16u+r4),5172327u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(96u+r4),5172343u);
{u32 x=LD(u32,4,(24u+r4),5172347u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5172347u);}
{u32 x=LD(u32,4,(28u+r4),5172351u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5172351u);}
ST(u32,4,(16u+r4),r2,5172356u);
if(!zf){if(steps>=X->end){pc=5172161u;goto out_flags;}goto L4eebc1;}
L4eec8e:steps+=4;
r1=LD(u32,4,(44u+r4),5172366u);
r2=LD(u32,4,(0u+r1),5172370u);
r0=LD(u32,4,(192u+r2),5172372u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5172380u,5172378u);r4=p;pc=t;goto out;}
L4eec9c:steps+=2;
r6=LD(u32,4,(44u+r4),5172380u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5172389u,5172384u);r4=p;pc=t;goto out;}
L4eeca5:steps+=1;
goto L4f082f;
L4eecaa:steps+=35;
r3=LD(u32,4,(12u+r7),5172394u);
r1=LD(u32,4,(0u+r7),5172397u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172407u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172407u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5172411u);
r7=LD(u32,4,(8u+r7),5172414u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5172433u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172442u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172442u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5172456u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172465u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172465u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5172479u);
r0=LD(u32,4,(212u+r6),5172483u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r3,5172492u);
if(!zf)goto L4eeeb1;
L4eed16:steps+=18;
r0=LD(u32,4,(144u+r6),5172502u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5172508u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r6),5172513u);
r3=LD(u32,4,(220u+r6),5172519u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5172530u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r3,5172534u);
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r6),5172541u);
r1=LD(u32,4,(224u+r6),5172547u);
r6=LD(u32,4,(92u+r4),5172553u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r2,5172559u);
ST(u32,4,(48u+r4),r0,5172563u);
ST(u32,4,(20u+r4),r1,5172567u);
if(((sf^of)|zf))goto L4f070a;
L4eed61:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172577u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172577u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5172589u,5172584u);r4=p;pc=t;goto out;}
L4eed6d:steps+=5;
r7=LD(u32,4,(76u+r4),5172589u);
r1=LD(u32,4,(88u+r4),5172593u);
ST(u32,4,(64u+r4),r0,5172597u);
ST(u32,4,(28u+r4),r6,5172601u);
r1=(0u+r1);
L4eed80:steps+=12;
r2=LD(u32,4,(64u+r4),5172608u);
r0=LD(u32,4,(24u+r4),5172612u);
ST(u32,4,(52u+r4),r2,5172616u);
r2=LD(u32,4,(100u+r4),5172620u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5172627u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(108u+r4),5172633u);
r0=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r7,5172640u);
ST(u32,4,(56u+r4),r0,5172644u);
if(((sf^of)|zf))goto L4eee6c;
L4eedae:steps+=1;
ST(u32,4,(36u+r4),r1,5172654u);
L4eedb2:steps+=12;
r1=LD(u32,4,(52u+r4),5172658u);
r2=LD(u32,4,(56u+r4),5172662u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(0u+r2+(r1<<2)),5172669u);
r6=LD(u16,2,(0u+r7),5172672u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5172680u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172690u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172690u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4eee4a;
L4eedd9:steps+=40;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5172704u);
r2=r6;
ST(u32,4,(32u+r4),r2,5172710u);
r2=LD(u32,4,(20u+r4),5172714u);
r7=r6;
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5172729u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(104u+r4),5172745u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r6;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
r2=LD(u32,4,(68u+r4),5172756u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(40u+r4),5172765u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(48u+r4),5172776u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),5172782u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r7=LD(u32,4,(16u+r4),5172803u);
ST(u16,2,(0u+r7),((r0>>0)&65535u),5172807u);
L4eee4a:steps+=6;
r1=LD(u32,4,(60u+r4),5172810u);
{u32 x=LD(u32,4,(52u+r4),5172814u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5172814u);}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),5172821u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5172821u);}
ST(u32,4,(16u+r4),r7,5172826u);
if(!zf){if(steps>=X->end){pc=5172658u;goto out_flags;}goto L4eedb2;}
L4eee64:steps+=2;
r7=LD(u32,4,(76u+r4),5172836u);
r1=LD(u32,4,(88u+r4),5172840u);
L4eee6c:steps+=11;
r2=LD(u32,4,(44u+r4),5172844u);
r0=LD(u32,4,(144u+r2),5172848u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<1));
r0=LD(u32,4,(96u+r4),5172862u);
{u32 x=LD(u32,4,(24u+r4),5172866u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5172866u);}
{u32 x=LD(u32,4,(28u+r4),5172870u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5172870u);}
ST(u32,4,(76u+r4),r7,5172875u);
if(!zf){if(steps>=X->end){pc=5172608u;goto out_flags;}goto L4eed80;}
L4eee95:steps+=4;
r1=LD(u32,4,(44u+r4),5172885u);
r2=LD(u32,4,(0u+r1),5172889u);
r0=LD(u32,4,(192u+r2),5172891u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5172899u,5172897u);r4=p;pc=t;goto out;}
L4eeea3:steps+=2;
r6=LD(u32,4,(44u+r4),5172899u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5172908u,5172903u);r4=p;pc=t;goto out;}
L4eeeac:steps+=1;
goto L4f082f;
L4eeeb1:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f070a;
L4eeeba:steps+=20;
r1=r6;
r0=LD(u32,4,(144u+r1),5172924u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5172930u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(92u+r4),5172935u);
r3=LD(u32,4,(224u+r1),5172939u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5172951u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5172960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5172969u);
ST(u32,4,(76u+r4),r0,5172975u);
r0=LD(u32,4,(220u+r1),5172979u);
ST(u32,4,(68u+r4),r2,5172985u);
ST(u32,4,(20u+r4),r0,5172989u);
ST(u32,4,(36u+r4),r3,5172993u);
if(((sf^of)|zf))goto L4f070a;
L4eef0b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173003u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173003u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5173015u,5173010u);r4=p;pc=t;goto out;}
L4eef17:steps+=2;
ST(u32,4,(64u+r4),r0,5173015u);
ST(u32,4,(48u+r4),r6,5173019u);
L4eef1f:steps+=13;
r2=LD(u32,4,(24u+r4),5173023u);
r0=LD(u32,4,(100u+r4),5173027u);
r1=LD(u32,4,(64u+r4),5173031u);
r7=LD(u32,4,(76u+r4),5173035u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5173042u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(88u+r4),5173046u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,5173051u);
r1=LD(u32,4,(108u+r4),5173055u);
r2=(0u+r1+(r2<<2));
ST(u32,4,(16u+r4),r7,5173062u);
ST(u32,4,(56u+r4),r2,5173066u);
if(((sf^of)|zf))goto L4ef016;
L4eef54:steps+=3;
r0=LD(u32,4,(88u+r4),5173076u);
ST(u32,4,(28u+r4),r0,5173080u);
r4=(0u+r4);
L4eef60:steps+=12;
r1=LD(u32,4,(52u+r4),5173088u);
r2=LD(u32,4,(56u+r4),5173092u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=LD(u32,4,(0u+r2+(r1<<2)),5173099u);
r1=LD(u32,4,(0u+r7),5173102u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(116u+r4),5173109u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173119u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173119u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4eeffc;
L4eef86:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),5173144u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(36u+r4),5173154u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(40u+r4),r0,5173160u);
ST(u32,4,(32u+r4),r2,5173164u);
r2=LD(u32,4,(20u+r4),5173168u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(104u+r4),5173181u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5173188u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=LD(u32,4,(36u+r4),5173195u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5173203u);
ST(u32,4,(32u+r4),r0,5173207u);
r0=LD(u32,4,(68u+r4),5173211u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5173217u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(72u+r4),5173224u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5173236u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,5173242u);
L4eeffc:steps+=6;
r1=LD(u32,4,(60u+r4),5173244u);
{u32 x=LD(u32,4,(52u+r4),5173248u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5173248u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),5173255u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5173255u);}
ST(u32,4,(16u+r4),r7,5173260u);
if(!zf){if(steps>=X->end){pc=5173088u;goto out_flags;}goto L4eef60;}
L4ef016:steps+=13;
r2=LD(u32,4,(44u+r4),5173270u);
r0=LD(u32,4,(144u+r2),5173274u);
r1=LD(u32,4,(76u+r4),5173280u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(96u+r4),5173296u);
{u32 x=LD(u32,4,(24u+r4),5173300u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5173300u);}
{u32 x=LD(u32,4,(48u+r4),5173304u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5173304u);}
ST(u32,4,(76u+r4),r2,5173309u);
if(!zf){if(steps>=X->end){pc=5173023u;goto out_flags;}goto L4eef1f;}
L4ef047:steps+=4;
r1=LD(u32,4,(44u+r4),5173319u);
r2=LD(u32,4,(0u+r1),5173323u);
r0=LD(u32,4,(192u+r2),5173325u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5173333u,5173331u);r4=p;pc=t;goto out;}
L4ef055:steps+=2;
r6=LD(u32,4,(44u+r4),5173333u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5173342u,5173337u);r4=p;pc=t;goto out;}
L4ef05e:steps+=1;
goto L4f082f;
L4ef063:steps+=6;
r1=LD(u32,4,(76u+r3),5173347u);
r2=LD(u32,4,(0u+r6),5173350u);
r0=LD(u32,4,(188u+r2),5173352u);
ST(u32,4,(96u+r4),r1,5173358u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5173366u,5173364u);r4=p;pc=t;goto out;}
L4ef076:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f082f;
L4ef07e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173374u;if(X->exec(X->cpu,4,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173381u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173387u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5173387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173389u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5173389u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5173396u,5173391u);r4=p;pc=t;goto out;}
L4ef094:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173396u;if(X->exec(X->cpu,4,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173396u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173403u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173403u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5173405u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5173409u;if(X->exec(X->cpu,34,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173409u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5173418u,5173413u);r4=p;pc=t;goto out;}
L4ef0aa:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173418u;if(X->exec(X->cpu,4,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173425u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173425u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r0,5173427u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5173431u;if(X->exec(X->cpu,34,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173431u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5173440u,5173435u);r4=p;pc=t;goto out;}
L4ef0c0:steps+=4;
ST(u32,4,(104u+r4),r0,5173440u);
r0=8548016u;
r1=r7;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5173456u,5173451u);r4=p;pc=t;goto out;}
L4ef0d0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef3af;
L4ef0d8:steps+=3;
r0=LD(u32,4,(212u+r6),5173464u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef245;
L4ef0e7:steps+=18;
r0=LD(u32,4,(144u+r6),5173479u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5173485u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r6),5173490u);
r7=LD(u32,4,(220u+r6),5173496u);
r3=LD(u32,4,(92u+r4),5173502u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5173511u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r6),5173520u);
r6=LD(u32,4,(224u+r6),5173526u);
ST(u32,4,(52u+r4),r2,5173532u);
ST(u32,4,(32u+r4),r0,5173536u);
ST(u32,4,(40u+r4),r7,5173540u);
ST(u32,4,(68u+r4),r6,5173544u);
if(((sf^of)|zf))goto L4f070a;
L4ef132:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173554u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173554u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5173566u,5173561u);r4=p;pc=t;goto out;}
L4ef13e:steps+=2;
ST(u32,4,(64u+r4),r0,5173566u);
ST(u32,4,(72u+r4),r3,5173570u);
L4ef146:steps+=11;
r1=LD(u32,4,(64u+r4),5173574u);
r0=LD(u32,4,(100u+r4),5173578u);
r2=LD(u32,4,(52u+r4),5173582u);
ST(u32,4,(16u+r4),r1,5173586u);
r1=LD(u32,4,(24u+r4),5173590u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r0),5173597u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(96u+r4),5173601u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),5173605u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5173610u);
if(((sf^of)|zf))goto L4ef1fc;
L4ef174:steps+=3;
r0=LD(u32,4,(88u+r4),5173620u);
ST(u32,4,(48u+r4),r0,5173624u);
r4=(0u+r4);
L4ef180:steps+=9;
r0=LD(u32,4,(16u+r4),5173632u);
r3=LD(u32,4,(108u+r4),5173636u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r1<<0)),5173643u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5173647u);
r0=LD(u16,2,(0u+r2),5173650u);
ST(u32,4,(56u+r4),r3,5173653u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4ef1ea;
L4ef19e:steps+=26;
r1=256u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(56u+r4),5173693u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(40u+r4),5173697u);
ST(u32,4,(56u+r4),r6,5173701u);
r6=LD(u32,4,(32u+r4),5173705u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(56u+r4),5173714u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(68u+r4),5173723u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5173731u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5173735u);
L4ef1ea:steps+=5;
r0=LD(u32,4,(60u+r4),5173738u);
{u32 x=LD(u32,4,(16u+r4),5173742u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5173742u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r4),5173749u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5173749u);}
if(!zf){if(steps>=X->end){pc=5173632u;goto out_flags;}goto L4ef180;}
L4ef1fc:steps+=12;
r1=LD(u32,4,(44u+r4),5173756u);
r0=LD(u32,4,(144u+r1),5173760u);
r1=LD(u32,4,(104u+r4),5173766u);
{u32 x=LD(u32,4,(24u+r4),5173770u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5173770u);}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5173777u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r4),5173783u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5173783u);}
r0=(0u+r2+(r0<<1));
ST(u32,4,(52u+r4),r0,5173791u);
if(!zf){if(steps>=X->end){pc=5173574u;goto out_flags;}goto L4ef146;}
L4ef229:steps+=4;
r1=LD(u32,4,(44u+r4),5173801u);
r2=LD(u32,4,(0u+r1),5173805u);
r0=LD(u32,4,(192u+r2),5173807u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5173815u,5173813u);r4=p;pc=t;goto out;}
L4ef237:steps+=2;
r6=LD(u32,4,(44u+r4),5173815u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5173824u,5173819u);r4=p;pc=t;goto out;}
L4ef240:steps+=1;
goto L4f082f;
L4ef245:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f070a;
L4ef24e:steps+=20;
r3=LD(u32,4,(92u+r4),5173838u);
r1=r6;
r0=LD(u32,4,(144u+r1),5173844u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5173850u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(220u+r1),5173855u);
r7=LD(u32,4,(224u+r1),5173861u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5173873u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5173882u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5173891u);
ST(u32,4,(52u+r4),r0,5173897u);
ST(u32,4,(32u+r4),r2,5173901u);
ST(u32,4,(20u+r4),r6,5173905u);
ST(u32,4,(40u+r4),r7,5173909u);
if(((sf^of)|zf))goto L4f070a;
L4ef29f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173919u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173919u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5173931u,5173926u);r4=p;pc=t;goto out;}
L4ef2ab:steps+=2;
ST(u32,4,(64u+r4),r0,5173931u);
ST(u32,4,(72u+r4),r3,5173935u);
L4ef2b3:steps+=11;
r0=LD(u32,4,(64u+r4),5173939u);
r1=LD(u32,4,(24u+r4),5173943u);
r2=LD(u32,4,(52u+r4),5173947u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5173954u);
r0=LD(u32,4,(100u+r4),5173958u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r0),5173962u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(96u+r4),5173966u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(88u+r4),5173970u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r1,5173975u);
if(((sf^of)|zf))goto L4ef362;
L4ef2e1:steps+=3;
r0=LD(u32,4,(88u+r4),5173985u);
ST(u32,4,(48u+r4),r0,5173989u);
r4=(0u+r4);
L4ef2f0:steps+=9;
r0=LD(u32,4,(16u+r4),5174000u);
r3=LD(u32,4,(108u+r4),5174004u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r1<<0)),5174011u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5174015u);
r0=LD(u32,4,(0u+r2),5174018u);
ST(u32,4,(56u+r4),r3,5174020u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4ef350;
L4ef30d:steps+=24;
r1=256u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(32u+r4),5174060u);
{u32 x=r7,y=(LD(u32,4,(56u+r4),5174064u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(68u+r4),5174073u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5174082u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(40u+r4),5174090u);
ST(u32,4,(0u+r2),r0,5174094u);
L4ef350:steps+=5;
r0=LD(u32,4,(60u+r4),5174096u);
{u32 x=LD(u32,4,(16u+r4),5174100u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5174100u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(48u+r4),5174107u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5174107u);}
if(!zf){if(steps>=X->end){pc=5174000u;goto out_flags;}goto L4ef2f0;}
L4ef362:steps+=13;
r1=LD(u32,4,(44u+r4),5174114u);
r0=LD(u32,4,(144u+r1),5174118u);
r1=LD(u32,4,(104u+r4),5174124u);
{u32 x=LD(u32,4,(24u+r4),5174128u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5174128u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5174138u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r4),5174145u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5174145u);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(52u+r4),r0,5174153u);
if(!zf){if(steps>=X->end){pc=5173939u;goto out_flags;}goto L4ef2b3;}
L4ef393:steps+=4;
r1=LD(u32,4,(44u+r4),5174163u);
r2=LD(u32,4,(0u+r1),5174167u);
r0=LD(u32,4,(192u+r2),5174169u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5174177u,5174175u);r4=p;pc=t;goto out;}
L4ef3a1:steps+=2;
r6=LD(u32,4,(44u+r4),5174177u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5174186u,5174181u);r4=p;pc=t;goto out;}
L4ef3aa:steps+=1;
goto L4f082f;
L4ef3af:steps+=35;
r3=LD(u32,4,(12u+r7),5174191u);
r1=LD(u32,4,(0u+r7),5174194u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5174204u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174204u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5174208u);
r7=LD(u32,4,(8u+r7),5174211u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5174230u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5174239u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174239u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5174253u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5174262u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174262u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r0,5174276u);
r0=LD(u32,4,(212u+r6),5174280u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,5174289u);
if(!zf)goto L4ef5bd;
L4ef41b:steps+=18;
r0=LD(u32,4,(144u+r6),5174299u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5174305u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r6),5174310u);
r3=LD(u32,4,(224u+r6),5174316u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r6),5174325u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5174333u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r1,5174337u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r6),5174344u);
r6=LD(u32,4,(92u+r4),5174350u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,5174356u);
ST(u32,4,(48u+r4),r2,5174360u);
ST(u32,4,(72u+r4),r3,5174364u);
if(((sf^of)|zf))goto L4f070a;
L4ef466:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5174374u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174374u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5174386u,5174381u);r4=p;pc=t;goto out;}
L4ef472:steps+=2;
ST(u32,4,(64u+r4),r0,5174386u);
ST(u32,4,(36u+r4),r6,5174390u);
L4ef47a:steps+=12;
r0=LD(u32,4,(64u+r4),5174394u);
r1=LD(u32,4,(100u+r4),5174398u);
r7=LD(u32,4,(76u+r4),5174402u);
ST(u32,4,(52u+r4),r0,5174406u);
r0=LD(u32,4,(24u+r4),5174410u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r1),5174417u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5174421u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5174425u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5174430u);
ST(u32,4,(56u+r4),r0,5174434u);
if(((sf^of)|zf))goto L4ef574;
L4ef4ac:steps+=2;
r2=LD(u32,4,(88u+r4),5174444u);
ST(u32,4,(20u+r4),r2,5174448u);
L4ef4b4:steps+=14;
r0=LD(u32,4,(52u+r4),5174452u);
r1=LD(u32,4,(56u+r4),5174456u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r1<<0)),5174463u);
r0=LD(u32,4,(108u+r4),5174467u);
r6=LD(u32,4,(0u+r0+(r2<<2)),5174471u);
r1=LD(u16,2,(0u+r7),5174474u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5174482u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5174492u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174492u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4ef55a;
L4ef4e3:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(116u+r4),5174517u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(72u+r4),5174527u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(112u+r4),r0,5174533u);
ST(u32,4,(32u+r4),r2,5174537u);
r2=LD(u32,4,(48u+r4),5174541u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5174554u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5174561u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=LD(u32,4,(72u+r4),5174568u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5174576u);
ST(u32,4,(32u+r4),r0,5174580u);
r0=LD(u32,4,(68u+r4),5174584u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),5174590u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),5174597u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5174609u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r7),((r0>>0)&65535u),5174615u);
L4ef55a:steps+=6;
r1=LD(u32,4,(60u+r4),5174618u);
{u32 x=LD(u32,4,(52u+r4),5174622u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5174622u);}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),5174629u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5174629u);}
ST(u32,4,(16u+r4),r7,5174634u);
if(!zf){if(steps>=X->end){pc=5174452u;goto out_flags;}goto L4ef4b4;}
L4ef574:steps+=12;
r2=LD(u32,4,(44u+r4),5174644u);
r0=LD(u32,4,(144u+r2),5174648u);
r1=LD(u32,4,(76u+r4),5174654u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(104u+r4),5174666u);
{u32 x=LD(u32,4,(24u+r4),5174670u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5174670u);}
{u32 x=LD(u32,4,(36u+r4),5174674u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5174674u);}
ST(u32,4,(76u+r4),r2,5174679u);
if(!zf){if(steps>=X->end){pc=5174394u;goto out_flags;}goto L4ef47a;}
L4ef5a1:steps+=4;
r1=LD(u32,4,(44u+r4),5174689u);
r2=LD(u32,4,(0u+r1),5174693u);
r0=LD(u32,4,(192u+r2),5174695u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5174703u,5174701u);r4=p;pc=t;goto out;}
L4ef5af:steps+=2;
r6=LD(u32,4,(44u+r4),5174703u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5174712u,5174707u);r4=p;pc=t;goto out;}
L4ef5b8:steps+=1;
goto L4f082f;
L4ef5bd:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f070a;
L4ef5c6:steps+=20;
r1=r6;
r0=LD(u32,4,(144u+r1),5174728u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5174734u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(92u+r4),5174739u);
r7=LD(u32,4,(224u+r1),5174743u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5174755u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5174764u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5174773u);
ST(u32,4,(76u+r4),r0,5174779u);
r0=LD(u32,4,(220u+r1),5174783u);
ST(u32,4,(32u+r4),r2,5174789u);
ST(u32,4,(48u+r4),r0,5174793u);
ST(u32,4,(72u+r4),r7,5174797u);
if(((sf^of)|zf))goto L4f070a;
L4ef617:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5174807u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174807u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5174819u,5174814u);r4=p;pc=t;goto out;}
L4ef623:steps+=2;
ST(u32,4,(64u+r4),r0,5174819u);
ST(u32,4,(36u+r4),r6,5174823u);
L4ef62b:steps+=12;
r0=LD(u32,4,(24u+r4),5174827u);
r2=LD(u32,4,(100u+r4),5174831u);
r1=LD(u32,4,(64u+r4),5174835u);
r3=LD(u32,4,(76u+r4),5174839u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5174846u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5174850u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5174854u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,5174859u);
ST(u32,4,(16u+r4),r3,5174863u);
ST(u32,4,(112u+r4),r0,5174867u);
if(((sf^of)|zf))goto L4ef723;
L4ef65d:steps+=2;
r0=LD(u32,4,(88u+r4),5174877u);
ST(u32,4,(20u+r4),r0,5174881u);
L4ef665:steps+=14;
r1=LD(u32,4,(52u+r4),5174885u);
r2=LD(u32,4,(112u+r4),5174889u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=LD(u8,1,(0u+r1+(r2<<0)),5174896u);
r1=LD(u32,4,(108u+r4),5174900u);
r6=LD(u32,4,(0u+r1+(r0<<2)),5174904u);
r1=LD(u32,4,(0u+r3),5174907u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5174914u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5174924u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174924u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4ef709;
L4ef693:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(116u+r4),5174949u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(72u+r4),5174959u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(68u+r4),r0,5174965u);
ST(u32,4,(56u+r4),r2,5174969u);
r2=LD(u32,4,(48u+r4),5174973u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5174986u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(56u+r4),5174993u);
r3=LD(u32,4,(16u+r4),5174997u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(72u+r4),5175008u);
ST(u32,4,(56u+r4),r0,5175012u);
r0=LD(u32,4,(32u+r4),5175016u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5175022u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),5175029u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5175041u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5175047u);
L4ef709:steps+=6;
r1=LD(u32,4,(60u+r4),5175049u);
{u32 x=LD(u32,4,(52u+r4),5175053u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5175053u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5175060u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5175060u);}
ST(u32,4,(16u+r4),r3,5175065u);
if(!zf){if(steps>=X->end){pc=5174885u;goto out_flags;}goto L4ef665;}
L4ef723:steps+=13;
r2=LD(u32,4,(44u+r4),5175075u);
r0=LD(u32,4,(144u+r2),5175079u);
r1=LD(u32,4,(76u+r4),5175085u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(104u+r4),5175101u);
{u32 x=LD(u32,4,(24u+r4),5175105u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5175105u);}
{u32 x=LD(u32,4,(36u+r4),5175109u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5175109u);}
ST(u32,4,(76u+r4),r2,5175114u);
if(!zf){if(steps>=X->end){pc=5174827u;goto out_flags;}goto L4ef62b;}
L4ef754:steps+=4;
r1=LD(u32,4,(44u+r4),5175124u);
r2=LD(u32,4,(0u+r1),5175128u);
r0=LD(u32,4,(192u+r2),5175130u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5175138u,5175136u);r4=p;pc=t;goto out;}
L4ef762:steps+=2;
r6=LD(u32,4,(44u+r4),5175138u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5175147u,5175142u);r4=p;pc=t;goto out;}
L4ef76b:steps+=1;
goto L4f082f;
L4ef770:steps+=4;
{u32 x=LD(u32,4,(72u+r3),5175152u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),5175156u);
r0=LD(u32,4,(188u+r2),5175158u);
if(!zf)goto L4eff1f;
L4ef782:steps+=2;
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5175174u,5175172u);r4=p;pc=t;goto out;}
L4ef786:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f082f;
L4ef78e:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5175182u;if(X->exec(X->cpu,4,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175182u;}LOAD_REGS;LOAD_FLAGS;
r3=r6;
r0=LD(u32,4,(108u+r3),5175191u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5175194u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175194u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(208u+r0),5175200u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5175206u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5175206u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(212u+r0),5175208u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5175214u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5175214u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r0),5175216u);
ST(u32,4,(116u+r4),r1,5175219u);
r1=LD(u32,4,(216u+r0),5175223u);
ST(u32,4,(96u+r4),r2,5175229u);
r2=LD(u32,4,(32u+r0),5175233u);
ST(u32,4,(104u+r4),r1,5175236u);
r1=LD(u32,4,(36u+r0),5175240u);
ST(u32,4,(120u+r4),r2,5175243u);
ST(u32,4,(60u+r4),r1,5175247u);
ST(u32,4,(20u+r4),r6,5175251u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5175260u,5175255u);r4=p;pc=t;goto out;}
L4ef7dc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5175260u;if(X->exec(X->cpu,4,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5175267u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175267u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5175269u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5175273u;if(X->exec(X->cpu,34,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175273u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5175282u,5175277u);r4=p;pc=t;goto out;}
L4ef7f2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5175282u;if(X->exec(X->cpu,4,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5175289u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175289u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r0,5175291u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5175295u;if(X->exec(X->cpu,34,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175295u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5175304u,5175299u);r4=p;pc=t;goto out;}
L4ef808:steps+=4;
ST(u32,4,(52u+r4),r0,5175304u);
r0=8548016u;
r1=r7;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5175320u,5175315u);r4=p;pc=t;goto out;}
L4ef818:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4efb36;
L4ef820:steps+=3;
r0=LD(u32,4,(212u+r3),5175328u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef9aa;
L4ef82f:steps+=18;
r0=LD(u32,4,(144u+r3),5175343u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5175349u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r3),5175354u);
r7=LD(u32,4,(224u+r3),5175360u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r3),5175369u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5175377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,5175381u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r3),5175388u);
r3=LD(u32,4,(92u+r4),5175394u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5175400u);
ST(u32,4,(40u+r4),r2,5175404u);
ST(u32,4,(32u+r4),r7,5175408u);
if(((sf^of)|zf))goto L4f070a;
L4ef87a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5175418u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175418u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5175430u,5175425u);r4=p;pc=t;goto out;}
L4ef886:steps+=2;
ST(u32,4,(64u+r4),r0,5175430u);
ST(u32,4,(20u+r4),r3,5175434u);
L4ef88e:steps+=14;
r2=LD(u32,4,(24u+r4),5175438u);
r3=LD(u32,4,(100u+r4),5175442u);
r0=LD(u32,4,(64u+r4),5175446u);
r1=LD(u32,4,(28u+r4),5175450u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r3),5175457u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(108u+r4),5175461u);
r2=(0u+r3+(r2<<2));
ST(u32,4,(112u+r4),r2,5175468u);
r2=LD(u32,4,(88u+r4),5175472u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5175478u);
ST(u32,4,(16u+r4),r1,5175482u);
if(((sf^of)|zf))goto L4ef961;
L4ef8c4:steps+=1;
ST(u32,4,(72u+r4),r2,5175492u);
L4ef8c8:steps+=6;
r2=LD(u32,4,(112u+r4),5175496u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),5175503u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r1),5175508u);
if(zf)goto L4ef943;
L4ef8d9:steps+=36;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(104u+r4),5175527u);
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5175531u)))<<0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5175537u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5175548u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5175554u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(96u+r4),5175560u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5175564u)))<<0)&65535u);
r1=LD(u32,4,(60u+r4),5175568u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(56u+r4),5175575u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5175583u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5175589u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5175598u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(16u+r4),5175605u);
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5175612u);
r7=LD(u32,4,(32u+r4),5175615u);
L4ef943:steps+=7;
r0=LD(u32,4,(48u+r4),5175619u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5175623u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(72u+r4),5175630u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5175630u);}
ST(u32,4,(16u+r4),r1,5175635u);
ST(u32,4,(48u+r4),r0,5175639u);
if(!zf){if(steps>=X->end){pc=5175496u;goto out_flags;}goto L4ef8c8;}
L4ef961:steps+=12;
r1=LD(u32,4,(44u+r4),5175649u);
r0=LD(u32,4,(144u+r1),5175653u);
r1=LD(u32,4,(52u+r4),5175659u);
{u32 x=LD(u32,4,(24u+r4),5175663u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5175663u);}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5175670u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r4),5175676u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5175676u);}
r0=(0u+r2+(r0<<1));
ST(u32,4,(28u+r4),r0,5175684u);
if(!zf){if(steps>=X->end){pc=5175438u;goto out_flags;}goto L4ef88e;}
L4ef98e:steps+=4;
r1=LD(u32,4,(44u+r4),5175694u);
r2=LD(u32,4,(0u+r1),5175698u);
r0=LD(u32,4,(192u+r2),5175700u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5175708u,5175706u);r4=p;pc=t;goto out;}
L4ef99c:steps+=2;
r6=LD(u32,4,(44u+r4),5175708u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5175717u,5175712u);r4=p;pc=t;goto out;}
L4ef9a5:steps+=1;
goto L4f082f;
L4ef9aa:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f070a;
L4ef9b3:steps+=20;
r1=r3;
r0=LD(u32,4,(144u+r1),5175733u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5175739u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5175744u);
r7=LD(u32,4,(224u+r1),5175748u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5175760u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5175769u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5175778u);
ST(u32,4,(16u+r4),r0,5175784u);
r0=LD(u32,4,(220u+r1),5175788u);
ST(u32,4,(56u+r4),r2,5175794u);
ST(u32,4,(40u+r4),r0,5175798u);
ST(u32,4,(32u+r4),r7,5175802u);
if(((sf^of)|zf))goto L4f070a;
L4efa04:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5175812u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5175812u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5175824u,5175819u);r4=p;pc=t;goto out;}
L4efa10:steps+=3;
ST(u32,4,(64u+r4),r0,5175824u);
ST(u32,4,(20u+r4),r3,5175828u);
goto L4efa20;
L4efa20:steps+=14;
r2=LD(u32,4,(24u+r4),5175840u);
r3=LD(u32,4,(100u+r4),5175844u);
r0=LD(u32,4,(64u+r4),5175848u);
r1=LD(u32,4,(16u+r4),5175852u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r3),5175859u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(108u+r4),5175863u);
r2=(0u+r3+(r2<<2));
ST(u32,4,(112u+r4),r2,5175870u);
r2=LD(u32,4,(88u+r4),5175874u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5175880u);
ST(u32,4,(28u+r4),r1,5175884u);
if(((sf^of)|zf))goto L4efae9;
L4efa56:steps+=1;
ST(u32,4,(72u+r4),r2,5175894u);
L4efa5a:steps+=6;
r2=LD(u32,4,(112u+r4),5175898u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),5175905u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5175910u);
if(zf)goto L4efacb;
L4efa6a:steps+=36;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(104u+r4),5175928u);
r7=LD(u32,4,(0u+r1+(r3<<2)),5175932u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5175937u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5175947u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5175953u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(96u+r4),5175959u);
r3=LD(u32,4,(0u+r1+(r3<<2)),5175963u);
r1=LD(u32,4,(60u+r4),5175966u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(56u+r4),5175972u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5175980u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5175986u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r2+(r0<<2)),5175994u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(28u+r4),5175999u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5176005u);
r7=LD(u32,4,(32u+r4),5176007u);
L4efacb:steps+=7;
r0=LD(u32,4,(48u+r4),5176011u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5176015u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(72u+r4),5176022u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5176022u);}
ST(u32,4,(28u+r4),r1,5176027u);
ST(u32,4,(48u+r4),r0,5176031u);
if(!zf){if(steps>=X->end){pc=5175898u;goto out_flags;}goto L4efa5a;}
L4efae9:steps+=13;
r1=LD(u32,4,(44u+r4),5176041u);
r0=LD(u32,4,(144u+r1),5176045u);
r1=LD(u32,4,(52u+r4),5176051u);
{u32 x=LD(u32,4,(24u+r4),5176055u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5176055u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5176065u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r4),5176072u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5176072u);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r0,5176080u);
if(!zf){if(steps>=X->end){pc=5175840u;goto out_flags;}goto L4efa20;}
L4efb1a:steps+=4;
r1=LD(u32,4,(44u+r4),5176090u);
r2=LD(u32,4,(0u+r1),5176094u);
r0=LD(u32,4,(192u+r2),5176096u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5176104u,5176102u);r4=p;pc=t;goto out;}
L4efb28:steps+=2;
r6=LD(u32,4,(44u+r4),5176104u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5176113u,5176108u);r4=p;pc=t;goto out;}
L4efb31:steps+=1;
goto L4f082f;
L4efb36:steps+=35;
r3=LD(u32,4,(12u+r7),5176118u);
r1=LD(u32,4,(0u+r7),5176121u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5176131u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5176131u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5176135u);
r7=LD(u32,4,(8u+r7),5176138u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5176157u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5176166u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5176166u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5176180u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5176189u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5176189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5176203u);
ST(u32,4,(36u+r4),r0,5176207u);
r0=LD(u32,4,(212u+r2),5176211u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4efd5a;
L4efba2:steps+=19;
r1=r2;
r0=LD(u32,4,(144u+r1),5176228u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5176234u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5176239u);
r7=LD(u32,4,(224u+r1),5176243u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5176252u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5176260u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(216u+r1),5176269u);
ST(u32,4,(16u+r4),r0,5176275u);
r0=LD(u32,4,(220u+r1),5176279u);
ST(u32,4,(132u+r4),r2,5176285u);
ST(u32,4,(40u+r4),r0,5176292u);
ST(u32,4,(128u+r4),r7,5176296u);
if(((sf^of)|zf))goto L4f070a;
L4efbf5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5176309u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5176309u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5176321u,5176316u);r4=p;pc=t;goto out;}
L4efc01:steps+=3;
ST(u32,4,(64u+r4),r0,5176321u);
ST(u32,4,(20u+r4),r3,5176325u);
r4=(0u+r4);
L4efc10:steps+=14;
r2=LD(u32,4,(24u+r4),5176336u);
r3=LD(u32,4,(100u+r4),5176340u);
r0=LD(u32,4,(64u+r4),5176344u);
r1=LD(u32,4,(16u+r4),5176348u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r3),5176355u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(108u+r4),5176359u);
r2=(0u+r3+(r2<<2));
ST(u32,4,(112u+r4),r2,5176366u);
r2=LD(u32,4,(88u+r4),5176370u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5176376u);
ST(u32,4,(28u+r4),r1,5176380u);
if(((sf^of)|zf))goto L4efd11;
L4efc46:steps+=1;
ST(u32,4,(72u+r4),r2,5176390u);
L4efc4a:steps+=7;
r2=LD(u32,4,(112u+r4),5176394u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(0u+r2+(r0<<2)),5176401u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5176406u);
ST(u32,4,(124u+r4),r2,5176409u);
if(zf)goto L4efcf3;
L4efc63:steps+=46;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(40u+r4),5176431u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5176435u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=r1;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(104u+r4),5176446u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5176455u)))<<0)&65535u);
r7=r0;
{u32 x=r7,y=(LD(u32,4,(40u+r4),5176461u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5176470u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),5176478u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(96u+r4),5176488u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r7<<2)),5176492u)))<<0)&65535u);
r7=LD(u32,4,(132u+r4),5176496u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(120u+r4),5176506u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(124u+r4),5176517u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5176523u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(128u+r4),5176528u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5176542u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5176546u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),5176553u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5176560u);
L4efcf3:steps+=7;
r0=LD(u32,4,(48u+r4),5176563u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5176567u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(72u+r4),5176574u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5176574u);}
ST(u32,4,(28u+r4),r1,5176579u);
ST(u32,4,(48u+r4),r0,5176583u);
if(!zf){if(steps>=X->end){pc=5176394u;goto out_flags;}goto L4efc4a;}
L4efd11:steps+=12;
r1=LD(u32,4,(44u+r4),5176593u);
r0=LD(u32,4,(144u+r1),5176597u);
r1=LD(u32,4,(52u+r4),5176603u);
{u32 x=LD(u32,4,(24u+r4),5176607u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5176607u);}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5176614u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(20u+r4),5176620u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5176620u);}
r0=(0u+r2+(r0<<1));
ST(u32,4,(16u+r4),r0,5176628u);
if(!zf){if(steps>=X->end){pc=5176336u;goto out_flags;}goto L4efc10;}
L4efd3e:steps+=4;
r1=LD(u32,4,(44u+r4),5176638u);
r2=LD(u32,4,(0u+r1),5176642u);
r0=LD(u32,4,(192u+r2),5176644u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5176652u,5176650u);r4=p;pc=t;goto out;}
L4efd4c:steps+=2;
r6=LD(u32,4,(44u+r4),5176652u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5176661u,5176656u);r4=p;pc=t;goto out;}
L4efd55:steps+=1;
goto L4f082f;
L4efd5a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f070a;
L4efd63:steps+=20;
r1=r2;
r0=LD(u32,4,(144u+r1),5176677u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5176683u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5176688u);
r7=LD(u32,4,(224u+r1),5176692u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5176704u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5176713u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5176722u);
ST(u32,4,(16u+r4),r0,5176728u);
r0=LD(u32,4,(220u+r1),5176732u);
ST(u32,4,(112u+r4),r2,5176738u);
ST(u32,4,(132u+r4),r0,5176742u);
ST(u32,4,(56u+r4),r7,5176749u);
if(((sf^of)|zf))goto L4f070a;
L4efdb7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5176759u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5176759u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5176771u,5176766u);r4=p;pc=t;goto out;}
L4efdc3:steps+=3;
ST(u32,4,(64u+r4),r0,5176771u);
ST(u32,4,(72u+r4),r3,5176775u);
goto L4efdd0;
L4efdd0:steps+=14;
r2=LD(u32,4,(24u+r4),5176784u);
r3=LD(u32,4,(100u+r4),5176788u);
r0=LD(u32,4,(64u+r4),5176792u);
r1=LD(u32,4,(16u+r4),5176796u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r3),5176803u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(108u+r4),5176807u);
r2=(0u+r3+(r2<<2));
ST(u32,4,(128u+r4),r2,5176814u);
r2=LD(u32,4,(88u+r4),5176821u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5176827u);
ST(u32,4,(28u+r4),r1,5176831u);
if(((sf^of)|zf))goto L4efed2;
L4efe09:steps+=1;
ST(u32,4,(48u+r4),r2,5176841u);
L4efe0d:steps+=6;
r2=LD(u32,4,(128u+r4),5176845u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(0u+r2+(r0<<2)),5176855u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5176860u);
if(zf)goto L4efeb4;
L4efe24:steps+=51;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5176882u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(104u+r4),5176891u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r1+(r3<<2)),5176900u);
r1=r6;
r6=LD(u32,4,(132u+r4),5176905u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5176914u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(68u+r4),5176930u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5176935u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(96u+r4),5176941u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5176950u);
r1=LD(u32,4,(60u+r4),5176953u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(120u+r4),5176959u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(112u+r4),5176965u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(20u+r4),5176975u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5176981u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),5176991u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5176995u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(28u+r4),5177000u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5177006u);
r7=LD(u32,4,(56u+r4),5177008u);
L4efeb4:steps+=7;
r0=LD(u32,4,(40u+r4),5177012u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5177016u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(48u+r4),5177023u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5177023u);}
ST(u32,4,(28u+r4),r1,5177028u);
ST(u32,4,(40u+r4),r0,5177032u);
if(!zf){if(steps>=X->end){pc=5176845u;goto out_flags;}goto L4efe0d;}
L4efed2:steps+=13;
r1=LD(u32,4,(44u+r4),5177042u);
r0=LD(u32,4,(144u+r1),5177046u);
r1=LD(u32,4,(52u+r4),5177052u);
{u32 x=LD(u32,4,(24u+r4),5177056u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5177056u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5177066u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r4),5177073u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5177073u);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r0,5177081u);
if(!zf){if(steps>=X->end){pc=5176784u;goto out_flags;}goto L4efdd0;}
L4eff03:steps+=4;
r1=LD(u32,4,(44u+r4),5177091u);
r2=LD(u32,4,(0u+r1),5177095u);
r0=LD(u32,4,(192u+r2),5177097u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5177105u,5177103u);r4=p;pc=t;goto out;}
L4eff11:steps+=2;
r6=LD(u32,4,(44u+r4),5177105u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5177114u,5177109u);r4=p;pc=t;goto out;}
L4eff1a:steps+=1;
goto L4f082f;
L4eff1f:steps+=4;
r1=LD(u32,4,(76u+r3),5177119u);
ST(u32,4,(52u+r4),r1,5177122u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5177130u,5177128u);r4=p;pc=t;goto out;}
L4eff2a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f082f;
L4eff32:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177138u;if(X->exec(X->cpu,4,67216238182548ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177138u;}LOAD_REGS;LOAD_FLAGS;
r3=r6;
r0=LD(u32,4,(108u+r3),5177147u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5177150u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177150u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(208u+r0),5177156u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5177162u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5177162u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(212u+r0),5177164u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5177170u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5177170u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r0),5177172u);
ST(u32,4,(104u+r4),r1,5177175u);
r1=LD(u32,4,(216u+r0),5177179u);
ST(u32,4,(116u+r4),r2,5177185u);
r2=LD(u32,4,(32u+r0),5177189u);
ST(u32,4,(76u+r4),r1,5177192u);
r1=LD(u32,4,(36u+r0),5177196u);
ST(u32,4,(120u+r4),r2,5177199u);
ST(u32,4,(60u+r4),r1,5177203u);
ST(u32,4,(40u+r4),r6,5177207u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5177216u,5177211u);r4=p;pc=t;goto out;}
L4eff80:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177216u;if(X->exec(X->cpu,4,67216238182556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177223u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177223u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5177225u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5177229u;if(X->exec(X->cpu,34,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177229u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5177238u,5177233u);r4=p;pc=t;goto out;}
L4eff96:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177238u;if(X->exec(X->cpu,4,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177245u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177245u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5177247u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5177251u;if(X->exec(X->cpu,34,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177251u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5177260u,5177255u);r4=p;pc=t;goto out;}
L4effac:steps+=4;
ST(u32,4,(16u+r4),r0,5177260u);
r0=8548016u;
r1=r7;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5177276u,5177271u);r4=p;pc=t;goto out;}
L4effbc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f030a;
L4effc4:steps+=3;
r0=LD(u32,4,(212u+r3),5177284u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0170;
L4effd3:steps+=18;
r0=LD(u32,4,(144u+r3),5177299u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5177305u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r3),5177310u);
r7=LD(u32,4,(224u+r3),5177316u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r3),5177325u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5177333u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r1,5177337u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r3),5177347u);
r3=LD(u32,4,(92u+r4),5177353u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5177359u);
ST(u32,4,(32u+r4),r2,5177363u);
ST(u32,4,(132u+r4),r7,5177367u);
if(((sf^of)|zf))goto L4f070a;
L4f0024:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177380u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177380u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5177392u,5177387u);r4=p;pc=t;goto out;}
L4f0030:steps+=3;
ST(u32,4,(64u+r4),r0,5177392u);
ST(u32,4,(40u+r4),r3,5177396u);
goto L4f0040;
L4f0040:steps+=13;
r3=LD(u32,4,(24u+r4),5177408u);
r2=LD(u32,4,(100u+r4),5177412u);
r0=LD(u32,4,(64u+r4),5177416u);
r1=LD(u32,4,(20u+r4),5177420u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r2),5177427u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(52u+r4),5177431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r0,5177435u);
r0=LD(u32,4,(88u+r4),5177439u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5177445u);
ST(u32,4,(124u+r4),r3,5177449u);
if(((sf^of)|zf))goto L4f0127;
L4f0073:steps+=2;
ST(u32,4,(68u+r4),r0,5177459u);
goto L4f0080;
L4f0080:steps+=8;
r0=LD(u32,4,(36u+r4),5177472u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r3<<0)),5177479u);
r0=LD(u32,4,(108u+r4),5177483u);
r2=LD(u32,4,(0u+r0+(r2<<2)),5177487u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r1),5177492u);
if(zf)goto L4f010d;
L4f0099:steps+=37;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(76u+r4),5177511u);
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5177515u)))<<0)&65535u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(32u+r4),5177521u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5177532u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5177538u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(116u+r4),5177544u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5177548u)))<<0)&65535u);
r1=LD(u32,4,(60u+r4),5177552u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(128u+r4),5177559u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5177570u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5177576u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(124u+r4),5177585u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5177589u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),5177596u);
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5177603u);
r7=LD(u32,4,(132u+r4),5177606u);
L4f010d:steps+=6;
r2=LD(u32,4,(96u+r4),5177613u);
{u32 x=LD(u32,4,(36u+r4),5177617u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5177617u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5177624u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5177624u);}
ST(u32,4,(28u+r4),r1,5177629u);
if(!zf){if(steps>=X->end){pc=5177472u;goto out_flags;}goto L4f0080;}
L4f0127:steps+=12;
r0=LD(u32,4,(44u+r4),5177639u);
r0=LD(u32,4,(144u+r0),5177643u);
r1=LD(u32,4,(20u+r4),5177649u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(16u+r4),5177661u);
{u32 x=LD(u32,4,(24u+r4),5177665u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5177665u);}
{u32 x=LD(u32,4,(40u+r4),5177669u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5177669u);}
ST(u32,4,(20u+r4),r2,5177674u);
if(!zf){if(steps>=X->end){pc=5177408u;goto out_flags;}goto L4f0040;}
L4f0154:steps+=4;
r1=LD(u32,4,(44u+r4),5177684u);
r2=LD(u32,4,(0u+r1),5177688u);
r0=LD(u32,4,(192u+r2),5177690u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5177698u,5177696u);r4=p;pc=t;goto out;}
L4f0162:steps+=2;
r6=LD(u32,4,(44u+r4),5177698u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5177707u,5177702u);r4=p;pc=t;goto out;}
L4f016b:steps+=1;
goto L4f082f;
L4f0170:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f070a;
L4f0179:steps+=20;
r1=r3;
r0=LD(u32,4,(144u+r1),5177723u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5177729u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5177734u);
r7=LD(u32,4,(224u+r1),5177738u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5177750u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5177759u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5177768u);
ST(u32,4,(28u+r4),r0,5177774u);
r0=LD(u32,4,(220u+r1),5177778u);
ST(u32,4,(128u+r4),r2,5177784u);
ST(u32,4,(32u+r4),r0,5177791u);
ST(u32,4,(132u+r4),r7,5177795u);
if(((sf^of)|zf))goto L4f070a;
L4f01d0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177808u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177808u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5177820u,5177815u);r4=p;pc=t;goto out;}
L4f01dc:steps+=2;
ST(u32,4,(64u+r4),r0,5177820u);
ST(u32,4,(40u+r4),r3,5177824u);
L4f01e4:steps+=13;
r3=LD(u32,4,(24u+r4),5177828u);
r2=LD(u32,4,(100u+r4),5177832u);
r1=LD(u32,4,(64u+r4),5177836u);
r0=LD(u32,4,(88u+r4),5177840u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r2),5177847u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(52u+r4),5177851u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5177857u);
r1=LD(u32,4,(28u+r4),5177861u);
ST(u32,4,(20u+r4),r1,5177865u);
ST(u32,4,(124u+r4),r3,5177869u);
if(((sf^of)|zf))goto L4f02bd;
L4f0217:steps+=2;
ST(u32,4,(68u+r4),r0,5177879u);
goto L4f0220;
L4f0220:steps+=8;
r0=LD(u32,4,(36u+r4),5177888u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r3<<0)),5177895u);
r0=LD(u32,4,(108u+r4),5177899u);
r2=LD(u32,4,(0u+r0+(r2<<2)),5177903u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5177908u);
if(zf)goto L4f02a3;
L4f0238:steps+=37;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(76u+r4),5177926u);
r7=LD(u32,4,(0u+r1+(r3<<2)),5177930u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(32u+r4),5177935u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5177945u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5177951u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(116u+r4),5177957u);
r3=LD(u32,4,(0u+r1+(r3<<2)),5177961u);
r1=LD(u32,4,(60u+r4),5177964u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(128u+r4),5177970u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5177981u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5177987u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(124u+r4),5177995u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5177999u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r4),5178004u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5178010u);
r7=LD(u32,4,(132u+r4),5178012u);
L4f02a3:steps+=6;
r2=LD(u32,4,(96u+r4),5178019u);
{u32 x=LD(u32,4,(36u+r4),5178023u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5178023u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5178030u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5178030u);}
ST(u32,4,(20u+r4),r1,5178035u);
if(!zf){if(steps>=X->end){pc=5177888u;goto out_flags;}goto L4f0220;}
L4f02bd:steps+=13;
r0=LD(u32,4,(44u+r4),5178045u);
r0=LD(u32,4,(144u+r0),5178049u);
r1=LD(u32,4,(28u+r4),5178055u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),5178071u);
{u32 x=LD(u32,4,(24u+r4),5178075u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5178075u);}
{u32 x=LD(u32,4,(40u+r4),5178079u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5178079u);}
ST(u32,4,(28u+r4),r2,5178084u);
if(!zf){if(steps>=X->end){pc=5177828u;goto out_flags;}goto L4f01e4;}
L4f02ee:steps+=4;
r1=LD(u32,4,(44u+r4),5178094u);
r2=LD(u32,4,(0u+r1),5178098u);
r0=LD(u32,4,(192u+r2),5178100u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5178108u,5178106u);r4=p;pc=t;goto out;}
L4f02fc:steps+=2;
r6=LD(u32,4,(44u+r4),5178108u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5178117u,5178112u);r4=p;pc=t;goto out;}
L4f0305:steps+=1;
goto L4f082f;
L4f030a:steps+=36;
r0=LD(u32,4,(12u+r7),5178122u);
r1=LD(u32,4,(0u+r7),5178125u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178135u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178135u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),5178139u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5178152u);
r0=LD(u32,4,(12u+r7),5178156u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(8u+r7),5178162u);
ST(u32,4,(128u+r4),r0,5178165u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(128u+r4),5178172u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178185u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178185u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5178199u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178208u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178208u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5178222u);
r0=LD(u32,4,(212u+r3),5178226u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f053b;
L4f0381:steps+=18;
r0=LD(u32,4,(144u+r3),5178241u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5178247u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r3),5178252u);
r7=LD(u32,4,(224u+r3),5178258u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5178269u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r7,5178273u);
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r3),5178283u);
r1=LD(u32,4,(220u+r3),5178289u);
r3=LD(u32,4,(92u+r4),5178295u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5178301u);
ST(u32,4,(124u+r4),r0,5178305u);
ST(u32,4,(32u+r4),r1,5178309u);
if(((sf^of)|zf))goto L4f070a;
L4f03cf:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178319u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178319u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5178331u,5178326u);r4=p;pc=t;goto out;}
L4f03db:steps+=2;
ST(u32,4,(64u+r4),r0,5178331u);
ST(u32,4,(40u+r4),r3,5178335u);
L4f03e3:steps+=13;
r3=LD(u32,4,(24u+r4),5178339u);
r0=LD(u32,4,(100u+r4),5178343u);
r2=LD(u32,4,(64u+r4),5178347u);
r1=LD(u32,4,(28u+r4),5178351u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r0),5178358u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(52u+r4),5178362u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(88u+r4),5178366u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,5178372u);
ST(u32,4,(20u+r4),r1,5178376u);
ST(u32,4,(112u+r4),r3,5178380u);
if(((sf^of)|zf))goto L4f04f2;
L4f0416:steps+=2;
ST(u32,4,(68u+r4),r0,5178390u);
r3=(0u+r3);
L4f0420:steps+=9;
r2=LD(u32,4,(36u+r4),5178400u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=LD(u8,1,(0u+r2+(r3<<0)),5178407u);
r2=LD(u32,4,(108u+r4),5178411u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5178415u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5178420u);
ST(u32,4,(132u+r4),r2,5178423u);
if(zf)goto L4f04d8;
L4f0444:steps+=47;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(32u+r4),5178448u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(48u+r4),5178452u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=r1;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(76u+r4),5178463u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5178472u)))<<0)&65535u);
r7=r0;
{u32 x=r7,y=(LD(u32,4,(32u+r4),5178478u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5178487u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5178495u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(116u+r4),5178505u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r7<<2)),5178509u)))<<0)&65535u);
r7=LD(u32,4,(124u+r4),5178513u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(120u+r4),5178520u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(132u+r4),5178531u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5178540u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(136u+r4),5178545u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5178559u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5178563u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(20u+r4),5178570u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5178577u);
r3=LD(u32,4,(112u+r4),5178580u);
L4f04d8:steps+=6;
r2=LD(u32,4,(96u+r4),5178584u);
{u32 x=LD(u32,4,(36u+r4),5178588u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5178588u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(68u+r4),5178595u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5178595u);}
ST(u32,4,(20u+r4),r1,5178600u);
if(!zf){if(steps>=X->end){pc=5178400u;goto out_flags;}goto L4f0420;}
L4f04f2:steps+=12;
r0=LD(u32,4,(44u+r4),5178610u);
r0=LD(u32,4,(144u+r0),5178614u);
r1=LD(u32,4,(28u+r4),5178620u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(16u+r4),5178632u);
{u32 x=LD(u32,4,(24u+r4),5178636u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5178636u);}
{u32 x=LD(u32,4,(40u+r4),5178640u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5178640u);}
ST(u32,4,(28u+r4),r2,5178645u);
if(!zf){if(steps>=X->end){pc=5178339u;goto out_flags;}goto L4f03e3;}
L4f051f:steps+=4;
r1=LD(u32,4,(44u+r4),5178655u);
r2=LD(u32,4,(0u+r1),5178659u);
r0=LD(u32,4,(192u+r2),5178661u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5178669u,5178667u);r4=p;pc=t;goto out;}
L4f052d:steps+=2;
r6=LD(u32,4,(44u+r4),5178669u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5178678u,5178673u);r4=p;pc=t;goto out;}
L4f0536:steps+=1;
goto L4f082f;
L4f053b:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f070a;
L4f0544:steps+=20;
r1=r3;
r0=LD(u32,4,(144u+r1),5178694u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),5178700u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(92u+r4),5178705u);
r7=LD(u32,4,(224u+r1),5178709u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5178721u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5178730u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5178739u);
ST(u32,4,(28u+r4),r0,5178745u);
r0=LD(u32,4,(220u+r1),5178749u);
ST(u32,4,(124u+r4),r2,5178755u);
ST(u32,4,(128u+r4),r0,5178759u);
ST(u32,4,(112u+r4),r7,5178766u);
if(((sf^of)|zf))goto L4f070a;
L4f0598:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178776u;if(X->exec(X->cpu,27,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178776u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5178788u,5178783u);r4=p;pc=t;goto out;}
L4f05a4:steps+=3;
ST(u32,4,(64u+r4),r0,5178788u);
ST(u32,4,(68u+r4),r3,5178792u);
r4=(0u+r4);
L4f05b0:steps+=13;
r3=LD(u32,4,(24u+r4),5178800u);
r2=LD(u32,4,(100u+r4),5178804u);
r1=LD(u32,4,(64u+r4),5178808u);
r0=LD(u32,4,(88u+r4),5178812u);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r2),5178819u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(52u+r4),5178823u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5178829u);
r1=LD(u32,4,(28u+r4),5178833u);
ST(u32,4,(20u+r4),r1,5178837u);
ST(u32,4,(132u+r4),r3,5178841u);
if(((sf^of)|zf))goto L4f06bd;
L4f05e6:steps+=2;
ST(u32,4,(32u+r4),r0,5178854u);
r3=(0u+r3);
L4f05f0:steps+=8;
r0=LD(u32,4,(36u+r4),5178864u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r3<<0)),5178871u);
r0=LD(u32,4,(108u+r4),5178875u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5178879u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5178884u);
if(zf)goto L4f06a3;
L4f060c:steps+=52;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(48u+r4),5178906u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(76u+r4),5178915u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r1+(r3<<2)),5178924u);
r1=r6;
r6=LD(u32,4,(128u+r4),5178929u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5178938u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(72u+r4),5178954u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5178959u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(116u+r4),5178965u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5178974u);
r1=LD(u32,4,(60u+r4),5178977u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(120u+r4),5178983u);
r3=LD(u32,4,(132u+r4),5178987u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(124u+r4),5178996u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(40u+r4),5179006u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),5179012u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),5179022u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5179026u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r4),5179031u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5179037u);
r7=LD(u32,4,(112u+r4),5179039u);
L4f06a3:steps+=6;
r2=LD(u32,4,(96u+r4),5179043u);
{u32 x=LD(u32,4,(36u+r4),5179047u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5179047u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5179054u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5179054u);}
ST(u32,4,(20u+r4),r1,5179059u);
if(!zf){if(steps>=X->end){pc=5178864u;goto out_flags;}goto L4f05f0;}
L4f06bd:steps+=13;
r0=LD(u32,4,(44u+r4),5179069u);
r0=LD(u32,4,(144u+r0),5179073u);
r1=LD(u32,4,(28u+r4),5179079u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),5179095u);
{u32 x=LD(u32,4,(24u+r4),5179099u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5179099u);}
{u32 x=LD(u32,4,(68u+r4),5179103u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5179103u);}
ST(u32,4,(28u+r4),r2,5179108u);
if(!zf){if(steps>=X->end){pc=5178800u;goto out_flags;}goto L4f05b0;}
L4f06ee:steps+=4;
r1=LD(u32,4,(44u+r4),5179118u);
r2=LD(u32,4,(0u+r1),5179122u);
r0=LD(u32,4,(192u+r2),5179124u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5179132u,5179130u);r4=p;pc=t;goto out;}
L4f06fc:steps+=2;
r6=LD(u32,4,(44u+r4),5179132u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5179141u,5179136u);r4=p;pc=t;goto out;}
L4f0705:steps+=1;
goto L4f082f;
L4f070a:steps+=5;
r1=LD(u32,4,(44u+r4),5179146u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5179150u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179150u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5179152u);
r0=LD(u32,4,(192u+r2),5179154u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5179162u,5179160u);r4=p;pc=t;goto out;}
L4f071a:steps+=2;
r6=LD(u32,4,(44u+r4),5179162u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5179171u,5179166u);r4=p;pc=t;goto out;}
L4f0723:steps+=1;
goto L4f082f;
L4f0728:steps+=3;
r6=LD(u32,4,(44u+r4),5179176u);
{u32 x=LD(u8,1,(121u+r6),5179180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f080f;
L4f0736:steps+=2;
{u32 x=LD(u8,1,(82u+r6),5179190u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f080f;
L4f0740:steps+=2;
{u32 x=LD(u8,1,(81u+r6),5179200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f080f;
L4f074a:steps+=3;
r1=LD(u32,4,(108u+r6),5179210u);
{u32 x=LD(u8,1,(56u+r1),5179213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f080f;
L4f0757:steps+=5;
r2=LD(u32,4,(104u+r6),5179223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5179226u);r4=p;}
r0=(328u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179234u);r4=p;}
{u32 t=5232960u,p=r4-4;ST(u32,4,p,5179240u,5179235u);r4=p;pc=t;goto out;}
L4f0768:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(456u+r4),r0,5179242u);
r1=LD(u32,4,(92u+r4),5179249u);
ST(u32,4,(172u+r4),r0,5179253u);
ST(u32,4,(176u+r4),r0,5179260u);
r0=LD(u32,4,(88u+r4),5179267u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179271u);r4=p;}
ST(u32,4,(188u+r4),r1,5179272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179279u);r4=p;}
r1=(332u+r4);
ST(u32,4,(188u+r4),r0,5179287u);
{u32 t=5244608u,p=r4-4;ST(u32,4,p,5179299u,5179294u);r4=p;pc=t;goto out;}
L4f07a3:steps+=9;
r0=LD(u32,4,(56u+r4),5179299u);
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179310u);r4=p;}
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5179318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179319u);r4=p;}
r1=(336u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179327u);r4=p;}
{u32 t=5265152u,p=r4-4;ST(u32,4,p,5179333u,5179328u);r4=p;pc=t;goto out;}
L4f07c5:steps+=15;
r0=LD(u32,4,(28u+r5),5179333u);
r2=LD(u32,4,(0u+r6),5179336u);
r2=LD(u32,4,(36u+r2),5179338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179341u);r4=p;}
r0=LD(u32,4,(88u+r4),5179342u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5179346u);r4=p;}
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179354u);r4=p;}
r1=LD(u32,4,(92u+r4),5179355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179360u);r4=p;}
r0=(344u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179368u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5179373u,5179371u);r4=p;pc=t;goto out;}
L4f07ed:steps+=3;
r1=(324u+r4);
ST(u32,4,(456u+r4),4294967295u,5179380u);
{u32 t=5233664u,p=r4-4;ST(u32,4,p,5179396u,5179391u);r4=p;pc=t;goto out;}
L4f0804:steps+=2;
r6=LD(u32,4,(44u+r4),5179396u);
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5179405u,5179400u);r4=p;pc=t;goto out;}
L4f080d:steps+=1;
goto L4f082f;
L4f080f:steps+=14;
r0=LD(u32,4,(28u+r5),5179407u);
r1=LD(u32,4,(20u+r4),5179410u);
r2=LD(u32,4,(36u+r4),5179414u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5179418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179420u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5179421u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179422u);r4=p;}
r1=LD(u32,4,(72u+r4),5179423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5179427u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179430u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179431u);r4=p;}
r1=r6;
{u32 t=5270896u,p=r4-4;ST(u32,4,p,5179439u,5179434u);r4=p;pc=t;goto out;}
L4f082f:steps+=9;
r1=LD(u32,4,(448u+r4),5179439u);
ST(u32,4,(0u+X->fs),r1,5179446u);
{u32 x=LD(u32,4,r4,5179453u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5179454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5179455u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5179456u);r4+=4;r3=x;}
r1=LD(u32,4,(424u+r4),5179457u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5179471u,5179466u);r4=p;pc=t;goto out;}
L4f084f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5179473u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5179474u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f0860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5179488u:goto L4f0860;
case 5179536u:goto L4f0890;
case 5179559u:goto L4f08a7;
case 5179578u:goto L4f08ba;
case 5179585u:goto L4f08c1;
case 5179589u:goto L4f08c5;
case 5179626u:goto L4f08ea;
case 5179635u:goto L4f08f3;
case 5179711u:goto L4f093f;
case 5179719u:goto L4f0947;
case 5179743u:goto L4f095f;
case 5179752u:goto L4f0968;
case 5179769u:goto L4f0979;
case 5179783u:goto L4f0987;
case 5179793u:goto L4f0991;
case 5179805u:goto L4f099d;
case 5179813u:goto L4f09a5;
case 5179835u:goto L4f09bb;
case 5179857u:goto L4f09d1;
case 5179879u:goto L4f09e7;
case 5179898u:goto L4f09fa;
case 5179906u:goto L4f0a02;
case 5179921u:goto L4f0a11;
case 5179994u:goto L4f0a5a;
case 5180006u:goto L4f0a66;
case 5180014u:goto L4f0a6e;
case 5180060u:goto L4f0a9c;
case 5180064u:goto L4f0aa0;
case 5180086u:goto L4f0ab6;
case 5180150u:goto L4f0af6;
case 5180172u:goto L4f0b0c;
case 5180217u:goto L4f0b39;
case 5180222u:goto L4f0b3e;
case 5180231u:goto L4f0b47;
case 5180310u:goto L4f0b96;
case 5180322u:goto L4f0ba2;
case 5180330u:goto L4f0baa;
case 5180376u:goto L4f0bd8;
case 5180380u:goto L4f0bdc;
case 5180401u:goto L4f0bf1;
case 5180464u:goto L4f0c30;
case 5180486u:goto L4f0c46;
case 5180535u:goto L4f0c77;
case 5180540u:goto L4f0c7c;
case 5180652u:goto L4f0cec;
case 5180725u:goto L4f0d35;
case 5180737u:goto L4f0d41;
case 5180745u:goto L4f0d49;
case 5180798u:goto L4f0d7e;
case 5180816u:goto L4f0d90;
case 5180855u:goto L4f0db7;
case 5180974u:goto L4f0e2e;
case 5181000u:goto L4f0e48;
case 5181045u:goto L4f0e75;
case 5181050u:goto L4f0e7a;
case 5181059u:goto L4f0e83;
case 5181138u:goto L4f0ed2;
case 5181150u:goto L4f0ede;
case 5181168u:goto L4f0ef0;
case 5181214u:goto L4f0f1e;
case 5181218u:goto L4f0f22;
case 5181256u:goto L4f0f48;
case 5181370u:goto L4f0fba;
case 5181396u:goto L4f0fd4;
case 5181404u:goto L4f0fdc;
case 5181449u:goto L4f1009;
case 5181451u:goto L4f100b;
case 5181453u:goto L4f100d;
case 5181467u:goto L4f101b;
case 5181478u:goto L4f1026;
case 5181487u:goto L4f102f;
case 5181506u:goto L4f1042;
case 5181510u:goto L4f1046;
case 5181532u:goto L4f105c;
case 5181554u:goto L4f1072;
case 5181576u:goto L4f1088;
case 5181595u:goto L4f109b;
case 5181603u:goto L4f10a3;
case 5181618u:goto L4f10b2;
case 5181691u:goto L4f10fb;
case 5181703u:goto L4f1107;
case 5181711u:goto L4f110f;
case 5181753u:goto L4f1139;
case 5181761u:goto L4f1141;
case 5181791u:goto L4f115f;
case 5181859u:goto L4f11a3;
case 5181877u:goto L4f11b5;
case 5181922u:goto L4f11e2;
case 5181927u:goto L4f11e7;
case 5181936u:goto L4f11f0;
case 5182015u:goto L4f123f;
case 5182027u:goto L4f124b;
case 5182035u:goto L4f1253;
case 5182077u:goto L4f127d;
case 5182085u:goto L4f1285;
case 5182114u:goto L4f12a2;
case 5182181u:goto L4f12e5;
case 5182199u:goto L4f12f7;
case 5182248u:goto L4f1328;
case 5182253u:goto L4f132d;
case 5182365u:goto L4f139d;
case 5182438u:goto L4f13e6;
case 5182450u:goto L4f13f2;
case 5182458u:goto L4f13fa;
case 5182508u:goto L4f142c;
case 5182516u:goto L4f1434;
case 5182563u:goto L4f1463;
case 5182682u:goto L4f14da;
case 5182708u:goto L4f14f4;
case 5182753u:goto L4f1521;
case 5182758u:goto L4f1526;
case 5182767u:goto L4f152f;
case 5182846u:goto L4f157e;
case 5182858u:goto L4f158a;
case 5182880u:goto L4f15a0;
case 5182923u:goto L4f15cb;
case 5182928u:goto L4f15d0;
case 5182974u:goto L4f15fe;
case 5183088u:goto L4f1670;
case 5183114u:goto L4f168a;
case 5183122u:goto L4f1692;
case 5183167u:goto L4f16bf;
case 5183172u:goto L4f16c4;
case 5183190u:goto L4f16d6;
case 5183194u:goto L4f16da;
case 5183202u:goto L4f16e2;
case 5183278u:goto L4f172e;
case 5183300u:goto L4f1744;
case 5183322u:goto L4f175a;
case 5183339u:goto L4f176b;
case 5183347u:goto L4f1773;
case 5183362u:goto L4f1782;
case 5183434u:goto L4f17ca;
case 5183446u:goto L4f17d6;
case 5183458u:goto L4f17e2;
case 5183512u:goto L4f1818;
case 5183520u:goto L4f1820;
case 5183541u:goto L4f1835;
case 5183651u:goto L4f18a3;
case 5183677u:goto L4f18bd;
case 5183718u:goto L4f18e6;
case 5183730u:goto L4f18f2;
case 5183737u:goto L4f18f9;
case 5183746u:goto L4f1902;
case 5183755u:goto L4f190b;
case 5183831u:goto L4f1957;
case 5183843u:goto L4f1963;
case 5183856u:goto L4f1970;
case 5183910u:goto L4f19a6;
case 5183920u:goto L4f19b0;
case 5183940u:goto L4f19c4;
case 5184041u:goto L4f1a29;
case 5184067u:goto L4f1a43;
case 5184112u:goto L4f1a70;
case 5184124u:goto L4f1a7c;
case 5184131u:goto L4f1a83;
case 5184140u:goto L4f1a8c;
case 5184262u:goto L4f1b06;
case 5184337u:goto L4f1b51;
case 5184349u:goto L4f1b5d;
case 5184368u:goto L4f1b70;
case 5184422u:goto L4f1ba6;
case 5184432u:goto L4f1bb0;
case 5184464u:goto L4f1bd0;
case 5184612u:goto L4f1c64;
case 5184638u:goto L4f1c7e;
case 5184679u:goto L4f1ca7;
case 5184691u:goto L4f1cb3;
case 5184698u:goto L4f1cba;
case 5184707u:goto L4f1cc3;
case 5184716u:goto L4f1ccc;
case 5184795u:goto L4f1d1b;
case 5184807u:goto L4f1d27;
case 5184819u:goto L4f1d33;
case 5184873u:goto L4f1d69;
case 5184880u:goto L4f1d70;
case 5184904u:goto L4f1d88;
case 5185052u:goto L4f1e1c;
case 5185078u:goto L4f1e36;
case 5185123u:goto L4f1e63;
case 5185135u:goto L4f1e6f;
case 5185142u:goto L4f1e76;
case 5185151u:goto L4f1e7f;
case 5185153u:goto L4f1e81;
case 5185165u:goto L4f1e8d;
case 5185172u:goto L4f1e94;
case 5185181u:goto L4f1e9d;
case 5185192u:goto L4f1ea8;
case 5185200u:goto L4f1eb0;
case 5185276u:goto L4f1efc;
case 5185298u:goto L4f1f12;
case 5185320u:goto L4f1f28;
case 5185337u:goto L4f1f39;
case 5185345u:goto L4f1f41;
case 5185360u:goto L4f1f50;
case 5185438u:goto L4f1f9e;
case 5185450u:goto L4f1faa;
case 5185472u:goto L4f1fc0;
case 5185523u:goto L4f1ff3;
case 5185536u:goto L4f2000;
case 5185565u:goto L4f201d;
case 5185681u:goto L4f2091;
case 5185707u:goto L4f20ab;
case 5185748u:goto L4f20d4;
case 5185753u:goto L4f20d9;
case 5185762u:goto L4f20e2;
case 5185844u:goto L4f2134;
case 5185856u:goto L4f2140;
case 5185872u:goto L4f2150;
case 5185923u:goto L4f2183;
case 5185936u:goto L4f2190;
case 5185964u:goto L4f21ac;
case 5186071u:goto L4f2217;
case 5186097u:goto L4f2231;
case 5186142u:goto L4f225e;
case 5186147u:goto L4f2263;
case 5186269u:goto L4f22dd;
case 5186347u:goto L4f232b;
case 5186359u:goto L4f2337;
case 5186371u:goto L4f2343;
case 5186422u:goto L4f2376;
case 5186432u:goto L4f2380;
case 5186469u:goto L4f23a5;
case 5186617u:goto L4f2439;
case 5186643u:goto L4f2453;
case 5186684u:goto L4f247c;
case 5186689u:goto L4f2481;
case 5186698u:goto L4f248a;
case 5186780u:goto L4f24dc;
case 5186792u:goto L4f24e8;
case 5186804u:goto L4f24f4;
case 5186858u:goto L4f252a;
case 5186864u:goto L4f2530;
case 5186899u:goto L4f2553;
case 5187050u:goto L4f25ea;
case 5187076u:goto L4f2604;
case 5187121u:goto L4f2631;
default:goto out_flags;}
L4f0860:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5179488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5179500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5179501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5179502u);r4=p;}
r7=LD(u32,4,(8u+r5),5179503u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5179506u);r4=p;}
{u32 x=8508928u,p=r4-4;ST(u32,4,p,x,5179508u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5179513u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5179520u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5179522u);r4=p;}
ST(u32,4,(88u+r4),r6,5179523u);
ST(u8,1,(4u+r7),1u,5179527u);
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5179536u,5179531u);r4=p;pc=t;goto out;}
L4f0890:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5179539u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5179541u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5179546u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5179551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5179553u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5179559u,5179554u);r4=p;pc=t;goto out;}
L4f08a7:steps+=6;
ST(u32,4,(136u+r4),r0,5179559u);
r0=LD(u32,4,(0u+r6),5179566u);
r2=LD(u32,4,(104u+r0),5179568u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5179578u,5179576u);r4=p;pc=t;goto out;}
L4f08ba:steps+=2;
r1=r6;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5179585u,5179580u);r4=p;pc=t;goto out;}
L4f08c1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f08f3;
L4f08c5:steps+=16;
r0=LD(u32,4,(32u+r5),5179589u);
r1=LD(u32,4,(28u+r5),5179592u);
r2=LD(u32,4,(24u+r5),5179595u);
r3=LD(u32,4,(16u+r5),5179598u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5179601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179603u);r4=p;}
r0=LD(u32,4,(20u+r5),5179604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179607u);r4=p;}
r1=LD(u32,4,(108u+r6),5179608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5179611u);r4=p;}
r2=LD(u32,4,(48u+r1),5179612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5179616u);r4=p;}
r7=LD(u32,4,(12u+r5),5179617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5179620u);r4=p;}
{u32 t=5065936u,p=r4-4;ST(u32,4,p,5179626u,5179621u);r4=p;pc=t;goto out;}
L4f08ea:steps+=6;
{u32 x=LD(u32,4,r4,5179626u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5179627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5179628u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5179631u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5179632u);r4+=32;goto out;}
L4f08f3:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179635u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179635u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r5),5179637u);
r2=LD(u32,4,(16u+r5),5179640u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5179643u;if(X->exec(X->cpu,30,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179643u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(12u+r5),5179650u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5179653u;if(X->exec(X->cpu,30,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179653u;}LOAD_REGS;LOAD_FLAGS;
r0=(136u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5179667u;if(X->exec(X->cpu,30,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179667u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179674u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5179675u;if(X->exec(X->cpu,5,67216238182564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179675u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5179685u);r4=p;}
r3=(104u+r4);
ST(u32,4,(104u+r4),r7,5179690u);
ST(u32,4,(108u+r4),r7,5179694u);
ST(u32,4,(112u+r4),r7,5179698u);
ST(u32,4,(116u+r4),r7,5179702u);
{u32 t=5253792u,p=r4-4;ST(u32,4,p,5179711u,5179706u);r4=p;pc=t;goto out;}
L4f093f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f1026;
L4f0947:steps+=6;
r6=LD(u32,4,(116u+r4),5179719u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5179725u);
r1=LD(u32,4,(100u+r4),5179729u);
r3=(4294967295u+r0+(r1<<0));
if(zf)goto L4f101b;
L4f095f:steps+=4;
r2=LD(u32,4,(0u+r6),5179743u);
r0=LD(u32,4,(104u+r2),5179745u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5179752u,5179750u);r4=p;pc=t;goto out;}
L4f0968:steps+=7;
r7=LD(u32,4,(68u+r4),5179752u);
r2=LD(u32,4,(0u+r6),5179756u);
r0=LD(u32,4,(108u+r7),5179758u);
r2=LD(u32,4,(68u+r2),5179761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179764u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5179769u,5179767u);r4=p;pc=t;goto out;}
L4f0979:steps+=3;
{u32 x=LD(u32,4,(28u+r5),5179769u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r0,5179773u);
if(!zf)goto L4f16c4;
L4f0987:steps+=2;
{u32 x=LD(u32,4,(72u+r6),5179783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f102f;
L4f0991:steps+=4;
r0=LD(u32,4,(0u+r7),5179793u);
r2=LD(u32,4,(188u+r0),5179795u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5179805u,5179803u);r4=p;pc=t;goto out;}
L4f099d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f1026;
L4f09a5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179813u;if(X->exec(X->cpu,4,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179820u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179826u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5179826u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179828u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5179828u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5179835u,5179830u);r4=p;pc=t;goto out;}
L4f09bb:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179835u;if(X->exec(X->cpu,4,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179842u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179842u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5179844u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5179848u;if(X->exec(X->cpu,34,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179848u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5179857u,5179852u);r4=p;pc=t;goto out;}
L4f09d1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179857u;if(X->exec(X->cpu,4,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179864u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179864u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5179866u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5179870u;if(X->exec(X->cpu,34,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179870u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5179879u,5179874u);r4=p;pc=t;goto out;}
L4f09e7:steps+=5;
r6=LD(u32,4,(24u+r5),5179879u);
ST(u32,4,(88u+r4),r0,5179882u);
r0=8548016u;
r1=r6;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5179898u,5179893u);r4=p;pc=t;goto out;}
L4f09fa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0c7c;
L4f0a02:steps+=3;
r0=LD(u32,4,(212u+r7),5179906u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0b3e;
L4f0a11:steps+=18;
r0=LD(u32,4,(144u+r7),5179921u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5179927u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5179932u);
r6=LD(u32,4,(220u+r7),5179938u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(104u+r4),5179951u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r7),5179960u);
r7=LD(u32,4,(224u+r7),5179966u);
ST(u32,4,(16u+r4),r2,5179972u);
ST(u32,4,(40u+r4),r0,5179976u);
ST(u32,4,(52u+r4),r6,5179980u);
ST(u32,4,(44u+r4),r7,5179984u);
if(((sf^of)|zf))goto L4f100b;
L4f0a5a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179994u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179994u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5180006u,5180001u);r4=p;pc=t;goto out;}
L4f0a66:steps+=2;
ST(u32,4,(56u+r4),r0,5180006u);
ST(u32,4,(28u+r4),r3,5180010u);
L4f0a6e:steps+=13;
r1=LD(u32,4,(20u+r4),5180014u);
r3=LD(u32,4,(116u+r4),5180018u);
r0=LD(u32,4,(56u+r4),5180022u);
r2=LD(u32,4,(16u+r4),5180026u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r3),5180033u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(120u+r4),5180037u);
r1=(0u+r3+(r1<<2));
ST(u32,4,(64u+r4),r1,5180044u);
r1=LD(u32,4,(100u+r4),5180048u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5180054u);
if(((sf^of)|zf))goto L4f0b0c;
L4f0a9c:steps+=1;
ST(u32,4,(24u+r4),r1,5180060u);
L4f0aa0:steps+=7;
r1=LD(u32,4,(64u+r4),5180064u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=LD(u32,4,(0u+r1+(r0<<2)),5180071u);
r0=LD(u16,2,(0u+r2),5180074u);
ST(u32,4,(32u+r4),r3,5180077u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4f0af6;
L4f0ab6:steps+=23;
r1=256u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(40u+r4),5180117u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5180121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(52u+r4),5180135u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(44u+r4),5180143u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5180147u);
L4f0af6:steps+=6;
r0=LD(u32,4,(36u+r4),5180150u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5180154u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5180161u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5180161u);}
ST(u32,4,(36u+r4),r0,5180166u);
if(!zf){if(steps>=X->end){pc=5180064u;goto out_flags;}goto L4f0aa0;}
L4f0b0c:steps+=12;
r2=LD(u32,4,(68u+r4),5180172u);
r0=LD(u32,4,(144u+r2),5180176u);
r1=LD(u32,4,(16u+r4),5180182u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(88u+r4),5180194u);
{u32 x=LD(u32,4,(20u+r4),5180198u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5180198u);}
{u32 x=LD(u32,4,(28u+r4),5180202u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5180202u);}
ST(u32,4,(16u+r4),r2,5180207u);
if(!zf){if(steps>=X->end){pc=5180014u;goto out_flags;}goto L4f0a6e;}
L4f0b39:steps+=1;
goto L4f100d;
L4f0b3e:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f100b;
L4f0b47:steps+=20;
r1=r7;
r0=LD(u32,4,(144u+r1),5180233u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5180239u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(220u+r1),5180244u);
r7=LD(u32,4,(224u+r1),5180250u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5180262u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(104u+r4),5180273u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5180282u);
ST(u32,4,(16u+r4),r0,5180288u);
ST(u32,4,(40u+r4),r2,5180292u);
ST(u32,4,(52u+r4),r6,5180296u);
ST(u32,4,(44u+r4),r7,5180300u);
if(((sf^of)|zf))goto L4f100b;
L4f0b96:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5180310u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5180310u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5180322u,5180317u);r4=p;pc=t;goto out;}
L4f0ba2:steps+=2;
ST(u32,4,(56u+r4),r0,5180322u);
ST(u32,4,(28u+r4),r3,5180326u);
L4f0baa:steps+=13;
r1=LD(u32,4,(20u+r4),5180330u);
r3=LD(u32,4,(116u+r4),5180334u);
r0=LD(u32,4,(56u+r4),5180338u);
r2=LD(u32,4,(16u+r4),5180342u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r3),5180349u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(120u+r4),5180353u);
r1=(0u+r3+(r1<<2));
ST(u32,4,(64u+r4),r1,5180360u);
r1=LD(u32,4,(100u+r4),5180364u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5180370u);
if(((sf^of)|zf))goto L4f0c46;
L4f0bd8:steps+=1;
ST(u32,4,(24u+r4),r1,5180376u);
L4f0bdc:steps+=7;
r1=LD(u32,4,(64u+r4),5180380u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=LD(u32,4,(0u+r1+(r0<<2)),5180387u);
r0=LD(u32,4,(0u+r2),5180390u);
ST(u32,4,(32u+r4),r3,5180392u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4f0c30;
L4f0bf1:steps+=23;
r1=256u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(40u+r4),5180432u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5180436u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(52u+r4),5180450u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(44u+r4),5180458u);
ST(u32,4,(0u+r2),r0,5180462u);
L4f0c30:steps+=6;
r0=LD(u32,4,(36u+r4),5180464u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5180468u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5180475u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5180475u);}
ST(u32,4,(36u+r4),r0,5180480u);
if(!zf){if(steps>=X->end){pc=5180380u;goto out_flags;}goto L4f0bdc;}
L4f0c46:steps+=13;
r2=LD(u32,4,(68u+r4),5180486u);
r0=LD(u32,4,(144u+r2),5180490u);
r1=LD(u32,4,(16u+r4),5180496u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(88u+r4),5180512u);
{u32 x=LD(u32,4,(20u+r4),5180516u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5180516u);}
{u32 x=LD(u32,4,(28u+r4),5180520u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5180520u);}
ST(u32,4,(16u+r4),r2,5180525u);
if(!zf){if(steps>=X->end){pc=5180330u;goto out_flags;}goto L4f0baa;}
L4f0c77:steps+=1;
goto L4f100d;
L4f0c7c:steps+=35;
r0=LD(u32,4,(12u+r6),5180540u);
r1=LD(u32,4,(0u+r6),5180543u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(60u+r4),r0,5180548u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5180557u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5180557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r6),5180561u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5180564u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5180579u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5180588u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5180588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r6),5180592u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5180595u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5180610u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5180619u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5180619u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5180633u);
r0=LD(u32,4,(212u+r7),5180637u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0e7a;
L4f0cec:steps+=18;
r0=LD(u32,4,(144u+r7),5180652u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5180658u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5180663u);
r6=LD(u32,4,(104u+r4),5180669u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r7),5180685u);
r1=LD(u32,4,(220u+r7),5180691u);
r7=LD(u32,4,(224u+r7),5180697u);
ST(u32,4,(72u+r4),r2,5180703u);
ST(u32,4,(40u+r4),r0,5180707u);
ST(u32,4,(36u+r4),r1,5180711u);
ST(u32,4,(24u+r4),r7,5180715u);
if(((sf^of)|zf))goto L4f100b;
L4f0d35:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5180725u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5180725u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5180737u,5180732u);r4=p;pc=t;goto out;}
L4f0d41:steps+=2;
ST(u32,4,(56u+r4),r0,5180737u);
ST(u32,4,(76u+r4),r6,5180741u);
L4f0d49:steps+=13;
r0=LD(u32,4,(20u+r4),5180745u);
r1=LD(u32,4,(116u+r4),5180749u);
r2=LD(u32,4,(56u+r4),5180753u);
r3=LD(u32,4,(72u+r4),5180757u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r1),5180764u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(100u+r4),5180768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r2,5180773u);
r2=LD(u32,4,(120u+r4),5180777u);
r0=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r3,5180784u);
ST(u32,4,(64u+r4),r0,5180788u);
if(((sf^of)|zf))goto L4f0e48;
L4f0d7e:steps+=3;
r1=LD(u32,4,(100u+r4),5180798u);
ST(u32,4,(28u+r4),r1,5180802u);
goto L4f0d90;
L4f0d90:steps+=12;
r2=LD(u32,4,(48u+r4),5180816u);
r0=LD(u32,4,(64u+r4),5180820u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r0+(r2<<2)),5180827u);
r1=LD(u16,2,(0u+r3),5180830u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),5180838u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5180848u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5180848u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4f0e2e;
L4f0db7:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(112u+r4),5180873u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5180883u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(44u+r4),r0,5180889u);
ST(u32,4,(32u+r4),r2,5180893u);
r2=LD(u32,4,(36u+r4),5180897u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5180910u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5180917u);
r3=LD(u32,4,(16u+r4),5180921u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(24u+r4),5180932u);
ST(u32,4,(32u+r4),r0,5180936u);
r0=LD(u32,4,(40u+r4),5180940u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),5180946u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(52u+r4),5180953u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5180965u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5180971u);
L4f0e2e:steps+=6;
r1=LD(u32,4,(84u+r4),5180974u);
{u32 x=LD(u32,4,(48u+r4),5180978u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5180978u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5180985u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5180985u);}
ST(u32,4,(16u+r4),r3,5180990u);
if(!zf){if(steps>=X->end){pc=5180816u;goto out_flags;}goto L4f0d90;}
L4f0e48:steps+=12;
r2=LD(u32,4,(68u+r4),5181000u);
r0=LD(u32,4,(144u+r2),5181004u);
r1=LD(u32,4,(72u+r4),5181010u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(88u+r4),5181022u);
{u32 x=LD(u32,4,(20u+r4),5181026u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5181026u);}
{u32 x=LD(u32,4,(76u+r4),5181030u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5181030u);}
ST(u32,4,(72u+r4),r2,5181035u);
if(!zf){if(steps>=X->end){pc=5180745u;goto out_flags;}goto L4f0d49;}
L4f0e75:steps+=1;
goto L4f100d;
L4f0e7a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f100b;
L4f0e83:steps+=20;
r1=r7;
r0=LD(u32,4,(144u+r1),5181061u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5181067u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(104u+r4),5181072u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5181082u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(220u+r1),5181095u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5181104u);
ST(u32,4,(76u+r4),r0,5181110u);
r0=LD(u32,4,(224u+r1),5181114u);
ST(u32,4,(28u+r4),r2,5181120u);
ST(u32,4,(40u+r4),r3,5181124u);
ST(u32,4,(16u+r4),r0,5181128u);
if(((sf^of)|zf))goto L4f100b;
L4f0ed2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181138u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181138u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5181150u,5181145u);r4=p;pc=t;goto out;}
L4f0ede:steps+=5;
r7=LD(u32,4,(76u+r4),5181150u);
r1=LD(u32,4,(100u+r4),5181154u);
ST(u32,4,(56u+r4),r0,5181158u);
ST(u32,4,(24u+r4),r6,5181162u);
r7=r7;
L4f0ef0:steps+=12;
r2=LD(u32,4,(56u+r4),5181168u);
r0=LD(u32,4,(20u+r4),5181172u);
ST(u32,4,(72u+r4),r2,5181176u);
r2=LD(u32,4,(116u+r4),5181180u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5181187u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(120u+r4),5181193u);
r0=(0u+r2+(r0<<2));
ST(u32,4,(48u+r4),r7,5181200u);
ST(u32,4,(64u+r4),r0,5181204u);
if(((sf^of)|zf))goto L4f0fdc;
L4f0f1e:steps+=1;
ST(u32,4,(36u+r4),r1,5181214u);
L4f0f22:steps+=12;
r1=LD(u32,4,(72u+r4),5181218u);
r2=LD(u32,4,(64u+r4),5181222u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(0u+r2+(r1<<2)),5181229u);
r6=LD(u32,4,(0u+r7),5181232u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),5181239u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181249u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181249u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4f0fba;
L4f0f48:steps+=38;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5181265u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{u32 x=r7,y=(LD(u32,4,(16u+r4),5181271u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(112u+r4),5181275u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r0,5181285u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r4),5181292u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5181300u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(40u+r4),5181309u);
ST(u32,4,(44u+r4),r2,5181313u);
r2=LD(u32,4,(32u+r4),5181317u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(44u+r4),5181326u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),5181337u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),5181343u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r7=LD(u32,4,(48u+r4),5181364u);
ST(u32,4,(0u+r7),r0,5181368u);
L4f0fba:steps+=6;
r1=LD(u32,4,(84u+r4),5181370u);
{u32 x=LD(u32,4,(72u+r4),5181374u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5181374u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),5181381u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5181381u);}
ST(u32,4,(48u+r4),r7,5181386u);
if(!zf){if(steps>=X->end){pc=5181218u;goto out_flags;}goto L4f0f22;}
L4f0fd4:steps+=2;
r7=LD(u32,4,(76u+r4),5181396u);
r1=LD(u32,4,(100u+r4),5181400u);
L4f0fdc:steps+=12;
r2=LD(u32,4,(68u+r4),5181404u);
r0=LD(u32,4,(144u+r2),5181408u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(88u+r4),5181426u);
{u32 x=LD(u32,4,(20u+r4),5181430u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5181430u);}
{u32 x=LD(u32,4,(24u+r4),5181434u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5181434u);}
ST(u32,4,(76u+r4),r7,5181439u);
if(!zf){if(steps>=X->end){pc=5181168u;goto out_flags;}goto L4f0ef0;}
L4f1009:steps+=1;
goto L4f100d;
L4f100b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181451u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181451u;}LOAD_REGS;LOAD_FLAGS;
L4f100d:steps+=4;
r1=LD(u32,4,(68u+r4),5181453u);
r2=LD(u32,4,(0u+r1),5181457u);
r0=LD(u32,4,(192u+r2),5181459u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5181467u,5181465u);r4=p;pc=t;goto out;}
L4f101b:steps+=3;
r7=LD(u32,4,(68u+r4),5181467u);
r6=r7;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5181478u,5181473u);r4=p;pc=t;goto out;}
L4f1026:steps+=6;
{u32 x=LD(u32,4,r4,5181478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5181479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5181480u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5181483u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5181484u);r4+=32;goto out;}
L4f102f:steps+=6;
r1=LD(u32,4,(76u+r6),5181487u);
r2=LD(u32,4,(0u+r7),5181490u);
r0=LD(u32,4,(188u+r2),5181492u);
ST(u32,4,(88u+r4),r1,5181498u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5181506u,5181504u);r4=p;pc=t;goto out;}
L4f1042:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5181478u;goto out_flags;}goto L4f1026;}
L4f1046:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181510u;if(X->exec(X->cpu,4,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181517u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181523u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5181523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181525u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181525u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5181532u,5181527u);r4=p;pc=t;goto out;}
L4f105c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181532u;if(X->exec(X->cpu,4,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181539u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181539u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5181541u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181545u;if(X->exec(X->cpu,34,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181545u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5181554u,5181549u);r4=p;pc=t;goto out;}
L4f1072:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181554u;if(X->exec(X->cpu,4,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181561u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181561u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r0,5181563u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181567u;if(X->exec(X->cpu,34,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181567u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5181576u,5181571u);r4=p;pc=t;goto out;}
L4f1088:steps+=5;
r6=LD(u32,4,(24u+r5),5181576u);
ST(u32,4,(112u+r4),r0,5181579u);
r0=8548016u;
r1=r6;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5181595u,5181590u);r4=p;pc=t;goto out;}
L4f109b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f132d;
L4f10a3:steps+=3;
r0=LD(u32,4,(212u+r7),5181603u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f11e7;
L4f10b2:steps+=18;
r0=LD(u32,4,(144u+r7),5181618u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5181624u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5181629u);
r6=LD(u32,4,(220u+r7),5181635u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(104u+r4),5181648u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(216u+r7),5181657u);
r7=LD(u32,4,(224u+r7),5181663u);
ST(u32,4,(48u+r4),r2,5181669u);
ST(u32,4,(32u+r4),r0,5181673u);
ST(u32,4,(44u+r4),r6,5181677u);
ST(u32,4,(40u+r4),r7,5181681u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5181451u;goto out_flags;}goto L4f100b;}
L4f10fb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181691u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181691u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5181703u,5181698u);r4=p;pc=t;goto out;}
L4f1107:steps+=2;
ST(u32,4,(56u+r4),r0,5181703u);
ST(u32,4,(80u+r4),r3,5181707u);
L4f110f:steps+=11;
r1=LD(u32,4,(56u+r4),5181711u);
r0=LD(u32,4,(116u+r4),5181715u);
r2=LD(u32,4,(48u+r4),5181719u);
ST(u32,4,(16u+r4),r1,5181723u);
r1=LD(u32,4,(20u+r4),5181727u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r0),5181734u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(88u+r4),5181738u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(100u+r4),5181742u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5181747u);
if(((sf^of)|zf))goto L4f11b5;
L4f1139:steps+=2;
r0=LD(u32,4,(100u+r4),5181753u);
ST(u32,4,(52u+r4),r0,5181757u);
L4f1141:steps+=9;
r0=LD(u32,4,(16u+r4),5181761u);
r3=LD(u32,4,(120u+r4),5181765u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r1<<0)),5181772u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5181776u);
r0=LD(u16,2,(0u+r2),5181779u);
ST(u32,4,(64u+r4),r3,5181782u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4f11a3;
L4f115f:steps+=24;
r1=256u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(32u+r4),5181822u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5181826u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(36u+r4),5181835u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5181844u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(40u+r4),5181852u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),5181856u);
L4f11a3:steps+=5;
r0=LD(u32,4,(60u+r4),5181859u);
{u32 x=LD(u32,4,(16u+r4),5181863u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5181863u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(52u+r4),5181870u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5181870u);}
if(!zf){if(steps>=X->end){pc=5181761u;goto out_flags;}goto L4f1141;}
L4f11b5:steps+=12;
r1=LD(u32,4,(68u+r4),5181877u);
r0=LD(u32,4,(144u+r1),5181881u);
r1=LD(u32,4,(112u+r4),5181887u);
{u32 x=LD(u32,4,(20u+r4),5181891u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5181891u);}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),5181898u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(80u+r4),5181904u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5181904u);}
r0=(0u+r2+(r0<<1));
ST(u32,4,(48u+r4),r0,5181912u);
if(!zf){if(steps>=X->end){pc=5181711u;goto out_flags;}goto L4f110f;}
L4f11e2:steps+=1;
{if(steps>=X->end){pc=5181453u;goto out_flags;}goto L4f100d;}
L4f11e7:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5181451u;goto out_flags;}goto L4f100b;}
L4f11f0:steps+=20;
r1=r7;
r0=LD(u32,4,(144u+r1),5181938u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5181944u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(220u+r1),5181949u);
r7=LD(u32,4,(224u+r1),5181955u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5181967u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(104u+r4),5181978u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5181987u);
ST(u32,4,(48u+r4),r0,5181993u);
ST(u32,4,(32u+r4),r2,5181997u);
ST(u32,4,(36u+r4),r6,5182001u);
ST(u32,4,(44u+r4),r7,5182005u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5181451u;goto out_flags;}goto L4f100b;}
L4f123f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182015u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182015u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5182027u,5182022u);r4=p;pc=t;goto out;}
L4f124b:steps+=2;
ST(u32,4,(56u+r4),r0,5182027u);
ST(u32,4,(80u+r4),r3,5182031u);
L4f1253:steps+=11;
r0=LD(u32,4,(56u+r4),5182035u);
r1=LD(u32,4,(20u+r4),5182039u);
r2=LD(u32,4,(48u+r4),5182043u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r4),r0,5182050u);
r0=LD(u32,4,(116u+r4),5182054u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r0),5182058u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(88u+r4),5182062u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(100u+r4),5182066u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5182071u);
if(((sf^of)|zf))goto L4f12f7;
L4f127d:steps+=2;
r0=LD(u32,4,(100u+r4),5182077u);
ST(u32,4,(52u+r4),r0,5182081u);
L4f1285:steps+=9;
r0=LD(u32,4,(16u+r4),5182085u);
r3=LD(u32,4,(120u+r4),5182089u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r1<<0)),5182096u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5182100u);
r0=LD(u32,4,(0u+r2),5182103u);
ST(u32,4,(64u+r4),r3,5182105u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(zf)goto L4f12e5;
L4f12a2:steps+=24;
r1=256u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(32u+r4),5182145u);
{u32 x=r7,y=(LD(u32,4,(64u+r4),5182149u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(40u+r4),5182158u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(36u+r4),5182167u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(44u+r4),5182175u);
ST(u32,4,(0u+r2),r0,5182179u);
L4f12e5:steps+=5;
r0=LD(u32,4,(60u+r4),5182181u);
{u32 x=LD(u32,4,(16u+r4),5182185u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5182185u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(52u+r4),5182192u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5182192u);}
if(!zf){if(steps>=X->end){pc=5182085u;goto out_flags;}goto L4f1285;}
L4f12f7:steps+=13;
r1=LD(u32,4,(68u+r4),5182199u);
r0=LD(u32,4,(144u+r1),5182203u);
r1=LD(u32,4,(112u+r4),5182209u);
{u32 x=LD(u32,4,(20u+r4),5182213u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5182213u);}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),5182223u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(80u+r4),5182230u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5182230u);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(48u+r4),r0,5182238u);
if(!zf){if(steps>=X->end){pc=5182035u;goto out_flags;}goto L4f1253;}
L4f1328:steps+=1;
{if(steps>=X->end){pc=5181453u;goto out_flags;}goto L4f100d;}
L4f132d:steps+=35;
r0=LD(u32,4,(12u+r6),5182253u);
r1=LD(u32,4,(0u+r6),5182256u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(84u+r4),r0,5182261u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182270u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r6),5182274u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5182277u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5182292u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182301u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r6),5182305u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(84u+r4),5182308u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,5182323u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182332u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182332u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5182346u);
r0=LD(u32,4,(212u+r7),5182350u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1526;
L4f139d:steps+=18;
r0=LD(u32,4,(144u+r7),5182365u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5182371u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5182376u);
r6=LD(u32,4,(104u+r4),5182382u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5182389u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5182404u);
r7=LD(u32,4,(224u+r7),5182410u);
ST(u32,4,(72u+r4),r0,5182416u);
ST(u32,4,(76u+r4),r1,5182420u);
ST(u32,4,(52u+r4),r2,5182424u);
ST(u32,4,(80u+r4),r7,5182428u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5181451u;goto out_flags;}goto L4f100b;}
L4f13e6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182438u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182438u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5182450u,5182445u);r4=p;pc=t;goto out;}
L4f13f2:steps+=2;
ST(u32,4,(56u+r4),r0,5182450u);
ST(u32,4,(24u+r4),r6,5182454u);
L4f13fa:steps+=12;
r0=LD(u32,4,(56u+r4),5182458u);
r1=LD(u32,4,(116u+r4),5182462u);
r3=LD(u32,4,(72u+r4),5182466u);
ST(u32,4,(48u+r4),r0,5182470u);
r0=LD(u32,4,(20u+r4),5182474u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r1),5182481u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(88u+r4),5182485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5182489u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5182494u);
ST(u32,4,(64u+r4),r0,5182498u);
if(((sf^of)|zf))goto L4f14f4;
L4f142c:steps+=2;
r2=LD(u32,4,(100u+r4),5182508u);
ST(u32,4,(36u+r4),r2,5182512u);
L4f1434:steps+=14;
r0=LD(u32,4,(48u+r4),5182516u);
r1=LD(u32,4,(64u+r4),5182520u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r1<<0)),5182527u);
r0=LD(u32,4,(120u+r4),5182531u);
r6=LD(u32,4,(0u+r0+(r2<<2)),5182535u);
r1=LD(u16,2,(0u+r3),5182538u);
r2=r6;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5182546u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182556u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182556u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4f14da;
L4f1463:steps+=39;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),5182581u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(80u+r4),5182591u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
ST(u32,4,(108u+r4),r0,5182597u);
ST(u32,4,(32u+r4),r2,5182601u);
r2=LD(u32,4,(52u+r4),5182605u);
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5182618u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),5182625u);
r3=LD(u32,4,(16u+r4),5182629u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(80u+r4),5182640u);
ST(u32,4,(32u+r4),r0,5182644u);
r0=LD(u32,4,(76u+r4),5182648u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(108u+r4),5182654u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),5182661u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),5182673u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3),((r0>>0)&65535u),5182679u);
L4f14da:steps+=6;
r1=LD(u32,4,(60u+r4),5182682u);
{u32 x=LD(u32,4,(48u+r4),5182686u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5182686u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r4),5182693u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5182693u);}
ST(u32,4,(16u+r4),r3,5182698u);
if(!zf){if(steps>=X->end){pc=5182516u;goto out_flags;}goto L4f1434;}
L4f14f4:steps+=12;
r2=LD(u32,4,(68u+r4),5182708u);
r0=LD(u32,4,(144u+r2),5182712u);
r1=LD(u32,4,(72u+r4),5182718u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(112u+r4),5182730u);
{u32 x=LD(u32,4,(20u+r4),5182734u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5182734u);}
{u32 x=LD(u32,4,(24u+r4),5182738u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5182738u);}
ST(u32,4,(72u+r4),r2,5182743u);
if(!zf){if(steps>=X->end){pc=5182458u;goto out_flags;}goto L4f13fa;}
L4f1521:steps+=1;
{if(steps>=X->end){pc=5181453u;goto out_flags;}goto L4f100d;}
L4f1526:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5181451u;goto out_flags;}goto L4f100b;}
L4f152f:steps+=20;
r1=r7;
r0=LD(u32,4,(144u+r1),5182769u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5182775u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(104u+r4),5182780u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r1),5182790u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(220u+r1),5182803u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(216u+r1),5182812u);
ST(u32,4,(76u+r4),r0,5182818u);
r0=LD(u32,4,(224u+r1),5182822u);
ST(u32,4,(24u+r4),r2,5182828u);
ST(u32,4,(32u+r4),r3,5182832u);
ST(u32,4,(16u+r4),r0,5182836u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5181451u;goto out_flags;}goto L4f100b;}
L4f157e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182846u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182846u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5182858u,5182853u);r4=p;pc=t;goto out;}
L4f158a:steps+=5;
r1=LD(u32,4,(100u+r4),5182858u);
r7=LD(u32,4,(76u+r4),5182862u);
ST(u32,4,(56u+r4),r0,5182866u);
ST(u32,4,(80u+r4),r6,5182870u);
r3=(0u+r3);
L4f15a0:steps+=11;
r2=LD(u32,4,(56u+r4),5182880u);
r0=LD(u32,4,(20u+r4),5182884u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r2,5182891u);
r2=LD(u32,4,(116u+r4),5182895u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5182899u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(88u+r4),5182903u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5182909u);
ST(u32,4,(108u+r4),r0,5182913u);
if(((sf^of)|zf))goto L4f1692;
L4f15cb:steps+=2;
ST(u32,4,(52u+r4),r1,5182923u);

L4f15d0:steps+=14;
r0=LD(u32,4,(72u+r4),5182928u);
r1=LD(u32,4,(108u+r4),5182932u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u8,1,(0u+r0+(r1<<0)),5182939u);
r0=LD(u32,4,(120u+r4),5182943u);
r1=LD(u32,4,(0u+r0+(r2<<2)),5182947u);
r6=LD(u32,4,(0u+r7),5182950u);
r2=r1;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(84u+r4),5182957u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182967u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182967u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4f1670;
L4f15fe:steps+=38;
r0=256u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5182983u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{u32 x=r7,y=(LD(u32,4,(16u+r4),5182989u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5182993u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r0,5183003u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r4),5183010u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5183018u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r6;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5183027u);
ST(u32,4,(36u+r4),r2,5183031u);
r2=LD(u32,4,(64u+r4),5183035u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(36u+r4),5183044u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),5183055u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5183061u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r7=LD(u32,4,(48u+r4),5183082u);
ST(u32,4,(0u+r7),r0,5183086u);
L4f1670:steps+=6;
r1=LD(u32,4,(60u+r4),5183088u);
{u32 x=LD(u32,4,(72u+r4),5183092u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5183092u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(52u+r4),5183099u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5183099u);}
ST(u32,4,(48u+r4),r7,5183104u);
if(!zf){if(steps>=X->end){pc=5182928u;goto out_flags;}goto L4f15d0;}
L4f168a:steps+=2;
r1=LD(u32,4,(100u+r4),5183114u);
r7=LD(u32,4,(76u+r4),5183118u);
L4f1692:steps+=12;
r2=LD(u32,4,(68u+r4),5183122u);
r0=LD(u32,4,(144u+r2),5183126u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r7+(r0<<2));
r0=LD(u32,4,(112u+r4),5183144u);
{u32 x=LD(u32,4,(20u+r4),5183148u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5183148u);}
{u32 x=LD(u32,4,(80u+r4),5183152u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5183152u);}
ST(u32,4,(76u+r4),r7,5183157u);
if(!zf){if(steps>=X->end){pc=5182880u;goto out_flags;}goto L4f15a0;}
L4f16bf:steps+=1;
{if(steps>=X->end){pc=5181453u;goto out_flags;}goto L4f100d;}
L4f16c4:steps+=4;
{u32 x=LD(u32,4,(72u+r6),5183172u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r7),5183176u);
r0=LD(u32,4,(188u+r2),5183178u);
if(!zf)goto L4f1e9d;
L4f16d6:steps+=2;
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5183194u,5183192u);r4=p;pc=t;goto out;}
L4f16da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5181478u;goto out_flags;}goto L4f1026;}
L4f16e2:steps+=18;
r0=LD(u32,4,(108u+r7),5183202u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183205u;if(X->exec(X->cpu,4,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183205u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(208u+r0),5183212u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183218u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183218u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(212u+r0),5183224u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183230u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5183230u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r0),5183232u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183235u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183235u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r1,5183237u);
r1=LD(u32,4,(216u+r0),5183241u);
ST(u32,4,(88u+r4),r2,5183247u);
r2=LD(u32,4,(32u+r0),5183251u);
ST(u32,4,(112u+r4),r1,5183254u);
r1=LD(u32,4,(36u+r0),5183258u);
ST(u32,4,(84u+r4),r2,5183261u);
ST(u32,4,(60u+r4),r1,5183265u);
ST(u32,4,(52u+r4),r6,5183269u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5183278u,5183273u);r4=p;pc=t;goto out;}
L4f172e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183278u;if(X->exec(X->cpu,4,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183285u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183285u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5183287u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183291u;if(X->exec(X->cpu,34,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183291u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5183300u,5183295u);r4=p;pc=t;goto out;}
L4f1744:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183300u;if(X->exec(X->cpu,4,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183307u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183307u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5183309u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183313u;if(X->exec(X->cpu,34,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183313u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5183322u,5183317u);r4=p;pc=t;goto out;}
L4f175a:steps+=4;
r1=LD(u32,4,(24u+r5),5183322u);
ST(u32,4,(48u+r4),r0,5183325u);
r0=8548016u;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5183339u,5183334u);r4=p;pc=t;goto out;}
L4f176b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f1a8c;
L4f1773:steps+=3;
r0=LD(u32,4,(212u+r7),5183347u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1902;
L4f1782:steps+=17;
r0=LD(u32,4,(144u+r7),5183362u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5183368u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5183373u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5183382u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5183392u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5183397u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5183406u);
ST(u32,4,(24u+r4),r0,5183412u);
ST(u32,4,(64u+r4),r1,5183416u);
ST(u32,4,(40u+r4),r2,5183420u);
ST(u32,4,(32u+r4),r3,5183424u);
if(((sf^of)|zf))goto L4f1e7f;
L4f17ca:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183434u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183434u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5183446u,5183441u);r4=p;pc=t;goto out;}
L4f17d6:steps+=3;
ST(u32,4,(56u+r4),r0,5183446u);
r0=LD(u32,4,(104u+r4),5183450u);
ST(u32,4,(52u+r4),r0,5183454u);
L4f17e2:steps+=14;
r2=LD(u32,4,(20u+r4),5183458u);
r0=LD(u32,4,(116u+r4),5183462u);
r1=LD(u32,4,(56u+r4),5183466u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5183473u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(120u+r4),5183477u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5183484u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5183490u);
r1=LD(u32,4,(24u+r4),5183494u);
ST(u32,4,(16u+r4),r1,5183498u);
ST(u32,4,(108u+r4),r2,5183502u);
if(((sf^of)|zf))goto L4f18bd;
L4f1818:steps+=2;
ST(u32,4,(44u+r4),r0,5183512u);
r4=(0u+r4);
L4f1820:steps+=7;
r0=LD(u32,4,(28u+r4),5183520u);
r2=LD(u32,4,(108u+r4),5183524u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),5183531u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r1),5183536u);
if(zf)goto L4f18a3;
L4f1835:steps+=37;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(112u+r4),5183555u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5183561u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5183565u)))<<0)&65535u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5183576u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5183582u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(88u+r4),5183588u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5183592u)))<<0)&65535u);
r1=LD(u32,4,(60u+r4),5183596u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(64u+r4),5183603u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(84u+r4),5183611u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5183617u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(32u+r4),5183626u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5183630u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(16u+r4),5183637u);
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5183644u);
r7=LD(u32,4,(68u+r4),5183647u);
L4f18a3:steps+=6;
r2=LD(u32,4,(72u+r4),5183651u);
{u32 x=LD(u32,4,(28u+r4),5183655u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5183655u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5183662u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5183662u);}
ST(u32,4,(16u+r4),r1,5183667u);
if(!zf){if(steps>=X->end){pc=5183520u;goto out_flags;}goto L4f1820;}
L4f18bd:steps+=11;
r0=LD(u32,4,(144u+r7),5183677u);
r1=LD(u32,4,(24u+r4),5183683u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(48u+r4),5183695u);
{u32 x=LD(u32,4,(20u+r4),5183699u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5183699u);}
{u32 x=LD(u32,4,(52u+r4),5183703u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5183703u);}
ST(u32,4,(24u+r4),r2,5183708u);
if(!zf){if(steps>=X->end){pc=5183458u;goto out_flags;}goto L4f17e2;}
L4f18e6:steps+=4;
r2=LD(u32,4,(0u+r7),5183718u);
r0=LD(u32,4,(192u+r2),5183720u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5183730u,5183728u);r4=p;pc=t;goto out;}
L4f18f2:steps+=2;
r6=r7;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5183737u,5183732u);r4=p;pc=t;goto out;}
L4f18f9:steps+=6;
{u32 x=LD(u32,4,r4,5183737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5183738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5183739u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5183742u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5183743u);r4+=32;goto out;}
L4f1902:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1e7f;
L4f190b:steps+=18;
r0=LD(u32,4,(144u+r7),5183755u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5183761u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5183766u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5183783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5183788u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(216u+r7),5183797u);
r1=LD(u32,4,(220u+r7),5183803u);
ST(u32,4,(16u+r4),r2,5183809u);
ST(u32,4,(64u+r4),r0,5183813u);
ST(u32,4,(40u+r4),r1,5183817u);
ST(u32,4,(32u+r4),r3,5183821u);
if(((sf^of)|zf))goto L4f1e7f;
L4f1957:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183831u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183831u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5183843u,5183838u);r4=p;pc=t;goto out;}
L4f1963:steps+=4;
r2=LD(u32,4,(104u+r4),5183843u);
ST(u32,4,(56u+r4),r0,5183847u);
ST(u32,4,(52u+r4),r2,5183851u);

L4f1970:steps+=14;
r0=LD(u32,4,(56u+r4),5183856u);
r2=LD(u32,4,(20u+r4),5183860u);
r1=LD(u32,4,(16u+r4),5183864u);
ST(u32,4,(28u+r4),r0,5183868u);
r0=LD(u32,4,(116u+r4),5183872u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5183879u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(120u+r4),5183883u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5183890u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5183896u);
ST(u32,4,(108u+r4),r2,5183900u);
if(((sf^of)|zf))goto L4f1a43;
L4f19a6:steps+=2;
ST(u32,4,(44u+r4),r0,5183910u);
r3=(0u+r3);
L4f19b0:steps+=7;
r0=LD(u32,4,(28u+r4),5183920u);
r2=LD(u32,4,(108u+r4),5183924u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),5183931u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5183936u);
if(zf)goto L4f1a29;
L4f19c4:steps+=37;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(112u+r4),5183954u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5183960u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5183964u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5183973u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5183979u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(88u+r4),5183985u);
r3=LD(u32,4,(0u+r1+(r3<<2)),5183989u);
r1=LD(u32,4,(60u+r4),5183992u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(64u+r4),5183998u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(84u+r4),5184006u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5184012u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5184020u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5184024u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(24u+r4),5184029u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5184035u);
r7=LD(u32,4,(68u+r4),5184037u);
L4f1a29:steps+=6;
r2=LD(u32,4,(72u+r4),5184041u);
{u32 x=LD(u32,4,(28u+r4),5184045u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5184045u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5184052u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5184052u);}
ST(u32,4,(24u+r4),r1,5184057u);
if(!zf){if(steps>=X->end){pc=5183920u;goto out_flags;}goto L4f19b0;}
L4f1a43:steps+=12;
r0=LD(u32,4,(144u+r7),5184067u);
r1=LD(u32,4,(16u+r4),5184073u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(48u+r4),5184089u);
{u32 x=LD(u32,4,(20u+r4),5184093u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5184093u);}
{u32 x=LD(u32,4,(52u+r4),5184097u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5184097u);}
ST(u32,4,(16u+r4),r2,5184102u);
if(!zf){if(steps>=X->end){pc=5183856u;goto out_flags;}goto L4f1970;}
L4f1a70:steps+=4;
r2=LD(u32,4,(0u+r7),5184112u);
r0=LD(u32,4,(192u+r2),5184114u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5184124u,5184122u);r4=p;pc=t;goto out;}
L4f1a7c:steps+=2;
r6=r7;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5184131u,5184126u);r4=p;pc=t;goto out;}
L4f1a83:steps+=6;
{u32 x=LD(u32,4,r4,5184131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5184132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5184133u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5184136u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5184137u);r4+=32;goto out;}
L4f1a8c:steps+=39;
r1=LD(u32,4,(24u+r5),5184140u);
r0=LD(u32,4,(12u+r1),5184143u);
r1=LD(u32,4,(0u+r1),5184146u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184156u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184156u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5184170u);
r0=LD(u32,4,(24u+r5),5184174u);
r1=LD(u32,4,(4u+r0),5184177u);
r0=LD(u32,4,(12u+r0),5184180u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(108u+r4),r0,5184186u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184195u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184195u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),5184199u);
r1=LD(u32,4,(8u+r1),5184202u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(108u+r4),5184205u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5184220u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184229u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184229u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5184243u);
r0=LD(u32,4,(212u+r7),5184247u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1cc3;
L4f1b06:steps+=17;
r0=LD(u32,4,(144u+r7),5184262u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5184268u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5184273u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5184282u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5184292u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5184297u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5184306u);
ST(u32,4,(16u+r4),r0,5184312u);
ST(u32,4,(132u+r4),r1,5184316u);
ST(u32,4,(40u+r4),r2,5184323u);
ST(u32,4,(124u+r4),r3,5184327u);
if(((sf^of)|zf))goto L4f1e7f;
L4f1b51:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184337u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184337u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5184349u,5184344u);r4=p;pc=t;goto out;}
L4f1b5d:steps+=4;
ST(u32,4,(56u+r4),r0,5184349u);
r0=LD(u32,4,(104u+r4),5184353u);
ST(u32,4,(52u+r4),r0,5184357u);
r4=(0u+r4);
L4f1b70:steps+=14;
r2=LD(u32,4,(20u+r4),5184368u);
r0=LD(u32,4,(116u+r4),5184372u);
r1=LD(u32,4,(56u+r4),5184376u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5184383u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(120u+r4),5184387u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5184394u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5184400u);
r1=LD(u32,4,(16u+r4),5184404u);
ST(u32,4,(24u+r4),r1,5184408u);
ST(u32,4,(108u+r4),r2,5184412u);
if(((sf^of)|zf))goto L4f1c7e;
L4f1ba6:steps+=2;
ST(u32,4,(44u+r4),r0,5184422u);
r3=(0u+r3);
L4f1bb0:steps+=8;
r0=LD(u32,4,(28u+r4),5184432u);
r2=LD(u32,4,(108u+r4),5184436u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(0u+r2+(r0<<2)),5184443u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5184448u);
ST(u32,4,(128u+r4),r2,5184451u);
if(zf)goto L4f1c64;
L4f1bd0:steps+=47;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(40u+r4),5184476u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5184480u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(112u+r4),5184494u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5184500u)))<<0)&65535u);
r7=r0;
{u32 x=r7,y=(LD(u32,4,(40u+r4),5184506u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5184515u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),5184523u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(88u+r4),5184533u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r7<<2)),5184537u)))<<0)&65535u);
r7=LD(u32,4,(132u+r4),5184541u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(84u+r4),5184551u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(128u+r4),5184562u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5184571u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(68u+r4),5184576u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5184587u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5184591u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(24u+r4),5184598u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5184605u);
r3=LD(u32,4,(124u+r4),5184608u);
L4f1c64:steps+=6;
r2=LD(u32,4,(72u+r4),5184612u);
{u32 x=LD(u32,4,(28u+r4),5184616u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5184616u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5184623u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5184623u);}
ST(u32,4,(24u+r4),r1,5184628u);
if(!zf){if(steps>=X->end){pc=5184432u;goto out_flags;}goto L4f1bb0;}
L4f1c7e:steps+=11;
r0=LD(u32,4,(144u+r7),5184638u);
r1=LD(u32,4,(16u+r4),5184644u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(48u+r4),5184656u);
{u32 x=LD(u32,4,(20u+r4),5184660u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5184660u);}
{u32 x=LD(u32,4,(52u+r4),5184664u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5184664u);}
ST(u32,4,(16u+r4),r2,5184669u);
if(!zf){if(steps>=X->end){pc=5184368u;goto out_flags;}goto L4f1b70;}
L4f1ca7:steps+=4;
r2=LD(u32,4,(0u+r7),5184679u);
r0=LD(u32,4,(192u+r2),5184681u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5184691u,5184689u);r4=p;pc=t;goto out;}
L4f1cb3:steps+=2;
r6=r7;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5184698u,5184693u);r4=p;pc=t;goto out;}
L4f1cba:steps+=6;
{u32 x=LD(u32,4,r4,5184698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5184699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5184700u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5184703u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5184704u);r4+=32;goto out;}
L4f1cc3:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1e7f;
L4f1ccc:steps+=18;
r0=LD(u32,4,(144u+r7),5184716u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5184722u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5184727u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5184744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5184749u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(216u+r7),5184758u);
r1=LD(u32,4,(220u+r7),5184764u);
ST(u32,4,(16u+r4),r2,5184770u);
ST(u32,4,(108u+r4),r0,5184774u);
ST(u32,4,(132u+r4),r1,5184778u);
ST(u32,4,(64u+r4),r3,5184785u);
if(((sf^of)|zf))goto L4f1e7f;
L4f1d1b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184795u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184795u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5184807u,5184802u);r4=p;pc=t;goto out;}
L4f1d27:steps+=3;
r2=LD(u32,4,(104u+r4),5184807u);
ST(u32,4,(56u+r4),r0,5184811u);
ST(u32,4,(44u+r4),r2,5184815u);
L4f1d33:steps+=14;
r0=LD(u32,4,(56u+r4),5184819u);
r2=LD(u32,4,(20u+r4),5184823u);
r1=LD(u32,4,(16u+r4),5184827u);
ST(u32,4,(28u+r4),r0,5184831u);
r0=LD(u32,4,(116u+r4),5184835u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r0),5184842u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(120u+r4),5184846u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(100u+r4),5184853u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5184859u);
ST(u32,4,(124u+r4),r2,5184863u);
if(((sf^of)|zf))goto L4f1e36;
L4f1d69:steps+=2;
ST(u32,4,(40u+r4),r0,5184873u);
r1=(0u+r1);
L4f1d70:steps+=7;
r0=LD(u32,4,(28u+r4),5184880u);
r2=LD(u32,4,(124u+r4),5184884u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(0u+r2+(r0<<2)),5184891u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5184896u);
if(zf)goto L4f1e1c;
L4f1d88:steps+=52;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5184918u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(112u+r4),5184927u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5184936u);
r1=r6;
r6=LD(u32,4,(132u+r4),5184941u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5184950u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),5184966u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5184971u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(88u+r4),5184977u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5184986u);
r1=LD(u32,4,(60u+r4),5184989u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(84u+r4),5184995u);
r3=LD(u32,4,(64u+r4),5184999u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(108u+r4),5185005u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(52u+r4),5185015u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5185021u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),5185031u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5185035u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(24u+r4),5185040u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5185046u);
r7=LD(u32,4,(68u+r4),5185048u);
L4f1e1c:steps+=6;
r2=LD(u32,4,(72u+r4),5185052u);
{u32 x=LD(u32,4,(28u+r4),5185056u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5185056u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5185063u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5185063u);}
ST(u32,4,(24u+r4),r1,5185068u);
if(!zf){if(steps>=X->end){pc=5184880u;goto out_flags;}goto L4f1d70;}
L4f1e36:steps+=12;
r0=LD(u32,4,(144u+r7),5185078u);
r1=LD(u32,4,(16u+r4),5185084u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(48u+r4),5185100u);
{u32 x=LD(u32,4,(20u+r4),5185104u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5185104u);}
{u32 x=LD(u32,4,(44u+r4),5185108u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5185108u);}
ST(u32,4,(16u+r4),r2,5185113u);
if(!zf){if(steps>=X->end){pc=5184819u;goto out_flags;}goto L4f1d33;}
L4f1e63:steps+=4;
r2=LD(u32,4,(0u+r7),5185123u);
r0=LD(u32,4,(192u+r2),5185125u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5185135u,5185133u);r4=p;pc=t;goto out;}
L4f1e6f:steps+=2;
r6=r7;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5185142u,5185137u);r4=p;pc=t;goto out;}
L4f1e76:steps+=6;
{u32 x=LD(u32,4,r4,5185142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5185143u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5185144u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5185147u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5185148u);r4+=32;goto out;}
L4f1e7f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185151u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185151u;}LOAD_REGS;LOAD_FLAGS;
L4f1e81:steps+=4;
r2=LD(u32,4,(0u+r7),5185153u);
r0=LD(u32,4,(192u+r2),5185155u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5185165u,5185163u);r4=p;pc=t;goto out;}
L4f1e8d:steps+=2;
r6=r7;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5185172u,5185167u);r4=p;pc=t;goto out;}
L4f1e94:steps+=6;
{u32 x=LD(u32,4,r4,5185172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5185173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5185174u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5185177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5185178u);r4+=32;goto out;}
L4f1e9d:steps+=4;
r1=LD(u32,4,(76u+r6),5185181u);
ST(u32,4,(48u+r4),r1,5185184u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5185192u,5185190u);r4=p;pc=t;goto out;}
L4f1ea8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5181478u;goto out_flags;}goto L4f1026;}
L4f1eb0:steps+=18;
r0=LD(u32,4,(108u+r7),5185200u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185203u;if(X->exec(X->cpu,4,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185203u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(208u+r0),5185210u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185216u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185216u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(212u+r0),5185222u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185228u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5185228u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(40u+r0),5185230u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185233u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5185233u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r1,5185235u);
r1=LD(u32,4,(216u+r0),5185239u);
ST(u32,4,(76u+r4),r2,5185245u);
r2=LD(u32,4,(32u+r0),5185249u);
ST(u32,4,(72u+r4),r1,5185252u);
r1=LD(u32,4,(36u+r0),5185256u);
ST(u32,4,(112u+r4),r2,5185259u);
ST(u32,4,(60u+r4),r1,5185263u);
ST(u32,4,(108u+r4),r6,5185267u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5185276u,5185271u);r4=p;pc=t;goto out;}
L4f1efc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185276u;if(X->exec(X->cpu,4,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185283u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185283u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5185285u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185289u;if(X->exec(X->cpu,34,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185289u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5185298u,5185293u);r4=p;pc=t;goto out;}
L4f1f12:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185298u;if(X->exec(X->cpu,4,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185305u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185305u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5185307u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185311u;if(X->exec(X->cpu,34,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185311u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5185320u,5185315u);r4=p;pc=t;goto out;}
L4f1f28:steps+=4;
r1=LD(u32,4,(24u+r5),5185320u);
ST(u32,4,(16u+r4),r0,5185323u);
r0=8548016u;
{u32 t=5049792u,p=r4-4;ST(u32,4,p,5185337u,5185332u);r4=p;pc=t;goto out;}
L4f1f39:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f2263;
L4f1f41:steps+=3;
r0=LD(u32,4,(212u+r7),5185345u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f20d9;
L4f1f50:steps+=17;
r0=LD(u32,4,(144u+r7),5185360u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5185366u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5185371u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5185380u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5185390u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5185395u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5185404u);
ST(u32,4,(36u+r4),r0,5185410u);
ST(u32,4,(128u+r4),r1,5185414u);
ST(u32,4,(32u+r4),r2,5185421u);
ST(u32,4,(132u+r4),r3,5185425u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5185151u;goto out_flags;}goto L4f1e7f;}
L4f1f9e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185438u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185438u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5185450u,5185445u);r4=p;pc=t;goto out;}
L4f1faa:steps+=4;
ST(u32,4,(56u+r4),r0,5185450u);
r0=LD(u32,4,(104u+r4),5185454u);
ST(u32,4,(44u+r4),r0,5185458u);
goto L4f1fc0;
L4f1fc0:steps+=13;
r0=LD(u32,4,(20u+r4),5185472u);
r2=LD(u32,4,(116u+r4),5185476u);
r1=LD(u32,4,(56u+r4),5185480u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5185487u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5185491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,5185495u);
r1=LD(u32,4,(36u+r4),5185499u);
ST(u32,4,(124u+r4),r0,5185503u);
r0=LD(u32,4,(100u+r4),5185507u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5185513u);
if(((sf^of)|zf))goto L4f20ab;
L4f1ff3:steps+=2;
ST(u32,4,(40u+r4),r0,5185523u);
goto L4f2000;
L4f2000:steps+=9;
r0=LD(u32,4,(28u+r4),5185536u);
r2=LD(u32,4,(124u+r4),5185540u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r2<<0)),5185547u);
r2=LD(u32,4,(120u+r4),5185551u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5185555u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r1),5185560u);
if(zf)goto L4f2091;
L4f201d:steps+=37;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(72u+r4),5185579u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(32u+r4),5185585u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5185589u)))<<0)&65535u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5185600u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5185606u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(76u+r4),5185612u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r3<<2)),5185616u)))<<0)&65535u);
r1=LD(u32,4,(60u+r4),5185620u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(128u+r4),5185627u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(112u+r4),5185638u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5185644u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=LD(u32,4,(132u+r4),5185653u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5185660u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(24u+r4),5185667u);
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r7>>0)&65535u),5185674u);
r7=LD(u32,4,(68u+r4),5185677u);
L4f2091:steps+=6;
r2=LD(u32,4,(84u+r4),5185681u);
{u32 x=LD(u32,4,(28u+r4),5185685u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5185685u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5185692u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5185692u);}
ST(u32,4,(24u+r4),r1,5185697u);
if(!zf){if(steps>=X->end){pc=5185536u;goto out_flags;}goto L4f2000;}
L4f20ab:steps+=11;
r0=LD(u32,4,(144u+r7),5185707u);
r1=LD(u32,4,(36u+r4),5185713u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(16u+r4),5185725u);
{u32 x=LD(u32,4,(20u+r4),5185729u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5185729u);}
{u32 x=LD(u32,4,(44u+r4),5185733u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5185733u);}
ST(u32,4,(36u+r4),r2,5185738u);
if(!zf){if(steps>=X->end){pc=5185472u;goto out_flags;}goto L4f1fc0;}
L4f20d4:steps+=1;
{if(steps>=X->end){pc=5185153u;goto out_flags;}goto L4f1e81;}
L4f20d9:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5185151u;goto out_flags;}goto L4f1e7f;}
L4f20e2:steps+=18;
r0=LD(u32,4,(144u+r7),5185762u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5185768u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5185773u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5185790u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5185795u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(216u+r7),5185804u);
r1=LD(u32,4,(220u+r7),5185810u);
ST(u32,4,(28u+r4),r2,5185816u);
ST(u32,4,(128u+r4),r0,5185820u);
ST(u32,4,(32u+r4),r1,5185827u);
ST(u32,4,(132u+r4),r3,5185831u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5185151u;goto out_flags;}goto L4f1e7f;}
L4f2134:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185844u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185844u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5185856u,5185851u);r4=p;pc=t;goto out;}
L4f2140:steps+=4;
r2=LD(u32,4,(104u+r4),5185856u);
ST(u32,4,(56u+r4),r0,5185860u);
ST(u32,4,(44u+r4),r2,5185864u);
r4=(0u+r4);
L4f2150:steps+=13;
r0=LD(u32,4,(56u+r4),5185872u);
r2=LD(u32,4,(116u+r4),5185876u);
r1=LD(u32,4,(28u+r4),5185880u);
ST(u32,4,(24u+r4),r0,5185884u);
r0=LD(u32,4,(20u+r4),5185888u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5185895u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5185899u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,5185903u);
ST(u32,4,(124u+r4),r0,5185907u);
r0=LD(u32,4,(100u+r4),5185911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f2231;
L4f2183:steps+=2;
ST(u32,4,(40u+r4),r0,5185923u);
goto L4f2190;
L4f2190:steps+=9;
r0=LD(u32,4,(24u+r4),5185936u);
r2=LD(u32,4,(124u+r4),5185940u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r2<<0)),5185947u);
r2=LD(u32,4,(120u+r4),5185951u);
r2=LD(u32,4,(0u+r2+(r0<<2)),5185955u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5185960u);
if(zf)goto L4f2217;
L4f21ac:steps+=37;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(72u+r4),5185978u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(32u+r4),5185984u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5185988u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5185997u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(60u+r4),5186003u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(76u+r4),5186009u);
r3=LD(u32,4,(0u+r1+(r3<<2)),5186013u);
r1=LD(u32,4,(60u+r4),5186016u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(128u+r4),5186022u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(112u+r4),5186033u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5186039u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(132u+r4),5186047u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5186054u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(36u+r4),5186059u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5186065u);
r7=LD(u32,4,(68u+r4),5186067u);
L4f2217:steps+=6;
r2=LD(u32,4,(84u+r4),5186071u);
{u32 x=LD(u32,4,(24u+r4),5186075u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5186075u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5186082u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5186082u);}
ST(u32,4,(36u+r4),r1,5186087u);
if(!zf){if(steps>=X->end){pc=5185936u;goto out_flags;}goto L4f2190;}
L4f2231:steps+=12;
r0=LD(u32,4,(144u+r7),5186097u);
r1=LD(u32,4,(28u+r4),5186103u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),5186119u);
{u32 x=LD(u32,4,(20u+r4),5186123u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5186123u);}
{u32 x=LD(u32,4,(44u+r4),5186127u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5186127u);}
ST(u32,4,(28u+r4),r2,5186132u);
if(!zf){if(steps>=X->end){pc=5185872u;goto out_flags;}goto L4f2150;}
L4f225e:steps+=1;
{if(steps>=X->end){pc=5185153u;goto out_flags;}goto L4f1e81;}
L4f2263:steps+=39;
r1=LD(u32,4,(24u+r5),5186147u);
r0=LD(u32,4,(12u+r1),5186150u);
r1=LD(u32,4,(0u+r1),5186153u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186163u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186163u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5186177u);
r0=LD(u32,4,(24u+r5),5186181u);
r1=LD(u32,4,(4u+r0),5186184u);
r0=LD(u32,4,(12u+r0),5186187u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(124u+r4),r0,5186193u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186202u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186202u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),5186206u);
r1=LD(u32,4,(8u+r1),5186209u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(124u+r4),5186212u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5186227u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186236u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186236u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5186250u);
r0=LD(u32,4,(212u+r7),5186254u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f2481;
L4f22dd:steps+=17;
r0=LD(u32,4,(144u+r7),5186269u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5186275u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(216u+r7),5186280u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),5186289u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5186299u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5186304u);
r0=(0u+r2+(r0<<1));
r2=LD(u32,4,(220u+r7),5186313u);
ST(u32,4,(28u+r4),r0,5186319u);
ST(u32,4,(132u+r4),r1,5186323u);
ST(u32,4,(32u+r4),r2,5186330u);
ST(u32,4,(172u+r4),r3,5186334u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5185151u;goto out_flags;}goto L4f1e7f;}
L4f232b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186347u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186347u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5186359u,5186354u);r4=p;pc=t;goto out;}
L4f2337:steps+=3;
ST(u32,4,(56u+r4),r0,5186359u);
r0=LD(u32,4,(104u+r4),5186363u);
ST(u32,4,(44u+r4),r0,5186367u);
L4f2343:steps+=13;
r0=LD(u32,4,(20u+r4),5186371u);
r2=LD(u32,4,(116u+r4),5186375u);
r1=LD(u32,4,(56u+r4),5186379u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5186386u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5186390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,5186394u);
r1=LD(u32,4,(28u+r4),5186398u);
ST(u32,4,(124u+r4),r0,5186402u);
r0=LD(u32,4,(100u+r4),5186406u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5186412u);
if(((sf^of)|zf))goto L4f2453;
L4f2376:steps+=2;
ST(u32,4,(40u+r4),r0,5186422u);
r3=(0u+r3);
L4f2380:steps+=10;
r0=LD(u32,4,(24u+r4),5186432u);
r2=LD(u32,4,(124u+r4),5186436u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r2<<0)),5186443u);
r2=LD(u32,4,(120u+r4),5186447u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5186451u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u16,2,(0u+r1),5186456u);
ST(u32,4,(108u+r4),r2,5186459u);
if(zf)goto L4f2439;
L4f23a5:steps+=47;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(32u+r4),5186481u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),5186485u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(72u+r4),5186499u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r7<<2)),5186505u)))<<0)&65535u);
r7=r0;
{u32 x=r7,y=(LD(u32,4,(32u+r4),5186511u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(60u+r4),5186520u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(80u+r4),5186528u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),5186538u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r7<<2)),5186542u)))<<0)&65535u);
r7=LD(u32,4,(132u+r4),5186546u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(112u+r4),5186556u);
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=LD(u32,4,(108u+r4),5186567u);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),5186573u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(68u+r4),5186578u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5186589u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r2+(r0<<2)),5186593u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(36u+r4),5186600u);
{u32 x=((r3>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5186607u);
r3=LD(u32,4,(172u+r4),5186610u);
L4f2439:steps+=6;
r2=LD(u32,4,(84u+r4),5186617u);
{u32 x=LD(u32,4,(24u+r4),5186621u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5186621u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),5186628u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5186628u);}
ST(u32,4,(36u+r4),r1,5186633u);
if(!zf){if(steps>=X->end){pc=5186432u;goto out_flags;}goto L4f2380;}
L4f2453:steps+=11;
r0=LD(u32,4,(144u+r7),5186643u);
r1=LD(u32,4,(28u+r4),5186649u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<1));
r0=LD(u32,4,(16u+r4),5186661u);
{u32 x=LD(u32,4,(20u+r4),5186665u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5186665u);}
{u32 x=LD(u32,4,(44u+r4),5186669u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5186669u);}
ST(u32,4,(28u+r4),r2,5186674u);
if(!zf){if(steps>=X->end){pc=5186371u;goto out_flags;}goto L4f2343;}
L4f247c:steps+=1;
{if(steps>=X->end){pc=5185153u;goto out_flags;}goto L4f1e81;}
L4f2481:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5185151u;goto out_flags;}goto L4f1e7f;}
L4f248a:steps+=18;
r0=LD(u32,4,(144u+r7),5186698u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5186704u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(164u+r7),5186709u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(104u+r4),5186726u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(224u+r7),5186731u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(216u+r7),5186740u);
r1=LD(u32,4,(220u+r7),5186746u);
ST(u32,4,(28u+r4),r2,5186752u);
ST(u32,4,(132u+r4),r0,5186756u);
ST(u32,4,(128u+r4),r1,5186763u);
ST(u32,4,(44u+r4),r3,5186770u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5185151u;goto out_flags;}goto L4f1e7f;}
L4f24dc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186780u;if(X->exec(X->cpu,27,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186780u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5186792u,5186787u);r4=p;pc=t;goto out;}
L4f24e8:steps+=3;
r2=LD(u32,4,(104u+r4),5186792u);
ST(u32,4,(56u+r4),r0,5186796u);
ST(u32,4,(40u+r4),r2,5186800u);
L4f24f4:steps+=13;
r0=LD(u32,4,(56u+r4),5186804u);
r2=LD(u32,4,(116u+r4),5186808u);
r1=LD(u32,4,(28u+r4),5186812u);
ST(u32,4,(24u+r4),r0,5186816u);
r0=LD(u32,4,(20u+r4),5186820u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r2),5186827u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5186831u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,5186835u);
ST(u32,4,(172u+r4),r0,5186839u);
r0=LD(u32,4,(100u+r4),5186846u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f2604;
L4f252a:steps+=2;
ST(u32,4,(32u+r4),r0,5186858u);
r7=r7;
L4f2530:steps+=9;
r0=LD(u32,4,(24u+r4),5186864u);
r2=LD(u32,4,(172u+r4),5186868u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(0u+r0+(r2<<0)),5186878u);
r2=LD(u32,4,(120u+r4),5186882u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5186886u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5186891u);
if(zf)goto L4f25ea;
L4f2553:steps+=52;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),5186913u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(72u+r4),5186922u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),5186931u);
r1=r6;
r6=LD(u32,4,(128u+r4),5186936u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(60u+r4),5186945u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5186961u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(60u+r4),5186966u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(76u+r4),5186972u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1+(r3<<2)),5186981u);
r1=LD(u32,4,(60u+r4),5186984u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(112u+r4),5186990u);
r3=LD(u32,4,(44u+r4),5186994u);
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(132u+r4),5187000u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(108u+r4),5187013u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),5187019u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),5187029u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5187033u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(36u+r4),5187038u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5187044u);
r7=LD(u32,4,(68u+r4),5187046u);
L4f25ea:steps+=6;
r2=LD(u32,4,(84u+r4),5187050u);
{u32 x=LD(u32,4,(24u+r4),5187054u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5187054u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5187061u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5187061u);}
ST(u32,4,(36u+r4),r1,5187066u);
if(!zf){if(steps>=X->end){pc=5186864u;goto out_flags;}goto L4f2530;}
L4f2604:steps+=12;
r0=LD(u32,4,(144u+r7),5187076u);
r1=LD(u32,4,(28u+r4),5187082u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(16u+r4),5187098u);
{u32 x=LD(u32,4,(20u+r4),5187102u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5187102u);}
{u32 x=LD(u32,4,(40u+r4),5187106u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5187106u);}
ST(u32,4,(28u+r4),r2,5187111u);
if(!zf){if(steps>=X->end){pc=5186804u;goto out_flags;}goto L4f24f4;}
L4f2631:steps+=1;
{if(steps>=X->end){pc=5185153u;goto out_flags;}goto L4f1e81;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f2640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5187136u:goto L4f2640;
case 5187153u:goto L4f2651;
case 5187157u:goto L4f2655;
case 5187221u:goto L4f2695;
case 5187226u:goto L4f269a;
case 5187233u:goto L4f26a1;
case 5187245u:goto L4f26ad;
case 5187253u:goto L4f26b5;
case 5187262u:goto L4f26be;
case 5187269u:goto L4f26c5;
case 5187287u:goto L4f26d7;
case 5187299u:goto L4f26e3;
case 5187307u:goto L4f26eb;
case 5187314u:goto L4f26f2;
case 5187321u:goto L4f26f9;
case 5187333u:goto L4f2705;
case 5187346u:goto L4f2712;
case 5187350u:goto L4f2716;
case 5187414u:goto L4f2756;
case 5187426u:goto L4f2762;
case 5187431u:goto L4f2767;
default:goto out_flags;}
L4f2640:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5187136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5187137u);r4=p;}
r7=LD(u32,4,(12u+r4),5187138u);
r6=r1;
ST(u8,1,(4u+r7),1u,5187144u);
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5187153u,5187148u);r4=p;pc=t;goto out;}
L4f2651:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f269a;
L4f2655:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187157u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187157u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r4),5187161u);
r1=LD(u32,4,(24u+r4),5187165u);
r2=LD(u32,4,(40u+r4),5187169u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5187173u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187178u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187182u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187182u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187186u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187186u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187189u);r4=p;}
r0=LD(u32,4,(52u+r4),5187190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5187194u);r4=p;}
r1=LD(u32,4,(52u+r4),5187195u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5187199u);r4=p;}
r2=LD(u32,4,(52u+r4),5187200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187204u);r4=p;}
r0=LD(u32,4,(108u+r6),5187205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5187208u);r4=p;}
r1=LD(u32,4,(48u+r0),5187209u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5187212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5187213u);r4=p;}
r0=r7;
{u32 t=5066320u,p=r4-4;ST(u32,4,p,5187221u,5187216u);r4=p;pc=t;goto out;}
L4f2695:steps+=3;
{u32 x=LD(u32,4,r4,5187221u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5187222u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5187223u);r4+=40;goto out;}
L4f269a:steps+=2;
r0=r6;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5187233u,5187228u);r4=p;pc=t;goto out;}
L4f26a1:steps+=4;
r2=LD(u32,4,(0u+r6),5187233u);
r0=LD(u32,4,(188u+r2),5187235u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5187245u,5187243u);r4=p;pc=t;goto out;}
L4f26ad:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f2767;
L4f26b5:steps+=2;
{u32 x=LD(u32,4,(212u+r6),5187253u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f26c5;
L4f26be:steps+=2;
r0=2184u;
goto L4f2716;
L4f26c5:steps+=4;
r0=LD(u32,4,(216u+r6),5187269u);
{u32 x=r0,y=(63488u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=31u;
if(!zf)goto L4f26f2;
L4f26d7:steps+=2;
{u32 x=LD(u32,4,(220u+r6),5187287u),y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f26f2;
L4f26e3:steps+=2;
{u32 x=LD(u32,4,(224u+r6),5187299u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f26f2;
L4f26eb:steps+=2;
r0=1381u;
goto L4f2716;
L4f26f2:steps+=2;
{u32 x=r0,y=(31744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f2712;
L4f26f9:steps+=2;
{u32 x=LD(u32,4,(220u+r6),5187321u),y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f2712;
L4f2705:steps+=3;
{u32 x=LD(u32,4,(224u+r6),5187333u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1365u;
if(zf)goto L4f2716;
L4f2712:steps+=1;
r0=LD(u32,4,(44u+r4),5187346u);
L4f2716:steps+=21;
r1=LD(u32,4,(44u+r4),5187350u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5187354u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187354u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r6),5187358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5187364u);r4=p;}
r1=LD(u32,4,(36u+r4),5187365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187369u);r4=p;}
r0=LD(u32,4,(164u+r6),5187370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5187376u);r4=p;}
r2=LD(u32,4,(40u+r4),5187377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187381u);r4=p;}
r0=LD(u32,4,(40u+r4),5187382u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5187386u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5187387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187388u);r4=p;}
r0=LD(u32,4,(68u+r4),5187389u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187396u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187396u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187402u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187406u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187406u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5271056u,p=r4-4;ST(u32,4,p,5187414u,5187409u);r4=p;pc=t;goto out;}
L4f2756:steps+=4;
r2=LD(u32,4,(0u+r6),5187414u);
r0=LD(u32,4,(192u+r2),5187416u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5187426u,5187424u);r4=p;pc=t;goto out;}
L4f2762:steps+=1;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5187431u,5187426u);r4=p;pc=t;goto out;}
L4f2767:steps+=3;
{u32 x=LD(u32,4,r4,5187431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5187432u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5187433u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f2770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5187440u:goto L4f2770;
case 5187457u:goto L4f2781;
case 5187461u:goto L4f2785;
case 5187516u:goto L4f27bc;
case 5187521u:goto L4f27c1;
case 5187528u:goto L4f27c8;
case 5187540u:goto L4f27d4;
case 5187548u:goto L4f27dc;
case 5187557u:goto L4f27e5;
case 5187564u:goto L4f27ec;
case 5187582u:goto L4f27fe;
case 5187594u:goto L4f280a;
case 5187602u:goto L4f2812;
case 5187609u:goto L4f2819;
case 5187616u:goto L4f2820;
case 5187628u:goto L4f282c;
case 5187641u:goto L4f2839;
case 5187645u:goto L4f283d;
case 5187709u:goto L4f287d;
case 5187721u:goto L4f2889;
case 5187726u:goto L4f288e;
default:goto out_flags;}
L4f2770:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5187440u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5187441u);r4=p;}
r7=LD(u32,4,(12u+r4),5187442u);
r6=r1;
ST(u8,1,(4u+r7),1u,5187448u);
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5187457u,5187452u);r4=p;pc=t;goto out;}
L4f2781:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f27c1;
L4f2785:steps+=19;
r0=LD(u32,4,(44u+r4),5187461u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5187465u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187465u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r4),5187469u);
r2=LD(u32,4,(20u+r4),5187473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187477u);r4=p;}
r0=LD(u32,4,(20u+r4),5187478u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187485u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187489u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187493u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187493u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5187496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5187497u);r4=p;}
r1=LD(u32,4,(108u+r6),5187498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5187501u);r4=p;}
r2=LD(u32,4,(48u+r1),5187502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187505u);r4=p;}
r0=LD(u32,4,(56u+r4),5187506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5187510u);r4=p;}
{u32 t=5069072u,p=r4-4;ST(u32,4,p,5187516u,5187511u);r4=p;pc=t;goto out;}
L4f27bc:steps+=3;
{u32 x=LD(u32,4,r4,5187516u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5187517u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5187518u);r4+=40;goto out;}
L4f27c1:steps+=2;
r0=r6;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5187528u,5187523u);r4=p;pc=t;goto out;}
L4f27c8:steps+=4;
r0=LD(u32,4,(0u+r6),5187528u);
r2=LD(u32,4,(188u+r0),5187530u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5187540u,5187538u);r4=p;pc=t;goto out;}
L4f27d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f288e;
L4f27dc:steps+=2;
{u32 x=LD(u32,4,(212u+r6),5187548u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f27ec;
L4f27e5:steps+=2;
r0=2184u;
goto L4f283d;
L4f27ec:steps+=4;
r0=LD(u32,4,(216u+r6),5187564u);
{u32 x=r0,y=(63488u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=31u;
if(!zf)goto L4f2819;
L4f27fe:steps+=2;
{u32 x=LD(u32,4,(220u+r6),5187582u),y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f2819;
L4f280a:steps+=2;
{u32 x=LD(u32,4,(224u+r6),5187594u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f2819;
L4f2812:steps+=2;
r0=1381u;
goto L4f283d;
L4f2819:steps+=2;
{u32 x=r0,y=(31744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f2839;
L4f2820:steps+=2;
{u32 x=LD(u32,4,(220u+r6),5187616u),y=(992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f2839;
L4f282c:steps+=3;
{u32 x=LD(u32,4,(224u+r6),5187628u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1365u;
if(zf)goto L4f283d;
L4f2839:steps+=1;
r0=LD(u32,4,(44u+r4),5187641u);
L4f283d:steps+=21;
r1=LD(u32,4,(44u+r4),5187645u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5187649u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187649u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r6),5187653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5187659u);r4=p;}
r1=LD(u32,4,(32u+r4),5187660u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187667u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187667u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187671u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187675u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187675u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187678u);r4=p;}
r0=LD(u32,4,(164u+r6),5187679u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5187685u);r4=p;}
r2=LD(u32,4,(44u+r4),5187686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187690u);r4=p;}
r0=LD(u32,4,(40u+r4),5187691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5187695u);r4=p;}
r1=LD(u32,4,(48u+r4),5187696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5187700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187701u);r4=p;}
r0=r7;
{u32 t=5271728u,p=r4-4;ST(u32,4,p,5187709u,5187704u);r4=p;pc=t;goto out;}
L4f287d:steps+=4;
r2=LD(u32,4,(0u+r6),5187709u);
r0=LD(u32,4,(192u+r2),5187711u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5187721u,5187719u);r4=p;pc=t;goto out;}
L4f2889:steps+=1;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5187726u,5187721u);r4=p;pc=t;goto out;}
L4f288e:steps+=3;
{u32 x=LD(u32,4,r4,5187726u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5187727u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5187728u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f28a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5187744u:goto L4f28a0;
case 5187752u:goto L4f28a8;
case 5187756u:goto L4f28ac;
case 5187761u:goto L4f28b1;
case 5187765u:goto L4f28b5;
default:goto out_flags;}
L4f28a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5187744u);r4=p;}
r6=r1;
{u32 t=5272560u,p=r4-4;ST(u32,4,p,5187752u,5187747u);r4=p;pc=t;goto out;}
L4f28a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f28b5;
L4f28ac:steps+=1;
{u32 t=5083440u,p=r4-4;ST(u32,4,p,5187761u,5187756u);r4=p;pc=t;goto out;}
L4f28b1:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5187763u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5187764u);r4+=4;goto out;}
L4f28b5:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5187767u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5187768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f28c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5187776u:goto L4f28c0;
case 5187877u:goto L4f2925;
case 5187884u:goto L4f292c;
case 5187892u:goto L4f2934;
case 5187918u:goto L4f294e;
case 5187928u:goto L4f2958;
case 5187934u:goto L4f295e;
case 5187936u:goto L4f2960;
case 5187949u:goto L4f296d;
case 5187953u:goto L4f2971;
case 5187960u:goto L4f2978;
case 5187962u:goto L4f297a;
case 5187968u:goto L4f2980;
case 5187972u:goto L4f2984;
case 5187982u:goto L4f298e;
case 5187989u:goto L4f2995;
case 5187993u:goto L4f2999;
case 5188000u:goto L4f29a0;
case 5188013u:goto L4f29ad;
case 5188023u:goto L4f29b7;
case 5188071u:goto L4f29e7;
case 5188126u:goto L4f2a1e;
case 5188182u:goto L4f2a56;
case 5188202u:goto L4f2a6a;
case 5188207u:goto L4f2a6f;
case 5188214u:goto L4f2a76;
case 5188226u:goto L4f2a82;
case 5188234u:goto L4f2a8a;
case 5188279u:goto L4f2ab7;
case 5188347u:goto L4f2afb;
case 5188368u:goto L4f2b10;
case 5188427u:goto L4f2b4b;
case 5188464u:goto L4f2b70;
case 5188468u:goto L4f2b74;
case 5188621u:goto L4f2c0d;
case 5188643u:goto L4f2c23;
case 5188648u:goto L4f2c28;
case 5188657u:goto L4f2c31;
case 5188726u:goto L4f2c76;
case 5188741u:goto L4f2c85;
case 5188800u:goto L4f2cc0;
case 5188832u:goto L4f2ce0;
case 5188840u:goto L4f2ce8;
case 5188984u:goto L4f2d78;
case 5189006u:goto L4f2d8e;
case 5189018u:goto L4f2d9a;
case 5189023u:goto L4f2d9f;
case 5189055u:goto L4f2dbf;
default:goto out_flags;}
L4f28c0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5187776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5187782u);r4=p;}
{u32 x=7849563u,p=r4-4;ST(u32,4,p,x,5187784u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5187789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187795u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5187802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5187809u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5187816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5187817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5187818u);r4=p;}
r0=LD(u32,4,(8474856u),5187819u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5187826u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,5187834u);
{u32 x=LD(u32,4,(12u+r5),5187840u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r5),5187844u);
r0=LD(u32,4,(16u+r5),5187847u);
r6=r1;
r1=LD(u32,4,(24u+r5),5187852u);
ST(u32,4,(28u+r4),r6,5187855u);
ST(u32,4,(16u+r4),r2,5187859u);
ST(u32,4,(36u+r4),r0,5187863u);
ST(u32,4,(80u+r4),r1,5187867u);
if(zf)goto L4f2d9f;
L4f2925:steps+=2;
r1=r6;
{u32 t=5080832u,p=r4-4;ST(u32,4,p,5187884u,5187879u);r4=p;pc=t;goto out;}
L4f292c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f2a6f;
L4f2934:steps+=9;
r3=LD(u32,4,(4u+r2),5187892u);
r0=LD(u32,4,(8u+r2),5187895u);
r7=LD(u32,4,(0u+r2),5187898u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5187902u);
r0=LD(u32,4,(12u+r5),5187906u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,5187912u);
if(((sf^of)|zf))goto L4f2995;
L4f294e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(16u+r2);
ST(u32,4,(20u+r4),r0,5187924u);
L4f2958:steps+=3;
r0=LD(u32,4,(0u+r1),5187928u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f2960;
L4f295e:steps+=1;
r3=r0;
L4f2960:steps+=4;
r2=LD(u32,4,(4u+r1),5187936u);
r0=(4294967295u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(24u+r4),5187943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f2971;
L4f296d:steps+=1;
ST(u32,4,(24u+r4),r0,5187949u);
L4f2971:steps+=3;
r0=LD(u32,4,(4294967292u+r1),5187953u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f297a;
L4f2978:steps+=1;
r7=r0;
L4f297a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5187962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f2984;
L4f2980:steps+=1;
ST(u32,4,(28u+r4),r0,5187968u);
L4f2984:steps+=3;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(20u+r4),5187975u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5187975u);}
if(!zf){if(steps>=X->end){pc=5187928u;goto out_flags;}goto L4f2958;}
L4f298e:steps+=2;
r2=LD(u32,4,(16u+r4),5187982u);
r0=LD(u32,4,(12u+r5),5187986u);
L4f2995:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f29ad;
L4f2999:steps+=3;
r1=LD(u32,4,(12u+r5),5187993u);
r0=r2;
r7=r7;
L4f29a0:steps+=5;
{u32 x=LD(u32,4,(4u+r0),5188000u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,5188000u);}
{u32 x=LD(u32,4,(0u+r0),5188003u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5188003u);}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5188000u;goto out_flags;}goto L4f29a0;}
L4f29ad:steps+=3;
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5188017u);r4=p;}
{u32 t=5232832u,p=r4-4;ST(u32,4,p,5188023u,5188018u);r4=p;pc=t;goto out;}
L4f29b7:steps+=13;
r0=LD(u32,4,(28u+r4),5188023u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(1u+r0);
r0=LD(u32,4,(24u+r4),5188032u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5188041u);r4=p;}
ST(u32,4,(36u+r4),r1,5188042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5188046u);r4=p;}
r1=(108u+r4);
ST(u32,4,(240u+r4),0u,5188051u);
ST(u32,4,(56u+r4),r0,5188062u);
{u32 t=5244608u,p=r4-4;ST(u32,4,p,5188071u,5188066u);r4=p;pc=t;goto out;}
L4f29e7:steps+=22;
r1=LD(u32,4,(40u+r5),5188071u);
r2=LD(u32,4,(36u+r5),5188074u);
r0=LD(u32,4,(32u+r5),5188077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5188080u);r4=p;}
r1=LD(u32,4,(28u+r5),5188081u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5188084u);r4=p;}
r2=LD(u32,4,(88u+r4),5188085u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5188091u);r4=p;}
r0=LD(u32,4,(20u+r5),5188092u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5188097u);r4=p;}
r1=LD(u32,4,(52u+r4),5188098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5188102u);r4=p;}
r2=LD(u32,4,(12u+r5),5188103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5188106u);r4=p;}
r0=LD(u32,4,(40u+r4),5188107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5188111u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5188112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5188113u);r4=p;}
r1=(136u+r4);
{u32 t=5272032u,p=r4-4;ST(u32,4,p,5188126u,5188121u);r4=p;pc=t;goto out;}
L4f2a1e:steps+=20;
r1=LD(u32,4,(48u+r4),5188126u);
r2=LD(u32,4,(32u+r4),5188130u);
ST(u32,4,(92u+r4),r1,5188134u);
r1=LD(u32,4,(20u+r5),5188138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5188141u);r4=p;}
{u32 x=8548016u,p=r4-4;ST(u32,4,p,x,5188142u);r4=p;}
ST(u32,4,(104u+r4),r2,5188147u);
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5188155u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5188158u);r4=p;}
ST(u32,4,(100u+r4),r0,5188159u);
ST(u32,4,(104u+r4),r0,5188163u);
r0=LD(u32,4,(0u+r6),5188167u);
r2=LD(u32,4,(36u+r0),5188169u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5188172u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5188177u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5188182u,5188180u);r4=p;pc=t;goto out;}
L4f2a56:steps+=3;
r1=(100u+r4);
ST(u32,4,(232u+r4),4294967295u,5188186u);
{u32 t=5233664u,p=r4-4;ST(u32,4,p,5188202u,5188197u);r4=p;pc=t;goto out;}
L4f2a6a:steps+=1;
goto L4f2d9f;
L4f2a6f:steps+=2;
r0=r6;
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5188214u,5188209u);r4=p;pc=t;goto out;}
L4f2a76:steps+=4;
r0=LD(u32,4,(0u+r6),5188214u);
r2=LD(u32,4,(188u+r0),5188216u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5188226u,5188224u);r4=p;pc=t;goto out;}
L4f2a82:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f2d9f;
L4f2a8a:steps+=9;
r0=LD(u32,4,(212u+r6),5188234u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(216u+r6),5188243u);
r1=LD(u32,4,(220u+r6),5188249u);
r3=LD(u32,4,(224u+r6),5188255u);
ST(u32,4,(24u+r4),r7,5188261u);
ST(u32,4,(20u+r4),r1,5188265u);
ST(u32,4,(48u+r4),r3,5188269u);
if(!zf)goto L4f2c28;
L4f2ab7:steps+=22;
r0=LD(u32,4,(36u+r4),5188279u);
r2=LD(u32,4,(4u+r0),5188283u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r0),5188294u);
r0=LD(u32,4,(0u+r0),5188297u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r5),5188319u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=((r2>>0)&65535u);
r2=LD(u32,4,(164u+r6),5188327u);
ST(u32,4,(76u+r4),r1,5188333u);
ST(u32,4,(60u+r4),r2,5188337u);
if(((sf^of)|zf))goto L4f2d8e;
L4f2afb:steps+=5;
r1=LD(u32,4,(16u+r4),5188347u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,5188354u);
ST(u32,4,(32u+r4),r0,5188358u);
r3=(0u+r3);
L4f2b10:steps+=16;
r6=LD(u32,4,(36u+r6),5188368u);
r0=LD(u32,4,(4294967288u+r1),5188371u);
r2=LD(u32,4,(4294967292u+r1),5188374u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(32u+r5),5188380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5188385u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r5),5188389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),5188392u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),5188396u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r2+(r6<<1));
{u32 x=r0,y=(LD(u32,4,(4294967292u+r1),5188403u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5188406u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5188409u);
ST(u32,4,(40u+r4),0u,5188413u);
if(((sf^of)|zf))goto L4f2c0d;
L4f2b4b:steps+=10;
r1=LD(u16,2,(76u+r4),5188427u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(20u+r4),5188434u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r2,5188438u);
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,5188448u);
ST(u32,4,(64u+r4),r1,5188452u);
goto L4f2b74;
L4f2b70:steps+=1;
r0=LD(u32,4,(68u+r4),5188464u);
L4f2b74:steps+=49;
r1=LD(u8,1,(0u+r0),5188468u);
r3=LD(u32,4,(52u+r4),5188471u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5188478u);
r0=LD(u32,4,(36u+r4),5188482u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),5188489u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u16,2,(0u+r6),5188493u);
r0=((r0>>0)&65535u);
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(56u+r4),5188521u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(20u+r4),5188535u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(48u+r4),5188544u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(64u+r4),5188553u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(44u+r4),5188560u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5188569u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r4),5188578u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r6=LD(u32,4,(16u+r4),5188588u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),5188592u);
r0=LD(u32,4,(40u+r4),5188595u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5188605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5188607u);
ST(u32,4,(40u+r4),r0,5188611u);
if((sf^of)){if(steps>=X->end){pc=5188464u;goto out_flags;}goto L4f2b70;}
L4f2c0d:steps+=5;
r6=LD(u32,4,(28u+r4),5188621u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),5188628u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5188628u);}
ST(u32,4,(44u+r4),r1,5188633u);
if(!zf){if(steps>=X->end){pc=5188368u;goto out_flags;}goto L4f2b10;}
L4f2c23:steps+=1;
goto L4f2d8e;
L4f2c28:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f2d8e;
L4f2c31:steps+=22;
r2=LD(u32,4,(36u+r4),5188657u);
r0=LD(u32,4,(8u+r2),5188661u);
r2=LD(u32,4,(4u+r2),5188664u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),5188681u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5188689u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5188701u);
r0=LD(u32,4,(164u+r6),5188705u);
ST(u32,4,(72u+r4),r0,5188711u);
r0=LD(u32,4,(12u+r5),5188715u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f2d8e;
L4f2c76:steps+=4;
r1=LD(u32,4,(16u+r4),5188726u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5188733u);
ST(u32,4,(16u+r4),r0,5188737u);
L4f2c85:steps+=16;
r6=LD(u32,4,(36u+r6),5188741u);
r0=LD(u32,4,(4294967288u+r1),5188744u);
r2=LD(u32,4,(4294967292u+r1),5188747u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(32u+r5),5188753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5188758u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(28u+r5),5188762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5188765u);
{u32 x=r0,y=(LD(u32,4,(4294967292u+r1),5188769u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r2+(r6<<2));
{u32 x=r0,y=(LD(u32,4,(80u+r4),5188775u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5188779u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5188782u);
ST(u32,4,(44u+r4),0u,5188786u);
if(((sf^of)|zf))goto L4f2d78;
L4f2cc0:steps+=11;
r1=LD(u32,4,(64u+r4),5188800u);
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(76u+r4),r2,5188808u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(20u+r4),5188814u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r1;
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r2,5188822u);
ST(u32,4,(56u+r4),r3,5188826u);
goto L4f2ce8;
L4f2ce0:steps+=2;
r3=LD(u32,4,(56u+r4),5188832u);
r0=LD(u32,4,(52u+r4),5188836u);
L4f2ce8:steps+=47;
r1=LD(u8,1,(0u+r0),5188840u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5188846u);
r0=LD(u32,4,(36u+r4),5188850u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),5188857u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(0u+r6),5188861u);
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=256u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(68u+r4),5188885u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(20u+r4),5188899u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(48u+r4),5188908u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(76u+r4),5188917u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(40u+r4),5188924u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5188933u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r4),5188942u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r6=LD(u32,4,(32u+r4),5188952u);
ST(u32,4,(0u+r6),r0,5188956u);
r0=LD(u32,4,(44u+r4),5188958u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),5188968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5188970u);
ST(u32,4,(44u+r4),r0,5188974u);
if((sf^of)){if(steps>=X->end){pc=5188832u;goto out_flags;}goto L4f2ce0;}
L4f2d78:steps+=5;
r6=LD(u32,4,(28u+r4),5188984u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),5188991u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5188991u);}
ST(u32,4,(40u+r4),r1,5188996u);
if(!zf){if(steps>=X->end){pc=5188741u;goto out_flags;}goto L4f2c85;}
L4f2d8e:steps+=4;
r0=LD(u32,4,(0u+r6),5189006u);
r2=LD(u32,4,(192u+r0),5189008u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5189018u,5189016u);r4=p;pc=t;goto out;}
L4f2d9a:steps+=1;
{u32 t=5083664u,p=r4-4;ST(u32,4,p,5189023u,5189018u);r4=p;pc=t;goto out;}
L4f2d9f:steps+=9;
r1=LD(u32,4,(224u+r4),5189023u);
ST(u32,4,(0u+X->fs),r1,5189030u);
{u32 x=LD(u32,4,r4,5189037u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5189038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5189039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5189040u);r4+=4;r3=x;}
r1=LD(u32,4,(200u+r4),5189041u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5189055u,5189050u);r4=p;pc=t;goto out;}
L4f2dbf:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5189057u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5189058u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
